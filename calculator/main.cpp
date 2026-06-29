#include <iostream>
#include <string>
using namespace std;

long long getIndex(string s) {
	long long index = 0;
	for (char c : s) {
		index = index * 26 + (c - 'a' + 1);
	}
	return index;
}

int main() {
	int num;
	string lat;
	cout << "enter numbers (1-100): ";
	cin >> num;
	cout << "enter letters (a-aaaa...): ";
	cin >> lat;
	string latters = ".000";
	string help = ".000";
	int i = 1;
	for (i; i < getIndex(lat); i++) 
		{
		latters += help;
		}
	cout << num << latters << endl;
	cout << i + i + i << " zeroes" << endl;

	return 0;
}