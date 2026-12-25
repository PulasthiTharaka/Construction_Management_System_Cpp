#pragma once
#include <cstring>
#include <iostream>
#include <string>

// Reads one word into a fixed-size buffer, cutting it short if it does not fit.
template <size_t N>
void ReadWord(char (&buffer)[N])
{
	std::string word;
	std::cin >> word;
	strncpy_s(buffer, word.c_str(), _TRUNCATE);
}
