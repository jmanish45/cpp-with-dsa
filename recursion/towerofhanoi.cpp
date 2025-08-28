#include <iostream>
using namespace std;
void hanoi(int n, char src, char helper, char dest) {
    if(n==0) return;
    hanoi(n-1, src, dest, helper);
    cout<<"Disk no "<<n<<" Move from "<<src<<" to "<<dest<<endl;
    hanoi(n-1, helper, src, dest);


}
int main() {
    int n = 4;
    hanoi(n, 'A', 'B', 'C');
}
