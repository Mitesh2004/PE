
import RPi.GPIO as GPIO
import time

GPIO.setmode(GPIO.BCM)
GPIO.setup(17, GPIO.OUT)

file = open("time.txt", "r")

on_time = float(file.readline())
off_time = float(file.readline())

file.close()

try:
    while True:
        GPIO.output(17, GPIO.HIGH)
        print("LED ON")
        time.sleep(on_time)

        GPIO.output(17, GPIO.LOW)
        print("LED OFF")
        time.sleep(off_time)

except KeyboardInterrupt:
    print("Program Stopped")

finally:
    GPIO.cleanup()

