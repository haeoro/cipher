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
#include "encryption//encrypt.h"

int usage()
{
    std::cout << "cipher -e MESSAGE\n";
    return 1;
}

int main(int argc, char *argv[])
{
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

    ~ write a decrypter algorithm that takes a decryptkey.
    ~ document functions and header files clearly and concisely.

*/
