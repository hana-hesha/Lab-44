//File Name: Lab 44
//Author: Eng. Hana Hesham
//Version: 1
//purpose: program in C++ to sort an array in a descending order
//Date: 8/9


#include <iostream>
using namespace std;

int main() {
    int arr[10] = { 6, 55, 1, 5, 8, 1, 6, 9, 8, 7 };

    for (int i = 0; i < 9; i++) {           
        for (int j = i + 1; j < 10; j++) {  

            if (arr[i] < arr[j]) {
                arr[i] = arr[i] + arr[j];
                arr[j] = arr[i] - arr[j];
                arr[i] = arr[i] - arr[j];
            }
        }
    }

    cout << "Array in descending order: ";
    for (int i = 0; i < 10; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
