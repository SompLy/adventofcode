#include "Day1.h"

#include <iostream>
#include <fstream>

Day1::Day1() :
    m_stepCurrent(50),
    m_password(0)
{
    std::ifstream file("Day1Data.txt");
    if (!file.is_open()) {
        std::cerr << "Could not open file!" << '\n';
    }

    std::string line;
    while (std::getline(file, line)) 
    {
        m_rawData.push_back(line);
    }

    for (int i = 0; i < m_rawData.size(); i++)
    {
        // Step Direction 
        if (m_rawData[i][0] == 'L')
            m_stepDirData.push_back(false);
        else
            m_stepDirData.push_back(true);

        // Step Amount 
        std::vector<char> tempAmountData;
        for (int j = 0; j < m_rawData[i].size(); j++)
        {
            tempAmountData.push_back(m_rawData[i][j]);
        }
        std::string s(tempAmountData.begin() + 1, tempAmountData.end());;

        m_stepAmountData.push_back(std::stoi(s));
    }
    std::cout << "Number of steps : " << m_stepAmountData.size() << "\n";
    file.close();
}

void Day1::Update()
{
    for (int i = 0; i < m_stepAmountData.size(); i++)
    {
		Step(m_stepDirData[i], m_stepAmountData[i]);
    }

    std::cout << "Password : " << m_password;
}

void Day1::Step(bool stepDir,  int stepAmount)
{
    for (int i = 0; i < stepAmount; i++)
    {
        if (!stepDir)
        {
            if (m_stepCurrent == 0)
            {
                m_stepCurrent = 99;
                continue;
            }
	        
            m_stepCurrent -= 1;
        }
        else
        {
            if (m_stepCurrent == 99)
            {
                m_stepCurrent = 0;
                m_password += 1;
                continue;
            }
            m_stepCurrent += 1;
        }

            if (m_stepCurrent == 0)
                m_password += 1;
    }
    std::cout << m_stepCurrent << "\n";
}
