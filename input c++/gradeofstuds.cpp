#include<iostream>
using namespace std;
int main () {                            //NESTED IF ELSE EXAMPLE
    int m;
    cout<<"Enter Marks : ";
    cin>>m;
    if(m>100) {
        cout<<"Invalid Marks Entered";
    } else {
        if (m>=91) {
        cout<<"Excellent";
    }   else {
            if (m>=81){
            cout<<"Very Good";
        }   else {
                if (m>=71) {
                cout<<"Good";
            }   else {
                    if(m>=61) {
                    cout<<"Average";
                }   else {
                        if (m>=51) {
                        cout<<"Below Average";
                    }   else {
                            if (m>=41) {
                            cout<<"Just Passed";
                            }   else{
                            cout<<"FAIL";
                            }
                        }
                    }
                }
            }
        }
    }    
}

    
    