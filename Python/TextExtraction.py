import pytesseract
from PIL import ImageGrab
import cv2
import numpy as np
import serial
import time

# Tesseract path (Mac)
pytesseract.pytesseract.tesseract_cmd = "/opt/homebrew/bin/tesseract"

# Arduino serial details
ARDUINO_PORT = "/dev/cu.usbmodemXXXX"   # change this
BAUD_RATE = 9600

ser = serial.Serial(ARDUINO_PORT, BAUD_RATE)
time.sleep(2)

def capture_region():
    screen = ImageGrab.grab()
    screen_np = np.array(screen)

    h, w, _ = screen_np.shape

    # Region where Ricky Chen app shows label
    x = 0
    y = h // 4
    width = w // 2
    height = h // 2

    cropped = screen_np[y:y+height, x:x+width]
    return cropped

def extract_text(image):
    gray = cv2.cvtColor(image, cv2.COLOR_BGR2GRAY)
    text = pytesseract.image_to_string(gray)
    return text.strip().lower()

while True:
    image = capture_region()
    text = extract_text(image)

    if text:
        print("Extracted Text:", text)
        ser.write((text + "\n").encode())

    time.sleep(10)   # extract every 10 seconds