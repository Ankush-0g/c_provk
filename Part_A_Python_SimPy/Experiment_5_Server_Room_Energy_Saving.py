import simpy
import random

# Simplified request-processing simulation.
# The workbook does not provide server power values, so exact energy
# consumption and energy savings cannot be calculated from its data.

def request(env, name, servers, completion_times):
    arrival = env.now

    with servers.request() as req:
        yield req
        yield env.timeout(4)

    completion_times.append(env.now - arrival)
    print(name, "completed at", round(env.now, 2), "minutes")

def server_room(env, server_count, completion_times):
    servers = simpy.Resource(env, capacity=server_count)

    for i in range(20):
        env.process(request(env, f"Request {i + 1}", servers, completion_times))
        yield env.timeout(random.expovariate(1 / 2.5))

random.seed(1)
env = simpy.Environment()
completion_times = []
env.process(server_room(env, 4, completion_times))
env.run()

print("Average time in system:", round(sum(completion_times) / len(completion_times), 2), "minutes")
print("Note: Energy savings need server power-consumption values.")
