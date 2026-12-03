import simpy

SERVICE_TIMES = [0.6, 0.9, 1.8]
REQUEST_INTERVAL = 0.4
NUMBER_OF_REQUESTS = 100

def simulate(policy):
    env = simpy.Environment()
    vms = [simpy.Resource(env, capacity=1) for _ in range(3)]
    assigned_work = [0.0, 0.0, 0.0]
    completed_times = []
    round_robin_index = 0
    weighted_pattern = [0, 0, 0, 1, 1, 2]
    weighted_index = 0

    def payment(number, vm_index):
        arrival = env.now
        with vms[vm_index].request() as req:
            yield req
            yield env.timeout(SERVICE_TIMES[vm_index])
        completed_times.append(env.now - arrival)

    def arrivals():
        nonlocal round_robin_index, weighted_index

        for number in range(NUMBER_OF_REQUESTS):
            if policy == "Round Robin":
                vm_index = round_robin_index % 3
                round_robin_index += 1
            elif policy == "Weighted Round Robin":
                vm_index = weighted_pattern[weighted_index % len(weighted_pattern)]
                weighted_index += 1
            else:
                # Select the VM with the smallest estimated outstanding work.
                vm_index = min(range(3), key=lambda i: assigned_work[i])
            assigned_work[vm_index] += SERVICE_TIMES[vm_index]
            env.process(payment(number, vm_index))
            yield env.timeout(REQUEST_INTERVAL)

    env.process(arrivals())
    env.run()

    average = sum(completed_times) / len(completed_times)
    print(policy)
    print("Completed payments:", len(completed_times))
    print("Average response time:", round(average, 2), "seconds")
    print()

simulate("Round Robin")
simulate("Weighted Round Robin")
simulate("Least Loaded")
