#include <iostream>
#include <cmath>
#include <unistd.h>
#include <iomanip> //This is for Set Pricision, Google Help
using namespace std;

//Problem 11
// int main() {
//     int n, pc, nc, total;
//     float sum;
//     pc, nc, total, sum = 0;
//     cin>>n;
//     total++;
//     while (n!=0) {
//         total++;
//         sum+=n;
//         if (n<0)
//             nc++;
//         else
//             pc++;
//         cin>>n;
//     }
//     cout<<"The number of positives is "<<pc<<endl;
//     cout<<"The number of negatives is "<<nc<<endl;
//     cout<<"The total is "<<total<<endl;
//     cout<<"The average is "<<sum/(pc+nc)<<endl;
//     return 0;
// }



//Problem 12
// int main() {
//     int n;
//     cin>>n;
//     for (int i=0; i<n; i++) {
//         for (int k=0; k<n; k++) {
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//     return 0;
// }



//Problem 13
// int main() {
//     int n;
//     cin >> n;
//     for (int i = 1; i <= n; i++) {
//         for (int k = 1; k <= i; k++) {
//             cout << "*";
//         }
//         cout << endl;
//     }
//     return 0;
// }



//Problem 14
// int main() {
//     int n;
//     cin >> n;
//     if (n==0) {
//         cout<<"Depth is 0";
//     }
//     else {
//         for (int i = 1; i <= n; i++) {
//             for (int k = 1; k <= i; k++) {
//                 cout << i;
//             }
//         cout << endl;
//         }
//     }
//     return 0;
// }



//Problem 15
// int main() {
//     int n;
//     float sum=0;
//     cin>>n;
//     for (int i=1; i<n; i++) {
//         cout<<"1/"<<i<<" + ";
//         sum = sum + (1./i);
//     }
//     cout<<"1/"<<n<<endl;
//     cout<<"The sum is "<<sum+(1./n);
//
//     return 0;
// }



//Problem 17
// int main() {
//     int n, sum;
//     sum = 0;
//     cin>>n;
//     n = abs(n);
//     while (n > 0) {
//         int digit = n%10;
//         sum += digit;
//         n = n / 10;
//     }
//     cout<<"The sum of digits is "<<sum<<endl;
// }



//Problem 18
// int main() {
//     int n, decimal, r, i;
//     cin>>n;
//     decimal = 0;
//     i = 0;
//     while (n != 0) {
//         r = n % 10;
//         n = n/10;
//         decimal += r * pow(2, i);
//         i++;
//     }
//     cout<<"The decimal number is "<<decimal<<endl;
//     return 0;
// }



//Problem 19
// int main() {
//     int n;
//     cin >> n;
//     while (n % 2 == 0) {
//         cout<<2<<" ";
//         n = n/2;
//     }
//     for (int i = 3; i * i <= n; i += 2) {
//         while (n % i == 0) {
//             cout<<i<<" ";
//             n = n/i;
//         }
//     }
//     if (n > 2)
//         cout<<n;
//     return 0;
// }



//Problem 21
// int main() {
//     int t;
//     cout<<"Enter the number of seconds: ";
//     cin>>t;
//     sleep(1);
//     t = t-1;
//     while (t>0) {
//         cout<<t<<" seconds remaining"<<endl;
//         t--;
//         sleep(1);
//     }
//     cout<<"Stopped";
//     return 0;
// }


//Problem 22
// int main() {
//     cout<<"|"<<" Miles "<<"|"<<" Kilometers "<<"|"<<endl;
//     for (int i=1; i<11; i++) {
//         cout<<"|\t"<<i<<"\t|\t"<<setprecision(4)<<i*1.609<<"\t|"<<endl;
//     }
//     return 0;
// }


//Problem 23
// int main() {
//     cout<<"The largest n such that 2^n < 30,000 is ";
//     int n=0;
//     while (pow(2, n)<30000)
//         n++;
//     cout<<n;
// }


//Problem 24
// int main() {
//     int n, even_c, odd_c;
//     even_c, odd_c = 0;
//     srand(0);
//     for (int i=0; i<100000; i++) {
//         n = rand();
//         if (n%2==0)
//             even_c++;
//         else
//             odd_c++;
//     }
//     cout<<"Total even numbers: "<<even_c<<"\nTotal odd numbers: "<<odd_c<<endl;
// }


//Skipped Questions: 16, 20, 25