import time
from datetime import datetime

for i in range(10):
    current_time = datetime.now().strftime("%H:%M:%S")
    print("Current time:", current_time)

    if i < 9:
        time.sleep(10)
