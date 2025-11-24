import math
def add(x,y):
    z=x+y
    return(z)
def sub(x,y):
    z=x-y
    return(z)
def mul(x,y):
    z=x*y
    return(z)
def div(x,y):
    z=x//y
    return(z)
def expo(x,y):
    z=x**y
    return(z)
def sin(x):
    z=math.sin(x)
    return(z)
def cos(x):
    z=math.cos(x)
    return(z)
def fact(x):
    z=math.factorial(x)
    return(z)
def tan(x):
    z=math.tan(x)
    return(z)
def log(x):
    z=math.log(x)
    return(z)
def ceil(x):
    z=math.ceil(x)
    return(z)
def carea(x):
    z=math.pi*r**2
    return(z)
def rsarea(x,y):
    z=x*y
    return(z)
while True:
    a=int(input('1 for basic functions \n 2 for math functions \n area of cicle and square or rectangle press 3 \n press 4 to quit'))
    if a==1:
        b=int(input('Press 1 for addition \n Press 2 for subtract \n press 3 for multiply \n Press 4 for division'))
        if b==1:
            d=int(input('No. to add:'))
            e=int(input('No.to be added:'))
            q=add(d,e)
            print('Total:',q)
        elif b==2:
            f=int(input("No. to be subtracted:"))
            g=int(input("No.to be subbed from:"))
            k=sub(g,f)
            print("REM:",k)
        elif b==3:
            m=int(input("Multiplied no."))
            h=int(input("TAble of mul:"))
            l=mul(m*h)
            print('mul:',l)
        elif b==4:
            u=int(input("Divisor:"))
            c=int(input("Divident:"))
            w=div(c,u)
            print("quotient:",w)
    elif a==2:
        b=int(input('Press 1 for sine functon \n Press 2 for cos function \n Press 3 for factorial \n Press 4 for exponent \n Press 5 for tan function \n Press 6 for log function \n press 7 for ceil function'))
        if b==1:
            d=int(input("opposite."))
            e=sin(d)
            print("SINE:",e)
        elif b==2:
            m=int(input("adjacent:"))
            h=cos(m)
            print("COS:",h)
        elif b==3:
            u=int(input("Factorial no.:"))
            c=fact(u)
            print("FACTORIAL:",c)
        elif b==4:
            q=int(input("NUMBER:"))
            y=int(input("Exponential:"))
            z=expo(q,y)
            print("Expo:",z)
        elif b==5:
            x=int(input("Opposite:"))
            z=tan(x,y)
            print('Tan',z)
        elif b==6:
            x=int(input("LOG:"))
            y=log(x)
            print("LOG:",y)
        elif b==7:
            x=int(input("Ceil:"))
            y=ceil(x)
            print("ceil",y)
    elif a==3:
        b=int(input("Press 1 for ar.circle \n Press 2 for ar.rectangle or square \n"))
        if b==1:
            x=int(input("Provide radius:"))
            y=carea(x)
            print("Ar.circle:",y)
        elif b==2:
            x=int(input("Breadth:"))
            y=int(input("Length:"))
            z=rsarea(x,y)
            print('Area:',z)
    elif a==4:
        print("QUIT")
        break
        
            
            
            
        
            
        

    
    
