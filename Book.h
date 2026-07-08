#pragma once
#include <iostream>
#include <string>
using namespace std;
class Book
{
private:
	int quantity;

public:
	string title;
	string author;
	int year;

	Book(string t, string a, int y, int q);
	int getQuantity();
	void increaseQuantity(int amount);
	void decreaseQuantity(int amount);
	void printBookInfo();
};

