#include<iostream>
#include"clsCharacterInputValidation.h"
using namespace std;

char clsCharacterInputValidation::ReadACharacter(string Message)
{
	cout << Message;
	char C = '\0';
	if (cin.peek() == '\n')cin.ignore(1, '\n');
	cin >> C;
	if (cin.fail())
	{
		cin.clear();
		cin.ignore(numeric_limits< std::streamsize>::max(), '\n');
		cout << Message;
		cin >> C;
	}
	return C;
}

char clsCharacterInputValidation::MakeSure(string Message)
{
	char Answer = '\0';
	Answer = clsCharacterInputValidation::ReadACharacter(Message);
	while (toupper(Answer) != 'Y' && toupper(Answer) != 'N')
	{
		cout << "\nAnswer Should be either Yes{Y/y} or No{N/n}: ";
		Answer = clsCharacterInputValidation::ReadACharacter(Message);
	}
	return Answer;
}
