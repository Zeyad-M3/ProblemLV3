//#include <iostream>
//#include <string>
//#include <iomanip>
//using namespace std;
//void PrintMatrix(int arr[3][3], short Rows, short Cols)
//{
//	for (short i = 0; i < Rows; i++)
//	{
//		for (short j = 0; j < Cols; j++)
//		{
//			//printf(" %0*d ", 2, arr[i][j]);
//			cout << setw(3) << arr[i][j] << " ";
//		}
//		cout << "\n";
//	}
//}
//bool IsPalindromNum(int Matrix1[3][3], short Rows, short Cols) {
//
//	for (int i = 0; i < Rows; i++)
//	{
//		for (int j = 0; j < Cols / 2; j++) {
//			if (Matrix1[i][j]!= Matrix1[i][Cols-1 -j])
//			{
//				return 0;
//			}
//
//		}
//	}
//
//	return 1;
//}
//int main()
//{
//	int Matrix1[3][3] = { {77,5,77},{22,20,22},{77,5,77} };
//	cout << "\nMatrix1:\n";
//	PrintMatrix(Matrix1, 3, 3);
//
//	if (IsPalindromNum(Matrix1,3,3)==1)
//	
//		cout << "YES The Num is Palindrom\n";
//	else
//		cout<< "NO The Num is not Palindrom";
//
//	system("pause>0");
//}