#include <iostream>
using namespace std;
//problem 9
// int main() {
//     int a, b, c;
//     cin >> a >> b >> c;
//     int * array_ptr[3] = {&a, &b, &c};
//     for (int i = 0; i < 3; i++) {
//         cout << array_ptr[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }
//problem 10
// int main() {
//     int arr[5];
//     for (int i = 0; i < 5; i++) {
//         cin >> arr[i];
//     }
//     for (int i = 0; i < 4; i++) {
//         for (int * j = arr; j < arr + 4; j++) {
//             if (*j > *(j+1)) swap(*j, *(j+1));
//         }
//     }
//     for (int i = 0; i < 5; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }
//problem 11
// int main() {
//     const char* suit[4] ={ "Hearts", "Diamonds", "Clubs", "Spades"};
//     for (int i = 0; i < 4; i++) {
//         cout << suit[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }
//problem 12
// int main() {
//     const char * days[7] = {"Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sun"};
//     for (int i = 0; i < 7; i++) {
//         cout << *(days[i] + 1) << " ";
//     }
//     cout << endl;
//     return 0;
// }
//problem 15
// void greet() {
//     cout << "Hello";
// }
// void bye() {
//     cout << "Goodbye";
// }
// int main() {
//     void (* ptr)();
//     ptr = &greet;
//     (*ptr)();
//     cout << " from greet()" << endl;
//     void (* fptr)();
//     fptr = &bye;
//     (*fptr)();
//     cout << " from bye()" << endl;
//     return 0;
// }
//problem 16
// int add(int a, int b) {
//     return a + b;
// }
// int multiply(int a, int b) {
//     return a * b;
// }
// int main() {
//     int add(int, int);
//     int multiply(int, int);
//     int (*fptr)(int, int);
//     int a, b;
//     cin >> a >> b;
//     fptr = &add;
//     cout << "Add: " << fptr(a, b) << endl;
//     fptr = &multiply;
//     cout << "Multiply: " << fptr(a, b) << endl;
//     return 0;
// }
//problem 17
// int add(int a, int b) {
//     return a + b;
// }
// void calculate(int (*op)(int, int), int a, int b) {
//     int result = op(a, b);
//     cout << "Results: " << result << endl;
// }
// int main() {
//     int a, b;
//     cin >> a >> b;
//     calculate(add, a, b);
//     return 0;
// }
//problem 18
// int add(int a, int b) {
//     return a + b;
// }
// int multiply(int a, int b) {
//     return a * b;
// }
// int main() {
//     int (*op[])(int, int) = {add, multiply};
//     int choice;
//     cin >> choice;
//     cout << "User input: " << choice << endl;
//     cout << "Output: " << op[choice](3, 5);
//     return 0;
// }
//problem 13
#include <ctime>
// int main() {
//      srand(time(NULL));
//      string suits[4] = {"Hearts", "Diamonds", "Clubs", "Spades"};
//      string faces[13] = {"2", "3", "4", "5", "6", "7", "8", "9", "10", "Jack", "Queen", "King", "Ace"};
//      for (int i = 0; i < 10; i++) {
//           int rand_suits = rand() % 4;
//           int rand_faces = rand() % 13;
//           cout << faces[rand_faces] << " of " << suits[rand_suits] << ", ";
//      }
//      cout << endl;
//      return 0;
// }
//problem 14
#include <ctime>
// int main() {
//     srand(time(NULL));
//     const char * suits[4] = {"Hearts", "Diamonds", "Clubs", "Spades"};
//     const char * faces[13] = {"2", "3", "4", "5", "6", "7", "8", "9", "10", "Jack", "Queen", "King", "Ace"};
//     bool vis[52] = {false};
//     for (int i = 0; i < 52; i++) {
//         int rand_suits = rand() % 4;
//         int rand_faces = rand() % 13;
//         int exp = rand_suits * rand_faces;
//         if (!vis[exp]) {
//             cout << faces[rand_faces] << " of " << suits[rand_suits] << ", ";
//             vis[exp] = {true};
//         }
//     }
//     return 0;
// }