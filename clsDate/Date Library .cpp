#include <iostream>
#include"clsValidateInput.h"
using namespace std;





int main()
{
	string Email = clsValidateInput::ReadString(10,"\nEnter Your Email: ", '@');
	cout <<"\n\nYour Email: "  << Email;

}