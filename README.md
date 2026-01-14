# Real-Time Image Detection with Braille Output

An assistive technology project designed to help visually impaired and deaf-blind individuals access visual information through tactile Braille output. The system detects objects and text from images in real time and converts the recognized text into Braille using solenoid-based hardware.

---

## 📌 Project Overview

This project integrates **computer vision**, **optical character recognition (OCR)**, and **embedded systems** to convert visual information into tactile Braille output. A camera captures images, text is extracted using OCR, and the processed text is sent to an Arduino microcontroller, which drives solenoids to form Braille characters.

The solution aims to improve accessibility, independence, and real-time interaction for visually impaired users.

---

## 🎯 Problem Statement

Deaf-blind and visually impaired individuals face significant challenges in accessing visual information. Existing assistive technologies often lack real-time image detection combined with tactile Braille output. This project addresses that gap by providing a real-time, affordable, and effective solution.

---

## 🛠️ System Architecture

1. Image captured using a camera (mobile/laptop).
2. Object detection and text extraction performed using Python.
3. Extracted text sent to Arduino via serial communication.
4. Arduino converts text into Braille patterns.
5. Solenoids actuate to display tactile Braille output.

---

## 💻 Technologies Used

### Software
- Python
- OpenCV
- Tesseract OCR
- TensorFlow Object Detection
- Arduino IDE
- Serial Communication

### Hardware
- Arduino Uno
- 12V Solenoids (Braille dots)
- N-Channel MOSFETs
- 1N4004 Diodes
- 10KΩ Resistors
- Push Button
- External Power Supply

---

## 🔍 Key Features

- Real-time object detection
- Text extraction from images
- Conversion of text to Braille
- Solenoid-based tactile Braille display
- User-controlled character navigation
- Modular and scalable design

---

## 📊 Results

- Accurate object detection using TensorFlow models
- Reliable text extraction via OCR
- Correct Braille mapping for alphabet characters
- Smooth sequential tactile output using solenoids
- Improved accessibility for visually impaired users

---

## 🚀 Future Enhancements

- Wearable implementation (smart glasses)
- Multi-language text recognition
- Compact and dynamic Braille display
- Voice command integration
- Mobile application support
- Improved portability and power efficiency

---

## 👥 Team Members

- Maheshuni Saarthak  
- Mosha Pranav Naidu  
- Terli Jeshwanth Saradhi  

---

## 🏫 Institution

Department of Biomedical Engineering  
B. V. Raju Institute of Technology  
(Autonomous, Affiliated to JNTUH)

---

## 📄 License

This project is developed for academic and educational purposes.
