#include <iostream>
#include <string>
#include <vector>
#include <ctime>
#include "Item.h"
#include "Inventory.h"

using namespace std;


int main()
{
	std::srand(static_cast<unsigned int>(std::time(0)));

	Inventory<Item> inven(3);

	for (int i = 0; i < 10; i++)
	{
		string name = "box";
		name.push_back('0' + i);
		int price = 100 * (rand() %50 + 1);

		inven.AddItem(Item(name, price));
	}
	vector<int> v;


	cout << "Before :" << endl;
	inven.PrintAllItems();

	inven.SortItem();

	cout << "After :" << endl;
	inven.PrintAllItems();
}

