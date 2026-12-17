# Music Maker

this is my music maker! it's a 3 part midi keyboard/synth that has a LOT of thought put into the design. It's able to connect using magnetic pogo connectors, has 2 outputs, communicates via xiao nrf5820, and has so so so many switches, sliders, and rotary encoders!

## features
- Modular design: three separate boards that click together magnetically, so you can use them alone or combined
- A full octave: the 7-key (white keys) and 5-key (black keys) sections join into 12 keys
- Mechanical key switches: Cherry MX switches as the "piano" keys
- Wireless: XIAO nRF52840 in every module (Bluetooth LE)
- Hands-on controls: lots of rotary encoders, switches, and sliders
- Analog synth section: TL074 quad op-amp for the audio/output stage

### 7 key section:
<img width="1286" height="1310" alt="image" src="https://github.com/user-attachments/assets/9de2d90c-1dbe-4cdd-bc7d-25d3f28aad4d" />
<img width="1286" height="1252" alt="image" src="https://github.com/user-attachments/assets/cc64c88f-27ec-4c71-ba04-4b6bec81723f" />
<img width="1538" height="1256" alt="image" src="https://github.com/user-attachments/assets/e489a41f-eac3-40c3-8702-be52c412c0d4" />
7 "piano" keys!
Microcontroller: XIAO nRF52840
Keys: 7x touchpads

## 5 key section:
<img width="312" height="750" alt="image" src="https://github.com/user-attachments/assets/1e7ce49e-db5c-47c2-b6cd-4115964088d1" />
<img width="1806" height="1310" alt="image" src="https://github.com/user-attachments/assets/8624ca29-437b-49b6-8fb9-849a1824b6b4" />
<img width="876" height="1184" alt="image" src="https://github.com/user-attachments/assets/938dd5f4-ec4d-4468-817d-1489856479f2" />
these 2 parts connect together to form an octave, yay!
Microcontroller: XIAO nRF52840
Keys: 5× touchpads

### synth section
<img width="1036" height="694" alt="Screenshot 2026-10-25 at 11 48 08 PM" src="https://github.com/user-attachments/assets/76c0f5e8-ffc5-422e-8522-6b0b106dd30f" />
<img width="666" height="685" alt="Screenshot 2026-11-29 at 8 32 01 PM" src="https://github.com/user-attachments/assets/b198a319-7b3e-49bf-92b8-983e68cf51f9" />
<img width="585" height="618" alt="Screenshot 2026-11-29 at 8 32 18 PM" src="https://github.com/user-attachments/assets/2687c8ce-3b8d-4dfe-b0fd-c2dc6c8ad63b" />

this is the synth that connects to the edge of the board.
Microcontroller: XIAO nRF52840
Audio: TL074 quad op-amp
Controls: waveform, attack/decay, fx, trim, beats, and more!


# Bill of Materials (BOM)

| Item | Qty | Supplier | Cost/item | Total Cost | Link |
|---|---:|---|---:|---:|---|
| XIAO nRF52840 | 3 | Seeed Studio | $10.00 | $30.00 | [Link](https://www.seeedstudio.com/Seeed-XIAO-BLE-nRF52840-p-5201.html) |
| Cherry MX switches | 1 | AliExpress | $15.00 | $15.00 | [Link](https://www.aliexpress.us/item/3256807705085808.html) |
| Rotary encoders | 10 | AliExpress | $0.50 | $5.00 | [Link](https://www.aliexpress.com/ssr/300000512/BundleDeals2) |
| Op amps | 1 | DigiKey | $5.00 | $5.00 | [Link](https://www.digikey.com/en/products/base-product/texas-instruments/296/TL074/6562) |
| Magnetic pogo connectors | 1 | AliExpress | $10.00 | $10.00 | [Link](https://www.aliexpress.us/item/3256805098127227.html) |
| Custom PCBs | 1 | Self-funded (JLCPCB) | $40.00 | $0.00 | — |
| Estimated shipping | 1 | — | — | $0.00 | — |
| **Grand Total** | | | | **$65.00** | |
