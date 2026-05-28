#include <iostream>

using namespace std;

void Init(int a[][4], int n);
void Init(double a[][4], int n);
void Init(char a[][4], int n);
void Print(int a[][4], int n);
void Print(double a[][4], int n);
void Print(char a[][4], int n);
void MinMax(int a[][4], int n);
void Sort(int a[][4], int n);

int NSD(int num1, int num2);

int Bulls(int secretNumber, int userNumber);
void Game(int secretNumber, int tries = 1);


int main() {
    srand(time(0));
    // task 1
    /*
    const int n = 4;

    int arr[n][4];

    Init(arr, n);

    Print(arr, n);

    MinMax(arr, n);

    cout << endl;

    Sort(arr, n);

    Print(arr, n);
    */
    // task 2
    /*
    int num1, num2;

    cout << "Enter num1: ";
    cin >> num1;

    cout << "Enter num2: ";
    cin >> num2;

    cout << NSD(num1, num2);
    */
    // task 3
    int secretNumber = rand() % 9000 + 1000;
    Game(secretNumber);
}

void Init(int a[][4], int n) {
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            a[i][j] = rand() % 10;
}
void Init(double a[][4], int n) {
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            a[i][j] = rand() % 10 + 0.5;
}
void Init(char a[][4], int n) {
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            a[i][j] = 'A' + rand() % 26;
}
void Print(int a[][4], int n) {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++)
            cout << a[i][j] << " ";

        cout << endl;
    }
}
void Print(double a[][4], int n) {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++)
            cout << a[i][j] << " ";

        cout << endl;
    }
}
void Print(char a[][4], int n) {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++)
            cout << a[i][j] << " ";

        cout << endl;
    }
}
void MinMax(int a[][4], int n) {
    int min = a[0][0];
    int max = a[0][0];

    for(int i = 0; i < n; i++) {
        if(a[i][i] < min)
            min = a[i][i];

        if(a[i][i] > max)
            max = a[i][i];
    }

    cout << "min = " << min << endl;
    cout << "max = " << max << endl;
}
void Sort(int a[][4], int n) {
    int t;

    for(int i = 0; i < n; i++)
        for(int j = 0; j < n - 1; j++)
            for(int k = 0; k < n - 1; k++)
                if(a[i][k] > a[i][k + 1]) {
                    t = a[i][k];
                    a[i][k] = a[i][k + 1];
                    a[i][k + 1] = t;
                }
}

int NSD(int num1, int num2) {
    if (num2 == 0)
        return num1;
    return NSD(num2, num1 % num2);
}


int Bulls(int secretNumber, int userNumber) {
    int bulls = 0;

    while (secretNumber > 0) {
        if (secretNumber % 10 == userNumber % 10)
            bulls++;

        secretNumber /= 10;
        userNumber /= 10;
    }

    return bulls;
}

void Game(int secretNumber, int tries) {
    int userNumber;

    cout << "Enter 4-digit number: ";
    cin >> userNumber;

    int bulls = Bulls(secretNumber, userNumber);

    cout << "Bulls = " << bulls << endl;

    if (bulls == 4) {
        cout << "Win" << endl;
        cout << "tries = " << tries << endl;
        return;
    }

    Game(secretNumber, tries + 1);
}