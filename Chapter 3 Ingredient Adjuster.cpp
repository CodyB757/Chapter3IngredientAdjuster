/*
File Name: Chapter3IngredientAdjuster
Programmer: Cody Blake
Due date: 3/1/26
Requirements: Create a program that can adjust ingredient amounts for a cookie recipe.
The original recipe makes 48 cookies using:
1.5 cups of sugar
1 cup of butter
2.75 cups of flour
The user will enter how many cookies they want to make.
The program will calculate how many cups of each ingredient are needed.

Instructions:
A. Create variables called "sugar", "butter", "flour", "baseCookies",
   "cookiesWanted", "factor", "sugarNeeded", "butterNeeded", and "flourNeeded".
	1. Use double for all ingredient variables.
	2. Put 1.5 in "sugar", 1.0 in "butter", and 2.75 in "flour".
	3. Put 48 in "baseCookies".

B. Ask the user how many cookies they want to make.
	1. Put their answer in "cookiesWanted".
	2. Create an equation to scale the recipe:
	   factor = cookiesWanted / baseCookies. 

C. Multiply each ingredient by the factor.
	Ex. sugarNeeded = sugar * factor;

D. Display the information.
	1. Use cout to show the number of cups needed for sugar, butter, and flour.
	Ex. cout << "Cups of sugar needed: " << sugarNeeded << endl;
*/

#include <iostream>
using namespace std;
int main()
{
	double sugar = 1.5;
	double butter = 1.0;
	double flour = 2.75;
	int baseCookies = 48;

	int cookiesWanted;
	cout << "How many cookies would you like to make? ";
	cin >> cookiesWanted;

	double factor = static_cast<double>(cookiesWanted) / baseCookies; 

	double sugarNeeded = sugar * factor;
	double butterNeeded = butter * factor;
	double flourNeeded = flour * factor; 

	cout << "You will need:\n"<<endl;
	cout << sugarNeeded << " cups of sugar\n"<<endl;
	cout << butterNeeded << " cups of butter\n"<<endl; 
	cout << flourNeeded << " cups of flour\n"<<endl;

	return 0;
}

