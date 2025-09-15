def continue_character (n):
    ch = "A"
    for i in range (n):
        for j in range (n):
            print(ch, end = " ")
            ch = ord(ch) + 1
            ch = chr(ch)
        print(" \n")

continue_character(3)
