/*------------------------------------------------------------------------------
*   ``~CLI based specialMsgption tool written by haeoro~``
*
*   usage() If no args are provided, outputs a small usage message.
------------------------------------------------------------------------------*/

#include <iostream>
#include <ctime>
#include <string>
#include "random.h"
#include <windows.h>
#include <vector>

int usage()
{
    std::cout << "cipher -e MESSAGE\n";
    return 1;
}

int main(int argc, char *argv[])
{
    char etac[] = "-e";
    if (argc < 2)
    {
        usage();
        return 1;
    }

    // call encrypt if strcmp evals to false
    std::vector<char> ogMsg = {};
    for (int o = 2; o < argc; o++)
    {
        for (int i = 0; argv[o][i] != '\0'; i++)
        {
            ogMsg.push_back(argv[o][i]);
        }
        std::cout << "";
        ogMsg.push_back('\0');
    }
    std::vector<int> decryptkey = {};
    std::vector<char> cipherMsg = {};
    int sIndex = 0;
    int iter = 2;
    std::cout << "\rworking...";
    for (iter; iter < argc; iter++)
    {
        int argLength = strlen(argv[iter]);
        while ( sIndex != argLength )
        {

            // while this is going do specialpting... then display decryption key
            Sleep(1000);
            int randNum = randnum();
            // dbg statement
            std::cout << '\n' << ogMsg[sIndex] + randNum;
            auto pos = decryptkey.begin();
            pos = decryptkey.insert(pos, randNum);
            cipherMsg.push_back(ogMsg[sIndex] + randNum);
            sIndex++;
            pos++;
        }
        sIndex = 0;
    }

    std::cout << "\ncomplete!\n\n";
    std::cout << "original message: ";
    for (int i = 2; i < argc; i++)
    {
        std::cout << argv[i] << " ";
    }
    std::cout << "\ncipher text: ";
    for (int i = 0; i != cipherMsg.size(); i++)
    {
        std::cout << cipherMsg[i];
    }
    std::cout << "\ndecryption key: ";
    for (int i = decryptkey.size()-1; i != -1; i--)
    {
        //std::cout << key.size();
        std::cout << decryptkey[i];
    }
}

/*
notes!
    ~ main method of random num generation for the specialption program is all
    within the getRandNumber function.
    ~ if it returns 1 as rval i have to like find a way to make it try again or add some value
    to it.

~ to-do

    a smooth user experience.
    ~ make it so spaces are ciphered as well.
    ~ write a decrypter algorithm that takes a decryptkey.
    ~ document functions and header files clearly and concisely.

*/
