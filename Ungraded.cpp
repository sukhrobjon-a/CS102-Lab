#include <iostream>
using namespace std;
#include <climits>
#include <vector>

void inputMatrix(int matrix[][100], int N, int M){
    for (int i = 0; i<N; i++){
        for (int j=0; j<M; j++){
            cin>>matrix[i][j];
        }
    }
}

void displayMatrix(int matrix[][100], int N, int M){
    for (int i = 0; i < N; i++){
        for (int j = 0; j < M; j++){
            cout<<matrix[i][j]<<"\t";
        }
    cout<<endl;
    }
}

int array_sum(int matrix[][100], int N, int M){
    int sum = 0;
    for (int i = 0; i < N; i++){
        for (int j = 0; j < M; j++){
            sum += matrix[i][j];
        }
    }
    return sum;
}

void print_max(int matrix[][100], int N, int M){
    int max = INT_MIN;
    for (int i = 0; i < N; i++){
        for (int j = 0; j < M; j++){
            if (max < matrix[i][j])
                max = matrix[i][j];
        }
        cout<<max<<" ";
    }
}

int main() {    
    int N, M;
    cin>>N>>M;
    int matrix[100][100]; // assuming max size is 100x100
    inputMatrix(matrix, N, M);
    displayMatrix(matrix, N, M);
    cout<<"Sum is: "<<array_sum(matrix, N, M);
    print_max(matrix, N, M);
}
