# NFC-Box
a gift box that opens when u tap it with your phone. It uses some NFC chip to harvest power from the phones like NFC field or smth, which triggers the MCU, a STM32 Low power chip, which then triggers 2 servo motors to open the box, my design could be improved, yes and so could like everything else about it, but im learning ykyk.  
!(schematics)[schematics.png]  
schematics  
!(pcb)[pcb.png]  
pcb design  
!(case)[box.png]  
my rlly bad case heh  

# BOM
| Designator | Item            | Quantity | Total Price |
|------------|-----------------|----------|-------------|
| N/A        | PCB             | 5        | $4.00       |
| N/A        | PCBA            | 2        | $23.20      |
| C1         | 220nF Capacitor | 2        | $0.02       |
| C2         | 200uF Capacitor | 2        | $0.58       |
| C3         | 100uF Capacitor | 2        | $0.48       |
| C4         | 100nF Capacitor | 2        | $0.01       |
| R1, R2, R5 | 10kΩ Resistor   | 6        | $0.01       |
| R3         | 1MΩ Resistor    | 2        | $0.00       |
| R4         | 330kΩ Resistor  | 2        | $0.00       |
| Q3, Q4     | AO3401A Mosfet  | 4        | $0.32       |
| L1         | 4.7uH inductor  | 2        | $2.72       |
| U1         | NFC Chip        | 2        | $1.09       |
| U2         | STM32 chip      | 2        | $2.03       |
| U3         | Boost Converter | 2        | $1.76       |
| M1, M2     | Servo Motors    | 4        | $14.48      |
| BT1        | Battery Pack    | 2        | $2.74       |
