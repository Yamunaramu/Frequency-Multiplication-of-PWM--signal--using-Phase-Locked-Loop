# Frequency-Multiplication-of-PWM-signal-using-Phase-Locked-Loop

### Arduino based square wave generation and frequency multiplication using CD4046 PLL.


## 1. Project Overview
       This project demonstrates how to generate a PWM signal using an arduino and multiply its frequency using a phase-locked loop (PLL) system. The PLL is implemented with the CD4046 IC, which contains a phase comparator and a voltage-controlled oscillator (VCO). The VCO output is connected to a decade counter (7490), which divides the frequency by a fixed ratio to create a feedback signal. The CD4046 compares this divided feedback with the reference PWM signal and adjusts the VCO frequency until both are phase-locked. As a result, the VCO output runs at a higher frequency that is a multiple of the reference signal, illustrating frequency synthesis and PLL operation principles used in communication and control systems.

## 2. Hardware Components

- Arduino Uno
- CD4046 Phase-Locked Loop IC
- IC 7490 (4 bit Binary counter)
- Resistors and capacitors
- PCB
- Digital Storage Oscilloscope
- LED
- Connecting wires and power supply

## 3. System Overview

The system consists of two main stages:

1. **Arduino-Based Signal Generation:** Arduino generates the input PWM signal at approximately 976.5 Hz with adjustable duty cycle.
2. **PLL-Based Frequency Multiplication:** The generated signal is fed to the CD4046 PLL circuit to obtain a higher-frequency output.
   
## 4. Working
### PWM Generation (Arduino):
•	The Arduino generates a PWM signal using one of its PWM-capable pins.
•	The PWM frequency and duty cycle can be set in the Arduino code using the analogWrite().
•	The PWM output acts as the input reference frequency for the PLL.

### PLL Operation (CD4046):
•	The CD4046 contains a Voltage-Controlled Oscillator (VCO) and a Phase Comparator.
•	The input PWM signal is given to the Phase Comparator input.
•	The VCO generates an output frequency that is compared to the input.
•	The PLL locks when both frequencies match in phase.
•	By adjusting the loop filter (resistor and capacitor), a stable lock is achieved.

### Frequency Multiplication (Using IC 7490):
 	The counter IC 7490 is connected in the feedback path of the PLL.  By dividing the VCO output frequency and feeding it back to the phase comparator, the PLL forces the VCO to run at a multiple of the input frequency.
Example: If the feedback divides by 2, the output frequency is twice the input frequency.

### Observation using DSO:
 1. Connect CH1 of the DSO to Arduino PWM output.
 2. Connect CH2 of the DSO to PLL output ( after CD4046).
 3. Compare frequencies:
          Input PWM Frequency  = f_in
          Output PWM Frequency = f_out
          Verifty that:
                fout = N * f_in
    where N is the multiplication factor set by the counter.

## 5. Experimental Results

| Parameter | Value |
|---|---:|
| Input frequency | 976 Hz |
| Output frequency | 15.13 kHz |
| Frequency multiplication factor | Approximately 16 |

Input and output waveforms were observed using an oscilloscope for different input duty-cycle conditions.

## 6. Hardware Implementation

The project involved circuit connections and PCB implementation of the PLL frequency multiplication section.

Refer to the `Hardware_Implementation` folder for implementation photographs.

## 7. Individual Contribution

- Worked on circuit connections and hardware integration.
- Personally contributed to PCB implementation.
- Participated in hardware testing and verification.


- **Application:** Frequency Multiplication

## 8. Repository Contents

- `Arduino_Code/` – Arduino program for PWM signal generation.
- `PLL_Circuit/` – PLL circuit diagram and related information.
- `Hardware_Implementation/` – Hardware and PCB implementation photographs.
- `Experimental_Results/` – Input and PLL output waveform observations.

## 9. References

1. Datasheet of CD4046 – Phase Locked Loop IC, Texas Instruments.
2. Datasheet of IC 7490 – Decade Counter, Texas Instruments.
3. Boylestad, R.L., and Nashelsky, L. – Electronic Devices and Circuit Theory, Pearson Education.
4. Arduino Official Documentation – https://www.arduino.cc/
5. “Frequency Multiplier using PLL IC 4046” – Electronic Circuits Tutorials, https://www.electroniccircuits.com


