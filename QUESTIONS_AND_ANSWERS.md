# Cloud Computing Practical Examination – Questions, Answers and Programs

This pack follows the Cloud Computing Lab Journal supplied in the conversation. It contains all 12 listed practical programs: 2 Java experiments, 6 Python + SimPy experiments, and 4 Python assignments.

## How to run

### Java experiments
Install a Java JDK. Open the terminal in the Java folder and run:

```bash
javac Experiment_1_Tiered_Data_Transfer_Billing.java
java Experiment_1_Tiered_Data_Transfer_Billing
```

Use the matching filename and class name for Experiment 2.

### Python assignments
Install Python 3. Run:

```bash
python Assignment_1_Cloud_Resource_Utilisation.py
```

### SimPy experiments
Install SimPy once:

```bash
python -m pip install simpy
```

Then run any experiment:

```bash
python Experiment_3_Canteen_Queue.py
```

Run each command from the folder containing the relevant file.

---

# Part A – Cloud Simulation Experiments

## Experiment 1: Tiered Data-Transfer Billing
**Language:** Java  
**Aim:** To calculate a cloud network bill where the price per GB decreases after 500 GB.

**Program:** `Part_A_Java/Experiment_1_Tiered_Data_Transfer_Billing.java`

**Observation table**

| Data (GB) | Branch | Bill ($) | Average cost ($/GB) |
|---:|---|---:|---:|
| 300 | If | 30 | 0.10 |
| 500 | If | 50 | 0.10 |
| 800 | Else | 65 | 0.08125 |
| 2000 | Else | 125 | 0.0625 |

**Q1. Why is the bill for 800 GB not equal to 800 × 0.05?**  
Because the first 500 GB costs $0.10 per GB. Only the remaining 300 GB costs $0.05 per GB.

**Q2. What happens to the average cost per GB as usage grows? Why do providers offer this?**  
The average cost per GB decreases as usage increases. Cloud providers offer this to encourage customers to use more data.

**Q3. Change `<=` to `<` and run for exactly 500 GB. Does the bill change? Why?**  
No, the bill remains $50. The `else` condition calculates 500 × 0.10, which is also $50.

**Q4. Add a Tier 3 for usage above 1500 GB at $0.03 per GB. Which part of the code must change?**  
The if-else condition must be changed to include another `else if` condition:

```java
if (totalDataGb <= 500) {
    bill = totalDataGb * 0.10;
} else if (totalDataGb <= 1500) {
    bill = 500 * 0.10 +
           (totalDataGb - 500) * 0.05;
} else {
    bill = 500 * 0.10 +
           1000 * 0.05 +
           (totalDataGb - 1500) * 0.03;
}
```

## Experiment 2: Virtual Machine Rental Billing
**Language:** Java  
**Aim:** To calculate the rental cost of virtual machines with a discount after 100 hours.

**Program:** `Part_A_Java/Experiment_2_Virtual_Machine_Rental_Billing.java`

**Observation table**

| Hours per VM | Number of VMs | Bill per VM | Total bill |
|---:|---:|---:|---:|
| 80 | 1 | $40 | $40 |
| 100 | 1 | $50 | $50 |
| 250 | 1 | $95 | $95 |
| 160 | 3 | $68 | $204 |

**Q1. Show by hand the calculation for 250 hours.**  
First 100 hours = 100 × 0.50 = $50.  
Remaining 150 hours = 150 × 0.30 = $45.  
Total bill = $50 + $45 = **$95**.

**Q2. When vmCount goes from 1 to 3 for 160 hours, is the total exactly 3 times higher? Why?**  
Yes. One VM costs $68 and three VMs cost $204. The discount is calculated separately for each VM.

**Q3. Which is cheaper: 1 VM for 300 hours, or 3 VMs for 100 hours each?**  
One VM for 300 hours costs $110: (100 × $0.50) + (200 × $0.30).  
Three VMs for 100 hours each cost $150: 3 × (100 × $0.50).  
Therefore, one VM for 300 hours is cheaper.

**Q4. Write one sentence on how this links to the cost of adding VMs in a simulator.**  
Adding more VMs increases the total cloud rental cost because each VM is charged separately.

## Experiment 3: Canteen Queue Workflow Simulation
**Language:** Python + SimPy  
**Aim:** To simulate students waiting in a queue and study the effect of adding staff.

**Program:** `Part_A_Python_SimPy/Experiment_3_Canteen_Queue.py`

**Q1. What is the entity? What is the resource? Which line makes a student wait in the queue?**  
Entity: Student. Resource: Canteen counter staff. The line `yield request` makes a student wait until the counter is available.

**Q2. Change 1/3 to 1/1.5 (busy hour) and run for 1 and 2 staff. What happens?**  
Students arrive more frequently during busy hours. Waiting time increases with one staff member. Two staff members reduce the waiting time.

**Q3. Change random.seed(1) to random.seed(5). Do the results stay the same? Why is one run not enough?**  
No, the results may change because the random values are different. Multiple runs are needed to get more reliable results.

## Experiment 4: Two-Step Workflow and Bottleneck – Admission Office
**Language:** Python + SimPy  
**Aim:** To identify the bottleneck in a two-step workflow.

**Program:** `Part_A_Python_SimPy/Experiment_4_Admission_Office_Bottleneck.py`

**Q1. Which step is the bottleneck? How do you know from your table?**  
The document-checking step is the bottleneck because it takes 3 minutes, compared to 2 minutes for fee payment.

**Q2. Which change gave the bigger improvement, a second document staff member or a second fee staff member? Why?**  
Adding a second document staff member gives a bigger improvement because document checking is the bottleneck.

**Q3. What happened on the busy day? Why does the average time rise so sharply?**  
Waiting time increases because more students arrive in less time. The queue becomes longer when staff cannot serve students quickly enough.

## Experiment 5: Saving Energy in a Server Room – GreenCloud
**Language:** Python + SimPy  
**Aim:** To study how much energy can be saved when idle servers go to sleep.

**Program:** `Part_A_Python_SimPy/Experiment_5_Server_Room_Energy_Saving.py`

**Q1. Which setup uses the least energy?**  
The setup where idle servers go to sleep uses the least energy.

**Q2. How much energy is saved when idle servers sleep?**  
Energy is saved because sleeping servers consume less power than active servers. The exact amount cannot be calculated from the workbook because power-consumption values are not provided.

**Q3. What happened on the busy day with only 2 servers?**  
The two servers become busy handling requests. More requests wait in the queue, increasing the waiting time.

**Note:** The program provided is a simplified request-processing simulation. It does not implement server sleep/wake behaviour or calculate actual energy use because the workbook does not provide power values.

## Experiment 6: Parallel Steps in a Workflow – WorkflowSim
**Language:** Python + SimPy  
**Aim:** To study how parallel processing reduces total execution time.

**Program:** `Part_A_Python_SimPy/Experiment_6_Parallel_Workflow.py`

**Q1. Which step is the bottleneck?**  
Part B checking is the bottleneck because it takes 12 minutes, which is longer than Part A checking.

**Q2. Which takes less time: both checks together, or one after the other?**  
Both checks together take less time. Parallel processing takes 12 minutes; sequential processing takes 8 + 12 = 20 minutes.

**Q3. Which helped more: a second Part A checker or a second Part B checker?**  
A second Part B checker helps more because Part B takes the longest time and is the bottleneck.

## Experiment 7: Choosing Cloud Machines by Cost – iCanCloud
**Language:** Python + SimPy  
**Aim:** To find the cheapest cloud machine configuration that completes 120 marksheets within one hour.

**Program:** `Part_A_Python_SimPy/Experiment_7_Cloud_Machine_Cost.py`

**Q1. Which option is the cheapest overall?**  
Using the one-hour configurations calculated from the given data:
- Small: 12 machines × ₹6 = ₹72.
- Medium: 6 machines × ₹13 = ₹78.
- Large: 3 machines × ₹28 = ₹84.
Therefore, 12 small machines are the cheapest.

**Q2. Which options finish within 1 hour?**  
All three configurations finish within one hour when using 12 small, 6 medium or 3 large machines.

**Q3. Why do 12 small machines cost ₹144?**  
The workbook's question conflicts with its given data. At ₹6 per small machine per hour, 12 small machines for one hour cost ₹72, not ₹144. ₹144 would mean paying ₹6 per machine for two hours.

## Experiment 8: Load Balancing among VMs of Different Speeds – UPI Payment Service
**Language:** Python + SimPy  
**Aim:** To compare Round Robin, Weighted Round Robin and Least Loaded load-balancing methods.

**Program:** `Part_A_Python_SimPy/Experiment_8_Load_Balancing.py`

**Q1. What is the utilisation of each VM under Round Robin? Why is the average response time so high?**  
Round Robin sends requests equally to all three VMs without considering their speeds. The slowest VM becomes overloaded, increasing response time.

**Q2. Which policy gave the lowest response time, and why does it beat Weighted Round Robin?**  
Least Loaded generally gives the lowest response time because it sends requests to the VM with the least waiting work. Weighted Round Robin uses fixed request ratios and does not consider the current queue.

**Q3. What happened during the festival sale? Why do response times rise as utilisation gets close to 100%?**  
During the festival sale, requests arrive more frequently. VMs become overloaded and queues increase. When utilisation approaches 100%, even a small increase in requests can cause a large increase in response time.

---

# Part B – Python Lab Assignments

## Assignment 1: Cloud Resource Utilisation, Response Time and Cost Simulation
**Language:** Python  
**Aim:** To compare cloud configurations based on resource utilisation, response time and monthly cost.

**Program:** `Part_B_Python/Assignment_1_Cloud_Resource_Utilisation.py`

**Sample output**

```text
Configuration: Small VM
Resource Utilisation: 80.0 %
Response Time: 228.0 ms
Monthly Cost: Rs. 3600

Configuration: Medium VM
Resource Utilisation: 40.0 %
Response Time: 132.0 ms
Monthly Cost: Rs. 6480

Configuration: Two Medium VMs
Resource Utilisation: 20.0 %
Response Time: 108.0 ms
Monthly Cost: Rs. 12960
```

**Explanation**
- Resource utilisation tells how much of the VM capacity is being used.
- Response time tells how much time the system takes to respond.
- Monthly cost is calculated by multiplying hourly cost by 720 hours.

## Assignment 2: Cloud Network Security Simulation Using Firewall Rules
**Language:** Python  
**Aim:** To allow or block network traffic using firewall rules.

**Program:** `Part_B_Python/Assignment_2_Firewall_Rules.py`

**Test cases**
- Port 443: HTTPS – Allow.
- Port 80: HTTP – Allow.
- Port 22: SSH – Block.
- Port 3389: Remote Desktop – Block.

**Explanation:** A firewall protects a cloud network by allowing authorised traffic and blocking unauthorised traffic.

## Assignment 3: Cloud Data Backup and Recovery Simulation
**Language:** Python  
**Aim:** To create a backup of student records and restore the original data when required.

**Program:** `Part_B_Python/Assignment_3_Cloud_Backup_Recovery.py`

**Explanation**
- Original records contain all student information.
- Backup creates a copy of the original records.
- Modified records simulate accidental data loss.
- Restored records recover the original information from the backup.

**Q. Why are regular backups important in cloud computing?**  
Regular backups protect important data from accidental deletion, system failures and data loss. They help restore information when required.

## Assignment 4: Auto-Scaling Simulation
**Language:** Python  
**Aim:** To calculate the number of virtual machines required according to workload and compare auto-scaling cost with fixed VM cost.

**Program:** `Part_B_Python/Assignment_4_Auto_Scaling.py`

**Sample output**

```text
9 AM       VMs Required: 1
10 AM      VMs Required: 2
11 AM      VMs Required: 4
12 PM      VMs Required: 3
1 PM       VMs Required: 1

Total VM-hours: 11
Auto-Scaling Cost: Rs. 99
Fixed VM Cost: Rs. 180
Money Saved: Rs. 81
```

**Q. What is auto-scaling?**  
Auto-scaling is a cloud computing feature that automatically increases or decreases the number of virtual machines according to workload.

---

## Important practical notes

1. Experiments 3–8 require the SimPy library.
2. Experiments 1–2 require Java JDK.
3. Assignments 1–4 use standard Python and need no extra library.
4. Experiment 5 is a simplified request-processing simulation; the workbook does not provide power-consumption values to calculate exact energy savings.
5. Experiment 7's stated ₹144 question does not match the workbook's one-hour rate calculation. Twelve small machines at ₹6 per hour cost ₹72 for one hour.
