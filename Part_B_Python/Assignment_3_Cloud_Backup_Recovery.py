import copy

students = {
    101: ["Amit", 85],
    102: ["Neha", 90],
    103: ["Rahul", 78]
}

print("Original Records:")
print(students)

backup = copy.deepcopy(students)

del students[102]

print("\nModified Records:")
print(students)

students = copy.deepcopy(backup)

print("\nRestored Records:")
print(students)
