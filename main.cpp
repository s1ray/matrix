#include <iostream>
#include "greater.cpp"
#include "average.cpp"

using namespace std;

int main() {
	int a_size, b_size;
	cout << "Enter A size: ";
	cin >> a_size;
	double* a = new double[a_size];
	for (int i = 0; i < a_size; i++) {
		cout << 'A' << i + 1 << ") ";
		cin >> a[i];
	}
	cout << "Enter B size: ";
	cin >> b_size;
	double* b = new double[b_size];
	for (int i = 0; i < b_size; i++) {
		cout << 'B' << i + 1 << ") ";
		cin >> b[i];
	}
	cout << "- Result -" << endl << "A[0] ";
	(greater_than_or_equal(a[0], b[0])) ? cout << ">=" : cout << '<';
	cout << " B[0]" << endl << "GM(A) ";
	(greater_than_or_equal(average(a, a_size), average(b, b_size))) ? cout << ">=" : cout << '<';
	cout << " GM(B)";
	delete[] a;
	delete[] b;
}