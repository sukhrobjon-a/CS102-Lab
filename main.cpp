#include <iostream>
#include <vector>
#include <iomanip>
#include <climits>
#include <cmath>
using namespace std;

int findMax(int *arr, int size) {
    int mx = arr[0];
    int *ptr = arr;

    for (int i = 0; i < size; i++) {
        if (*(ptr + i) > mx) {
            mx = *(ptr + i);
        }
    }
    return mx;
}

//Problem 1
// int main() {
//     int heights[] = {150, 165, 172, 160, 180};
//     int size = sizeof(heights) / sizeof(heights[0]);
//
//     int mx = findMax(heights, size);
//     cout << "Maximum height: " <<mx<<endl;
//
//     return 0;
// }

// //Problem 2
// int main() {
//     int a, b;
//     cout << "Enter value for a: ";
//     cin >> a;
//     cout << "Enter value for b: ";
//     cin >> b;
//
//     int *ptrA = &a, *ptrB = &b;
//
//     cout << "Value of a using ptr = " << *ptrA << endl;
//     cout << "Value of b using ptr= " << *ptrB << endl;
//
// }


// //Problem 3
// int main() {
//     int n;
//     cout<<"Enter the number of items: ";
//     cin>>n;
//     int arr[100]; //Assuming the max elements can be 100
//     int *ptr = arr;
//     for (int i=0; i<n; i++) {
//         cin>>arr[i];
//     }
//
//     for (int j=0; j<n; j++) {
//         if (*ptr<*(ptr+j))
//             ptr += 1;
//     }
//     cout<<*ptr<<endl<<ptr;
// }


// //Problem 4 - Not enough Information on the Question
// #define val 33.3
// #define number 50
// int a;
// int& fun(){
//     return a;
// }
// int foo(){
//     return a;
// }
// int main() {
//     int n1 = 9, n2 = 11, *ptr_1, *ptr_2, k = 0;
//     double t;
//     ptr_1 = &n1;
//     ptr_2 = &n2;
//
//     t = val;
//     k = val - 24.3;
//
//     fun() = number;   // a = 50 -> didnt know & in function, so GPT helped
//
//     cout << a << " " << (*ptr_1 + *ptr_2 - k) << " " << t + k - *ptr_1 << " " << k << endl;
//
//     return 0;
// }

//Problem 5
// int main() {
//     int arr[10], *ptrA;
//     ptrA = arr;
//
//     srand(0);
//     for(int i=0; i<10; i++)
//         *(ptrA+i) = (1 + rand() % 100); //random integers from 1 to 100;
//
//     for(int i=0; i<10; i++)
//         cout <<"At address " << (ptrA+i) << ": " << *(ptrA+i) << endl;
//
//     return 0;
// }


// //Problem 6 - too simple
// int main() {
//     int m = 42;
//     int *p = &m;
//     cout << *p << endl;
//     return 0;
// }

// //Problem 7
// float calculateAverage(int *arr, int size) {
//     int sum = 0;
//     int *ptr = arr;
//     for(int i = 0; i < size; i++) {
//         sum += *(ptr + i);
//     }
//     return (float)sum / size;
// }
//
// int main() {
//     int scores[] = {88, 76, 90, 85, 92};
//     int size = sizeof(scores)/sizeof(scores[0]);
//
//     cout << fixed << setprecision(2); //ChatGPT helped with printing two d.p
//     float avg = calculateAverage(scores, size);
//     cout << "Average Score: " << avg << endl;
//
//     return 0;
// }


// //Problem 8
// int main() {
//     int treasures[] = {10, 20, 30, 40, 50};
//     int *ptr = treasures;
//     ptr = ptr + sizeof(treasures)/sizeof(treasures[0]) - 1;
//     cout << *ptr << endl;
//     return 0;
// }


//Problem 9
// int main() {
//     int score = 75;
//     int *ptr = &score;
//
//     cout << "Original score: " << *ptr << endl;
//     *ptr = *ptr + 10;
//     cout << "Updated score: " << *ptr << endl;
//
//     return 0;
// }


//Problem 11
int main() {
    int scores[] = {78, 95, 85, 62, 88};
    int *p = scores;
    int size =  sizeof(scores)/sizeof(scores[0]);

    int *first = p, *second = p, *third = p;

    for(int i = 0; i < size; i++) {
        if(*p > *first) {
            third = second;
            second = first;
            first = p;
        } else if(*p > *second) {
            third = second;
            second = p;
        } else if(*p > *third) {
            third = p;
        }
        p++;
    }

    cout << "Top 3 scores: " << *first << " " << *second << " " << *third;

    return 0;
}


//Skipped Questions 10 and 12