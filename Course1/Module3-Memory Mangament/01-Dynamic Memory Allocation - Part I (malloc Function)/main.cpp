#include <stdio.h>
#include <stdlib.h>
#include <iostream>


//<type> *< variable> = new <type> (optional args) ;//Dynamic memory allocation using new operator
//delete <variable> ;//Deallocating memory allocated using new operator

void New() {
int *p = new int(5);
*p = 6;
std :: cout << *p << std :: endl;
delete p;
p = nullptr;

}

int main() 
{
    //int *p = (int*)malloc(sizeof(int));
    int *p = (int*)calloc(1,sizeof(int));
    *p = 5;
    if(p == NULL)
    {
        printf("Memory not allocated\n");
        return 1;
    }

    printf("%d", *p);
    free(p);
    p = NULL;
    free(p);
    New();
    return 0;
}