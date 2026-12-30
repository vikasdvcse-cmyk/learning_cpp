#include<iostream>

void is_even(int a){
    if(a%2==0){
        std::cout<<"given number is even\n";
    }else{
        std::cout<<"given num is odd";
    }
}

int main(){
    int n;
    std::cout<<"enter a number :\n";
    std::cin>>n;
    is_even(n);
}