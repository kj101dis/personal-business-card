# personal-business-card

# KJ PCB Business Card

A credit card sized business card that is also a working circuit board. Tap it with a phone and NFC opens my website, or scan the QR code on the back. Press the button and six white LEDs play a light show, run by an ATtiny402 microcontroller on a CR2032 coin cell. The board is white with gold (ENIG) artwork, and the NFC antenna is a gold coil traced into the copper. It was designed in KiCad, and every part comes from LCSC.

<img width="775" height="424" alt="Screenshot 2026-12-07 9 29 06 PM" src="https://github.com/user-attachments/assets/b9d3d863-3fe7-4d4c-97e5-a2985a272501" />

  <img width="667" height="436" alt="image" src="https://github.com/user-attachments/assets/8d795df6-beb0-49f5-bbc1-94ed310325f2" />

## Why I made it

I wanted to learn real hardware design: drawing a schematic, laying out a PCB in KiCad, designing an NFC antenna and programming a microcontroller. I also wanted something useful at the end. A business card that lights up and opens my website when you tap it is a lot more memorable to use at hackathons and events than a paper one.

## Bill of materials

| # | Part | LCSC # | MPN | Package | Qty | Unit (USD) | Total (USD) | Link |
|---|---|---|---|---|---|---|---|---|
| 1 | CR2032 battery holder | C22363833 | CR2032-BS-6 | SMD | 5 | 0.24 | 1.20 | [LCSC](https://www.lcsc.com/product-detail/C22363833.html) |
| 2 | Tactile switch 5.1×5.1 mm | C318884 | TS-1187A-B-A-B | SMD-4P | 20 | 0.0198 | 0.40 | [LCSC](https://www.lcsc.com/product-detail/C318884.html) |
| 3 | 10 µF 25 V X5R capacitor | C15850 | CL21A106KAYNNNE | 0805 | 20 | 0.0305 | 0.61 | [LCSC](https://www.lcsc.com/product-detail/C15850.html) |
| 4 | 100 nF 50 V X7R capacitor | C49678 | CC0805KRX7R9BB104 | 0805 | 20 | 0.0139 | 0.28 | [LCSC](https://www.lcsc.com/product-detail/C49678.html) |
| 5 | 33 Ω 1% resistor | C17634 | 0805W8F330JT5E | 0805 | 100 | 0.0056 | 0.56 | [LCSC](https://www.lcsc.com/product-detail/C17634.html) |
| 6 | White LED | C34499 | KT-0805W | 0805 | 50 | 0.0143 | 0.72 | [LCSC](https://www.lcsc.com/product-detail/C34499.html) |
| 7 | NFC tag IC (ISO 15693) | C3304276 | ST25DV04KC-IE6S3 | SO-8 | 5 | 0.9253 | 4.63 | [LCSC](https://www.lcsc.com/product-detail/C3304276.html) |
| 8 | ATtiny402 microcontroller | C616056 | ATTINY402-SSNR | SOIC-8 | 5 | 1.6408 | 8.20 | [LCSC](https://www.lcsc.com/product-detail/C616056.html) |
| 9 | PCB | — | — | — | 1 order | 7.5 | 7.5 | [JLCPCB](https://jlcpcb.com) |
| | **Total** | | | | | | **$24.10** | |

Per card: 1 battery holder, 1 switch, 1 × 10 µF, 1 × 100 nF, 3 × 33 Ω, 6 LEDs, 1 ST25DV, 1 ATtiny402. Bought quantities are set by LCSC minimum orders. The CR2032 cell itself isn't included.
