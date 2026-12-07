---
title: Individal Block Diagram
tags:
- Individual Block Diagram
- Light Sensor
---

## Overview

The purpose of this block diagram is to display the connections of the light sensor aspect for the teams dorm hub product. This block diagram is powered by the 5V battery, it has directed lighting that's through the light sensor through the op-amp to the microcontrollers ADC. The microcontroller processes the sensor input and uses PWM through RA2 to control an LED. This controller connects from pin 2 to Chris's UART pin(RC3 & RA4)



## Individual Block Diagram 

![Individual block diagram](BlockDiagramTeam207-DahrylWilliams.drawio%20(1).png)

## Explanation

Each element contributes to the product's ability to detect surrounding light levels, process information, communicate with other subsystems, and provide a relaxing lighting environment.
- Light Sensor: Detects the amount of ambient light in the room, allowing the system to respond to changes in lighting conditions and support automatic brightness adjustments.
- MCP6001 Op-Amp: Conditions the signal received from the light sensor, allowing the microcontroller to obtain more reliable light measurements. Its low-power characteristics also contribute to energy efficiency.
- PIC18F57Q43 Curiosity Nano: Acts as the main processing unit of the subsystem. It processes sensor measurements, receives button inputs, controls the debug LED, and communicates with other subsystems.
- ADC1 (RA0): Converts the analog voltage received from the op-amp into digital values that the microcontroller can interpret to determine surrounding light levels.
- PWM (RA2): Allows the microcontroller to control the brightness of the debug LED by adjusting the duty cycle of the output signal.
- Debug LED: Provides visual feedback to verify that the light sensor and microcontroller are functioning correctly during testing and troubleshooting.
- UART (RA4 and RC3): Enables serial communication between the microcontrollers, allowing the individual subsystems to exchange information and operate together.
- Button 1 (RA1) and Button 2 (RB2): Provide manual user inputs, supporting user interaction and control over the system's functionality.
- 8-Pin Connector: Provides a standardized connection between subsystems, allowing digital and analog signals to be shared while maintaining an organized hardware design.
- 5V Barrel Jack: Provides an external power connection intended to supply the subsystem with the electrical power necessary for operation.
- 9V Regulator: Is intended to provide a stable voltage supply for components requiring regulated power. However, its input source and connections need to be clarified in the diagram, since a standard 9V regulator cannot produce 9V from a 5V supply.
Together, these elements support the team's product requirements by providing automatic light detection, manual user control, communication between subsystems, and hardware testing capabilities. The modular design also simplifies troubleshooting and integration with the other team members' subsystems.
