workload = 80

configurations = {
    "Small VM": [100, 5],
    "Medium VM": [200, 9],
    "Two Medium VMs": [400, 18]
}

for name, values in configurations.items():
    capacity = values[0]
    hourly_cost = values[1]

    utilisation = (workload / capacity) * 100
    response_time = 100 + 200 * (utilisation / 100) ** 2
    monthly_cost = hourly_cost * 720

    print("\nConfiguration:", name)
    print("Resource Utilisation:", utilisation, "%")
    print("Response Time:", response_time, "ms")
    print("Monthly Cost: Rs.", monthly_cost)
