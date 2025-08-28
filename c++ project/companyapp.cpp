#include<iostream>
using namespace std;
class Employee {
    private:
    string empid;
    string name;
    string salary;
    public:
    Employee(string empid = " ", string name = " ", string salary = " "){
        
    }
    

};
class Empdata {
    public:
    void addemp() {
        cout<<"Add Employee method called\n";
    }
    void dispemp() {
        cout<<"Display employee method called\n";
    }
     void generateslip() {
        cout<<"Generte pay slip method called\n";
    }

};
int main() {
    int ch;
    Empdata e1;
    do {
    cout<<"        MJ TEDX"<<endl;
    cout<<"1.Add Employee"<<endl;
    cout<<"2.Display Employee"<<endl;
    cout<<"3.Generate Pay slip"<<endl;
    cout<<"4.Exit"<<endl;
    
    cout<<"Enter choice : ";
    cin>>ch;
    switch (ch) 

        {
        case 1: e1.addemp() ;
        break;
        case 2: e1.dispemp();
        break;
        case 3: e1.generateslip();
        break;
        case 4:
        break;
        default: cout<<"Enter correct choice \n";


        }


    }
    while(ch!=4);
}