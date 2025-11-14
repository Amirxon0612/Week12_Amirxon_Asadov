//problem1
// #include <iostream>
// using namespace std;
// int findMax(int *arr, int size) {
//     int maxVal = *arr;
//     for (int i = 1; i < size; i++) {
//         if (*(arr + i) > maxVal) {
//             maxVal = *(arr + i);
//         }
//     }
//     return maxVal;
// }
// int main() {
//     int heights[] = {150, 165, 172, 160, 180};
//     int size = sizeof(heights) / sizeof(heights[0]);
//     int maximum = findMax(heights, size);
//     cout << maximum << endl;
//     return 0;
// }

//problem2

// #include <iostream>
// using namespace std;
// int main() {
//     int a, b;
//     cout << "Please enter integers a and b: ";
//     cin >> a >> b;
//     int *ptrA = &a;
//     int *ptrB = &b;
//     cout << "Value of a using pointer is " << *ptrA << endl;
//     cout << "Value of b using pointer is " << *ptrB << endl;

//     return 0;
// }

//problem3
// #include <iostream>
// using namespace std;

// int main() {
//     int n;

//     cout << "Enter number of data values: ";
//     cin >> n;
//     int* arr = new int[n];
//     cout << "Enter the values:\n";
//     for (int i = 0; i < n; i++) {
//         cin >> *(arr + i);}
//     int* maxPtr = arr;
//     for(int i=1;i<n;i++){
//         if (*(arr+i)>*maxPtr){
//             maxPtr = arr + i;
//         }
//     }
//     cout << "\nMaximum value: " << *maxPtr << endl;
//     cout << "Pointer of max is : " << maxPtr << endl;
//     return 0;
// }
//problem4
// #include <iostream>
// using namespace std;
// #define val 33.3;
// #define number 50;
// int a;
// int& fun(){
//     return a;
// }
// int foo(){
//     return a;
// }
// int main() {
//     int n1 = 9, n2 = 11, *ptr_1 = nullptr, *ptr_2 = nullptr, k = 0;
//     double t;
//     ptr_2 = &n2;       
//     fun() = number;    
//     (*ptr_2) += 1;
//     t = val - 1;
//     cout << a << " " << n2 << " " << t << " " << (n1 ^ 1) << endl;
// }
//problem5
// #include <iostream>
// #include <cstdlib>
// #include <ctime>
// using namespace std;
// int main() {
//     srand(time(0));
//     int arr[10];
//     int *ptrA = arr;
//     for (int i = 0; i < 10; i++) {
//         *(ptrA + i) = rand() % 100;
//     }
//     cout << "Address             Value\n";
//     for (int i = 0; i < 10; i++) {
//         cout << (ptrA + i) << "          " << *(ptrA + i) << endl;
//     }

//     return 0;
// }

//problem6
// #include <iostream>
// using namespace std;

// int main() {
//     int message = 42;
//     int *ptr = &message;
//     cout << *ptr << endl;
//     return 0;
// }
//problem7
// #include <iostream>
// #include <iomanip>
// using namespace std;

// float calculateAverage(int *arr, int size) {
//     int sum = 0;
//     for(int i = 0; i < size; i++) {
//         sum += *(arr + i);
//     }
//     return (float)sum / size;
// }

// int main() {
//     int scores[] = {88, 76, 90, 85, 92};
//     int size = sizeof(scores) / sizeof(scores[0]);
//     float avg = calculateAverage(scores, size);
//     cout << fixed << setprecision(2);
//     cout<<avg << endl;
//     return 0;
// }
//problem8
// #include <iostream>
// using namespace std;

// int main() {
//     int treasures[] = {10, 20, 30, 40, 50};
//     int size = sizeof(treasures) / sizeof(treasures[0]);
//     int *ptr = treasures;
//     ptr = ptr + (size - 1);
//     cout << "Last Treasure is  " << *ptr << endl;

//     return 0;
// }

//problem9
// #include <iostream>
// using namespace std;
// int main() {
//     int score = 75;
//     int temp = score;
//     int *ptr = &score;
//     *ptr += 10;
//     cout << "original is " << temp << endl;
//     cout << "updated is " << *ptr << endl;
//     return 0;
// }
//problem10
// #include <iostream>
// using namespace std;
// void reverseArray(int *arr, int size) {
//     int *l = arr;
//     int *r = arr + size - 1;
//     while (l < r) {
//         int temp = *l;
//         *l = *r;
//         *r = temp;
//         l++;
//         r--;
//     }
// }
// int main() {
//     int arr[] = {1, 2, 3, 4, 5, 6};
//     int size = sizeof(arr) / sizeof(arr[0]);
//     reverseArray(arr, size);
//     cout << "Reversed Array: ";
//     for (int i = 0; i < size; i++)
//         cout << arr[i] << " ";
//     cout << endl;
//     return 0;
// }