#include<iostream>
#include<string>
using namespace std;
class Teacher {
    public :
    //default constructor
        Teacher() {
            cout<<"I am a default cnstructor ";
        }
    //paramaterised constructor
        Teacher(string n, string d, double s) {
            name = n;
            dept = d;
            salary= s;
        }
        string name;
        string dept;
        double salary;

    void getInfo() {
        cout<<"Name : "<<name<<endl;
        cout<<"Dept : "<<dept<<endl;
        cout<<"Salary : "<<salary<<endl;
    }
        

};
int main() {
    Teacher t1("Manish", "AI&DS", 75000);
    cout<<"Teacher 1  "<<endl;
    t1.getInfo() ;
    Teacher t2(t1);  //COPY CONSTRUCTOR
    cout<<"Teacher 2 "<<endl;
    t2.getInfo();
    return 0;
}