# Task 7(a): Simple Banking System using Functions

balance = 0.0

def deposit(amount):
    global balance
    balance += amount
    print(f"? Deposited ?{amount}. Current balance: ?{balance}")

def withdraw(amount):
    global balance
    if amount > balance:
        print("? Insufficient balance!")
    else:
        balance -= amount
        print(f"?? Withdrawn ?{amount}. Current balance: ?{balance}")

def display_balance():
    print(f"?? Available balance: ?{balance}")

# --- Main Program ---
while True:
    print("\n--- Banking Menu ---")
    print("1. Deposit\n2. Withdraw\n3. Check Balance\n4. Exit")
    choice = input("Enter choice: ")

    if choice == '1':
        amt = float(input("Enter amount to deposit: "))
        deposit(amt)
    elif choice == '2':
        amt = float(input("Enter amount to withdraw: "))
        withdraw(amt)
    elif choice == '3':
        display_balance()
    elif choice == '4':
        print("?? Thank you for using our bank!")
        break
    else:
        print("Invalid option! Try again.")

