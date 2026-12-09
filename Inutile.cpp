#include <iostream>
namespace Inutile
{
    void foo(int count){
        long long somme = 0.0;
        for (size_t i = 0; i < count; i++)
        {
            somme +=i;
        }
        std::cout<<"Somme :" << somme << "\n";
        
    }
}