#include <iostream>;
int main() {
    int number1, number2;
    std::cout<<"Enter two numbers: "<<"\n";
    std::cin >> number1 >> number2;
    if (number1%number2==0) {
        std::cout<<number1<<" is divisible by " << number2<<"\n";
    }
    if (number1%number2!=0) {
        std::cout<<number1<<" is not divisible by " << number2<<"\n";
    }
    return 0;
}
