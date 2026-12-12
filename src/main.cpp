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

int encrypt(int *argc, std::vector<char> msg)
{
    std::vector<int> decryptkey = {};
    std::vector<char> cipherMsg = {};
    int sIndex = 0;
    int iter = 2;
    // dbg place /r after done.
    std::cout << "working...";

    while ( sIndex != msg.size())
    {
        //std::cout << sIndex;
        // while this is going do specialpting... then display decryption key
        Sleep(1000);
        int randNum = randnum();
        decryptkey.push_back(randNum);
        //std::cout << msg[sIndex];
        cipherMsg.push_back(msg[sIndex] + randNum);
        //std::cout << sIndex;
        sIndex++;
    }

    // dbg code.

    /*
    for (int i = 0; i < cipherMsg.size(); i++)
    {
        std::cout << cipherMsg[i] << '\n';
    }
    */



    std::cout << "\ncomplete!\n\n";
    std::cout << "original message: ";
    for (int i = 0; i < msg.size(); i++)
    {
        std::cout << msg[i];
        //dbg code
        /*
        if (msg[i] != '\32')
        {
            std::cout << msg[i];
        }
        else
        {
            std::cout << " ";
        }
        */
    }
    std::cout << "\ncipher text: ";
    for (int i = 0; i != cipherMsg.size(); i++)
    {
        std::cout << cipherMsg[i];
    }
    std::cout << "\ndecryption key: ";
    for (int i = 0; i < decryptkey.size(); i++)
    {
        //dbg code
        //std::cout << key.size();
        std::cout << decryptkey[i];
    }
}

int main(int argc, char *argv[])
{

    //char etac[] = "-e";
    if (argc < 2)
    {
        usage();
        return 1;
    }


    std::vector<char> msg = {};
    for (int o = 2; o < argc; o++)
    {
        for (int i = 0; argv[o][i] != '\0'; i++)
        {
            msg.push_back(argv[o][i]);
        }
        if (( argc - 1 ) != o)
        {
            msg.push_back(' ');
        }
    }

    encrypt(&argc, msg);

}

/*
notes!
    ~ main method of random num generation for the specialption program is all
    within the getRandNumber function.
    ~ if it returns 1 as rval i have to like find a way to make it try again or add some value
    to it.

~ to-do

    ~ fix program ciphering extra junk character.
    ~ write a decrypter algorithm that takes a decryptkey.
    ~ document functions and header files clearly and concisely.

*/
