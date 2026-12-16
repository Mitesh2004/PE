#sudo apt install python3-rpi.gpio
import RPi.GPIO as GPIO
import time

GPIO.setmode(GPIO.BCM)
GPIO.setup(17, GPIO.OUT)

GPIO.output(17, GPIO.HIGH)
print("LED ON")
time.sleep(3)
GPIO.output(17, GPIO.LOW)
print("LED OFF")

GPIO.cleanup()
