#include<iostream>
#include<string>
using namespace std;
class Car {
public:
    string name;
    int price;
    int seats;
    string type;

};
void print(Car c) {  // default consructors
    cout<<c.name<<" "<<c.price<<" "<<c.seats<<" "<<c.type<<endl; ;

}
void change(Car& c) {
    c.name = "BMW i8";
    c.price = 1365999;
    c.type = "Sports";
}

int main() {
    Car c1;
    c1.name = "Honda City";
    c1.price = 148999;
    c1.seats = 5;
    c1.type = "sedan";
    print( c1);
    change(c1);
    print(c1);
}