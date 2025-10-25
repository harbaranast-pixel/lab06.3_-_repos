#include <iostream>
#include <iomanip>
#include <ctime>

using namespace std;

int Sum(int* a, const int size);

template <typename T>
T Sum(T* a, const int size);

void Input(int* a, const int size) {
	for
		(int i = 0; i < size; i++)

	{
		cout << "a[" << i << "] = ";
		cin >> a[i];

	}
	cout << endl;
}

void Print(int* a, const int n)
{
	for (int i = 0; i < n; i++)
		cout << setw(4) << a[i];
	cout << endl;
}

int Sum(int* a, const int size)
{
	int s = 0;
	for (int i = 0; i < size; i ++)
		if (a[i] % 2 == 0)
			s += a[i];
	return s;
}

template <typename T>
T Sum(T* a, const int size)
{
	T s = T();
	for (int i = 0; i < size; i++)
		if(a[i]%2 == 0)
			s += a[i];
	return s;
}

int main()
{
	const int n = 10;
	int a[n];
	Input(a, n);

	Print(a, n);

	cout << endl;

	int s1 = Sum(a, n);
	cout << "Sum(a, n)= " << s1 << endl;

	int s2 = Sum<int>(a, n);
	cout << "Sum<int>(a, n)= " << s2 << endl;

	return 0;
}