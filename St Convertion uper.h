#pragma once
#include<iostream>
#include <iostream>
#include <algorithm>
using namespace std;

namespace UperString 
{


	string UpperFirstLetterOfEachWord(string S1)
	{
		bool isFirstLetter = true;

		for (short i = 0; i < S1.length(); i++)
		{

			S1[i] = toupper(S1[i]);

		}
		return S1;
	}

	string lowerFirstLetterOfEachWord(string S1)
	{
		bool isFirstLetter = true;

		for (short i = 0; i < S1.length(); i++)
		{
			{
				S1[i] = tolower(S1[i]);

			}
		}
		return S1;
	}

	char InvertLetterCase(char char1)
	{
		return isupper(char1) ? tolower(char1) : toupper(char1);
	}
	string RemovePunctuationsFromString(string S1)
	{
		string S2 = "";
		for (short i = 0; i < S1.length(); i++)
		{
			if (!ispunct(S1[i]))
			{
				S2 += S1[i];
			}
		}
		return S2;
	}

}