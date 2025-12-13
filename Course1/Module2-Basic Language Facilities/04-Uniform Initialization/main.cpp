#include <iostream>


int main()
{
    int a1 ; //Uninitialized
    int a2 = 0 ;//Copy initialization
    int a3(5) ; //Direct initialization
    std:: string s1 ;
    std:: string s2("C++") ;//Direct initialization

    char di[8] ;//Uninitialized
    char d2[8] = {'\0'} ;
    char d3[8] = {'a', 'b', 'c', 'd'} ;//Aggregate initialization
    char d4[8] = {"abcd"} ;

    int b1{} ;//Value initialization
    //int b2() ;//Most vexing parse
    int b3{5} ;//Direct initialization

    int b4 = 0 ;

    char e1[8]{} ;
    char e2[8]{"Hello"} ;

    int *p1 = new int{} ;  

    char *p2 = new char[8]{} ;
    char *p3 = new char[8]{"Hello"} ;

    return 0;
}

/*
1. Value initialization => T obj(} ;
2. Direction initialization => T obj{v} ;
3. Copy initialization => T obj = v ;
*/

/*
1. It forces initialization
2. You can use direct initialization for array types
3. It prevents narrowing conversions
4. Uniform syntax for all types
*/