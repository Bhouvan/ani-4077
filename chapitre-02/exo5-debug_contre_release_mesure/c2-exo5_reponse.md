```
fichiers:
=>src\Essai\main.cpp

    #include <iostream>
    #include "MonRhi/RHI.h"

    int main() {
        int count = 100000000;
    
        // std::cout << monrhi::Version() << ", backend actif : " << monrhi::BackendActif() << std::endl;
        // monrhi::foo(count);
        std::cout << "Temps mis : " << monrhi::sommemillion(count).milliseconds<< " milliseconds"<< "\n";;
        MonUtil::Afficher();
        return 0;
    
    }


=>src\MonRhi\MonRhi.h

    #pragma once

    #include <string>
    #include "NKTime/NkChrono.h"
    #include "MonUtil/MonUtil.h"

    //#include "NKCore/Logger/NkLogger.h"
    //using namespace nkentseu;
    namespace monrhi {
        const char* Version();
        std::string BackendActif();
        // void foo(int count);
    
        void Argent();
        nkentseu::NkElapsedTime sommemillion(int count);
        
        
    }


=>src\MonRhi\MonRhi.cpp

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

=>Somme :5e+15

En configuration Debug,les résultats pour la somme d'une suite arithmetique
allant de 0 a 100 000 000 en debug sont les suivants:

    ▶  EXECUTION  —  Essai.exe
        D:\ani-4077\Build\Bin\Debug-Windows\Essai\Essai.exe
    ━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━

    Somme :5e+15
    Temps mis : 294.353 milliseconds
    Message random

En configuration Release, sles résultats pour la somme d'une suite arithmetique
allant de 0 a 100 000 000 en debug sont les suivants:

    
    ━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━
    ▶  EXECUTION  —  Essai.exe
        D:\ani-4077\Build\Bin\release-Windows\Essai\Essai.exe
    ━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━

    Somme :5e+15
    Temps mis : 130.295 milliseconds
    Message random

La configuration debug prend ~164 millisondes de plus pour executer.
```