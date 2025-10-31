//problem 7
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cout << "n=";
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     for (int i = 0; i < n - 1; i++) {
//         int minIndex = i;
//         for (int j = i + 1; j < n; j++) {
//             if (arr[j] < arr[minIndex])
//                 minIndex = j;
//         }
//         int temp = arr[i];
//         arr[i] = arr[minIndex];
//         arr[minIndex] = temp;
//     }
//     cout << "Sorted array: ";
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }
//problem 9
// #include <iostream>
// using namespace std;
// void reverseArray(int arr[], int n) {
//     for (int i = 0, j = n - 1; i < j; i++, j--) {
//         int temp = arr[i];
//         arr[i] = arr[j];
//         arr[j] = temp;
//     }
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
// }
// int main() {
//     int n;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     reverseArray(arr, n);
//     return 0;
// }
//problem 10
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     int a;
//     for (int i = 0; i < n ; i++) {
//         for (int j = i+1; j < n; j++) {
//             if (arr[i] > arr[j])  a=1;
//             else a=0;
//         }
//     }
//     if (a==1) cout << "Yes" << endl;
//     else if (a==0) cout << "No" << endl;
//     return 0;
// }
//problem 6
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     char arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     for (int i = 0; i < n; i++) {
//         if (arr[i]!=0 and arr[i]>96 and arr[i]<123) cout << arr[i];
//         else if (arr[i]==0) return 0;
//     }
//     return 0;
// }
//problem 8
// #include <iostream>
// using namespace std;
// int main() {
//     srand(time(0));
//     for (int i=0;i<10000;i++) {
//         cout << rand()%6 + 1 << " ";
//     }
//     return 0;
// }
