#include <iostream>
using namespace std;
int maze(int sr, int sc, int er, int ec) {
    if(sr>er || sc>ec) return 0;
    if(sr==er && sc==ec) return 1;
    int rightways = maze(sr,  sc+1, er,ec);
    int downways = maze(sr+1, sc, er, ec);
    return rightways + downways;
}
int maze2(int sr, int sc) {
    if(sr<0 || sc<0) return 0;
    if(sr==0 && sc==0) return 1;
    int rightways = maze2(sr,  sc-1);
    int downways = maze2(sr-1, sc);
    return rightways + downways;
}
void printmaze(int sr, int sc, int er, int ec, string s) {

    if(sr>er || sc>ec) return ;
    if(sr==er && sc==ec){
        cout<<s<<endl;
        return;
    }
    printmaze(sr, sc+1,er,ec,s+"R");
    printmaze(sr+1, sc, er, er, s+"D");

    
    return ;
}
void printmaze2(int sr, int sc, string s) {
    if(sr<0 || sc<0) return;
    if(sr==0 && sc==0) {
        cout<<s<<endl;
        return;
    }
    printmaze2(sr, sc-1, s+"R");
    printmaze2(sr-1, sc, s+"D");
    return;
}
int main() {
    //cout<<maze(0,0,4,4);
    //printmaze(0,0,2,2,"");
    //cout<<maze2(2,2);
    printmaze2(2,2,"");
}