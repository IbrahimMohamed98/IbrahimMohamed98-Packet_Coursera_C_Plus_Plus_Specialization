#include <iostream>

void TwoD() {
    int *p1 = new int[3];
    int *p2 = new int[3];

    int ** pData = new int *[2];
    pData[0] = p1;
    pData[1] = p2;

    pData[0][1] = 2;

    delete[]p1;//delete []pData[0]
    delete[]p2;//delete []pData[1]
    delete[]pData;
}


int main()
{
    TwoD();
    return 0;
}
