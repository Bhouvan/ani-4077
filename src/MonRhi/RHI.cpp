// src/MonRhi/MonRhi.cpp
#include <iostream>
#include "RHI.h"

namespace monrhi {
    const char* Version()          { return "MonRhi 0.2"; }
    std::string BackendActif()
    { 
       // MonUtil::Afficher();
        return "aucun";
    }
   
    // void foo(int count){
    //     double somme = 0.0;
    //     nkentseu::NkChrono chrono;
    //     for (size_t i = 0; i < count; i++)
    //     {
    //         somme +=i;
    //     }
    //     nkentseu::NkElapsedTime elapsed = chrono.Elapsed();
        
    //     std::cout<<"Somme :" << somme << "\n";
    //     std::cout << "Temps mis : " << elapsed.milliseconds << " milliseconds"<< "\n";   
    // }

    nkentseu::NkElapsedTime sommemillion(int count){
        nkentseu::NkChrono chrono;
        double somme = 0.0;
        for (size_t i = 0; i < count; i++)
        {
            somme +=i;
        }
        std::cout<<"Somme :" << somme << "\n";
        nkentseu::NkElapsedTime elapsed = chrono.Elapsed();
        return elapsed;
    }


    
    void Argent()
    {
        
    }
}