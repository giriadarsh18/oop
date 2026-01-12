#include <bits/stdc++.h>

using namespace std;

class Employee{
    private:
    int salary;

    public:
    string name;

    Employee(string name,int salary){
        this->name = name;
        this->salary = salary;
    }

    //setter fxn
    void update_salary(int inc){
        salary += inc;
    }

    //getter fxn
    void print_salary(){
        cout<<salary<<endl;
    }
};

int main(){
    Employee e("adarsh", 67);
    e.print_salary();
}