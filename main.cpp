#include <iostream>
#include <cmath>
using namespace std;
//problem1
// double power(double x, int y) {
//     if (y == 0) {
//         return 1.0;
//     }
//     else {
//         return x * power(x, y-1);
//     }
// }
// int main() {
//     int x,y;
//     cin >> x >> y;
//     cout << power(x,y) << endl;
//     return 0;
// }
//problem2
// int reverse(int number, int reverseN = 0) {
//     if (number == 0) {
//         return reverseN;
//     }
//     reverseN = reverseN * 10 + number % 10;
//     return reverse(number / 10, reverseN);
// }
// int main() {
//     int number;
//     cin >> number;
//     cout << reverse(number) << endl;
//     return 0;
// }
//problem3
// int reverse(int number, int reverseN = 0) {
//    if (number == 0) {
//        return reverseN;
//    }
//     reverseN = reverseN * 10 + number % 10;
//     return reverse(number / 10, reverseN);
// }
// int main() {
//     int number;
//     cin >> number;
//     int reverseNumber =  reverse(number);
//     if (reverseNumber == number) {
//         cout << "True" << endl;
//     }
//     else {
//         cout << "False" << endl;
//     }
//     return 0;
// }
//problem4
// bool isPrime(int n, int i = 2) {
//  if (n <= 1) return false;
//  if (n % i == 0) return false;
//  if (n > sqrt(n)) return true;
//  return isPrime(n, i + 1);
// }
// int main() {
//  int n;
//  cin >> n;
//  if (isPrime(n)) {
//   cout << "True" << endl;
//  }
//  else {
//   cout << "False" << endl;
//  }
// }
//problem5
// int evenDigits(int number) {
//     if (number == 0) {
//         return 0;
//     }
//    int lastDigit = number % 10;
//     int counter = 0;
//     if (lastDigit % 2 == 0) counter++;
//     return counter + evenDigits(number / 10);
// }
// int main() {
//     int number;
//     cin >> number;
//     cout << evenDigits(number) << endl;
//     return 0;
// }
//problem6
// int productDigits(int number) {
//     if (number == 0) return 1;
//     else {
//         return (number % 10) * productDigits(number / 10);
//     }
// }
// int main() {
//     int number;
//     cin >> number;
//     cout << productDigits(number) << endl;
//     return 0;
// }
//problem7
 // bool isPowerOfTwo(int n) {
 //     if (n == 1) return true;
 //     if (n <= 0 || n % 2 != 0) return false;
 //     return isPowerOfTwo(n/2);
 // }
 // int main() {
 //     int n;
 //     cin >> n;
 //     cout << isPowerOfTwo(n) << endl;
 //     return 0;
 // }
// problem8
// bool isIncreasing(int number) {
//     int lastDigit, preLastDigit;
//     if (number < 0) {
//         return true;
//     }
//     lastDigit = number % 10;
//     preLastDigit = (number / 10) % 10;
//     if (lastDigit > preLastDigit) {
//         return true;
//     }
//     else {
//         return false;
//     }
//     return isIncreasing(number / 10);
// }
// int main() {
//     int number;
//     cin >> number;
//     cout << isIncreasing(number);
//     return 0;
// }
//problem9
// int ctrZero(int num) {
//     if (num == 0) {
//         return 0;
//     }
//     int lastDigit = num % 10;
//     int counter = 0;
//     if (lastDigit == 0) counter++;
//     return counter + ctrZero(num / 10);
// }
//
// int main() {
//     int num;
//     cin >> num;
//     cout << ctrZero(num) << endl;
//     return 0;
// }
//problem10
// double powerFunction(double x, int  y) {
//     if (y == 0) {
//         return 1;
//     }
//     else if (y % 2 == 0) {
//         return powerFunction(x , y / 2) * powerFunction(x , y / 2);
//     }
//     else {
//         return x * powerFunction(x , y - 1);
//     }
// }
// int main() {
//     int x,y;
//     cin >> x >> y;
//     cout << powerFunction(x, y) << endl;
//     return 0;
// }
//problem 11
// int Josephus(int n, int k) {
//  if (n == 1) return 1;
//  if (n >= 2) {
//   return (Josephus(n - 1, k) + k - 1) % n + 1;
//  }
// }
// int main() {
//  int n, k;
//  cin >> n >> k;
//  cout << Josephus(n, k) << endl;
//  return 0;
// }