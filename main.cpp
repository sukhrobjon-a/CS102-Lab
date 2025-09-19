#include <cmath>
#include <iostream>
using namespace std;

//Problem 12
// int main() {
//     int side1, side2, side3;
//     cin>>side1>>side2>>side3;
//     if (side1+side2+side3 == 180)
//         cout<<"The triangle is valid"<<endl;
//     else
//         cout<<"The triangle is not valid"<<endl;
//     return 0;
// }


//Problem 13
// int main() {
//     double a,b,c;
//     cin>>a>>b>>c;
//     if (b*b-4*a*c<0)
//         cout<<"The Real Roots for the given variables do not exist."<<endl;
//     else{
//         cout<<"x1="<<(-b+sqrt(b*b-4*a*c))/(2*a)<<endl;
//         cout<<"x2="<<(-b-sqrt(b*b-4*a*c))/(2*a)<<endl;
//         }
//     return 0;
// }


//Problem 14
// int main() {
//     char character;
//     cin>>character;
//     switch(character) {
//         case 'a' ... 'z':
//             cout<<"Lowercase alphabet \n";
//             break;
//         case 'A' ... 'Z':
//             cout<<"Uppercase alphabet \n";
//             break;
//         default:
//             cout<<"This is not an alphabet \n";
//             break;
//
//     }
//     return 0;
// }



//Problem 15
// int main() {
//     float weight1, weight2, price1, price2;
//     cout<<"Enter weight and for package 1: ";
//     cin>>weight1>>price1;
//     cout<<"Enter weight and for package 2: ";
//     cin>>weight2>>price2;
//     if (price1/weight1 > price2/weight2)
//         cout<<"Package 2 has a better price";
//     else if (price1/weight1 < price2/weight2)
//         cout<<"Package 1 has a better price";
//         else
//             cout<<"Two packages have the same price";
//     return 0;
// }


//Problem 16
// int main() {
//     cout<<"Enter a three digit integer: ";
//     int integer;
//     cin>>integer;
//     if (integer%10 == integer/100)
//         cout<<integer<<" is a palindrome";
//     else
//         cout<<integer<<" is not a palindrome";
//     return 0;
// }


//Problem 17
// int main() {
//     char language;
//     cin>>language;
//     switch (language) {
//         case 'u':
//             cout<<"Salom";
//             break;
//         case 'e':
//             cout<<"Hello";
//             break;
//         case 'r':
//             cout<<"Привет";
//             break;
//         case 'g':
//             cout<<"Hallo";
//             break;
//         default:
//             cout<<"I do not know this language :(";
//             break;
//     }
//     return 0;
// }



//Problem 18
// int main() {
//     cout<<"Please enter a point (x,y): \n";
//     double x, y;
//     cin>>x>>y;
//     if (sqrt(x*x+y*y)<=10)
//         cout<<"The point ("<<x<<", "<<y<<") is in the circle."<<endl;
//     else
//         cout<<"The point ("<<x<<", "<<y<<") is not in the circle."<<endl;
//     return 0;
// }


//Problem NO NUMBER
// int main() {
//     float gpa;
//     cout<<"Enter your gpa: \n";
//     cin>>gpa;
//     switch (int (gpa*10)) {
//         case 40 ... 45:
//             cout<<"You got 80% scholarship \n";
//             break;
//         case 35 ... 39:
//             cout<<"You got 60% scholarship \n";
//             break;
//         case 30 ... 34:
//             cout<<"You got 50% scholarship \n";
//             break;
//         case 0 ... 29:
//             cout<<"You got no scholarship";
//             break;
//         default:
//             cout<<"Please input valid GPA";
//             break;
//     }
// }



//Problem 19
// int main() {
//     cout<<"Enter today's day (0-6): ";
//     int today, futureDay, day;
//     string day_name;
//     cin>>today;
//     switch (today) {
//         case 0:
//             day_name = "Sunday";
//             break;
//         case 1:
//             day_name = "Monday";
//             break;
//         case 2:
//             day_name = "Tuesday";
//             break;
//         case 3:
//             day_name = "Wednesday";
//             break;
//         case 4:
//             day_name = "Thursday";
//             break;
//         case 5:
//             day_name = "Friday";
//             break;
//         case 6:
//             day_name = "Saturday";
//             break;
//     }
//     cout<<"Enter the number of days elapsed since today: ";
//     cin>>futureDay;
//
//     day = today + futureDay%7;
//     switch (day) {
//         case(0):
//             cout<<"Today is "<<day_name<<" and the future day is "<<"Sunday";
//             break;
//         case(1):
//             cout<<"Today is "<<day_name<<" and the future day is "<<"Monday";
//             break;
//         case(2):
//             cout<<"Today is "<<day_name<<" and the future day is "<<"Tuesday";
//             break;
//         case(3):
//             cout<<"Today is "<<day_name<<" and the future day is "<<"Wednesday";
//             break;
//         case(4):
//             cout<<"Today is "<<day_name<<" and the future day is "<<"Thursday";
//             break;
//         case(5):
//             cout<<"Today is "<<day_name<<" and the future day is "<<"Friday";
//             break;
//         case(6):
//             cout<<"Today is "<<day_name<<" and the future day is "<<"Saturday";
//             break;
//         default:
//             cout<<"You have not entered valid day"<<endl;
//             break;
//     }
//     return 0;
// }



//Problem 20 with if/else
// int main() {
//     cout<<"Enter the weight of the package: ";
//     int weight;
//     cin>>weight;
//     if (weight<0)
//         cout<<"Invalid input";
//     else if (weight<2)
//         cout<<"3500";
//         else if (weight<4)
//             cout<<"5500";
//             else if (weight<11)
//                 cout<<"8500";
//                 else if (weight<21)
//                     cout<<"10500";
//                     else
//                         cout<<"The Package can not be shipped";
//     return 0;
// }



//Problem 20 with switch/case
// int main() {
//     double weight;
//     cin >> weight;
//     int w = weight*100;
//     if (w <= 0) {
//         cout << "Invalid input" << endl;
//     }
//     switch (w) {
//         case 1 ... 100:
//             cout << "The cost is 3500 sums";
//             break;
//             case 101 ... 300:
//             cout << "The cost is 5500 sums";
//             break;
//             case 301 ... 1000:
//             cout << "The cost is 8500 sums";
//             break;
//             case 1001 ... 2000:
//             cout << "The cost is 10500 sums";
//             break;
//             default:
//             cout << "The package cannot be shipped";
//             break;
//     }
// }



// //Problem 21
// int main() {
//     int month;
//     cin>>month;
//     switch (month) {
//         case 1:
//             cout<<"There is Motherland Defenders day in Kanuary 14";
//             break;
//         case 2:
//             cout<<"In february, April, June, July, August, and November, there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change \n";
//             break;
//         case 3:
//             cout<<"There are Women's Day in March 8 and Nawruz in March 21";
//             break;
//         case 4:
//             cout<<"In february, April, June, July, August, and November, there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change \n";
//             break;
//         case 5:
//             cout<<"There is Rememberance day in May 9";
//             break;
//         case 6:
//             cout<<"In february, April, June, July, August, and November, there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change \n";
//             break;
//         case 7:
//             cout<<"In february, April, June, July, August, and November, there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change \n";
//             break;
//         case 8:
//             cout<<"In february, April, June, July, August, and November, there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change \n";
//             break;
//         case 9:
//             cout<<"There is Independance day in September 1";
//             break;
//         case 10:
//             cout<<"There is Teachers' day in October 1";
//             break;
//         case 11:
//             cout<<"In february, April, June, July, August, and November, there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change \n";
//             break;
//         case 12:
//             cout<<"There are decleration of Constitution day in December 8 and New Year in December 31";
//             break;
//         default:
//             cout<<"Invalid month input";
//             break;
//     }
//     return 0;
// }