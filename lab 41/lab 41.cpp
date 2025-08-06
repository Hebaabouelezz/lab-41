#include<iostream>
using namespace std;

int main() {
	int number, sum = 0;
	int myArr[3];
	cout << "enter number of element";
	cin >> number;
	for (int i = 0; i < number; i++) {
		cout << "enter the elements" << i << ":";
		cin >> myArr[i];
		sum += myArr[i];
	}
	for (int i = 0; i < number; i++) {
		cout << "element-" << i <<":"<<myArr[i]<< endl;
	}
	cout << "sum is " << sum << endl;
}
