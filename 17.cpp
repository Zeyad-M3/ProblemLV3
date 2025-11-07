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
//short CountNumberInMatrix(int Matrix1[3][3], int Number, short
//	Rows, short Cols)
//{
//
//	for (short i = 0; i < Rows; i++)
//	{
//		for (short j = 0; j < Cols; j++)
//		{
//			if (Matrix1[i][j] == Number)
//			{
//				return true;
//			};
//		}
//	}
//	return 0;
//}
//int main()
//{
//	int Matrix1[3][3] = { {9,3,12},{0,9,1},{0,9,9} };
//	cout << "\nMatrix1:\n";
//
//	PrintMatrix(Matrix1, 3, 3);
//
//	int Number;
//	cout << "\nEnter the number to Check in matrix? ";
//	cin >> Number;
//
//	//cout << "\nNumber " << Number << " count in matrix is "
//	//	<< CountNumberInMatrix(Matrix1, Number, 3, 3);
//
//	if (CountNumberInMatrix(Matrix1, Number, 3, 3))
//		cout << "YES Number Is In The Matrix ";
//	else
//	{
//		cout << "NO Number Is Not in The Matrix ";
//	}
//	
//
//	
//
//	system("pause>0");
//}