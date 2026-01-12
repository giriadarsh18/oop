//diamond problem --> solution virtual inheritance
#include <bits/stdc++.h>

using namespace std;

class A{
    public:
    int x;

    A(int x){
        this->x = x;
    }
};

class B : virtual public A{
    public:
        int y;

        B(int x, int y) : A(x){
            this->y = y;
        }
};

class C : virtual public A{
    public:
        int z;

        C(int x, int z) : A(x){
            this->z = z;
        }
};

class D: public B, public C{
    public:
        int w;

        D(int x, int y, int z, int w): A(x), B(x,y), C(x,z){
            this->w = w;
        }
};

int main(){
    D d(10, 20, 30, 40);

    cout<<d.x<<" "<<d.y<<" "<<d.z<<" "<<d.w<<endl;
}