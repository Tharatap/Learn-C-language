row = int(input("Enter row"))
i = 0
while i <= row:
    j = 0
    while j < i:
        print("*",end="")
        j+=1
    print()
    i+=1