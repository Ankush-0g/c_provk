import simpy

def check_part(env, name, duration):
    yield env.timeout(duration)
    print(name, "completed")

def workflow(env, name):
    start = env.now
    print(name, "scanning started")
    yield env.timeout(4)

    print(name, "Part A and Part B checking started")

    part_a = env.process(check_part(env, "Part A", 8))
    part_b = env.process(check_part(env, "Part B", 12))

    yield part_a
    yield part_b

    print(name, "moderation started")
    yield env.timeout(5)

    print(name, "completed in", env.now - start, "minutes")

env = simpy.Environment()
env.process(workflow(env, "Answer Sheet"))
env.run()
