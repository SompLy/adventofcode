#pragma once
#include <string>
#include <vector>

class Day1
{
private:
	public:
	Day1();

	void Update();
	void Step(bool stepDir, int stepAmount);

	int m_stepCurrent;

	std::vector<std::string> m_rawData;
	std::vector<bool> m_stepDirData;			// false == back == L
	std::vector<int> m_stepAmountData;

	int m_password;
};

