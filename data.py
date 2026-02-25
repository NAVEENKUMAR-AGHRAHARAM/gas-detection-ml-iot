

import random
import time
import pandas as pd
from datetime import datetime


# Function to generate one sensor reading
def generate_sensor_reading():
    if random.random() < 0.3:  # 30% chance gas leak
        adc = random.randint(600, 900)
        rs = random.uniform(3000, 5000)
        temp = round(random.uniform(32, 35), 2)
        hum = round(random.uniform(55, 65), 2)
        label = 1  # Leak
    else:
        adc = random.randint(200, 400)
        rs = random.uniform(6000, 10000)
        temp = round(random.uniform(27, 29), 2)
        hum = round(random.uniform(45, 55), 2)
        label = 0  # Normal

    timestamp = datetime.now().strftime("%Y-%m-%d %H:%M:%S")
    return [timestamp, adc, rs, temp, hum, label]

# Simulate real-time dataset
dataset = []
print("🔴 Real-Time Gas Sensor Simulation Started...\n")

for i in range(500):  # generate 20 readings (you can change to 1000 for bigger dataset)
    reading = generate_sensor_reading()
    dataset.append(reading)
    print(reading)   # print each reading like live sensor output
    time.sleep(1)    # wait 1 second (simulating real sensor delay)

# Save to CSV after simulation
df = pd.DataFrame(dataset, columns=["timestamp", "adc", "rs", "temp", "hum", "label"])
df.to_csv("realtime_gas_dataset.csv", index=False)
print("\n✅ Real-time dataset saved as 'realtime_gas_dataset.csv'")