balance=0
def deposit(amount,balance):
    balance+=amount
    return balance
def withdraw(amount,balance):
    if amount<balance:
        balance-=amount
        return balance
    else:
        return("Insuficient funds" )
def seebalance(balance):
    print(balance)


print("Type in action\n1 to deposit\n2 to withdraw\n3 to chck balance\n0 to exit")
choice=int(input())
if choice !=3:
    amount=float(input("Type in amount "))
while choice!=0:
    if choice==1:
        balance=deposit(amount,balance)
        print(balance)
    elif choice==2:
        balance=withdraw(amount,balance)
        print(balance)

    elif choice==3:
        seebalance(balance)
        
    else:
        print("Invalid choice")
    print("Type in action\n1 to add\n2 to subtract\n3 to multiply\n4 to divide\n0 to exit")
    choice=int(input())