#include <iostream>
int main() {
    
double Y;
double X;
char operation;
std::cout << "Your code has started \n";
std::cout << "Enter two numbers: \n";
std::cin >> X >> operation >> Y;
switch (operation){
case '+':
std::cout << X + Y << std::endl;
break;
case '-':
std::cout << X - Y << std::endl;
break; 
case '*':
std::cout << X * Y << std::endl;
break;
case '/':
if (Y == 0) {
    std::cout << "Not possible" << std::endl;
}
else {
    std::cout << X / Y << " " << static_cast<double>(X) / Y << std::endl;
}
break;
default:
std::cout << "Invalid operator" << std::endl;
}
std::cout <<"Your code is complete \n";
return 0;
}