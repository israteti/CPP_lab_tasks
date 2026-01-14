/*20. digit_count.cpp: Write a function to count digits of an integer and return the count. */
#include<iostream>
  using namespace std;

  void digit_count(int num);
  int main()
  {
      int num;
      cin>>num;
      digit_count(num);

  }
  void digit_count(int num){
      int result=0;
      int  r;

   while(num!=0)
   {
       r= num %10;

       result++;
       num/= 10;
   }
   cout<< result;

}