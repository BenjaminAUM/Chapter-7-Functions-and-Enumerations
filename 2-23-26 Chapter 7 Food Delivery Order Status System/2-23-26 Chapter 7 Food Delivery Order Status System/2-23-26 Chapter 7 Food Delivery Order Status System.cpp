// 2-23-26 Chapter 7 Food Delivery Order Status System
#include <iostream>
#include <string>
using namespace std;

enum order_status
{
	placed,
	preparing,
	out_for_delivery,
	delivered
};

struct Order
{
	int order_id;
	string customer_name;
	float total_amount;
	order_status status;
};

int main()
{
	Order customer;
	int status_choice;

	cout << "====== Food Delivery System ======" << endl;
	cout << "Enter Order ID: ";
	cin >> customer.order_id;

	cin.ignore();

	cout << "Enter Customer Name: ";
	getline(cin, customer.customer_name);

	cout << "Enter Total Amount: ";
	cin >> customer.total_amount;

	cout << "Choose Order Status: " << endl;
	cout << "0 - Placed" << endl;
	cout << "1 - Preparing" << endl;
	cout << "2 - Out for Delivery" << endl;
	cout << "3 - Delivered" << endl;
	cout << "Enter your Choice: ";
	cin >> status_choice;

	if (status_choice == 0)
	{
		customer.status = placed;
	}
	else if (status_choice == 1)
	{
		customer.status = preparing;
	}
	else if (status_choice == 2)
	{
		customer.status = out_for_delivery;
	}
	else if (status_choice == 3)
	{
		customer.status = delivered;
	}
	else
	{
		cout << "Invalid Input " << endl;
	}

	if (status_choice == 0)
	{
		cout << "Order Summary" << endl;
		cout << "Order ID: " << customer.order_id << endl;
		cout << "Customer: " << customer.customer_name << endl;
		cout << "Total Amount: " << customer.total_amount << endl;
		cout << endl;
		cout << "Status: Placed" << endl;
		cout << "Your Order has been Placed" << endl;
	}
	else if (status_choice == 1)
	{
		cout << "Order Summary" << endl;
		cout << "Order ID: " << customer.order_id << endl;
		cout << "Customer: " << customer.customer_name << endl;
		cout << "Total Amount: " << customer.total_amount << endl;
		cout << endl;
		cout << "Status: Preparing" << endl;
		cout << "Your Order is being prepared" << endl;
	}
	else if (status_choice == 2)
	{
		cout << "Order Summary" << endl;
		cout << "Order ID: " << customer.order_id << endl;
		cout << "Customer: " << customer.customer_name << endl;
		cout << "Total Amount: " << customer.total_amount << endl;
		cout << endl;
		cout << "Status: Out for Delivery" << endl;
		cout << "Your Order is out for Delivery" << endl;
	}
	else if (status_choice == 3)
	{
		cout << "Order Summary" << endl;
		cout << "Order ID: " << customer.order_id << endl;
		cout << "Customer: " << customer.customer_name << endl;
		cout << "Total Amount: " << customer.total_amount << endl;
		cout << endl;
		cout << "Status: Delivered" << endl;
		cout << "Your Order has been Delivered" << endl;
	}

	return 0;
}