//problem 1
// #include <iostream>
// using namespace std;
// int power(int base, int exp) {
//     if (exp == 0) return 1;
//     if (exp == 1) return base;
//     return base * power(base, exp - 1);
// }
// int main() {
//     int base, exp;
//     cout << "Enter the base and exponent: ";
//     cin >> base >> exp;
//     cout << power(base, exp) << endl;
//     return 0;
// }
//problem 2
// #include <iostream>
// using namespace std;
// int rearrange(int n) {
//     if (n<=9) return n;
//     cout << n%10;
//     return rearrange(n/10);
// }
// int main() {
//     int n;
//     cin>>n;
//     cout << rearrange(n);
//     return 0;
// }
//problem 3
// #include <iostream>
// #include <cmath>
// using namespace std;
// int checkPalindrome(int n, int i) {
//     if (n==0) return 1;
//     int a = pow(10, i-1);
//     int S_digit = n / a, E_digit = n % 10;
//     if (S_digit != E_digit) return 0;
//     if (S_digit == E_digit) return 1;
//     return checkPalindrome(n/10, i-1);
// }
// int main() {
//     int n, i=0;
//     cin >> n;
//     while (n>0) {
//     i++;
//     n = n/10;
//     }
//     cout << i << endl;
//     cout << checkPalindrome(n, i) << endl;
//     return 0;
// }
//problem 4
// #include <iostream>
// using namespace std;
// bool checkPrime(int n, int i) {
//     if (n <= 1) return false;
//     if (i*i > n) return true;
//     if (n % i == 0) return false;
//     return checkPrime(n, i+1);
// }
// int main() {
//     int n;
//     cin >> n;
//     cout << checkPrime(n, 2) << endl;
//     return 0;
// }
//problem 5
// #include <iostream>
// using namespace std;
// int counterOfEvenDigits(int n, int counter) {
//     if (n==0) return counter;
//     if ((n%10)%2==0) counter++;
//     return counterOfEvenDigits(n/10, counter);
// }
// int main() {
//     int n;
//     cout << "Enter a number: ";
//     cin >> n;
//     cout << "Number of even digits: " <<counterOfEvenDigits(n, 0) << endl;
//     return 0;
// }
//problem 6
// #include <iostream>
// using namespace std;
// int productOfDigits(int n) {
//     if (n==0) return 1;
//     return n%10*productOfDigits(n/10);
// }
// int main() {
//     int n;
//     cout << "Enter a number: ";
//     cin >> n;
//     cout<< "Product of all digits: " <<productOfDigits(n);
//     return 0;
// }
//problem 7
// #include <iostream>
// using namespace std;
// bool isPowerOfTwo(int n) {
//     if (n == 1) return true;
//     if (n == 0 || n % 2 != 0) return false;
//     return isPowerOfTwo(n / 2);
// }
// int main() {
//     int n;
//     cin >> n;
//     if (isPowerOfTwo(n))
//         cout << "true";
//     else
//         cout << "false";
//     return 0;
// }
//problem 8
// #include <iostream>
// using namespace std;
// bool checkIncreasing(int n) {
//     if (n>=0 and n<=9) return true;
//     if (n%10<=(n/10)%10) return false;
//     return checkIncreasing(n/10);
// }
// int main() {
//     int n;
//     cin>>n;
//     cout << checkIncreasing(n) << endl;
//     return 0;
// }
//problem 10
// #include <iostream>
// using namespace std;
// int power(int base, int exp) {
//     if (exp == 0) return 1;
//     if (exp!=0 and exp%2==0) return power(base, exp/2)*power(base, exp/2);
//     return base*power(base, exp-1);
// }
// int main() {
//     int base, exp;
//     cin >> base >> exp;
//     cout << power(base, exp) << endl;
//     return 0;
// }
//problem 9
// #include <iostream>
// using namespace std;
// int countZeros(int n) {
//     if (n == 0)
//         return 0;
//     int last = n % 10;
//     int rest = n / 10;
//     if (last == 0)
//         return 1 + countZeros(rest);
//     return countZeros(rest);
// }
// int main() {
//     int n;
//     cin >> n;
//     if (n == 0)
//         cout << 1;
//     else
//         cout << countZeros(n);
//     return 0;
// }