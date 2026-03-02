// 2-23-26 Chapter 7 Supermarket Shelf Stock Checker
#include <iostream>
#include <string>
using namespace std;

struct Super_market
{
	int product_code;
	string product_name;
	int stock_count;
};

void input_products(Super_market Stock[][3], int aisles, int products_per_aisle);

void display_shelf_report(const Super_market stock[][3], int aisles, int products_per_aisle);

int main()
{
	const int aisles = 2;
	const int product = 3;

	Super_market stock[aisles][product];

	cout << "====== Super Market Stock System ======" << endl;
	input_products(stock, aisles, product);

	display_shelf_report(stock, aisles, product);

	return 0;


}

void input_products(Super_market stock[][3], int aisles, int products_per_aisle)
{
	for (int aisle_index = 0; aisle_index < aisles; aisle_index++)
	{
		cout << "Enter Details for aisle " << aisle_index + 1 << " :" << endl;

		for (int index = 0; index < products_per_aisle; index++)
		{
			cout << "Product Code: ";
			cin >> stock[aisle_index][index].product_code;

			cin.ignore();

			cout << "Product Name: ";
			getline(cin, stock[aisle_index][index].product_name);

			cout << "Stock Count: ";
			cin >> stock[aisle_index][index].stock_count;
			cout << endl;
		}
		cout << "-------------------------" << endl;
	}
}

void display_shelf_report(const Super_market stock[][3], int aisles, int products_per_aisle)
{
	int total_stock = 0;

	cout << "====== Shelf Stock Report ======" << endl;
	for (int aisle_index = 0; aisle_index < aisles; aisle_index++)
	{
		cout << "Aisle " << aisle_index + 1 << " : " << endl;
		for (int index = 0; index < products_per_aisle; index++)
		{
			total_stock += stock[aisle_index][index].stock_count;
			cout << stock[aisle_index][index].product_code << " - " << stock[aisle_index][index].product_name << " | " << stock[aisle_index][index].stock_count << endl;
		}
		cout << "Total Stock in Aisle " << aisle_index + 1 << " : " << total_stock << endl;
		cout << "----------------------" << endl;
		cout << endl;
	}
}