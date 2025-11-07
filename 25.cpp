//#include <string>
//#include <iostream>
//#include <algorithm>
//using namespace std;
//
//string ReadString()
//{
//	string S1;
//	cout << "Please Enter Your String?\n";
//	getline(cin, S1);
//	return S1;
//}
//string lowerFirstLetterOfEachWord(string S1)
//{
//	bool isFirstLetter = true;
//
//	for (short i = 0; i < S1.length(); i++)
//	{
//		if (S1[i] != ' ' && isFirstLetter)
//		{
//			S1[i] = tolower(S1[i]);
//
//		}
//		isFirstLetter = (S1[i] == ' ' ? true : false);
//	}
//	return S1;
//}
//int main()
//{
//	string S1 = ReadString();
//	cout << "\nAfter Convertion " << endl;
//
//	S1 = lowerFirstLetterOfEachWord(S1);
//	cout << S1;
//
//	system("pause>0");
//}