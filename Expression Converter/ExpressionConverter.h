#pragma once

#include <iostream>
#include <stack>

using namespace std;

class clsExpressionConverter
{

private:

	enum enOpType {Sum = '+', Sub = '-', Mul = '*', Div = '/' };

	static float SimpleCalculator(float Op1, float Op2, enOpType OpType)
	{
		switch (OpType)
		{
			case enOpType::Sum:
				return Op1 + Op2;

			case enOpType::Sub:
				return Op1 - Op2;

			case enOpType::Mul:
				return Op1 * Op2;

			case enOpType::Div:
				return Op1 / Op2;
		}

		return 0;
	}

	static int Priority(char Op)
	{
		if (Op == '+' || Op == '-')
			return 1;

		else if (Op == '*' || Op == '/' || Op == '%')
			return 2;

		else if (Op == '^')
			return 3;

		return 0;
	}

public:

	static float EvaluatePostfix(string Postfix)
	{
		stack <float> Stack;

		for (int i = 0; i < Postfix.length(); i++)
		{
			if (isdigit(Postfix[i]))
				Stack.push(Postfix[i] - '0');

			else
			{
				float Op2 = Stack.top();
				Stack.pop();

				float Op1 = Stack.top();
				Stack.pop();

				float Result = SimpleCalculator(Op1, Op2, (enOpType)Postfix[i]);
				Stack.push(Result);
			}
		}

		return Stack.top();
	}

	static string InfixToPostfix(string Expression)
	{
		stack <char> Stack;
		string Output = "";

		for (int i = 0; i < Expression.length(); i++)
		{
			if (Expression[i] == ' ')
				continue;

			else if (isdigit(Expression[i]) || isalpha(Expression[i]))
				Output += Expression[i];

			else if (Expression[i] == '(')
				Stack.push(Expression[i]);

			else if (Expression[i] == ')')
			{
				while (Stack.top() != '(')
				{
					Output += Stack.top();
					Stack.pop();
				}

				Stack.pop();	//Remove '('
			}

			else
			{
				while (!Stack.empty() && !(Stack.top() == '(') && (Priority(Expression[i]) <= Priority(Stack.top())))
				{
					Output += Stack.top();
					Stack.pop();
				}

				Stack.push(Expression[i]);
			}
		}

		while (!Stack.empty())
		{
			Output += Stack.top();
			Stack.pop();
		}

		return Output;
	}

};