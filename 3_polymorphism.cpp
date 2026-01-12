#include <bits/stdc++.h>

using namespace std;

class employee{
    //compile time polymorphism --> fxn overloading
    public:
        int salary;
        int allowance;

        virtual void bonus(int amt){
            cout<<"emp salary increased"<<endl;
        }

        void bonus(int amt, int allowance_inc){
            cout<<"emp salary and allowance increased"<<endl;
        }
        

        //virtual destructor, as base class has vitual fxn
        virtual ~employee() {};
};


//run-time polymorphism --> fxn overriding, virtual fxn
class intern : public employee{
    public:
        int stipend;

        void bonus(int amt) override{
            cout<<"intern stipend increased"<<endl;
        }
};

int main(){
    //compile time polymorphism
    employee e;
    e.bonus(10, 10);
    
    //runtime polymorphism

    //necessary conditions for runtime polymorphism --> virtual, inheritance, base class pointer for derived object
    employee *i = new intern();//i is base class pointer, so can access only base class members, even if it points to derived class...
                                //or do this to access derived class members
                                            //static_cast<intern*>(i)->stipend = 10;
    i->bonus(10);

    delete i; //delete dynamically allocated memory

}