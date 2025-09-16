#include <iostream>;
int main() {
    char character;
    std::cout<<"Enter character: "<<"\n";
    std::cin >> character;
    if (isalpha(character)) {
        if(islower(character)) {
            std::cout<<"Lowercase alphabet"<<"\n";
        }
        else if(isupper(character)) {
            std::cout<<"Uppercase alphabet"<<"\n";
        }
    }
    else {
        std::cout<<"It is not an alphabet"<<"\n";
    }
    return 0;
}