#pragma once
#include <vector>

typedef std::vector<std::vector<int>> Matrix;

class Combinations
{

	static int setSize;
	static int combinationSize;
	static int withoutCount;

	static size_t fact(int n)
	{
		size_t result{ 1 };
		for (int i{ 2 }; i <= n; i++)
			result *= i;
		return result;
	}

	static bool IsValidWithout(int level, int number)
	{
		if (level < combinationSize && number < setSize)
			return true;
		return false;
	}

	static bool NextCombWithout(int count, int level, int number)
	{
		if (count == withoutCount)
		{

		}

	}

public:

	static Matrix WithoutRepeats(int set, int combination)
	{
		setSize = set;
		combinationSize = combination;
		withoutCount = fact(setSize) 
			/ fact(combinationSize) 
			/ fact(setSize - combinationSize);
	}

	static Matrix WithRepeats(int set, int combination)
	{

	}

};

