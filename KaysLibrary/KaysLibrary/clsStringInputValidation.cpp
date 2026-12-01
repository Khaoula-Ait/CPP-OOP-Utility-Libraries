#include<iostream>
#include<string>
#include"clsStringInputValidation.h"

using namespace std;

string clsStringInputValidation::ReadString(string Message)
{
	string S = "";
	cout << Message;
	
	if(cin.peek()=='\n')cin.ignore(1, '\n');
	getline(cin, S);
	while (S.empty())
	{
		cout << Message;
		cin.ignore(1, '\n');
		getline(cin, S);
	}
	return S;

}
