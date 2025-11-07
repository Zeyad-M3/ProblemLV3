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
//	short NumberCount = 0;
//	for (short i = 0; i < Rows; i++)
//	{
//		for (short j = 0; j < Cols; j++)
//		{
//			if (Matrix1[i][j] == Number)
//			{
//				NumberCount++;
//			};
//		}
//	}
//	return NumberCount;
//}
//
//
//bool isSparsMatrix(int Matrix1[3][3], short Rows, short Cols) {
//
//	short theSize = Rows * Cols;
//
//	return (CountNumberInMatrix(Matrix1, 0, Rows, Cols)) >= (theSize / 2);
//
//}
//
//int main()
//{
//	int Matrix1[3][3] = { {0,1,0},{2,9,1},{0,9,9} };
//	cout << "\nMatrix1:\n";
//
//	PrintMatrix(Matrix1, 3, 3);
//
//	if (isSparsMatrix(Matrix1, 3, 3))
//				cout << "\nYES: Matrix is Spars.";
//			else
//				cout << "\nNo: Matrix is NOT Spars.";
//
//	system("pause>0");
//}