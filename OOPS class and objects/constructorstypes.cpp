#include<iostream>
#include<string>
using namespace std;
class student {
    public:
        string name;
        int rno;
        float cgpa;
        student() {
            //default constructor
        }
        student(string s, int r, float g) {
            name = s;
            rno = r;
            cgpa = g;

        }
        student(string s, int r) {
            name = s;
            rno = r;
        }
        student(int r, float g, string s) {
            name = s;
            rno = r;
            cgpa = g;
        }
        student(int r) {
            rno = r;
        }
        
};
int main() {
    student s1;
    s1.name = "Manish ";
    s1.rno = 55;
    s1.cgpa = 9.59;
    student s2("Kapil", 34, 9.50);
    student s3("Sahil", 25);
    s3.cgpa = 9.32;
    student s4(8,9.59,"Aditya") ;
    student s5(21);
    s5.name = "kohinoor ";
    
    s5.cgpa = 9.08;
    student s6 = s1;
    s6.name = "Rahul";
    student s7(s1);
    s7.rno = 79;

    cout<<s1.name<<" "<<s1.rno<<" "<<s1.cgpa<<endl;
    cout<<s2.name<<" "<<s2.rno<<" "<<s2.cgpa<<endl;
    cout<<s3.name<<" "<<s3.rno<<" "<<s3.cgpa<<endl;
    cout<<s5.name<<" "<<s5.rno<<" "<<s5.cgpa<<endl;
    cout<<s4.name<<" "<<s4.rno<<" "<<s4.cgpa<<endl;
    cout<<s6.name<<" "<<s6.rno<<" "<<s6.cgpa<<endl;
    cout<<s7.name<<" "<<s7.rno<<" "<<s7.cgpa<<endl;
}
   