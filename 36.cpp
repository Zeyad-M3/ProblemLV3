//#include <string>
//#include <iostream>
//using namespace std;
//string ReadString()
//{
//	string S1;
//	cout << "Please Enter Your String?\n";
//	getline(cin, S1);
//	return S1;
//}
//short PrintEachWordInString(string S1)
//{
//	string delim = " "; // delimiter
//	cout << "\nThe Num of wrords is: \n";
//	short pos = 0;
//	string sWord; // define a string variable
//	short counter = 0;
//	// use find() function to get the position of the delimiters
//	while ((pos = S1.find(delim)) != std::string::npos)
//	{
//		sWord = S1.substr(0, pos); // store the word
//		if (sWord != "")
//		{
//			counter++;
//		}
//		S1.erase(0, pos + delim.length()); /* erase() until
//		positon and move to next word. */
//	}
//	if (S1 != "")
//	{
//		counter++; // it print last word of the string.
//	}
//
//	return counter;
//}
//int main()
//{
//	cout<<PrintEachWordInString(ReadString());
//	system("pause>0");
//}