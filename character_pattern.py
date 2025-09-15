def ch_pt (n):
    for i in range (n):
        ch = "A";
        for j in range (n):
            print (ch, end=" ")
            ch = ord(ch) + 1
            ch = chr(ch)
        print("\n")

ch_pt(5)



