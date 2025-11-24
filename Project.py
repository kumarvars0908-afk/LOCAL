a=open(r"C:\Users\varun\OneDrive\Desktop\saro.txt","w")
while True:
    b=input("")
    a.write(b+'\n')
    if (b=='quit'):
        break;
a.close()
