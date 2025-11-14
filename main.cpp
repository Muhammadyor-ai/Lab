//problem 1
// #include <iostream>
// using namespace std;
// int findMax(int *arr, int size) {
//     int max = *arr;
//     for (int *ptr = arr; ptr < arr + size; ptr++) {
//         if (*ptr > max) max = *ptr;
//     }
//     return max;
// }
// int main() {
//     int height[] = {150, 165, 172, 160, 180};
//     int size = sizeof(height) / sizeof(height[0]);
//     cout << findMax(height, size) << endl;
//     return 0;
// }
//problem 2
// #include <iostream>
// using namespace std;
// int main( ) {
//     int a, b;
//     cin >> a >> b;
//     int * ptrA;
//     ptrA = &a;
//     int * ptrB;
//     ptrB = &b;
//     cout << "The value of a via pointer: " << *ptrA;
//     cout << "The value of b via pointer: " << *ptrB;
//     return 0;
// }
//problem 3
// #include <iostream>
// using namespace std;
// int main( ) {
//     int size;
//     cin >> size;
//     int arr[size];
//     for (int i = 0; i < size; i++) {
//         cin >> arr[i];
//     }
//     int * ptr = &arr[0];
//     for (int i = 1; i < size; i++) {
//         if (arr[i] > *ptr) {
//             ptr = &arr[i];
//         }
//     }
//     cout << ptr;
//     return 0;
// }
//problem 5
// #include <iostream>
// using namespace std;
// int main() {
//     int arr[10];
//     srand(time(0));
//     for (int i = 0; i < 10; i++) {
//         arr[i] = rand() % 100;
//     }
//     int * ptrA = arr;
//     for (int i = 0; i < 10; i++) {
//         cout << ptrA + i << " ";
//     }
//     cout << endl;
//     return 0;
// }
//problem 6
// #include <iostream>
// using namespace std;
// int main( ) {
//     int message;
//     cin >> message;
//     int * ptr = &message;
//     cout << *ptr << endl;
//     return 0;
// }
//problem 7
// #include <iostream>
// using namespace std;
// float calculateAverage(int *arr, int size) {
//     float sum = 0.0;
//     for (int *ptr = arr; ptr < arr + size; ptr++) {
//         sum += *ptr;
//     }
//     return sum / size;
// }
// int main() {
//     int scores[] = {88, 76, 90, 85, 92};
//     int size = sizeof(scores) / sizeof(scores[0]);
//     cout << calculateAverage(scores, size) << endl;
//     return 0;
// }
//problem 8
// #include <iostream>
// using namespace std;
// int main( ) {
//     int treasure[] = {10, 20, 30, 40, 50};
//     int size = sizeof(treasure)/sizeof(treasure[0]);
//     int *ptr = treasure;
//     ptr = ptr + size - 1;
//     cout << *ptr << endl;
//     return 0;
// }
//problem 9
// #include <iostream>
// using namespace std;
// int main ( ) {
//     int score = 75;
//     cout << score << endl;
//     int * ptr_score = &score;
//     *ptr_score += 10;
//     cout << *ptr_score << endl;
//     return 0;
// }
//problem 10
// #include <iostream>
// using namespace std;
// int main() {
//     int size;
//     cin >> size;
//     int arr[size];
//     for (int i = 0; i < size; i++) {
//         cin >> arr[i];
//     }
//     int * ptr0 = &arr[0];
//     int * ptr1 = &arr[size - 1];
//     while (ptr0 < ptr1) {
//         swap(*ptr0, *ptr1);
//         ptr0++;
//         ptr1--;
//     }
//     for (int i = 0; i < size; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }
//problem 11
// #include <iostream>
// using namespace std;
// int main( ) {
//     int student_scores[] = {78, 95, 85, 62, 88};
//     int size = sizeof( student_scores ) / sizeof( student_scores[0] );
//     int *ptr1 = student_scores;
//     int *ptr2 = student_scores;
//     int *ptr3 = student_scores;
//     for( int i = 0; i < size; ++i ) {
//         if (*ptr1 < student_scores[i]) *ptr1 = student_scores[i];
//         else if (*ptr2 < *ptr1 and *ptr2 < student_scores[i]) *ptr2 = student_scores[i];
//         else if (*ptr3 < *ptr2 and *ptr3 < student_scores[i]) *ptr3 = student_scores[i];
//     }
//     cout << *ptr1 << endl;
//     cout << *ptr2 << endl;
//     cout << *ptr3 << endl;
//     return 0;
// }
//problem 12
// #include <iostream>
// #include <cmath>
// using namespace std;
// int* countDigits(const int& number) {
//     static int counts[10];
//     for (int i = 0; i < 10; i++) counts[i] = 0;
//     int n = abs(number);
//     if (n == 0) {
//         counts[0] = 1;
//         return counts;
//     }
//     while (n > 0) {
//         int digit = n % 10;
//         counts[digit]++;
//         n /= 10;
//     }
//     return counts;
// }
// int main() {
//     int num = -12040320;
//     int* result = countDigits(num);
//     for (int i = 0; i < 10; i++) {
//         cout << "Digit " << i << ": " << result[i] << endl;
//     }
//     return 0;
// }
