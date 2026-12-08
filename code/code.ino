#include <avr/sleep.h>
#define N1 PIN6_bm
#define N2 PIN1_bm
#define N3 PIN7_bm
#define LINES (N1|N2|N3)
#define BTN PIN3_bm
#define NFC PIN2_bm
const uint8_t hi[6]={N1,N2,N2,N3,N1,N3};
const uint8_t lo[6]={N2,N1,N3,N2,N3,N1};
uint8_t lvl[6];
volatile uint8_t woke;
uint16_t seed=0xACE1;
ISR(PORTA_PORT_vect){
  uint8_t f=PORTA.INTFLAGS;
  PORTA.INTFLAGS=f;
  if(f&BTN)woke|=1;
  if(f&NFC)woke|=2;
}
void off(){
  PORTA.DIRCLR=LINES;
  PORTA.OUTCLR=LINES;
}
void on(uint8_t i){
  off();
  PORTA.OUTSET=hi[i];
  PORTA.DIRSET=hi[i]|lo[i];
}
void frame(){
  for(uint8_t i=0;i<6;i++){
    if(lvl[i]){on(i);delayMicroseconds(lvl[i]*10);}
    off();
    delayMicroseconds((32-lvl[i])*10);
  }
}
void show(uint8_t n){while(n--)frame();}
void clr(){for(uint8_t i=0;i<6;i++)lvl[i]=0;}
void all(uint8_t b){for(uint8_t i=0;i<6;i++)lvl[i]=b;}
uint8_t rnd(){
  seed=(seed>>1)^(-(seed&1)&0xB400);
  return seed;
}
void comet(uint8_t passes){
  const uint8_t tail[4]={31,12,4,1};
  for(uint8_t p=0;p<passes;p++){
    for(int8_t h=-1;h<=9;h++){
      clr();
      for(uint8_t t=0;t<4;t++){
        int8_t x=(p&1)?(5-h+t):(h-t);
        if(x>=0&&x<6)lvl[x]=tail[t];
      }
      show(22);
    }
  }
}
void sparkle(uint8_t n){
  while(n--){
    for(uint8_t i=0;i<6;i++)lvl[i]=lvl[i]*3/5;
    lvl[rnd()%6]=31;
    show(18);
  }
}
void fadeOut(){for(int8_t b=31;b>=0;b--){all(b);show(5);}}
void breathe(uint8_t n){
  while(n--){
    for(uint8_t b=0;b<32;b++){all(b);show(6);}
    fadeOut();
  }
}
void hello(){
  clr();
  for(uint8_t i=0;i<6;i++){lvl[i]=31;show(25);}
  fadeOut();
}
void nap(){
  off();
  cli();
  if(!woke){
    sleep_enable();
    sei();
    sleep_cpu();
    sleep_disable();
  }
  sei();
}
void setup(){
  off();
  PORTA.PIN6CTRL=PORT_ISC_INPUT_DISABLE_gc;
  PORTA.PIN1CTRL=PORT_ISC_INPUT_DISABLE_gc;
  PORTA.PIN7CTRL=PORT_ISC_INPUT_DISABLE_gc;
  PORTA.PIN3CTRL=PORT_PULLUPEN_bm|PORT_ISC_BOTHEDGES_gc;
  PORTA.PIN2CTRL=PORT_PULLUPEN_bm|PORT_ISC_FALLING_gc;
  set_sleep_mode(SLEEP_MODE_PWR_DOWN);
  sei();
  hello();
}
void loop(){
  static uint8_t count;
  woke=0;
  nap();
  delay(20);
  uint8_t why=woke;
  seed^=++count*2654u+why;
  if(why&1){
    if(!(PORTA.IN&BTN)){
      comet(4);
      sparkle(40);
      hello();
    }
  }else if(why&2){
    breathe(2);
  }
  clr();
  while(!(PORTA.IN&BTN))delay(10);
  delay(30);
  PORTA.INTFLAGS=BTN|NFC;
}
