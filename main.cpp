#include <iostream>
#include <cmath>
#include <climits>
#include <vector>
#include <ctime>
using namespace std;


// //Problem 9
// int main() {
//
//     int a, b, c;
//     cin>>a>>b>>c;
//     int *ptrs[3] = {&a, &b, &c};
//     cout<<*ptrs[0]<<" "<<*ptrs[1]<<" "<<*ptrs[2];
//
//     return 0;
// }


// //Problem 10
// int main() {
//     int arr[5] = {9, 3, 7, 1, 6};
//     int *ptr = arr;
//     for (int i = 0; i<5; i++) {
//         for (int j = 0; j<5-i-1; j++) {
//             if (*(ptr+j) > *(ptr+j+1)) {
//                 int temp = *(ptr+j);
//                 *(ptr+j) = *(ptr+j+1);
//                 *(ptr+j+1) = temp;
//             }
//         }
//     }
//
//     for (int x: arr)
//         cout<<x<<" ";
//     return 0;
// }


// //Problem 11
// int main() {
//     const char* suit[4] = {"Hearts", "Diamonds", "Clubs", "Spades"};
//
//     for (int i = 0; i < 4; i++) {
//         cout << suit[i] << " ";
//     }
//
//     return 0;
// }


// //Problem 12
// int main() {
//     const char* days[3] = {"Mon", "Tue", "Wed"};
//
//     for (int i = 0; i < 3; i++) {
//         cout << *(*(days+i) + 1) << " "; //similar to 13.1 Lab task.
//     }
//
//     return 0;
// }


// //Problem 13
// int main() {
//     srand(0);
//     const char* suits[4] = {"Hearts", "Spades", "Diamonds", "Clubs"};
//     const char* faces[13] = {"Ace", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine", "Ten", "Jack", "Queen", "King"};
//
//     int deck[4][13] = {0};
//
//     cout << faces[rand()%13] << " of " << suits[rand()%4] << endl;
//     cout << faces[rand()%13] << " of " << suits[rand()%4] << endl;
//     cout << faces[rand()%13] << " of " << suits[rand()%4] << endl;
//
//     return 0;
// }


// //Problem 14
// int main() {
//     int deck[4][13] = {0};
//     const char* suits[4]  = {"Hearts", "Diamonds", "Clubs", "Spades"};
//     const char* faces[13] = {"Ace", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine", "Ten", "Jack", "Queen", "King"};
//
//     srand(time(0));
//
//     for (int card = 1; card <= 52; card++) {
//         int r, c; //r for rows, c for cloumns
//         do {
//             r = rand() % 4;
//             c = rand() % 13;
//         } while (deck[r][c] != 0);
//
//         deck[r][c] = card;
//     }
//
//     for (int suit = 0; suit < 4; suit++) {
//         for (int face = 0; face < 13; face++) {
//             int card = deck[suit][face];
//
//             if (card != 0) {
//                 cout << faces[face] << " of " << suits[suit] << endl;
//             }
//         }
//     }
//     return 0;
// }



// //Problem 15
void greet() {
    cout << "Hello from greet()" << endl;
}

void bye() {
    cout << "Goodbye from bye()" << endl;
}

// int main() {
//     void (*fptr);
//
//     fptr = greet;
//     fptr();
//
//     fptr = bye;
//     fptr();
//
//     return 0;
// }



//Problem 16
int add(int a, int b) {
    return a+b;
}
int multiply(int a, int b) {
    return a*b;
}

// int main() {
//     int (*fptr)(int, int);
//     int x=5, y=3;
//
//     fptr = add;
//     cout << "Add: " << fptr(x, y) << endl;
//
//     fptr = multiply;
//     cout << "Multiply: " << fptr(x, y) << endl;
//
//     return 0;
// }



//Problem 17
void calculate(int (*op)(int, int), int x, int y) {
    cout << "Result: " << op(x, y) << endl;
}
// int main() {
//     int x = 5, y = 3;
//
//     calculate(add, x, y);
//
//     calculate(multiply, x, y);
//
//     return 0;
// }


//Problem 18
int main() {
    int (*ops[])(int, int) = {add, multiply};
    cout<<"Enter 1 for addition, 2 for multiplication: ";
    int n, x, y;
    cin>>n;
    cout<<"Enter two numbers: ";
    cin>>x>>y;

    calculate(ops[n-1], x, y);

    return 0;
}