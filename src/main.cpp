#include "AdvancedMath.h"
#include "MathUtils.h"
#include <iostream>

int main() {
	using namespace MathUtils;
	using namespace AdvancedMath;
	int a = 3;
	int b = 4;
	std::cout << "a + b = " << add(a, b) << std::endl;
	std::cout << "a * b = " << multiply(a, b) << std::endl;
	std::cout << "square(a) = " << square(a) << std::endl;

	return 0;
}
