#include <iostream>
#include <vector>
#include "../random.h"
#include <windows.h>

int encrypt(int *argc, std::vector<char> msg)
{
    std::vector<int> decryptkey = {};
    std::vector<char> cipherMsg = {};
    int sIndex = 0;
    int iter = 2;
    std::cout << "working...";

    while ( sIndex != msg.size())
    {
        Sleep(1000);
        int randNum = randnum();
        decryptkey.push_back(randNum);
        cipherMsg.push_back(msg[sIndex] + randNum);
        sIndex++;
    }

    std::cout << "\ncomplete!\n\n";
    std::cout << "original message: ";
    for (int i = 0; i < msg.size(); i++)
    {
        std::cout << msg[i];
    }
    std::cout << "\ncipher text: ";
    for (int i = 0; i != cipherMsg.size(); i++)
    {
        std::cout << cipherMsg[i];
    }
    std::cout << "\ndecryption key: ";
    for (int i = 0; i < decryptkey.size(); i++)
    {
        std::cout << decryptkey[i];
    }
}
