//ООП 1.3.cpp
#include "Header.h" 
#include <iostream>

using namespace std;

int main() {
	LongLong a, b;
	
	cout << "Input a:" << endl;
	a.Read();
	cout << "Input b:" << endl;
	b.Read();

	cout << "n\a:";
	a.Display();
	cout << "\nb:";
	b.Display();

	LongLong c = a.sub(b);
	cout << "\na.sub(b)=" << c.toString()<<endl;
	LongLong d = a.div(b);
	cout << "\na.div(b)=" << d.toString() << endl;

	cout << "\na.isEqual(b)=" << a.isEqual(b) << endl;
	cout << "a.isNotEqual(b) = " << a.isNotEqual(b) << endl;
	cout << "a.isNotGreater(b) = " << a.isNotGreater(b) << endl;

	cout << "\n--- Array of Objects ---" << endl;
	LongLong arr[2];
	arr[0].Init(10, 20);
	arr[1].Init(30, 40);
	cout << "arr[0] = " << arr[0].toString() << endl;
	cout << "arr[1] = " << arr[1].toString() << endl;

	LongLong* z = new LongLong();
	z->Init(100, 200);
	cout << "\nDynamic object z = " << z->toString() << endl;
	delete z;

	return 0;

}
