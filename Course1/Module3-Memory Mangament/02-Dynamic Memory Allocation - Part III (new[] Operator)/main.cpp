/*
<type> *< variable> = new <type>[size] ;
delete [] <variable> ;
*/

#include <stdio.h>
#include <stdlib.h>
#include <cstring>
#include <iostream>


void NewArrays () {
    int *p = new int[5]{1, 2, 3, 4, 5};
    // for (int i = 0; i < 5; ++i) {
    //     p[i] = i;
    // }

    delete []p;
}

void strings()
{
    char *str = new char[4];
    strcpy(str, "C++");
    std::cout << str << std::endl;
    delete []str;
}

int main() 
{
    NewArrays();
    strings();
    return 0;
}