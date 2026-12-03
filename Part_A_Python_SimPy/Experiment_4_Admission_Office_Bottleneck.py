import simpy

def student(env, name, document, fee, completion_times):
    arrival = env.now

    with document.request() as req:
        yield req
        yield env.timeout(3)

    with fee.request() as req:
        yield req
        yield env.timeout(2)

    completion_times.append(env.now - arrival)
    print(name, "completed in", round(env.now - arrival, 2), "minutes")

def admission_office(env, document_staff, fee_staff, completion_times):
    document = simpy.Resource(env, capacity=document_staff)
    fee = simpy.Resource(env, capacity=fee_staff)

    for i in range(20):
        env.process(student(env, f"Student {i + 1}", document, fee, completion_times))
        yield env.timeout(4)

env = simpy.Environment()
completion_times = []
env.process(admission_office(env, 1, 1, completion_times))
env.run()

print("Average time in system:", round(sum(completion_times) / len(completion_times), 2), "minutes")
