#include "../include/AdvancedMath.h"
#include "../include/MathUtils.h"

namespace AdvancedMath
{
	int square(int n)
	{
		//mul function from mathutils prior define needed
		int ans = MathUtils::multiply(n,n);
		return ans;
	}
}
