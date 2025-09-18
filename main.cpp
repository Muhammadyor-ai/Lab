// //problem 12
// #include <iostream>
// using namespace std;
// int main () {
//     float angle1, angle2, angle3;
//     cin >> angle1 >> angle2 >> angle3;
//     if (angle1 + angle2 + angle3==180) {
//         cout << "The triangle is valid";
//     }
//     else {
//         cout << "The triangle is invalid";
//     }
//     return 0;
// }
// //problem 15
// #include <iostream>
// using namespace std;
// int main() {
//     cout << "Enter weight and price for package 1: ";
//     float weight1, price1;
//     cin >> weight1 >> price1;
//     cout << "Enter weight and price for package 2: ";
//     float weight2, price2;
//     cin >> weight2 >> price2;
//     if (price1 > price2) {
//         cout << "The price of package 1 is greater than package 2";
//     }
//     else if (price1 < price2) {
//         cout << "The price of package 2 is greater than package 1";
//     }
//     else {
//         cout << "Two packages have the same price";
//     }
//     return 0;
// }
//problem circle
// #include <iostream>
// #include <math.h>
// using namespace std;
// int main() {
//     int x, y;
//     cout << "Enter the x and y: ";
//     cin >> x >> y;
//     if (sqrt(x*x + y*y)<=10) {
//         cout<<"Point is inside the circle";
//     }
//     else {
//         cout<<"Point is outside the circle";
//     }
//     return 0;
// }
//problem 19
// #include <iostream>
// using namespace std;
// int main() {
//     cout << "Enter today's day: ";
//     int day;
//     cin >> day;
//     cout << "Enter the number of days elapsed since today: ";
//     int elapsed;
//     cin >> elapsed;
//     switch (day+elapsed) {
//         case 0:
//         case 7:
//             cout << "Sunday" ;
//             break;
//         case 1:
//         case 8:
//             cout << "Monday";
//             break;
//         case 2:
//         case 9:
//             cout << "Tuesday";
//             break;
//         case 3:
//         case 10:
//             cout << "Wednesday";
//             break;
//         case 4:
//         case 11:
//             cout << "Thursday";
//             break;
//         case 5:
//         case 12:
//             cout << "Friday";
//             break;
//         case 6:
//             cout << "Saturday";
//             break;
//         default:
//             cout << "You enter the wrong number";
//     }
//     return 0;
// }
//problem 16
// #include <iostream>
// using namespace std;
// int main() {
//     int num;
//     cout<<"Enter a number: ";
//     cin>>num;
//     int digit1=num/100, digit3=num%10;
//     if (digit1==digit3) {
//         cout<<num<<" is a palindrome"<<endl;
//     }
//     else if (digit3!=digit1) {
//         cout<<num<<" is not a palindrome"<<endl;
//     }
//     else {
//         cout<<num<<" is not a natural number"<<endl;
//     }
//     return 0;
// }
//problem language
// #include <iostream>
// using namespace std;
// int main () {
//     char lan;
//     cout<<"Enter a language: ";
//     cin>>lan;
//     switch (lan) {
//         case 'u':
//             cout << "Salom";
//             break;
//         case 'e':
//             cout<<"Hello";
//             break;
//         case 'r':
//             cout<<"Привет";
//             break;
//         case 'g':
//             cout<<"Hallo";
//             break;
//         default:
//             cout<<"I do not know this language:(";
//     }
//     return 0;
// }
//problem GPA
// #include <iostream>
// using namespace std;
// int main() {
//     float gpa;
//     cout << "Enter GPA: ";
//     cin >> gpa;
//     if (gpa > 4.0 && gpa <= 4.5) {
//         cout << "You got 80% scholarship";
//     }
//     else if (gpa > 3.5 && gpa <= 4.0) {
//         cout << "You got 60% scholarship";
//     }
//     else if (gpa > 3.0 && gpa <= 3.5) {
//         cout << "You got 50% scholarship";
//     }
//     else if (gpa <= 3.0) {
//         cout << "You got no scholarship";
//     }
//     else {
//         cout << "You enter wrong GPA";
//     }
//     return 0;
// }
// //problem 20
// #include <iostream>
// using namespace std;
// int main() {
//     cout << "Enter the weight of the package: ";
//     float w;
//     cin >> w;
//     if (w > 0 and w<=1) {
//         cout << "The shipping price is 3500";
//     }
//     else if (w > 1 and w<=3) {
//         cout << "The shipping price is 5500";
//     }
//     else if (w > 3 and w<=10) {
//         cout << "The shipping price is 8500";
//     }
//     else if (w > 10 and w<=20) {
//         cout << "The shipping price is 10500";
//     }
//     else if (w > 20) {
//         cout << "The package cannot be shipped";
//     }
//     else {
//         cout << "Invalid input";
//     }
//     return 0;
// }
//problem 13
// #include <iostream>
// using namespace std;
// int main() {
//     float a, b, c;
//     cout << "Enter values of coefficients: ";
//     cin >> a >> b >> c;
//     float d=b*b-4*a*c, x1=(-b+sqrt(d))/(2*a), x2=(-b-sqrt(d))/(2*a);
//     if (d>0) {
//         cout<<"x1="<<x1<<"\n"<<"x2="<<x2;
//     }
//     else if (d<0) {
//         cout<<"Discriminant cannot be negative";
//     }
//     else {
//         cout<<"x="<<x1;
//     }
//     return 0;
// }
//problem 21
// #include <iostream>
// using namespace std;
// int main() {
//     cout << "Enter the number of month: ";
//     int month;
//     cin >> month;
//     switch (month) {
//         case 1:
//             cout << "- New Year's Day (1)\n- Defender of the Motherland Day(14)";
//             break;
//         case 3:
//             cout << "- International Women's Day(8)\n- Navruz(21)";
//             break;
//         case 5:
//             cout << "- Labor Day(1)\n- Day of Memory and Honor(9)\n- Holy Ramazan Hayit(depending on lunar calendar)";
//             break;
//         case 6:
//             cout << "- Holy Ramazan Hayit(depending on the lunar calendar)";
//             break;
//         case 7:
//             cout << "- Kurban Hayit(depending on the lunar calendar)";
//             break;
//         case 8:
//             cout << "- Kurban Hayit(depending on the lunar calendar)";
//             break;
//         case 9:
//             cout << "- Independence Day(1)";
//             break;
//         case 10:
//             cout << "- Teacher's day(1)";
//             break;
//         case 12:
//             cout << "- Constitution Day(8)";
//             break;
//         case 2:
//         case 4:
//         case 11:
//             cout << "There is no any holidays";
//             break;
//         default:
//             cout << "Enter the correct number!!!1";
//     }
//     return 0;
// }