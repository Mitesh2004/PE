
import RPi.GPIO as GPIO
import time

GPIO.setmode(GPIO.BCM)

GPIO.setup(23, GPIO.IN, pull_up_down=GPIO.PUD_UP)
GPIO.setup(24, GPIO.IN, pull_up_down=GPIO.PUD_UP)

GPIO.setup(17, GPIO.OUT)
GPIO.setup(27, GPIO.OUT)

try:
    while True:
        sw1 = GPIO.input(23)
        sw2 = GPIO.input(24)

        if sw1 == GPIO.LOW:
            GPIO.output(17, GPIO.HIGH)
            print("LED 1 ON")
        else:
            GPIO.output(17, GPIO.LOW)

        if sw2 == GPIO.LOW:
            GPIO.output(27, GPIO.HIGH)
            print("LED 2 ON")
        else:
            GPIO.output(27, GPIO.LOW)

        time.sleep(0.1)

except KeyboardInterrupt:
    print("Program Stopped")

finally:
    GPIO.cleanup()

