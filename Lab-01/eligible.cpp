/*eligible.cpp: Check Eligibility to Vote. Create a function that checks if age ≥ 18  
and returns if he is eligible to vote */
#include<iostream>
using namespace std;

int eligible(int age);

int main(){
    int age;
    cin>>age;
    int eligible_for_vote= eligible(age);
    if(eligible_for_vote){
        cout<<"Eligible for Vote"<<endl;
    }
        else{
            cout<<"Not Eligible for vote";
            }
return 0;

}
 int eligible(int age){
    if(age>=18){
        return 1;
    }
    else{
        return 0;
    }
 }