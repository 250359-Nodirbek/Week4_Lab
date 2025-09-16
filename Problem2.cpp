#include <iostream>;
int main() {
    int number;
    std::cout<<"Enter number: "<<"\n";
    std::cin >> number;
    if (number>=0 and number%2==0) {
        std::cout<<"Positive and Even";
    }
    else if (number>=0 and number%2==1) {
        std::cout<<"Positive and Odd";
    }
    else if (number<0 and number%2==0) {
        std::cout<<"Negative and Even";
    }
    else {
        std::cout<<"Negative and Odd";
    }
    return 0;
}
