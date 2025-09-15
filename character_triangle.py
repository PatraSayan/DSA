def char_tri(n):
    ch = "A"
    for i in range(n):
        for j in range(i+1):
            print(ch, end = " ")
        ch = chr(ord(ch) +1)
        print("\n")

char_tri(5)
