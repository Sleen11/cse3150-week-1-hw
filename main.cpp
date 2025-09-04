#include <iostream>
#include "../include/MathUtils.h"
#include "../include/AdvancedMath.h"

using namespace std;

int main()
{
	//test vals
	int a= 3;
	int b=4;
	
	//add funct trial
	int sum_ans= MathUtils::add(a,b);
	cout << "a+b= " << sum_ans << endl;

	//mul fuct try
	int multiply_ans = MathUtils::multiply(a,b);
	cout << "a*b= " << multiply_ans <<endl;

	//square fucnt test
	int square_ans = AdvancedMath::square(a);
	cout << "square(a)= " <<square_ans << endl;

	return 0;
}
