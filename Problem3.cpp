#include <iostream>;
int main() {
    int number1, number2, number3;
    std::cout<<"Enter three numbers: "<<"\n";
    std::cin >> number1 >> number2 >> number3;
    if (number1>number2 and number1>number3) {
        std::cout<<number1<<" is the largest";
    }
    if (number2>number1 and number2>number3) {
        std::cout<<number2<<" is the largest";
    }
    if (number3>=number2 and number3>number1) {
        std::cout<<number3<<" is the largest";
    }
    return 0;
}
