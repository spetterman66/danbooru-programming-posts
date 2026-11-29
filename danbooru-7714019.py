from gpiozero import Motor
from time import sleep

motor = Motor(forward=17, backward=18)

motor.forward()
sleep(5)  #
motor.stop()

motor.backward()
sleep(5)
motor.stop()
