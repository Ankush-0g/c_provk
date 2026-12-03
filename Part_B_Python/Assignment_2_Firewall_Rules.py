firewall_rules = {
    443: "Allow",
    80: "Allow",
    22: "Block",
    3389: "Block"
}

port = int(input("Enter port number: "))

if port in firewall_rules:
    if firewall_rules[port] == "Allow":
        print("Port", port, "is Allowed.")
        print("Secure connection permitted.")
    else:
        print("Port", port, "is Blocked.")
        print("Access Denied.")
else:
    print("Port not found in firewall rules.")
