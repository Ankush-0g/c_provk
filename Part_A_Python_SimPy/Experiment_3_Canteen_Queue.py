import simpy
import random

def student(env, name, counter, waiting_times):
    arrival_time = env.now

    with counter.request() as request:
        yield request
        waiting_times.append(env.now - arrival_time)

        service_time = random.uniform(2, 5)
        yield env.timeout(service_time)

def canteen(env, staff, waiting_times):
    counter = simpy.Resource(env, capacity=staff)

    for i in range(20):
        env.process(student(env, f"Student {i + 1}", counter, waiting_times))
        yield env.timeout(random.expovariate(1 / 3))

def run_simulation(staff, seed=1):
    random.seed(seed)
    env = simpy.Environment()
    waiting_times = []

    env.process(canteen(env, staff, waiting_times))
    env.run()

    average = sum(waiting_times) / len(waiting_times)
    print("Number of staff:", staff)
    print("Average waiting time:", round(average, 2), "minutes")

run_simulation(1)
run_simulation(2)
