#include <iostream>
using namespace std;
int main() {
	setlocale(0, "");


	cout << "ggggg" << endl;
	cout << "ffff ffff" << endl;



	int number_1 = 10;
	int number_2 = 11;
	int number_3 = 12;
	int number_4 = 13;
	int number_5 = 14;
	cout << "number_1 = " << number_1 << " | тип: int, размер: 4 б." << endl;
	cout << "number_2 = " << number_2 << " | тип: int, размер: 4 б." << endl;
	cout << "number_3 = " << number_3 << " | тип: int, размер: 4 б." << endl;
	cout << "number_4 = " << number_4 << " | тип: int, размер: 4 б." << endl;
	cout << "number_5 = " << number_5 << " | тип: int, размер: 4 б." << endl;


	short short_1 = 100;
	short short_2 = 101;
	short short_3 = 102;
	short short_4 = 103;
	short short_5 = 104;

	cout << "short_1 = " << short_1 << "| тип: short, размер: 2 б." << endl;
	cout << "short_2 = " << short_2 << "| тип: short, размер: 2 б." << endl;
	cout << "short_3 = " << short_3 << "| тип: short, размер: 2 б." << endl;
	cout << "short_4 = " << short_4 << "| тип: short, размер: 2 б." << endl;
	cout << "short_5 = " << short_5 << "| тип: short, размер: 2 б." << endl;

	float float_1 = 1.1;
	float float_2 = 1.2;
	float float_3 = 1.3;
	float float_4 = 1.4;
	float float_5 = 1.5;

	cout << "float_1 = " << float_1 << "| тип: float, размер: 4 б." << endl;
	cout << "float_2 = " << float_2 << "| тип: float, размер: 4 б." << endl;
	cout << "float_3 = " << float_3 << "| тип: float, размер: 4 б." << endl;
	cout << "float_4 = " << float_4 << "| тип: float, размер: 4 б." << endl;
	cout << "float_5 = " << float_5 << "| тип: float, размер: 4 б." << endl;

	double double_1 = 2.1;
	double double_2 = 2.2;
	double double_3 = 2.3;
	double double_4 = 2.4;
	double double_5 = 2.5;
	
	cout << "double_1" << double_1 << " | тип: double, размер : 8 б." << endl;
	cout << "double_2" << double_2 << " | тип: double, размер : 8 б." << endl;
	cout << "double_3" << double_3 << " | тип: double, размер : 8 б." << endl;
	cout << "double_4" << double_4 << " | тип: double, размер : 8 б." << endl;
	cout << "double_5" << double_5 << " | тип: double, размер : 8 б." << endl;

	char c_1 = 'A', c_2 = 'B', c_3 = 'C', c_4 = 'D', c_5 = 'E';

	cout << "c_1 = " << c_1 << " | тип: char, размер: " << sizeof(c_1) << "." << endl;
	cout << "c_2 = " << c_2 << " | тип: char, размер: " << sizeof(c_2) << "." << endl;
	cout << "c_3 = " << c_3 << " | тип: char, размер: " << sizeof(c_3) << "." << endl;
	cout << "c_4 = " << c_4 << " | тип: char, размер: " << sizeof(c_4) << "." << endl;
	cout << "c_5 = " << c_5 << " | тип: char, размер: " << sizeof(c_5) << "." << endl;

	bool b_1 = 'A', b_2 = 'B', b_3 = 'C', b_4 = 'D', b_5 = 'E';

	cout << "b_1 = " << b_1 << " | тип: bool, размер: " << sizeof(b_1) << "." << endl;
	cout << "b_2 = " << b_2 << " | тип: bool, размер: " << sizeof(b_2) << "." << endl;
	cout << "b_3 = " << b_3 << " | тип: bool, размер: " << sizeof(b_3) << "." << endl;
	cout << "b_4 = " << b_4 << " | тип: bool, размер: " << sizeof(b_4) << "." << endl;
	cout << "b_5 = " << b_5 << " | тип: bool, размер: " << sizeof(b_5) << "." << endl;

	string s_1 = "dada", s_2 = "ewew", s_3 = "frfr", s_4 = "hfhf", s_5 = "fefe";
	cout << "s_1 = " << s_1 << " | тип: string, размер: " << sizeof(s_1) << "." << endl;
	cout << "s_2 = " << s_2 << " | тип: string, размер: " << sizeof(s_2) << "." << endl;
	cout << "s_3 = " << s_3 << " | тип: string, размер: " << sizeof(s_3) << "." << endl;
	cout << "s_4 = " << s_4 << " | тип: string, размер: " << sizeof(s_4) << "." << endl;
	cout << "s_5 = " << s_5 << " | тип: string, размер: " << sizeof(s_5) << "." << endl;




	int _; cin >> _;
	return 0;
}