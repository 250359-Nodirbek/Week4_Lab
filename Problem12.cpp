#include <iostream>;
int main() {
    int number;
    std::cout<<"Enter three-digit number: "<<"\n";
    std::cin >>number;
    if (number / 100 == number % 10) {
        std::cout<<number<<" is a palindrome"<<"\n";
    }
    else {
        std::cout<<number<<" is not a palindrome"<<"\n";
    }
    return 0;
}