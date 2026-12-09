#include <iostream>
#include "MonRhi/RHI.h"

int main() {
    int count = 100000000;
   
    // std::cout << monrhi::Version() << ", backend actif : " << monrhi::BackendActif() << std::endl;
    // monrhi::foo(count);
    nkentseu::NkElapsedTime Temps = monrhi::sommemillion(count);
    std::cout << "Temps mis : " << Temps.milliseconds << " milliseconds"<< "\n";;
    MonUtil::Afficher();
    return 0;
   
}