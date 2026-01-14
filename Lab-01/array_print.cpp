/*6. array_print.cpp: write an array of 7 elements and print array elements. */
#include<iostream>
using namespace std;
int main(){
int array[]={2,3,4,5,6,7,8};
int len = sizeof(array)/sizeof(array[0]);
for(int i=0;i<len;i++){

    cout<< array[i]<<" ";
}
return 0;

}
