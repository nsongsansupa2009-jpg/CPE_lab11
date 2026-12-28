// cout << "Press Enter 3 times to reveal your future.";
// cout << "You will get A in this 261102.";
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std ;

int main(){
    char a,b,c ;
    cout << "Press Enter 3 times to reveal your future.";
    cin >> a ;
    cin >> b ;
    cin >> c ;
    string ans ;
    srand(time(0));
    int x = rand()%9 ;
    if (x==0) ans = "A";
    else if(x==1) ans = "B+";
    else if(x==2) ans = "B";
    else if(x==3) ans = "C+";
    else if(x==4) ans = "C";
    else if(x==5) ans = "D+";
    else if(x==6) ans = "D";
    else if(x==7) ans = "F";
    else ans = "W";
    cout << "You will get "<< ans <<" in this 261102.";
    return 0 ;
}