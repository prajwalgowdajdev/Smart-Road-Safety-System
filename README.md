# Smart-Road-Safety-System
Arduino-based smart road safety system with helmet detection, alcohol detection and accident detection.Arduino-based smart road safety system with helmet detection, alcohol detection and accident detection.

1. Project introduction
Road accidents can occur due to not wearing helmets and alcohol consumption while driving. This project provides a smart road safety solution using Arduino and sensors to monitor helmet usage, detect alcohol and identify possible accidents.

2. Problem statement
Manual monitoring of helmet usage and alcohol consumption is difficult. An automated safety system is required to improve rider safety and provide immediate warnings.

3. Objectives
* Detect helmet usage.
* Detect alcohol consumption.
* Identify possible accidents.
* Improve rider safety.
* Provide warnings through LEDs and a buzzer.

4. Components used
Component	Purpose
* Arduino UNO	Main controller
* MQ-3 Sensor	Alcohol detection
* IR Sensor	Helmet detection
* Vibration Sensor	Vibration/impact detection
* Green LED	Safe indication
* Red LED	Warning indication
* Buzzer	Audio warning

5. Methodology
Sensors collect information from the surroundings. The Arduino processes the sensor data and generates appropriate outputs through LEDs and a buzzer.

6. Working principle
* SAFE CONDITION
       |
* Helmet worn + No alcohol detected
       |
* Green LED glows
       |
* WARNING CONDITION
       |
* Helmet not worn OR alcohol detected
       |
* Red LED glows + Buzzer activates

8. System design
The system consists of
* Arduino UNO.
* MQ-3 alcohol sensor.
* IR sensor.
* Vibration sensor.
* LEDs and a buzzer. 
These components are arranged inside a protective enclosure.

9. Results
The prototype is designed to detect helmet usage and alcohol presence and provide warning indications through LEDs and a buzzer. Actual performance should be documented based on testing.

10. Conclusion
The Smart Road Safety System provides a cost-effective approach to improving road safety through sensor-based monitoring and warning indications.

11. Future scope
* GPS-based accident location tracking.
* GSM-based emergency SMS alerts.
* Improved sensor accuracy.
* Real-time emergency communication
