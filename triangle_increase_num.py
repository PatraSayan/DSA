def tri_num(n):
    for i in range(n):
        for j in range (i+1):
            print(j+1, end = " ")
        print("\n")

tri_num(5)