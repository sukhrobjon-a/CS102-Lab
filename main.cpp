#include <iostream>
using namespace std;

//Problem 1 (for non-negative integer powers ONLY)
int P(int n1, int n2){
    if (n2>0) return n1*P(n1, n2-1);
    return 1;
}

//Problem 2 (Inversion of integers)
int reverse(int n, int r=0) {
    if (n==0) return r;
    return reverse(n/10, r*10+n%10);
}


//Problem 3
bool isPalindrome(int n) {
    if (n==reverse(n)) return true;
    else return false;
}

//Problem 4
bool isPrime(int n, int i=2) {
    if (n<2) return false;
    if (i*i>n) return true;
    if (n%i == 0) return false;
    return isPrime(n, i+1);
}


//Problem 5
int countEven(int n) {
    if (n==0) return 0;
    if ((n%10)%2==0) return (1 + countEven(n/10));
    return countEven(n/10);
}


//Problem 6
int digitProduct(int n) {
    if (n==0) return 1;
    return n%10*digitProduct(n/10);
}

//Problem 7
bool isPow2(int n) {
    if (n==1) return true;
    if (n==0 || n%2==1) return false;
    return isPow2(n/2);
}


//Problem 8
bool isIncreasing(int n) {
    if (n<10) return true;
    if (n%10>(n/10)%10 && isIncreasing(n/10)) return true;
    return false;
}

//Problem 9 (ONLY for non-zero integers)
int countZero(int n) {
    if (n==0) return 0;
    if (n%10==0) return 1+countZero(n/10);
    return countZero(n/10);
}


//Problem 10
int efficientPow(int n, int k) {
    if (k==0) return 1;
    if (k%2==0) return efficientPow(n, k/2)*efficientPow(n, k/2);
    return n*efficientPow(n, k-1);
}

//Problem 11

int J(int n, int k) {
    if (n==1) return 1;
    return (J(n-1, k)+k-1)%n+1;
}

int main() {
    cout << P(2, 2) << endl;
    cout << reverse(1234) << endl;
    cout << isPalindrome(1221) << endl;
    cout << isPrime(5) << endl;
    cout << countEven(2468) << endl;
    cout << digitProduct(1234) << endl;
    cout << isPow2(12) << endl;
    cout << isIncreasing(132) << endl;
    cout << countZero(9009);
    cout << efficientPow(3, 5);
    cout<<J(7, 3);
}