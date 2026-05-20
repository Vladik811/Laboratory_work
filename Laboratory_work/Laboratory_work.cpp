//#include <iostream>
//#include <iomanip>
//#include <windows.h>
//using namespace std;
//
//void set_arr(int arr[][4], int rows, int cols) {
//	for (int i = 0; i < rows; i++) {
//		for (int j = 0; j < cols; j++) {
//			arr[i][j] = rand() % 101 - 50;
//
//		}
//	}
//}
//void print_arr(int arr[][4], int rows, int cols) {
//	for (int i = 0; i < rows; i++) {
//		for (int j = 0; j < cols; j++) {
//			cout << setw(5) << arr[i][j];
//
//		}
//		cout << "\n";
//
//	}
//}
////tasks
//
//int noZero(int arr[][4], int rows, int cols) {
//	int count = 0;
//	for (int i = 0; i < rows; i++) {
//		for (int j = 0; j < cols; j++) {
//			if (arr[i][j] != 0) {
//				count++;
//			}
//		}
//	}
//	return count;
//}
//
//int zero(int arr[][4], int rows, int cols) {
//	int count = 0;
//	for (int i = 0; i < rows; i++) {
//		for (int j = 0; j < cols; j++) {
//			if (arr[i][j] == 0) {
//				count++;
//			}
//		}
//	}
//	return count;
//}
//
//int positive(int arr[][4], int rows, int cols) {
//	int count_pos = 0;
//	for (int i = 0; i < rows; i++) {
//		for (int j = 0; j < cols; j++) {
//			if (arr[i][j] >= 0) {
//				count_pos++;
//			}
//		}
//	}
//	return count_pos;
//}
//
//long long mult(int arr[][4], int rows, int cols) {
//	long long mul = 1;
//	for (int i = 0; i < rows; i++) {
//		for (int j = 0; j < cols; j++) {
//			if (arr[i][j] > 0) {
//				mul *= arr[i][j];
//			}
//		}
//	}
//	return mul;
//}
//
//long long neg_mult(int arr[][4], int rows, int cols) {
//	long long mult = 1;
//	for (int i = 0; i < rows; i++) {
//		for (int j = 0; j < cols; j++) {
//			if (arr[i][j] < 0) {
//				mult *= arr[i][j];
//			}
//		}
//	}
//	return mult;
//}
//
//int division_six(int arr[][4], int rows, int cols) {
//	int count = 1;
//	for (int i = 0; i < rows; i++) {
//		for (int j = 0; j < cols; j++) {
//			if (arr[i][j] / 6 == 1) {
//				count++;
//			}
//		}
//	}
//	return count;
//}
//
//int min_elem(int arr[][4], int rows, int cols) {
//	int min = 0;
//	for (int i = 0; i < rows; i++) {
//		for (int j = 0; j < cols; j++) {
//			if (arr[i][j] < min) {
//				min = arr[i][j];
//			}
//		}
//	}
//	return min;
//}
//
//int max_elem(int arr[][4], int rows, int cols) {
//	int max = 0;
//	for (int i = 0; i < rows; i++) {
//		for (int j = 0; j < cols; j++) {
//			if (arr[i][j] > max) {
//				max = arr[i][j];
//			}
//		}
//	}
//	return max;
//}
//
//int sum_neg_elem(int arr[][4], int rows, int cols) {
//	int sum = 0;
//	for (int i = 0; i < rows; i++) {
//		for (int j = 0; j < cols; j++) {
//			if (arr[i][j] < 0) {
//				sum += arr[i][j];
//			}
//		}
//	}
//	return sum;
//}
//
//int Equation1(int x) {
//	int y = sqrt((x * x) + (5 * x) + 8);
//	return y;
//}
//
//int Equation2(int x) {
//	int y = (3 * (x * x) - 4) / (x + 1);
//	return y;
//}
//
//int Equation3(int x) {
//	int y = x - sqrt(x + 2);
//	return y;
//}
//
//int Equation4(int x) {
//	int y = (x * x * x) + (4 * (x * x)) + x - 2;
//	return y;
//}
//
//int Equation5(int x) {
//	int y = sqrt(x + 2) - sqrt(x + 3);
//	return y;
//}
//
//int Equation6(int x) {
//	int y = sqrt(x) - sqrt(x - 1);
//	return y;
//}
//
////task 11
//
//void show_sits(int sites[], int size) {
//	cout << "Вільні місця: \n";
//	for (int i = 0; i < size; i++) {
//		if (sites[i] != 1) {
//			cout << "Вільне місце: " << i + 1 << "\n";
//		}
//	}
//}
//
//bool set_sit(int sites[], int size, int user_sit) {
//	if (sites[user_sit - 1] == 0) {
//		sites[user_sit - 1] = 1;
//		return true;
//	}
//	else {
//		return false;
//	}
//}
//
//void print_line(char symbol, int count) {
//	for (int i = 0; i < count; i++) {
//		cout << symbol;
//	}
//	cout << "\n";
//}
//
//void print_talon(bool isSmokers, int number_sit) {
//
//	print_line('=', 20);
//	cout << "Посадковий талон" << "\n";
//	cout << "авіакомпанії Ryanair" << "\n";
//	print_line('-', 20);
//	if (isSmokers == true) {
//		cout << "Салон для курящих" << "\n";
//	}
//	else {
//		cout << "Салон для не курящих" << "\n";
//	}
//
//	cout << "З номером сидіння: " << number_sit << "\n";
//
//	print_line('=', 20);
//}
//
//void serve_user(int sites[], int size, bool isSmokers) {
//	int sit = 0;
//	while (true) {
//		show_sits(sites, size);
//		cout << "Виберіть вільне місце: " << "\n";
//		cin >> sit;
//
//		if (sit <= 0 || sit > size) {
//			cout << "Такого місця не існує \n";
//		}
//		bool res = set_sit(sites, size, sit);
//
//		if (res) {
//			break;
//		}
//		else {
//			cout << "Вибране вами місце зайняте \n";
//		}
//	}
//	print_talon(isSmokers, sit);
//}
//
//int main()
//{
//	SetConsoleCP(65001);//1251
//	SetConsoleOutputCP(65001);//1251
//	srand(time(NULL));
//
//	const int rows = 4, cols = 4;
//
//	int arr[rows][cols]{};
//
//	set_arr(arr, rows, cols);
//
//	print_arr(arr, rows, cols);
//
//	//task1
//	cout << "Task 1: " << noZero(arr, rows, cols) << "\n";
//
//	//task 2
//	cout << "Task 2: " << zero(arr, rows, cols) << "\n";
//
//	//task3
//	cout << "Task 3: " << positive(arr, rows, cols) << "\n";
//
//	//task4
//	cout << "Task 4: " << mult(arr, rows, cols) << "\n";
//
//	//task5
//	cout << "Task 5: " << neg_mult(arr, rows, cols) << "\n";
//
//	//task6
//	cout << "Task 6: " << division_six(arr, rows, cols) << "\n";
//
//	//task7
//	cout << "Task 7: " << min_elem(arr, rows, cols) << "\n";
//
//	//task8
//	cout << "Task 8: " << max_elem(arr, rows, cols) << "\n";
//
//	//task9
//	cout << "Task 9: " << sum_neg_elem(arr, rows, cols) << "\n";
//
//	//task 10
//	int x;
//	cout << "Enter x: ";
//	cin >> x;
//	cout << "Equation 1: " << Equation1(x) << "\n";
//	cout << "Equation 2: " << Equation2(x) << "\n";
//	cout << "Equation 3: " << Equation3(x) << "\n";
//	cout << "Equation 4: " << Equation4(x) << "\n";
//	cout << "Equation 5: " << Equation5(x) << "\n";
//	cout << "Equation 6: " << Equation6(x) << "\n";
//
//	//task 11
//
//	const int size = 5;
//	int smokers[size]{}, non_smokers[size]{};
//	bool run = true;
//	int chooser;
//	
//
//	
//
//	while (run) {
//		cout << "Вас вітає авіакомпанія Ryanair, оберіть будь-ласка категорію салону у якому полетите" << "\n";
//		cout << "0 - Вихід" << "\n";
//		cout << "1 - Салон для пасажирів що палять" << "\n";
//		cout << "2 - Салон для пасажирів що не палять" << "\n";
//		cin >> chooser;
//
//		if (chooser > 2 || chooser < 0) {
//			cout << "Error 404. Потрібно вибрати від 0 - 2: " << "\n";
//			continue;
//		}
//
//		switch (chooser) {
//		case 0:
//			run = false;
//			break;
//		case 1:
//			serve_user(smokers, size, true);
//			break;
//		case 2:
//			serve_user(non_smokers, size, false);
//			break;
//		}
//	}
//}