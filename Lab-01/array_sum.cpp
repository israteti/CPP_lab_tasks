/*17. array_sum.cpp:  write an array of 7 elements and calculate their sum by iterating.   
(determine array size by using sizeof() operator)*/
#include<iostream>
using namespace std;
int main(){
int array[]={3,5,7,9,11,4,1};
int len = sizeof(array)/sizeof(array[0]);
cout<< len<<endl;
int sum=0;
for(int i=0;i<len;i++){
sum  += array[i];
}
cout << sum<<endl;
return 0;
}
