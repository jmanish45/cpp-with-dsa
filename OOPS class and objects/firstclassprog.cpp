#include<iostream>
#include<string>
using namespace std;
class Teacher {     // classname is Teacher 
    //properties or ttributes
    private:
        double salary;
    public : 
        string name;
        string dept;
        
    
    //methods or member functions 
    void changedept(string newDept) {
        dept = newDept;

    }
    //setter function for private 
    void setSalary(double s ) {
        salary = s;
    }
    //getter function
    double getSalary() {
        return salary;
    }
};
    class Account {
        private :
            double balance ;
            string password;
        public :
            int accountId;
            string username;    

};


int main() {
    Teacher t1;
    t1.name = "Manish";
    t1.dept = "AI&DS";
    t1.setSalary(75000);
    t1.changedept("Computer");
    cout<<t1.name<<endl;
    cout<<t1.getSalary()<<endl;
    cout<<t1.dept<<endl;
}
