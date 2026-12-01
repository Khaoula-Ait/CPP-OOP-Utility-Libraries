#include<iostream>
#include"clsString.h"

using namespace std;


int main()
{
	string S = "Hello... My..//// Name -==+_Is &&&**Kay";
	cout << "\nsystem Length : " << S.length();
	cout << "\nKay Length    : " << clsString::KayLength(S);
	cout << "\nChat Length1  : " << clsString::Length1(S);
	cout << "\nChat Length2  : " << clsString::Length2(S);

	clsString::PrintFirstLetterOfEachWord(S);

	cout << "\nString After Uppering First Letter Of each word: " << clsString::UpperFirstLetterOfEachWord(S);


	cout << "\nString After Lowering All Letters: " << clsString::LowerAllLettersInString(S);
	cout << "\nString After Uppering All Letters: " << clsString::UpperAllLettersInString(S);


	cout << "\n'C' After Inverting case: " << clsString::InvertCharacterCase('C');
	cout << "\nInverting All Characters Case: " << clsString::InvertAllCharactersCase(S);

cout << "\nThe Number Of Word In String Is : " << clsString::CountEachWordInString(S," " );
 clsString::PrintEachWordInString2(S," ");

	cout << "\nAfer trimming Right: " << clsString::TrimRight(S)<<".";
	cout << "\nAfter Trimming Left: " << clsString::TrimLeft(S)<<".";
	cout << "\nAfter Trimming: " << clsString::Trim(S) << ".";

	vector<string>vWords = { "Hello","My","Name","Is","Kay" };
	cout << "\nString After Join: " << clsString::JoinString(vWords,"#//#");

	string Arr[5] = { "Hello","My","Name","Is","Kay" };
	cout << "\nString After Join: " << clsString::JoinString(Arr,5, "#//#");


	/*cout << "\nString After replacing Kay By Any: " << clsString::CostumReplaceWord(S, "Kay", "Any",true);*/


}