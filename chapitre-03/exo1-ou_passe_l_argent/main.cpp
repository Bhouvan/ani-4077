#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include <algorithm>

struct Donnee 
{
    std::string platform;
    int numligne;
};
int main()
{

    int N;
    int somme = 0;
    int moitie_temp;
    int somme_temp =0;
    int sup_moitie = 0;
    std::string commonstr = "Common";
    int commondigit = 0;
    std::ifstream fichier("chapitre-03/exo1-ou_passe_l_argent/mission5.md");
    if (!fichier) return 1;

    std::string ligne;
    std::vector<Donnee> donnees;
    std::vector<int> vect_ligne;
    bool entry = true;

    while(std::getline(fichier,ligne))
    {
        std::istringstream flux(ligne);
        Donnee d;
        if (entry)
        {
            if (flux >> N)entry = !entry; ;
            
        }else
        {
            if(flux >> d.platform >> d.numligne)
                {
                    if (commonstr == d.platform)
                    {
                        commondigit = d.numligne;
                    }
                    
                    donnees.push_back(d);
                    vect_ligne.push_back(d.numligne);
                    somme += d.numligne;
                }
        }
           
    }
    moitie_temp = somme/2;
    std::sort(vect_ligne.begin(),vect_ligne.end(),std::greater<int>());
    std::cout << N << std::endl;
    for (size_t i = 0; i < donnees.size(); i++)
    {
        std::cout << donnees[i].platform <<" "<<donnees[i].numligne<<" " << int(donnees[i].numligne * 1000/somme) <<std::endl;  
        somme_temp = vect_ligne[i] + somme_temp;
        if (somme_temp < moitie_temp)
        {
            sup_moitie++;
        }
    }

    std::cout << "TOTAL" << "\t" << somme << std::endl;
    if (commondigit==0)
    {
        std::cout << "RAPPORT" << "\t"<< 0 << std::endl;
    }else{
        std::cout << "RAPPORT" << "\t" << (somme-commondigit)*100/commondigit << "\t" << "centiemmes" << std::endl;
    }
   
    std::cout << "MOITIE" << "\t" << sup_moitie << std::endl;   
}