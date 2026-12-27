def factorial(x):
    if x==0 or x==1:
        return 1
    elif x<0:
        print("Factorial does not exist for negative numbers")
        return None
    else:
        return x * factorial(x-1)

    
x = int(input("Enter The Number you want to find factorial: "))

result = factorial(x)
if result is not None:
    print("The factorial of", x, "is", result)