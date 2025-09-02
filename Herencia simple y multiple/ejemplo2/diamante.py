class A:
    def metodo(self):
        print("From A")

class B(A):
    def metodo(self):
        print("From B")

class C(A):
    def metodo(self):
        print("From C")

class D(B, C):
    def hello(self):
        print("Hello from D")

d = D()

print(D.mro()) 
d.metodo()

