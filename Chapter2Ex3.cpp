/*File name:Chapter2Ex3.cpp
Programmer: Arriana Maldonado
Date: 9/6/2024
Putpose: This progrma will compute the total sales tax on a $95 purchase. 
The state sales tax is 4% and the county sales tax is 2%. 
Display the purchase amount
*/ 


#include <iostream>
using namespace std;




int main()
{
	double StateTax;
	double CountyTax;
	double ItemCost;
	

	cout << "Please enter the State tax (as a decimal): ";
	cin >> StateTax;
	cout << "Please enter the Coutnty Tax (as a decimal): ";
	cin >> CountyTax;
	cout << "What is the cost of the item you purchased?";
	cin >> ItemCost;

	double totalTax = (ItemCost * StateTax) + (ItemCost * CountyTax);
	double totalCost = totalTax + ItemCost;

	cout << "The total tax including a state tax of " << StateTax << endl;
	cout << "and a county tax of " << CountyTax << endl;
	cout <<"You owe the store a total of $" << totalCost << endl;


	return 0;

}

