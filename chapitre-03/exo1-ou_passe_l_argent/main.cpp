#include <iostream>
#include <sstream>
#include <string>
#include <vector>
#include <algorithm>

struct Donnee {
    std::string platform;
    int numligne;
};

int main() {
    std::string ligne;
    if (!std::getline(std::cin, ligne)) return 0;

    int N = 0;
    std::istringstream entete(ligne);
    entete >> N;

    std::vector<Donnee> donnees;
    std::vector<int> tailles;
    int total = 0;
    int common = 0;
    bool has_common = false;

    for (int i = 0; i < N; i++) {
        if (!std::getline(std::cin, ligne)) break;
        std::istringstream flux(ligne);
        Donnee d;
        if (flux >> d.platform >> d.numligne) {
            donnees.push_back(d);
            tailles.push_back(d.numligne);
            total += d.numligne;
            if (d.platform == "Common") {
                common = d.numligne;
                has_common = true;
            }
        }
    }

    // Affichage par dossier
    for (const auto& d : donnees) {
        int part = (total == 0) ? 0 : (d.numligne * 1000 / total);
        std::cout << d.platform << ' ' << d.numligne << ' ' << part << '\n';
    }

    std::cout << "TOTAL " << total << '\n';

    int rapport = 0;
    if (has_common && common != 0) {
        rapport = (total - common) * 100 / common;
    }
    std::cout << "RAPPORT " << rapport << '\n';

    int moitie = 0;
    if (total > 0) {
        std::sort(tailles.begin(), tailles.end(), std::greater<int>());
        int cible = total / 2;
        int cumul = 0;
        for (int t : tailles) {
            cumul += t;
            moitie++;
            if (cumul >= cible) break;
        }
    }
    std::cout << "MOITIE " << moitie << '\n';

    return 0;
}