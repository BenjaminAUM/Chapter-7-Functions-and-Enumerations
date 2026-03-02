// 2-23-26 Chapter 7 Movie Ticket Booking System
#include <iostream>
#include <string>
using namespace std;

struct Movie_Theater
{
	int booking_id;
	string customer_name;
	string movie_name;
	int tickets;
	float price;
};

void display_bookings(Movie_Theater booking[], int size);

int main()
{
	const int size = 3;
	Movie_Theater booking[size];

	cout << "==========================================" << endl;
	cout << "===-   Movie Theater Booking System   -===" << endl;
	cout << "==========================================" << endl;
	for (int index = 0; index < size; index++)
	{
		cout << "Enter Details for Booking " << index + 1 << endl;
		cout << "Enter Booking ID: ";
		cin >> booking[index].booking_id;

		cin.ignore();

		cout << "Enter Customer Name: ";
		getline(cin, booking[index].customer_name);

		cout << "Enter Movie Name: ";
		getline(cin, booking[index].movie_name);

		cout << "Number of tickets: ";
		cin >> booking[index].tickets;

		cout << "Price per ticket: ";
		cin >> booking[index].price;
		
		cout << endl;
	}

	display_bookings(booking, size);

	return 0;

}

void display_bookings(Movie_Theater booking[], int size)
{
	float total_amount = 0;

	cout << "====== Booking Details ======" << endl;
	for (int index = 0; index < size; index++)
	{
		total_amount = booking[index].tickets * booking[index].price;
		cout << "Booking ID: " << booking[index].booking_id << endl;
		cout << "Customer: " << booking[index].customer_name << endl;
		cout << "Movie: " << booking[index].movie_name << endl;
		cout << "Tickets: " << booking[index].tickets << endl;
		cout << "Total price: " << total_amount << endl;
		cout << "--------------------------------" << endl;
	}


}