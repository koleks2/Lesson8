//#include <iostream>
//
//using namespace std;
//
//int NDegree(int num, int degree);
//int stars(int N);
//int sumFunc(int a, int b);
//int findMinPos(int arr[], int index, int minSum, int minPos);
//
//
//int main() {
//	srand(time(NULL));
//	// task 1
//	/*
//	int num, degree;
//	cout << "Enter number: ";
//	cin >> num;
//	cout << "Enter degree: ";
//	cin >> degree;
//
//	cout << "result = " << NDegree(num, degree);
//	*/
//	// task 2
//	/*
//	int N;
//	cout << "Enter quantity *: ";
//	cin >> N;
//
//	stars(N);
//	*/
//	// task 3
//	/*
//	int a, b;
//	cout << "Enter a: ";
//	cin >> a;
//	cout << "Enter b: ";
//	cin >> b;
//
//	cout << "Sum: " << sumFunc(a, b);
//	*/
//	// task 4
//	int arr[100];
//
//	for (int i = 0; i < 100; i++) {
//		arr[i] = rand() % 100;
//		cout << arr[i] << " ";
//	}
//
//	int minSum = 0;
//
//	for (int i = 0; i < 10; i++) {
//		minSum += arr[i];
//	}
//
//	cout << endl;
//
//	cout << "Starting position: " << findMinPos(arr, 0, minSum, 0);
//}
//
//int NDegree(int num, int degree) {
//	if (degree == 0) return 1;
//	else return num * NDegree(num, degree - 1);
//}
//
//int stars(int N) {
//	if (N == 0) return 1;
//
//	else cout << '*';
//	stars(N - 1);
//}
//
//int sumFunc(int a, int b) {
//	if (a == b) return a;
//	else return a + sumFunc(a + 1, b);
//}
//
//int findMinPos(int arr[], int index, int minSum, int minPos) {
//	if (index > 90)
//		return minPos;
//
//	int sum = 0;
//
//	for (int i = index; i < index + 10; i++) {
//		sum += arr[i];
//	}
//
//	if (sum < minSum) {
//		minSum = sum;
//		minPos = index;
//	}
//
//	return findMinPos(arr, index + 1, minSum, minPos);
//}