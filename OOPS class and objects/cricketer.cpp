#include<iostream>
#include<string>
using namespace std;
class Cricketer {
    public:
        string name;
        int runs;
        float avg;
        Cricketer(string name, int runs, float avg) {
        this -> name = name;  // this keywordis used when the varible is same as defined in parameters variable
        this -> runs = runs;
        this-> avg = avg;

        }
        void print() {
            cout<<name<<" "<<runs<<" "<<avg<<endl;
        }
        int matches() {
            return runs/avg;
        }
};
void print(Cricketer C){
    cout<<C.name<<" "<<C.runs<<endl;


}
int main() {
    Cricketer C1("Rohit Sharma", 4231, 32);
    Cricketer C2("Virat Kohli",4188, 48.7);
    print(C1);
    print(C2);
    C1.print();
    C2.print();
    cout<<C1.matches()<<endl<<C2.matches()<<endl;
}
