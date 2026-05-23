/*#include <iostream>

using namespace std;

#define SQR(x) ((x) * (x))

inline double add(double a, double b) {
    return a + b;
}

int findMax(int, int);
int findMax(int[], int);
double findMax(double, double, double);
double findMax(double[], int);
template<typename T>
T findMax(T arr[], int size);
void recursionFunction(int counter) {
    cout << counter++ << endl;
    recursionFunction(counter);
}

int factorialRecurs(int num) {
    if (num == 1) return 1;
    else return num * factorialRecurs(num - 1);
}

int main()
{   
    recursionFunction(0);
    //cout << SQR(10) << '\n';

    //for (int i = 0; i < 20; i++) {
    //    cout << add((double)i, (double)(i * 150)) << ' ';
    //    //cout << (double)i + (double)(i * 150) << ' ';
    //}

    //int integers[] = { 9, 4,5,7,-2, 0 };
    //double doubles[] = { 9.3, 6.4,5,6.7,-2, 0 };
    //float floats[] = { 9.3f, 5.4f, 46.7f };

    //cout << findMax(integers, 6) << endl;
    //cout << findMax(doubles, 6) << endl;
    //cout << findMax(floats, 3) << endl;

}

template<typename T>
T findMax(T arr[], int size) {
    T max = arr[0];
    for (int i = 1; i < size; i++) {
        if (max < arr[i]) {
            max = arr[i];
        }
    }
    return max;
}

int findMax(int num1, int num2) {
    return (num1 > num2) ? num1 : num2;
}

int findMax(int arr[], int size) {
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (max < arr[i]) {
            max = arr[i];
        }
    }
    return max;
}

double findMax(double num1, double num2, double num3) {
    return (num1 > num2) ?
        ((num1 > num3) ? num1 : num3) :
        ((num2 > num3) ? num2 : num3);
}

//double findMax(double arr[], int size) {
//    int max = arr[0];
//    for (int i = 1; i < size; i++) {
//        if (max < arr[i]) {
//            max = arr[i];
//        }
//    }
//    return max;
//}

*/