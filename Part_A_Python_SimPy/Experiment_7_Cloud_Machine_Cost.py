import simpy
import math

TOTAL_MARKSHEETS = 120
TIME_PER_MARKSHEET_SMALL = 6  # minutes
HOUR = 60

def simulate(machine_name, speed, price_per_machine):
    env = simpy.Environment()

    # Number of machines needed to finish all work within one hour.
    work_minutes = TOTAL_MARKSHEETS * TIME_PER_MARKSHEET_SMALL / speed
    machine_count = math.ceil(work_minutes / HOUR)

    # Divide the 120 marksheets equally among the machines.
    marksheets_per_machine = math.ceil(TOTAL_MARKSHEETS / machine_count)
    processing_time = marksheets_per_machine * TIME_PER_MARKSHEET_SMALL / speed

    def machine_process():
        yield env.timeout(processing_time)

    for _ in range(machine_count):
        env.process(machine_process())

    env.run()

    total_cost = machine_count * price_per_machine

    print("Machine:", machine_name)
    print("Number of machines:", machine_count)
    print("Completion time:", round(processing_time, 2), "minutes")
    print("Total cost: Rs.", total_cost)
    print()

simulate("Small", 1, 6)
simulate("Medium", 2, 13)
simulate("Large", 4, 28)
