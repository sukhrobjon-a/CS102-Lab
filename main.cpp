#include <iostream>
#include <cmath>
#include <climits>
#include <vector>
using namespace std;

void inputMatrix(int matrix[][100], int N, int M){
    for (int i = 0; i<N; i++){
        for (int j=0; j<M; j++){
            cin>>matrix[i][j];
        }
    }
}

void array_sum_column(int matrix[][100], int N, int M){
    for (int i = 0; i < M; i++){
        int sum = 0;
        for (int j = 0; j < N; j++){
            sum += matrix[j][i];  //swap
        }
        cout<<sum<<" ";
    }
}

int sum_diagonal(int matrix[][100], int N) {
    int sum=0;
    for (int i=0; i<N; i++) {
        sum += matrix[i][i];
    }
    return sum;
}


void array_transpose(int matrix[][100], int N, int M) {
    for (int j = 0; j < M; j++) {       // loop over original columns
        for (int i = 0; i < N; i++) {   // loop over original rows
            cout << matrix[j][i] << " ";
        }
        cout << endl;
    }
}


void inputMatrix_reverse(int matrix[][100], int N, int M){
    for (int i = 0; i<N; i++){
        for (int j=0; j<M; j++){
            cin>>matrix[j][i];
        }
    }
}

void array_add(int matrix1[][100], int matrix2[][100], int result[][100], int N, int M) {
    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            result[i][j] = matrix1[i][j] + matrix2[i][j];

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++)
            cout << result[i][j] << " ";
        cout << endl;
    }
}


void array_multiply(int matrix1[][100], int matrix2[][100], int result[][100], int N, int M, int P){
    for (int i = 0; i < N; i++){
        for (int j = 0; j < P; j++){
            result[i][j] = 0;
            for (int k = 0; k < M; k++)
                result[i][j] += matrix1[i][k] * matrix2[k][j];
        }
    }

    for (int i = 0; i < N; i++){
        for (int j = 0; j < P; j++)
            cout << result[i][j] << " ";
        cout << endl;
    }
}

void rotate(int matrix[][100], int N){
    // Transposing (I could not call function I used previously above since it was void function)
    for (int i = 0; i < N; i++){
        for (int j = i+1; j < N; j++){
            int temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
    }

    // Reversing
    for (int i = 0; i < N; i++){
        for (int j = 0; j < N/2; j++){
            int temp = matrix[i][j];
            matrix[i][j] = matrix[i][N-1-j];
            matrix[i][N-1-j] = temp;
        }
    }

    // Printing
    for (int i = 0; i < N; i++){
        for (int j = 0; j < N; j++)
            cout << matrix[i][j] << " ";
        cout << endl;
    }
}


// //Problem 5 - Column-wise Sum
// int main() {
//     int N, M;
//     cin>>N>>M;
//     int matrix[100][100]; // assuming max size is 100x100
//     inputMatrix(matrix, N, M);
//     array_sum_column(matrix, N, M);
//     return 0;
// }


// //Problem 6 - Diagonal Sum of Square Matrix
// int main() {
//     int N;
//     cin>>N;
//     int matrix[100][100]; // assuming max size is 100x100
//     inputMatrix(matrix, N, N);
//     cout<<sum_diagonal(matrix, N);
//     return 0;
// }


// //Problem 7 - Transpose of Matrix
// int main() {
//     int N, M;
//     cin>>N>>M;
//     int matrix[100][100]; // assuming max size is 100x100
//     inputMatrix_reverse(matrix, N, M);
//     array_transpose(matrix, N, M);
//     return 0;
// }


// //Problem  8 - Addition of Two matrices (Intermediate)
// int main() {
//
//     int N, M;
//     cout<<"Size of matices : ";
//     cin>>N>>M;
//
//     cout<<"Matrix 1: "<<endl;
//     int matrix1[100][100]; // assuming max size is 100x100
//     inputMatrix(matrix1, N, M);
//     cout<<"Matrix 2: "<<endl;
//     int matrix2[100][100]; // assuming max size is 100x100
//     inputMatrix(matrix2, N, M);
//
//     int result[100][100]; // assuming max size is 100x100
//     array_add(matrix1, matrix2, result, N, M);
//
//     return 0;
// }



// //Problem 9
// int main() {
//     int N, M, P;
//     cout<<"Size of matice 1 NxM: ";
//     cin>>N>>M;
//
//     cout<<"Matrix 1: "<<endl;
//     int matrix1[100][100]; // assuming max size is 100x100
//     inputMatrix(matrix1, N, N);
//     cout<<"Size of matice 2 NxP: ";
//     cin>>N>>P;
//     cout<<"Matrix 2: "<<endl;
//     int matrix2[100][100]; // assuming max size is 100x100
//     inputMatrix(matrix2, N, N);
//
//     int result[100][100]; // assuming max size is 100x100
//     array_multiply(matrix1, matrix2, result, N, M, P);
// }


// //Problem 10
// int main() {
//     int N;
//     cin>>N;
//     int matrix[100][100]; // assuming max size is 100x100
//     inputMatrix(matrix, N, N);
//
//     rotate(matrix, N);
//
//     return 0;
// }


// //Problem 15
// int main() {
//     int n, value;
//     cin >> n;
//     vector<int> numbers(n);
//
//     for(int i = 0; i < numbers.size(); i++)
//         cin >> numbers[i];
//
//     cout << "Remove: ";
//     cin >> value;
//     vector<int> result;
//     for(int i = 0; i < n; i++) {
//         if (numbers[i] != value)
//             result.push_back(numbers[i]);
//     }
//
//     for(int x : result)
//         cout << x << " ";
//     cout << endl;
//     return 0;
// }


// //Problem 16
// int main() {
//     int n;
//     cin >> n;
//     vector<int> numbers(n);
//
//     for (int i = 0; i < n; i++)
//         cin >> numbers[i];
//
//     for (int i = n-1; i >= 0; i--)
//         cout << numbers[i] << " ";
//     cout << endl;
//
//     return 0;
// }


// //Problem 17
// int main() {
//     int n, x, k;
//     cin >> n;
//     vector<int> numbers(n);
//
//     for (int i = 0; i < n; i++)
//         cin >> numbers[i];
//
//     cout<<"x = ";
//     cin>>x;
//     cout<<"\nk = ";
//     cin>>k;
//
//     numbers.push_back(0); // to increase size by 1 (0 for temporary)
//     for (int i = n; i > k; i--)
//         numbers[i] = numbers[i-1];
//     numbers[k] = x;
//
//     // Print the updated vector
//     for (int j: numbers)
//         cout << j << " ";
//     cout << endl;
//
//     return 0;
// }

// //Problem 18
// int main() {
//     int n;
//     cin >> n;
//     vector<int> numbers(n);
//
//     for (int i = 0; i < n; i++)
//         cin >> numbers[i];
//
//     vector<int> uniqueNumbers;
//     for (int i = 0; i < n; i++) {
//         bool found = false;
//         for (int j = 0; j < uniqueNumbers.size(); j++) {
//             if (numbers[i] == uniqueNumbers[j]) {
//                 found = true;
//                 break;
//             }
//         }
//         if (!found)
//             uniqueNumbers.push_back(numbers[i]);
//     }
//
//     for (int x : uniqueNumbers)
//         cout << x << " ";
//     cout << endl;
//
//     return 0;
// }


// //Problem 19
// int main() {
//     int n;
//     cin >> n;
//     vector<int> numbers(n);
//
//     for (int i = 0; i < n; i++)
//         cin >> numbers[i];
//
//     // Using sort ready function since it is allowed
//     sort(numbers.begin(), numbers.end());
//
//     for (int x : numbers)
//         cout << x << " ";
//     cout << endl;
//
// }



//Problem 20
int main() {
    int n;
    cin >> n;
    vector<int> numbers(n);

    for (int i = 0; i < n; i++)
        cin >> numbers[i];

    int largest = INT_MIN;
    int target = INT_MIN;

    for (int i = 0; i < n; i++) {
        if (numbers[i] > largest) {
            target = largest;
            largest = numbers[i];
        } else if (numbers[i] > target && numbers[i] != largest) {
            target = numbers[i];
        }
    }

    cout << target << endl;

    return 0;
}