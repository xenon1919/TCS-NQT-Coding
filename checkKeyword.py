# Problem: Check whether input word is in given keyword list.
keywords = {"break","case","continue","default","defer","else","for",
            "func","goto","if","map","range","return","struct","type","var"}

word = input().strip()

if word in keywords:
    print(word + " is a keyword")
else:
    print(word + " is not a keyword")