#include <iostream>;
#include <math.h>;
int main() {
    float a,b,c, answer1, answer2;
    std::cout<<"Enter numbers: "<<"\n";
    std::cin >> a >> b >> c;
    answer1 = (-b+sqrt(b*b-4*a*c))/(2*a);
    answer2 = (-b-sqrt(b*b-4*a*c))/(2*a);
    if(answer1==answer2) {
        std::cout<<"x1=x2="<<answer1<<"\n";
    }
    else {
        std::cout <<"x1="<< answer1 << "\n";
        std::cout <<"x2="<< answer2 << "\n";
    }
    return 0;
}
