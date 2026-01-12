#include <bits/stdc++.h>

using namespace std;

//important-->
//use "final" keyword to not allow inheritance of class or override of function
    //ex of final class--> class A final{};
    //ex of final fxn  --> virtual void terminate() final{
                                                
    //                                         }
    
class employee{ //abstract class
                //interface -> has no data members and only pure virtual fxns
    public:
        //important
            //dont re-declare the data members of base class in derived class
            //only define the virtual fxn or new data memebers
        string name;
        string emp_id;
        int salary;

        //pure virtual fxn...
        // = 0 means no implementation
        //forces derived classes to define it
        virtual void increament(int amt) = 0;
        virtual void terminate() = 0;

        virtual ~employee(){}; //virtual destructor
};

class it_employee : public employee{
    public:
    void increament(int amt) override{
        salary += amt;
        cout<<"salary increased by"<< amt<<"rupees"<<endl;
        cout<<"new salary is="<<salary<<endl;
    }
    void terminate() override{
        cout<<"employee laid off"<<endl;
    }
};

int main(){
    employee *e = new it_employee();
    e->salary = 10;
    e->increament(10);
    e->terminate();

    //important-->
    //delete dynamically allocated memory
    delete e;
}