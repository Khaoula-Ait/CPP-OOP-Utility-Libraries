#pragma once
using namespace std;

class clsCharacter
{
private:

	char _c = '?';

public:
	clsCharacter();
	clsCharacter(char C);
	clsCharacter(string Name);
	
	static char GetFirstCharacter(string S);
	static char GetLastCharacter(string S);

	static bool IsAVowel(char C);
	bool IsAVowel();

	static char InvertCharacterCase(char C);
	char InvertCharacterCase();
};
