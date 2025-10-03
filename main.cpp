#include <iostream>
#include <cmath>
using namespace std;
//Problem 1
double Product(double a, double b) {
    return (a*b);
}
// int main() {
//     double a, b;
//     cin>>a>>b;
//     cout<<Product(a,b);
//     return 0;
// }

//Problem 2
double acceleration(double v1, double v2, double t) {
    return (v2-v1)/t;
}

//Problem 3
void fun(double r) {
    cout<<"The circumference: "<<2*r*3.14159;
    cout<<"The area of circle: "<<r*r*3.14159;
}

//Problem 4
void fun(double a, double b) {
    cout<<"The perimeter of rectangle; "<<2*(a+b);
    cout<<"The area of rectangle: "<<a*b;
}

//Problem 5
void swap(int &a, int &b) {
    a = a + b;
    b = a - b;
    a = a - b;
}

//Problem 6
int Factorial(int n=1) {
    int f = 1;
    for (int i = 1; i<=n; i++) {
        f*=i;
    }
    return f;
}

//Problem 7
int gcd(int num1, int num2) {
    int temp;
    while (num2!=0) {
        temp = num2;
        num2 = num1 % num2;
        num1 = temp;
    }
    return num1;
}

//Problem 8;
void Max(double a, double b, double c) {
    if (a>b && a> c)
        cout<<"Maximum: "<<a<<endl;
    else if (b>a && b>c)
        cout<<"Maximum: "<<b<<endl;
    else
        cout<<"Maximum: "<<c<<endl;
}
void Min(double a, double b, double c) {
    if (a<b && a<c)
        cout<<"Minimum: "<<a<<endl;
    else if (b<a && b<c)
        cout<<"Minimum: "<<b<<endl;
    else
        cout<<"Minimum: "<<c<<endl;
}
// int main() {
//     Min(23, 14, 56);
//     Max(-4, 30, 87);
//     return 0;
// }

//Problem 9
double sum(double a,double b){return a+b;}
double subtract(double a,double b){return a-b;}
double product(double a,double b){return a*b;}
double division(double a,double b){return a/b;}


//Problem 10
int getTriangularNumber(int n) {
    return n*(n+1)/2;
}
// int main() {
//     for (int i=1; i<=75; i++) {
//         cout<<getTriangularNumber(i)<<"\t";
//         if (i%5==0) {
//             cout<<endl;
//         }
//     }
//     return 0;
// }


//Problem 11
void displayEven(int n) {
    if (n < 0)
        n = -n;
    int r = 0, c = 0, t = n;
    while (t > 0) {
        r = r * 10 + t % 10;
        t /= 10;
    }
    while (r > 0) {
        int d = r % 10;
        if (d % 2 == 0) {
            cout << d << " ";
            c++;
        }
        r /= 10;
    }
    if (c == 0) cout << "No even digits found";
    cout << endl;
}
//  int main() {
//      int n;
//      cin >> n;
//      displayEven(n);
//      return 0;
// }


//Problem 12
int cubeOfDigits(int n) {
    if (n < 0) n = -n;
    int sum = 0;
    while (n > 0) {
        int d = n % 10;
        sum += d * d * d;
        n /= 10;
    }
    return sum;
}
void isArmstrong(int n) {
    if (cubeOfDigits(n) == n)
        cout << n << " is an Armstrong integer." << endl;
    else
        cout << n << " is not an Armstrong integer." << endl;
}
// int main() {
//     int n;
//     cin >> n;
//     isArmstrong(n);
//     return 0;
// }


//Problem 13, 14 - Skipped
//Problem 15
void printASCII(char ch1, char ch2, int numberPerLine) {
    int count = 0;
    for (char c = ch1; c <= ch2; ++c) {
        cout << c << ":" << int(c) << "\t";
        count++;
        if (count % numberPerLine == 0)
            cout << endl;
    }
    if (count % numberPerLine != 0)
        cout << endl;
}
// int main() {
//     printASCII('a', 'm', 6);
//     return 0;
// }



//Problem 16
void printMatrix(int n) {
    srand(0);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << rand() % 1001 << "\t";
        }
        cout << endl;
    }
}
// int main(){
//     int n;
//     cout << "Enter n: ";
//     cin >> n;
//     printMatrix(n);
//     return 0;
// }


//Problem 17
bool isPalindrome(int n) {
    int original = n, rev = 0;
    while (n > 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    return rev == original;
}
// int main() {
//     int count = 0;
//     int num = 2;
//     while (count < 50) {
//         if (isPalindrome(num) && num % 2 == 0) {
//             cout << num << "\t";
//             count++;
//             if (count % 5 == 0)
//                 cout << endl;
//         }
//         num += 2;
//     }
//     return 0;
// }