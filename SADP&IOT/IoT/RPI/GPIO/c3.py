import RPi.GPIO as GPIO
import time

LED = 17
FILE = r"C:\Users\mites\OneDrive\Desktop\CLG_RPI\LED_FILE_OPS\timing.txt"

GPIO.setmode(GPIO.BCM)
GPIO.setup(LED, GPIO.OUT)

try:
    with open(FILE, "r") as file:    #with open("timing.txt", "r") as file:
        on_time = float(file.readline())
        off_time = float(file.readline())

    while True:
        GPIO.output(LED, GPIO.HIGH)
        time.sleep(on_time)

        GPIO.output(LED, GPIO.LOW)
        time.sleep(off_time)

except KeyboardInterrupt:
    print("Program stopped.")

except (ValueError, OSError) as error:
    print("Error:", error)

finally:
    GPIO.cleanup()
