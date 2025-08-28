#include<iostream>
#include<string>
using namespace std;
class Student {


    public:
        string name;
        int rno;
        float cgpa;
        Student(string s , int r, float g ) {   //constructor
        name = s;
        rno = r;
        cgpa = g;
    }
};
int main() {
    Student s1("Manish", 55, 9.59);
    cout<<s1.name<<" "<<s1.rno<<" "<<s1.cgpa;
}