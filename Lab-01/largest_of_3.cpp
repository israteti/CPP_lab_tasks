#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cin >> a >> b >> c;
    if(a>b & a>c){
         cout << "A is biggest number" <<endl;
    }
    else if (b>a & b>c){
         cout << "B is biggest number" <<endl;
    }

    else{
                cout << "C is biggest number" <<endl;
           }


return 0;
}




