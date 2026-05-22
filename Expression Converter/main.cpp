#include <iostream>
#include "ExpressionConverter.h"

using namespace std;


int main()
{
	string Infix = "(3 + 2) + 7 / 2 * ((7 + 3) * 2)";
	string Postfix = clsExpressionConverter::InfixToPostfix(Infix);
	float Result = clsExpressionConverter::EvaluatePostfix(Postfix);

	cout << "Infix  : " << Infix << endl;
	cout << "Postfix: " << Postfix << endl;
	cout << "Result : " << Result << endl;


	return 0;
}