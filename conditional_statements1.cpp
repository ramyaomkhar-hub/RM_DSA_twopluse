#include<iostream>
using namespace std;

int main(){
    int age ;
    cout<<"enter age:";
    cin>>age;

    if(age>=18){
        cout<<"you can vote\n";
    }else{
        cout<<"you can't vote\n";
    }

    return 0;
}

// output:

// enter age :25 it is greater than 18 
// you can vote
// enter age :17 it is less than 18
// you can't vote