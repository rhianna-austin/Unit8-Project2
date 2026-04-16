// Sydney Oakes
// CIS 1202
// Date: April 15, 2026

#include <iostream>
using namespace std;

class invalidCharacterException {};
class invalidRangeException {};

char character(char start, int offset);

char character(char start, int offset)
{
    if (!((start >= 'A' && start <= 'Z') || (start >= 'a' && start <= 'z')))
    {
        throw invalidCharacterException();
    }

    char result = start + offset;

    if (start >= 'A' && start <= 'Z')
    {
        if (result < 'A' || result > 'Z')
        {
            throw invalidRangeException();
        }
    }
    else if (start >= 'a' && start <= 'z')
    {
        if (result < 'a' || result > 'z')
        {
            throw invalidRangeException();
        }
    }

    return result;
}