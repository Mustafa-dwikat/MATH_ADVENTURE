#include <iostream>
#include <cmath>
using namespace std;

void Mathematical_Operations() {
	float v1, v2;
	char op;
	cout << "Enter two numbers : ";
	cin >> v1 >> v2;
	cout << "Enter an operation (+,-,*,/) : ";
	cin >> op;

	switch (op) {
	case '+': cout << v1 << " + " << v2 << " = " << v1 + v2;
		break;
	case '-': cout << v1 << " - " << v2 << " = " << v1 - v2;
		break;
	case '*': cout << v1 << " * " << v2 << " = " << v1 * v2;
		break;
	case '/':if (v2 != 0)
		cout << v1 << " / " << v2 << " = " << v1 / v2;
			else cout << "Undefined value \n";
		break;
	default: cout << "Operation is not involved \n";

	}

	cout << endl;
}
void  Mathematical_Functions() {
	float v1;
	for (;;) {
		cout << "Pls Enter a positive number : ";
		cin >> v1;
		if (v1 > 0) {
			cout << "- Squre root :  " << sqrt(v1) << endl;
			cout << "- Power of 2 :  " << pow(v1, 2) << endl;
			cout << "- Ceiling :  " << ceil(v1) << endl;
			cout << "- Floor :  " << floor(v1) << endl;
			break;
		}
		else {
			cout << "A positive please !!! ";
			cout << endl;
			continue;

		}
	}
}
void Number_Properties() {
	float v1;
	cout << "Pls enter an integer : ";
	cin >> v1;
	int v2 = v1;
	cout << "The number is " << v2 << endl;
	if (v2 > 0) cout << v2 << " is Positive. " << endl;
	else if (v2 < 0) cout << v2 << " is Negative. " << endl;
	else cout << v2 << " is Zero.  " << endl;

	if (v2 % 2 == 0) cout << v2 << " is Even.  " << endl;
	else cout << v2 << " is Odd.  " << endl;

	bool isPrime = true;
	if (v2 < 2) isPrime = false;
	for (int i = 2; isPrime && i <= v2 / 2; i++)
		if (v2 % i == 0) isPrime = false;
	if (isPrime) cout << v2 << " is Prime.  ";
	else cout << v2 << " isn\'t a Prime.  ";


	cout << endl;


}
void Guess_the_number() {
	int random, i = 1;
	double guess = 0;
	srand(time(0));
	random = rand() % 100 + 1;
	cout << "Take a guess between 1 and 100 : ";
	cin >> guess;
	for (; guess != random;i++) {
		cout << "Try again : ";
		cin >> guess;
		if (guess > random) {
			if ((guess - random) <= 5)cout << "Very close! low a little bit  \n";
			else cout << "Too high! ";
		}
		else if (guess < random) {
			if ((random - guess) <= 5) cout << "Very close! high a little bit  \n";
			else cout << "Too low! ";
		}
	}

	cout << "You got it !!!!\n";
	cout << "Your Total trils : " << i;

	cout << endl;


}

int main() {
	char x;

	do {
		cout << endl;
		cout << "========== MATH ADVENTURE ==========\n\n\n";
		cout << "1. Basic Mathematical Operations\n";
		cout << "2. Mathematical Functions\n";
		cout << "3. Number Properties\n";
		cout << "4. Guess the Random Number\n";
		cout << "5. Exit\n";
		cin >> x;

		switch (x) {
		case '1': Mathematical_Operations();
			break;
		case '2': Mathematical_Functions();
			break;
		case '3':Number_Properties();
			break;
		case '4':Guess_the_number();
			break;
		case '5':
			break;
		default:cout << "its 1 , 2 , 3 , 4 or 5 !!!!!!!";
			break;

		}

	} while (x != '5');
	cout << "Thank you for using Math Adventure. Goodbye! \n";
}
