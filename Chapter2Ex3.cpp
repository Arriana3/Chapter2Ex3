/*File name:Chapter2Ex3.cpp
Programmer: Arriana Maldonado
Date: 9/6/2024
Putpose: This progrma will compute the total sales tax on a $95 purchase. 
The state sales tax is 4% and the county sales tax is 2%. 
Display the purchase amount
*/ 


#include <iostream>
using namespace std;
const double stateTax = 0.04;
const double countyTax = 0.02;


int main()
{
	double ItemCost = 95.00;
	double totalTax = ItemCost + ItemCost * stateTax + ItemCost * countyTax;
	double totalCost = totalTax + ItemCost;

	cout << "The toatal cost of the item is $" << ItemCost << endl;
	cout << "The total tax including a state tax of " << stateTax << endl;
	cout << "and a county tax of " << countyTax << endl;
	cout <<"You owe the store a total of $" << totalCost << endl;

	return 0;

}

