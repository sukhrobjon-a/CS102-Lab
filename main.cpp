#include <iostream>
using namespace std;

// //Problem 6
// int main() {
//     char n;
//     int count[26] = {0}; //this is an arry for lowercase letter count and thier index is their letter.
//
//     do {
//         cin >> n;
//         if (n >= 'a' && n <= 'z') {
//             count[n - 'a']++;
//         }
//     } while (n != '0');
//
//     for (int i = 0; i < 26; i++) {
//         if (count[i] > 0) {
//             cout << char('a' + i) << ": " << count[i] << endl;
//         }
//     }
//     return 0;
// }



// //Problem 7
// int main() {
//     int n;
//     cout << "n = ";
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     // Bubble sort
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = 0; j < n - i - 1; j++) {
//             if (arr[j] > arr[j + 1]) {
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }
//
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     return 0;
// }


// //Problem 8
// int main() {
//     srand(0);
//     int n=0, arr[6] = {0};
//     for (int i = 0; i<1000; i++) {
//         n = (rand() % 6);
//         arr[n]++;
//     }
//
//     for (int j = 0; j<6; j++) {
//         cout<<6-j<<": "<<arr[j]<<endl;
//     }
//     return 0;
// }


//Problem 9
void reverseArray(int arr[], int start, int end) {
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
    for (int i = 0; i <= end+start; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// int main() {
//     int n;
//     cout << "n = ";
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//
//     reverseArray(arr, 0, n-1);
//
//     return 0;
// }


//Problem 10
int main() {
    int n;
    cout << "n = ";
    cin >> n;

    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    bool flag = true;

    for (int i = 0; i < n - 1; i++) {
        if (a[i] > a[i + 1]) {
            flag = false;
            break;
        }
    }
    if (flag)
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
    return 0;
}

