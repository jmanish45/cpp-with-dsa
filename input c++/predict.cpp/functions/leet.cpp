#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    // // Complete the code.
    // int a;
    // long b;
    // char c;
    // float f;
    // double d;
    // cin>>a>>b>>c;
    // scanf("%f %lf", &f , &d);
    // cout<<a<<endl<<b<<endl<<c<<endl;
    // printf("%3f \n %9lf", f ,d);
    //  return 0;
   
    // Complete the code.
    int a, b;
    cin>>a>>b;
    for(int i=a; i<=b; i++) {
        if(i<=9) {
            switch (i) {
                case 1:
                    cout<<"one";
                    break;
                case 2:
                    cout<<"two";
                    break;
                case 3:
                    cout<<"three";
                    break;
                case 4:
                    cout<<"four";
                    break;
                case 5:
                    cout<<"five";
                    break;
                case 6:
                    cout<<"six";
                    break;
                case 7:
                    cout<<"seven";
                    break;
                case 8:
                    cout<<"eight";
                    break;
                case 9:
                    cout<<"nine";
                    break;
                
                
            
            }
        }
        
        else {
            if (i%2==0) {
                cout<<"even";
            }
            else {
                cout<<"odd";
            
            }
            
        }
        cout<<endl;
         
    }
    
    return 0;
}
