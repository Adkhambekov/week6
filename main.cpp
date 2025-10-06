#include <iostream>
#include <cmath>
using namespace std;

//Problem 1

// int multiply(int a, int b) {
//     return a * b;
// }
// int main() {
//     int num1, num2, result;
//     cout << "Enter two numbers: ";
//     cin >> num1 >> num2;
//     result = multiply(num1, num2);
//     cout << "The product is: " << result << endl;

//Problem 2

// double acceleration(double v1, double v2, double t) {
//     return (v2 - v1) / t;
// }
// int main() {
//     double v1, v2, t;
//     cout << "Please enter initial velocity (v1): ";
//     cin >> v1;
//     cout << "Please enter initial velocity (v2): ";
//     cin >> v2;
//     cout << "Please enter time (t): ";
//     cin >> t;
//
//     double a = acceleration(v1, v2, t);
//     cout << "The acceleration is " << a << endl;

//Problem 3

// const double PI = 3.14159265358979323846;
// void fun(double radius) {
//     double circumference = 2 * PI * radius;
//     double area = PI * radius * radius;
//
//     cout << "Circumference: " << circumference << endl;
//     cout << "Area: " << area << endl;
// }
// int main() {
//     double r;
//
//     cout << "Please enter the radius of the circle: ";
//     cin >> r;
//
//     fun(r);

//Problem 5

// void swapNumbers(int& a, int& b) {
//     a = a + b;
//     b = a - b;
//     a = a - b;
// }
//
// int main() {
//     int x, y;
//     cout << "Please enter two integers: ";
//     cin >> x >> y;
//
//     cout << "Before swapping: x = " << x << ", y = " << y << endl;
//     swapNumbers(x, y);
//     cout << "After swapping: x = " << x << ", y = " << y << endl;

//Problem 6

// int factorial(int num = 1) {
//     int result = 1;
//     for (int i = 1; i <= num; i++) {
//         result *= i;
//     }
//     return result;
// }
//
// int main() {
//     int num;
//
//     cout << "Please enter a number: ";
//     if (cin >> num) {
//         cout << "Factorial of the number is: " << factorial(num) << endl;
//     }else {
//             cout << "Factorial of is: " << factorial(1) << endl;
//     }


//Problem 7

// int gcd(int num1, int num2 ) {
//     if (num2 == 0 )
//         return num1;
//     else
//         return gcd(num2, num1 % num2);
//     }
//
//
//
// int main() {
//     int a, b;
//     cout << "Please enter two numbers: ";
//     cin >> a >> b;
//
//     cout << "Greatest Common Divisior of the numbers: " << gcd(a, b) << endl;


    //Problem 8

// void printMax(int a, int b, int c) {
//     int maxVal = a;
//
//     if (b > maxVal) maxVal = b;
//     if (c > maxVal) maxVal = c;
//     cout << "Maximum: " <<  maxVal << endl;
// }
//
//     void printMin(int a, int b, int c) {
//     int minVal = a;
//
//     if (b < minVal) minVal = b;
//     if (c < minVal) minVal = c;
//     cout << "Minimum: " <<  minVal << endl;
// }
// int main() {
//     int x, y, z;
//     cout << "Please enter 3 numbers: ";
//     cin >> x >> y >> z;
//     printMax(x, y, z);
//     printMin(x, y, z);

//Problem 9

// double sum(double num1, double num2) {
//     return num1 + num2;
// }
//
// double subtract(double num1, double num2) {
//     return num1 - num2;
// }
//
// double product(double num1, double num2) {
//     return num1 * num2;
// }
//
// double division(double num1, double num2) {
//     return num1 / num2;
// }
//
// int main() {
//     double num1, num2;
//     cout << "Please enter the first number: ";
//     cin >> num1;
//     cout << "Please enter the second number: ";
//     cin >> num2;
//     cout << "The sum: " << sum(num1, num2) << endl;
//     cout << "The subtract: " << subtract(num1, num2) << endl;
//     cout << "The product: " << product(num1, num2) << endl;
//     cout << "The division: " << division(num1, num2) << endl;

//Problem 11

// int cubeOfDigits(int number) {
//     int sum = 0;
//     number = abs(number);
//     while (number > 0) {
//         int digit = number % 10;
//         sum += digit * digit * digit;
//         number /= 10;
//     }
//     return sum;
// }
//
// void isArmstrong(int sum, int number) {
//     if (sum == number) {
//         cout << number << " is Armstrong" << endl;
//     } else
//         cout << number << " is not Armstrong" << endl;
//     }
// int main() {
//     int number;
//     cout << "Enter a number: ";
//     cin >> number;
//     int sum = cubeOfDigits(number);
//     isArmstrong(sum, number);
// }

//Problem 15

void printASCII(char ch1, char ch2, int numberPerLine) {
    int count = 0;

    for (char ch = ch1; ch <= ch2; ++ch) {
        cout << "ASCII of " << ch << ": " << int(ch) << "\t";
        count++;

        if (count % numberPerLine == 0) {
            cout << endl;
        }
    }
    if (count % numberPerLine != 0) {
        cout << endl;
    }
}
int main() {
    printASCII('a', 'm', 6);

return 0;
}



