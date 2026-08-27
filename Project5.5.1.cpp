#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int getLevel(int index) {
	if (index == 0) 
		return 0;

	return (int)log2(index + 1);
}

void printElement(const vector<int>& heap, int index) {
	int level = getLevel(index);
	if (index == 0) {
		cout << level << " root " << heap[index] << endl;
		return;
	}

	int parentIndex = (index - 1) / 2;
	string role = (index % 2 == 1) ? "left" : "right";

	cout << level << " " << role << "(" << heap[parentIndex] << ") " << heap[index] << endl;
}

void print_pyramid(const vector<int>& heap) {
	for (int i = 0; i < heap.size(); i++) 
		printElement(heap, i);
}

int main() {
	setlocale(LC_ALL, "Russian");

	vector<int> heap1 = { 1, 3, 6, 5, 9, 8 };
	cout << "Исходный массив: ";
	for (int x = 0; x < sizeof(heap1); x++) 
		cout << x << " ";
	cout << endl << "Пирамида:" << endl;
	print_pyramid(heap1);
	cout << endl;

	vector<int> heap2 = { 94, 67, 18, 44, 55, 12, 6, 42 };
	cout << "Исходный массив: ";
	for (int x = 0; x < sizeof(heap2); x++) 
		cout << x << " ";
	cout << endl << "Пирамида:" << endl;
	print_pyramid(heap2);
	cout << endl;

	vector<int> heap3 = { 16, 11, 9, 10, 5, 6, 8, 1, 2, 4 };
	cout << "Исходный массив: ";
	for (int x = 0; x < sizeof(heap3); x++) 
		cout << x << " ";
	cout << endl << "Пирамида:" << endl;
	print_pyramid(heap3);

	return 0;
}

