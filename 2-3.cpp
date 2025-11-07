//
//#include <iostream>;
//
//#include "randomNum.h";
//#include "iomanip";
//using namespace std;
//
//void FillMatrixWithRandomNumbers(int arr[3][3], short Rows, short Cols)
//{
//	for (short i = 0; i < Rows; i++)
//	{
//		for (short j = 0; j < Cols; j++)
//		{
//			arr[i][j] = randomNum::RandomNumber(1, 100);
//		}
//	}
//}
//
//void PrintMatrix(int arr[3][3], short Rows, short Cols)
//{
//	for (short i = 0; i < Rows; i++)
//	{
//		for (short j = 0; j < Cols; j++)
//		{
//			cout << setw(3) << arr[i][j] << " ";
//		}
//		cout << "\n";
//	}
//}
//
//
//int RowSum(int arr[3][3], short RowNumber, short Cols)
//{
//	int Sum = 0;
//
//	for (short j = 0; j <= Cols - 1; j++)
//	{
//		Sum += arr[RowNumber][j];
//	}
//	return Sum;
//}
//
//void theSumofrandomNum(int arr[3][3],short Rows, short Cols)
//{
//	cout << "The following arr in the sum of Rows in matrix:\n";
//
//	for (int i=0;i<Rows;i++)
//	{
//		cout << " Row " << i + 1 << " Sum = " << RowSum(arr, i,Cols) << endl;
//
//	}
//
//}
//
//int main()
//{
//	srand((unsigned)time(NULL));
//
//	int arr[3][3];
//
//	FillMatrixWithRandomNumbers(arr, 3, 3);
//
//	cout << "\n The following is a 3x3 random matrix:\n";
//
//	PrintMatrix(arr, 3, 3);
//
//	theSumofrandomNum(arr, 3,3);
//}