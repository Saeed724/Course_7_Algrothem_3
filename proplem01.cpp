#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
int RandNum(int From, int To) {
	int num;
	num = rand() % (To - From + 1) + From;
	return num;
}
void FillMatrixWithRandNum(int Arr[3][3],short Rows,short Cols) {
	for (int i = 0;i < Rows;i++) {
		for (int j = 0;j < Cols;j++) {
			Arr[i][j] = RandNum(1, 100);
		}
	}

}
void PrintMatrix(int Arr[3][3], short Rows, short Cols) {
	for (short i = 0;i < Rows;i++) {
		for (short j = 0;j < Cols;j++) {
			cout << setw(3) << Arr[i][j]<<"           ";
		}
		cout << endl;
	}
}

int main() {
	srand((unsigned)time(NULL));
	int Arr[3][3];
	FillMatrixWithRandNum(Arr, 3, 3);
	PrintMatrix(Arr, 3, 3);
	system("pause>0");
}