#include <iostream>
#include <string.h>

using namespace std;

class Matrix {
    int mat[4][3]; 

public:
   
    Matrix() {
        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 3; j++) {
                mat[i][j] = 0;
            }
        }
    }

    Matrix(int arr[4][3]) {
        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 3; j++) {
                mat[i][j] = arr[i][j];
            }
        }
    }

 
    void show() {
        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 3; j++) {
                cout << mat[i][j] << "\t";
            }
            cout << endl;
        }
        cout << endl;
    }

    Matrix operator+(Matrix op2);
    Matrix operator-(Matrix op2);
    Matrix operator*(Matrix op2);
};


Matrix Matrix::operator+(Matrix op2) {
    Matrix temp;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            temp.mat[i][j] = mat[i][j] + op2.mat[i][j];
        }
    }
    return temp;
}


Matrix Matrix::operator-(Matrix op2) {
    Matrix temp;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            temp.mat[i][j] = mat[i][j] - op2.mat[i][j];
        }
    }
    return temp;
}


Matrix Matrix::operator*(Matrix op2) {
    Matrix temp;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            temp.mat[i][j] = mat[i][j] * op2.mat[i][j];
        }
    }
    return temp;
}

int main() {


   
    int data1[4][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9},
        {10, 11, 12}
    };

    int data2[4][3] = {
        {2, 0, 1},
        {3, 2, 1},
        {1, 1, 2},
        {2, 2, 2}
    };


    Matrix ob1(data1), ob2(data2), res;

    cout << "Parametry ob1 (Matrytsia 1):" << endl;
    ob1.show();

    cout << "Parametry ob2 (Matrytsia 2):" << endl;
    ob2.show();

  
    cout << "Rezultat operatsii ob1 + ob2:" << endl;
    res = ob1 + ob2;
    res.show();

 
    cout << "Rezultat operatsii ob1 - ob2:" << endl;
    res = ob1 - ob2;
    res.show();


    cout << "Rezultat operatsii ob1 * ob2 (poelementno):" << endl;
    res = ob1 * ob2;
    res.show();

    return 0;
}