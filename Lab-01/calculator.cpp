#include<iostream>
using namespace std;
int main(){
 int a,b;
 char cal;
    cin >> a >> b >> cal;
    switch(cal){
     case '+':
        cout << a+b;
        break;
     case '-':
          cout << a-b;
        break;
     case '*':
          cout << a*b;
        break;
     case '/':
          cout << a/b;
        break;
        default: cout<< "no operation";
    }
return 0;
}
