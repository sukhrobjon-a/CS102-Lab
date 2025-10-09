#include <iostream>
using namespace std;

// //Simple Banking Systema
//
// void deposit (double & balance, double amount){
//     balance += amount;
//     cout<<"Successfull deposit"<<endl;
// }
//
// void withdraw(double & balance, double amount){
//     if (balance>=amount){
//         balance -= amount;
//         cout<<"Successfull withdrawal"<<endl;
//     }
//     else
//         cout<<"Not enough balance"<<endl;
// }
//
// void check(double & balance){
//     cout<<"Your account has $"<<balance<<endl;
// }
//
// int main()
// {
//     double balance = 500.00;
//     cout<<"Please input what actions to take:"<<endl<<"C - Check balance"<<endl<<"D - Deposit"<<endl<<"W - Withdraw"<<endl<<"If you would like to finish transactions, input E for exit:  ";
//     char action;
//     cin>>action;
//     while (action != 'E'){
//         switch (action){
//             case 'C':
//                 check(balance);
//                 break;
//             case 'D':
//                 double dep;
//                 cout<<"Enter amount to deposit: ";
//                 cin>>dep;
//                 deposit(balance, dep);
//                 break;
//             case 'W':
//                 double withd;
//                 cout<<"Enter amount to withdraw: ";
//                 cin>>withd;
//                 withdraw(balance, withd);
//                 break;
//             default:
//                 cout<<"Please input valid action";
//         }
//         cout<<"***************************"<<endl<<endl<<endl;
//         cout<<"Please input what actions to take:"<<endl<<"C - Check balance"<<endl<<"D - Deposit"<<endl<<"W - Withdraw"<<endl<<"If you would like to finish transactions, input E for exit: ";
//         cin>>action;
//     }
//
//     return 0;
// }





// //Movie Ticket Booking System
// int totalprice(char action, int n) {
//     int price = 0;
//     switch (action) {
//         case 'A':
//             price = 8 * n;
//             break;
//         case 'B':
//             price = 10 * n;
//             break;
//         case 'C':
//             price = 12 * n;
//             break;
//         default:
//             price = 0;
//             break;
//     }
//     return price;
// }
//
// int main() {
//     cout<<"Options to choose from: \n";
//     cout<<"***************************\n"<<"Movie A: $8 \nMovie B: $10 \nMovie C: $12\n"<<"***************************";
//     cout<<endl<<"Please input A for Movie A; B for Movie B, and C for Movie C, 0 (zero) for cancellation:  ";
//     char action;
//     int sum = 0;
//     cin>>action;
//     while (action != '0') {
//         cout<<"Input How many tickets for this movie: ";
//         int n;
//         cin>>n;
//         sum += totalprice(action, n);
//         cout<<"\nWould you like to continue booking? \nPlease input A for Movie A; B for Movie B, and C for Movie C, and 0 (zero) stop:  ";
//         cin>>action;
//     }
//     cout<<"\n***************************\nThe total price for all the booking is $"<<sum<<"\n***************************"<<endl;
//     return 0;
// }






// //Car Parking fee Calculator
// int calcFee(int hours) {
//     int fee = 0;
//     if (hours <= 2) {
//         fee = 0;
//     } else if (hours <= 5) {
//         fee = (hours - 2) * 2;
//     } else {
//         fee = (3 * 2) + ((hours - 5) * 5);
//     }
//     return fee;
// }
//
// int main() {
//     int h;
//     char c = 'Y';
//     while (c == 'Y') {
//         cout << "Hours parked (please only input integer): ";
//         cin >> h;
//         if (h < 0)
//             cout << "Invalid.\n";
//         else
//             cout << "Fee: $" << calcFee(h) << endl;
//
//         cout << "Would you like to calculate more? Input Y for Yes or N for No: ";
//         cin >> c;
//     }
//     cout<<"******************\nThanks for using our service!"<<endl;
//     return 0;
// }



// // Restaurant Ordering System
// int totalprice(char action, int n) {
//     int price = 0;
//     switch (action) {
//         case 'P':
//             price = 10 * n;
//             break;
//         case 'B':
//             price = 8 * n;
//             break;
//         case 'S':
//             price = 5 * n;
//             break;
//         default:
//             price = 0;
//             break;
//     }
//     return price;
// }
//
// int main() {
//     cout<<"Options to choose from: \n";
//     cout<<"***************************\n"<<"Pizza: $10 \nBurger: $8 \nSalad: $5\n"<<"***************************";
//     cout<<endl<<"Please input P for Pizza; B for Burger, and S for Salad, 0 (zero) for cancellation:  ";
//     char action;
//     int sum = 0;
//     cin>>action;
//     while (action != '0') {
//         cout<<"Input How many you would like to order: ";
//         int n;
//         cin>>n;
//         sum += totalprice(action, n);
//         cout<<"\nWould you like to continue booking? \nPlease input P for Pizza; B for Burger, and S for Salad, 0 (zero) to stop:  ";
//         cin>>action;
//     }
//     cout<<"\n***************************\nThe total price for your order is is $"<<sum<<"\n***************************"<<endl;
//     return 0;
// }





// // Password Strength Checker
// int main() {
//     string pass;
//     cout << "Enter password: ";
//     cin >> pass;
//
//     bool hasUpper = false;
//     bool hasLower = false;
//     bool hasDigit = false;
//     bool hasSymbol = false;
//
//     for (int i = 0; i < pass.length(); i++) {
//         if (pass[i] >= 'A' && pass[i] <= 'Z')
//             hasUpper = true;
//         else if (pass[i] >= 'a' && pass[i] <= 'z')
//             hasLower = true;
//             else if (pass[i] >= '0' && pass[i] <= '9')
//                 hasDigit = true;
//                 else if (pass[i] == '!' || pass[i] == '@' || pass[i] == '#' || pass[i] == '$' || pass[i] == '%')
//                     hasSymbol = true;
//     }
//
//     bool isLong;
//     if (pass.length() >= 8)
//         isLong = true;
//     else
//         isLong = false;
//
//
//     if (isLong && hasUpper && hasLower && hasDigit && hasSymbol) {
//         cout << "Strong Password\n";
//     } else {
//         cout << "Weak Password\n";
//         if (!isLong)
//             cout << "- At least 8 characters\n";
//         if (!hasUpper)
//             cout << "- At least one uppercase letter\n";
//         if (!hasLower)
//             cout << "- At least one lowercase letter\n";
//         if (!hasDigit)
//             cout << "- At least one digit\n";
//         if (!hasSymbol)
//             cout << "- At least one special symbol (!,@,#,$,%)\n";
//     }
//
//     return 0;
// }
