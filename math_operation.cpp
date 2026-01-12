#include <cmath>
#include <iostream>

double getSum ()
{
    double sum=0;
    for (int i=1;i<=5;i++)
    {
        sum+=(i*i)/(i*i+3*i+5.0);
    }
    
    return sum;
}

double getProduct()
{
    double product=1;
    for (int j=1;j<=4;j++)
    {
        product*= pow(5,j) / (pow(3,j) + pow(2,j+2));
    }

    return product;
}
    // std::cout<<"Sum= "<<sum<<std::endl;
    // std::cout<<"Product= "<<product<<std::endl;
    // return 0;
