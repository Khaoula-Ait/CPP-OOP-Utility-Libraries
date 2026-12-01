#pragma once
#include<iostream>
#include"clsDate.h"
using namespace std;

class clsValidateInput
{
public:

	static bool IsNumberInRange(int Num, int From, int To)
	{
		return (Num >= From && Num <= To);
	}
	static bool IsNumberInRange(short Num, short From, short To)
	{
		return (Num >= From && Num <= To);
	}
	static bool IsNumberInRange(float Num,float From, float To)
	{
		return (Num >= From && Num <= To);
	}
	static bool IsNumberInRange(double Num, double From, double To)
	{
		return (Num >= From && Num <= To);
	}

	static bool IsDateBetween(clsDate Date, clsDate DateFrom, clsDate DateTo)
	{
		return
			(
				(clsDate::CompareDate(Date, DateFrom) == clsDate::eEqual
					||
					clsDate::CompareDate(Date, DateFrom) == clsDate::eAfter
					)
				&&
				(clsDate::CompareDate(Date, DateTo) == clsDate::eEqual
					||
					clsDate::CompareDate(Date, DateTo) == clsDate::eBefore
					)
			);
	}
	
	static char ReadCharacter(string Message = "\nEnter A Character: ")
	{
		char Char = 'c';
		cout << Message;
		while ((cin >> Char).fail())
		{
			cin.clear();
			cin.ignore(numeric_limits<std::streamsize>::max(), '\n');
			cout << "\nMake Sure The Input Is One charcter: ";

		}
		return Char;
	}

	static short ReadShortNumber(string Message = "\nEnter A Number: ")
	{
		short Num = 0;
		cout << Message;
		while ((cin >> Num).fail())
		{
			cin.clear();
			cin.ignore(numeric_limits<std::streamsize>::max(), '\n');
			cout << "\nMake Sure Your Input Is Short : ";
		}
		return Num;
	}
	static short ReadShortNumberInRange(short From, short To, string Message = "\nEnter A Number : ")
	{
		short Num = 0;
		Num = ReadShortNumber();
		while (!IsNumberInRange(Num, From, To))
		{
			cout << "\nMake Sure Your Number Is Between " << From << " and " << To << " : ";
			Num = ReadShortNumber();
		}
		return Num;
	}

	static bool ReadABool(string Message = "\nEnter A Bool Value: ")
	{
		bool B = true;
		cout << Message;
		while ((cin >> B).fail())
		{
			cin.clear();
			cin.ignore(numeric_limits<std::streamsize>::max(), '\n');
			cout << "\nBool Is Either 1 or 0 :)\n";
			cout << Message;
		}
		return B;
	}

	static int ReadIntegerNumber(string Message = "\nEnter A whole Number: ")
	{
		int Num = 0;
		cout << Message;
		while ((cin >> Num).fail())
		{
			cin.clear();
			cin.ignore(numeric_limits<std::streamsize>::max(), '\n');
			cout << "\nMake Sure Your Input Is Constrains of Digits Only: ";
			cout << Message;
		}
		return Num;
	}
	static int ReadIntegerNumberInRange(int From, int To)
	{
		int Num = ReadIntegerNumber();
		while (!IsNumberInRange(Num,From, To))
		{
			cout << "\nMake Sure The Number Is Betwenn " << From << " and " << To << " : ";
			Num = ReadIntegerNumber();
		}
		return Num;
	}

	static float ReadFloatNumber()
	{
		float Num = 0;
		cout << "\nEnter A Float: ";
		while ((cin >> Num).fail())
		{
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "\nEnter A Float: ";
		}
		return Num;
	}
	static float ReadFloatNumberInRange(float From, float To)
	{
		float Num = ReadFloatNumber();
		while (!IsNumberInRange(Num, From, To))
		{
			cout << "\nMake Sure The Number Is Between " << From << " and " << To << " : ";
			Num = ReadFloatNumber();
		}
		return Num;
	}

	static double ReadDoubleNumber()
	{
		double Num = 0;
		cout << "\nEnter A Float: ";
		while ((cin >> Num).fail())
		{
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "\nEnter A Float: ";
		}
		return Num;
	}
	static double ReadDoubleNumberInRange(double From, double To)
	{
		double Num = ReadDoubleNumber();
		while (!IsNumberInRange(Num, From, To))
		{
			cout << "\nMake Sure The Number Is Between " << From << " and " << To << " : ";
			Num = ReadDoubleNumber();
		}
		return Num;
	}

	static string ReadString(int MinLength,string Message = "\nEnter A String: ",char Contains=' ')
	{
		string Input = "";
		cout << Message;
		if (cin.peek() == '\n')cin.ignore();
		getline(cin, Input);
		while (Input.length() <MinLength || (Contains !=' '&&Input.find(Contains) == std::string::npos))
		{
			cout << Message;
			if (Contains != ' ' && Input.find(Contains) == std::string::npos)
				cout << "\nMake Sure It Conatains ' " << Contains<<" ' ";
			getline(cin, Input);
		}
		return Input;
	}

	static bool IsValidDate(clsDate Date)
	{
		return clsDate::IsValid(Date);
	}
};

