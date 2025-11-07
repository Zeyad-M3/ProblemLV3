 #pragma once

#include<iostream>

using namespace std;

#include <ctime>

namespace randomNum
{

	int RandomNumber(int From, int To)
	{
		return rand() % (To - From + 1) + From;
		
	}


}

