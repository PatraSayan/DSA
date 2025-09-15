def invert(n):
    for i in range(n):
        for j in range(i):
            print(" ", end = " ")
        for j in range(n-i):
            print(i, end=" ")
        print("\n")


invert(5)