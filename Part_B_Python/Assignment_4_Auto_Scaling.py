import math

requests = {
    "9 AM": 200,
    "10 AM": 450,
    "11 AM": 800,
    "12 PM": 600,
    "1 PM": 150
}

cost_per_vm = 9
total_vm_hours = 0

print("Auto-Scaling Simulation\n")

for time, req in requests.items():
    vms = max(1, math.ceil(req / 250))
    total_vm_hours += vms

    print(time)
    print("Requests:", req)
    print("VMs Required:", vms)
    print()

auto_cost = total_vm_hours * cost_per_vm
fixed_cost = 4 * 5 * cost_per_vm
savings = fixed_cost - auto_cost

print("Total VM-hours:", total_vm_hours)
print("Auto-Scaling Cost: Rs.", auto_cost)
print("Fixed VM Cost: Rs.", fixed_cost)
print("Money Saved: Rs.", savings)
