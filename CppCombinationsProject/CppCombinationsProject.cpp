#include <iostream>
#include <vector>

int n{ 6 };
int k{ 4 };

std::vector<int> comb(k);

bool IsValid(int level, int number);
void NextLevel(int level, int number);

int main()
{
    NextLevel(0, 0);
}

bool IsValid(int level, int number)
{
    if (level <= k && number <= n)
        return true;
    return false;
}

void NextLevel(int level, int number)
{
    if (level == k)
    {
        for (int i{}; i < k; i++)
            std::cout << comb[i] << " ";
        std::cout << "\n";
        return;
    }

    for (int i{ number }; i < n; i++)
    {
        if (IsValid(level + 1, i + 1))
        {
            comb[level] = i;
            NextLevel(level + 1, i + 1);
        }
    }
}
