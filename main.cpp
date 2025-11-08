//problem 1
// #include <iostream>
// using namespace std;
// void inputMatrix(int matrix[][100], int N, int M) {
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cin >> matrix[i][j];
//         }
//     }
// }
// int main() {
//     int N, M;
//     cin >> N >> M;
//     int matrix[100][100];
//     inputMatrix(matrix, N, M);
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cout << matrix[i][j] << " ";
//         }
//     }
//     return 0;
// }
//problem 2
// #include <iostream>
// using namespace std;
// int main() {
//     int r, c;
//     cin >> r >> c;
//     int arr[100][100];
//     for (int i = 0; i < r; i++) {
//         for (int j = 0; j < c; j++) {
//             cin >> arr[i][j];
//         }
//     }
//     for (int i = 0; i < r; i++) {
//         for (int j = 0; j < c; j++) {
//             cout << arr[i][j] << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }
//problem 3
// #include <iostream>
// using namespace std;
// int main() {
//     int r, c;
//     cin >> r >> c;
//     int sum = 0;
//     int arr[100][100];
//     for (int i = 0; i < r; i++) {
//         for (int j = 0; j < c; j++) {
//             cin >> arr[i][j];
//         }
//     }
//     for (int i = 0; i < r; i++) {
//         for (int j = 0; j < c; j++) {
//             sum += arr[i][j];
//         }
//     }
//     cout << sum;
//     return 0;
// }
//problem 4
// #include <iostream>
// using namespace std;
// int main() {
//     int r, c;
//     cin >> r >> c;
//     int arr[r][c];
//     for (int i = 0; i < r; i++) {
//         for (int j = 0; j < c; j++) {
//             cin >> arr[i][j];
//         }
//     }
//     int max = arr[0][0];
//     for (int i = 0; i < r; i++) {
//         for (int j = 0; j < c; j++) {
//             if (max < arr[i][j]) {
//                 max = arr[i][j];
//                 cout << max << endl;
//             }
//         }
//     }
//     return 0;
// }
//problem 5
// #include <iostream>
// using namespace std;
// int main() {
//     int r, c;
//     cin >> r >> c;
//     int arr[100][100];
//     for (int i = 0; i < r; i++) {
//         for (int j = 0; j < c; j++) {
//             cin >> arr[i][j];
//         }
//     }
//     for (int i = 0; i < c; i++) {
//         int sum = 0;
//         for (int j = 0; j < r; j++) {
//             sum += arr[j][i];
//         }
//         cout << sum << endl;
//     }
//     return 0;
// }
//problem 6
// #include <iostream>
// using namespace std;
// int main() {
//     int rc;
//     int sum = 0;
//     cin >> rc;
//     int arr[100][100];
//     for (int i = 0; i < rc; i++) {
//         for (int j = 0; j < rc; j++) {
//             cin >> arr[i][j];
//         }
//     }
//     for (int i = 0, j = 0; i < rc and j < rc; i++, j++) {
//         sum += arr[i][j];
//     }
//     cout << sum << endl;
//     return 0;
// }
//problem 7
// #include <iostream>
// using namespace std;
// int main() {
//     int r, c;
//     cin >> r >> c;
//     int arr[100][100];
//     for (int i = 0; i < r; i++) {
//         for (int j = 0; j < c; j++) {
//             cin >> arr[i][j];
//         }
//     }
//     int rra[100][100];
//     for (int i = 0; i < r; i++) {
//         for (int j = 0; j < c; j++) {
//             rra[j][i] = arr[i][j];
//         }
//     }
//     for (int i = 0; i < c; i++) {
//         for (int j = 0; j < r; j++) {
//             cout << rra[i][j] << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }
//problem 8
// #include <iostream>
// using namespace std;
// int main() {
//     int rc1, rc2;;
//     cin >> rc1;
//     cin >> rc2;
//     int m1[100][100], m2[100][100];
//     for (int i = 0; i < rc1; i++) {
//         for (int j = 0; j < rc1; j++) {
//             cin >> m1[i][j];
//         }
//     }
//     cout << endl;
//     for (int i = 0; i < rc2; i++) {
//         for (int j = 0; j < rc2; j++) {
//             cin >> m2[i][j];
//         }
//     }
//     int add[100][100];
//     for (int i = 0; i < rc1; i++) {
//         for (int j = 0; j < rc1; j++) {
//             add[i][j] = m1[i][j] + m2[i][j];
//         }
//     }
//     for (int i = 0; i < rc2; i++) {
//         for (int j = 0; j < rc2; j++) {
//             cout << add[i][j] << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }
//problem 9
// #include <iostream>
// using namespace std;
// int main() {
//     int r1, c1;
//     cin >> r1 >> c1;
//     int arr1[100][100];
//     for (int i = 0; i < r1; i++) {
//         for (int j = 0; j < c1; j++) {
//             cin >> arr1[i][j];
//         }
//     }
//     int r2, c2;
//     cin >> r2 >> c2;
//     int arr2[100][100];
//     for (int i = 0; i < r2; i++) {
//         for (int j = 0; j < c2; j++) {
//             cin >> arr2[i][j];
//         }
//     }
//     int mult[100][100];
//     for (int i = 0; i < r2; i++) {
//         for (int j = 0; j < c2; j++) {
//             mult[i][j] = 0;
//             for (int k = 0; k < c1; k++) {
//                 mult[i][j] += arr1[i][k] * arr2[k][j];
//             }
//         }
//     }
//     for (int i = 0; i < r2; i++) {
//         for (int j = 0; j < c2; j++) {
//             cout << mult[i][j] << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }
//problem 10
// #include <iostream>
// using namespace std;
// int main() {
//     int rc;
//     cin >> rc;
//     int arr[100][100];
//     for (int i = 0; i < rc; i++) {
//         for (int j = 0; j < rc; j++) {
//             cin >> arr[i][j];
//         }
//     }
//     cout << endl;
//     int rra[100][100];
//     for (int i = 0; i < rc; i++) {
//         for (int j = 0; j < rc; j++) {
//             rra[j][i] = arr[i][j];
//         }
//     }
//     int rev[100][100];
//     for (int i = 0; i < rc; i++) {
//         int k = rc - 1;
//         for (int j = 0; j < rc; j++) {
//             rev[i][j] = rra[i][k];
//             k--;
//         }
//     }
//     for (int i = 0; i < rc; i++) {
//         for (int j = 0; j < rc; j++) {
//             cout << rev[i][j] << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }
//problem 11
// #include <iostream>
// #include <vector>
// using namespace std;
// int main() {
//     vector<int> v;
//     int size;
//     cin >> size;
//     int x;
//     for (int i = 0; i < size; i++) {
//         cin >> x;
//         v.push_back(x);
//     }
//     for (int i = 0; i < size; i++) {
//         cout << v[i] << " ";
//     }
//     return 0;
// }
//problem 12
// #include <iostream>
// #include <vector>
// using namespace std;
// int main() {
//     int size;
//     cin >> size;
//     vector<int> v;
//     int sum = 0;
//     for (int i = 0; i < size; i++) {
//         int num;
//         cin >> num;
//         v.push_back(num);
//     }
//     for (int i = 0; i < size; i++) {
//         sum += v[i];
//     }
//     cout << sum << endl;
//     return 0;
// }
//problem 13
// #include <iostream>
// #include <vector>
// using namespace std;
// int main() {
//     int size;
//     cin >> size;
//     vector<int> v;
//     for (int i = 0; i < size; i++) {
//         int num;
//         cin >> num;
//         v.push_back(num);
//     }
//     int max = v[0];
//     for (int i = 0; i < size; i++) {
//         if (max < v[i]) max = v[i];
//     }
//     cout << max << endl;
//     return 0;
// }
//problem 14
// #include <iostream>
// #include <vector>
// using namespace std;
// int main() {
//     int size;
//     cin >> size;
//     vector<int> v;
//     for (int i = 0; i < size; i++) {
//         int num;
//         cin >> num;
//         v.push_back(num);
//     }
//     int counter = 0;
//     int target;
//     cin >> target;
//     for (int i = 0; i < size; i++) {
//         if (v[i] == target) counter++;
//     }
//     cout << counter << endl;
//     return 0;
// }
//problem 15
// #include <iostream>
// #include <vector>
// using namespace std;
// int main() {
//     int size;
//     cin >> size;
//     vector<int> v;
//     for (int i = 0; i < size; i++) {
//         int num;
//         cin >> num;
//         v.push_back(num);
//     }
//     int target;
//     int counter = 0;
//     cin >> target;
//     vector<int> t;
//     for (int i = 0; i < size; i++) {
//         int num;
//         if (v[i] != target) {
//             num = v[i];
//             t.push_back(num);
//             counter++;
//         }
//     }
//     for (int i = 0; i < size - counter; i++) {
//         cout << t[i] << " ";
//     }
//     return 0;
// }
//problem 16
// #include <iostream>
// #include <vector>
// using namespace std;
// int main() {
//     int size;
//     cin >> size;
//     vector<int> v;
//     for (int i = 0; i < size; i++) {
//         int num;
//         cin >> num;
//         v.push_back(num);
//     }
//     vector<int> r;
//     for (int i = 0; i < size; i++) {
//         r.push_back(v[size - 1 - i]);
//     }
//     for (int i = 0; i < size; i++) {
//         cout << r[i] << " ";
//     }
//     return 0;
// }
//problem 17
// #include <iostream>
// #include <vector>
// using namespace std;
// int main() {
//     int size;
//     cin >> size;
//     vector<int> v;
//     for (int i = 0; i < size; i++) {
//         int num;
//         cin >> num;
//         v.push_back(num);
//     }
//     int x;
//     cout << "x = ";
//     cin >> x;
//     int k;
//     cout << "k = ";
//     cin >> k;
//     vector<int> n;
//     for (int i = 0; i < size + 1; i++) {
//         if (i == k) n.push_back(x);
//         if (i != k) n.push_back(v[i]);
//     }
//     for (int i = 0; i <= k; i++) {
//         cout << n[i] << " ";
//     }
//     for (int i = k; i < size; i++) {
//         cout << v[i] << " ";
//     }
//     return 0;
// }
//problem 18
// #include <iostream>
// #include <vector>
// using namespace std;
// int main() {
//     int size;
//     cin >> size;
//     vector<int> v;
//     for (int i = 0; i < size; i++) {
//         int num;
//         cin >> num;
//         v.push_back(num);
//     }
//     vector<int> wd;
//     for (int i = 0; i < size; i++) {
//         int count = 0;
//         for (int j = 0; j < i; j++) {
//             if (v[j] == v[i]) count++;
//             if (count > 0) wd.push_back(v[j]);
//         }
//     }
//     for (int i : wd) {
//         cout << i << " ";
//     }
//     return 0;
// }
//problem 19
// #include <iostream>
// #include <vector>
// using namespace std;
// int main() {
//     int size;
//     cin >> size;
//     vector<int> v;
//     for (int i = 0; i < size; i++) {
//         int num;
//         cin >> num;
//         v.push_back(num);
//     }
//     sort(v.begin(), v.end());
//     for (int i = 0; i < size; i++) {
//         cout << v[i] << " ";
//     }
//     return 0;
// }
//problem 20
// #include <iostream>
// #include <vector>
// using namespace std;
// int main() {
//     int size;
//     cin >> size;
//     vector<int> v;
//     for (int i = 0; i < size; i++) {
//         int num;
//         cin >> num;
//         v.push_back(num);
//     }
//     sort(v.begin(), v.end());
//     int secondLargest;
//     for (int i = size-1; i > 0; i--) {
//         if (v[i] != v[i-1]) {
//             secondLargest = v[i-1];
//             break;
//         }
//     }
//     cout << secondLargest;
//     return 0;
// }