

#include <iostream>
using namespace std;
// function declaration
void square(int num);

int main()
{
    int input;

    cout << "enter the number : ";
    cin >> input;

    square(input);

     return 0;
}
void square(int num) {
    int output =  num * num;
    cout << "the square of " << num << " is " << output;
}
