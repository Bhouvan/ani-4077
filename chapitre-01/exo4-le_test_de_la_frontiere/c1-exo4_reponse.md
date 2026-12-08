NKWindows :

Si je ne le recevais pas, je devrais écrire un programme qui permet de récupérer la fenêtre de mon système d'exploitation et de l'ouvrir, de spécifier si oui ou non je peux faire des redimensionnements, la réduire, la fermer.
Pour une implémentation stricte sur Windows (Win32 API), je pourrais estimer le tout à 300 lignes de code. En revanche, si je dois gérer le multi-plateforme (Linux, macOS) et des notions complexes comme le DPI scaling, l'estimation monterait à 1000 lignes.

NKEvent :

Ici le programme consistera à gérer les événements de clic de la souris (clic gauche, droit, molette) et ceux du clavier. Écouter les entrées de l'utilisateur en fonction du périphérique utilisé.
Si je me limite à un simple système d'écoute (callbacks/polling), je l'estime à 500 lignes. Si je dois construire une véritable file d'attente (Event Queue) thread-safe avec gestion du focus et des touches maintenues, l'estimation passe à 1000 lignes.

NKMath :

Ici j'écrirais toutes les fonctions mathématiques, les constantes que je serais amené à utiliser dans mes projets. Vu que la liste des fonctions ne saurait être exhaustive pour mes projets, je pourrais l'estimer à 6000 lignes. C'est une estimation réaliste pour couvrir les vecteurs, matrices, quaternions et tests de collision de base, sans inclure les fonctionnalités exotiques des grosses librairies.

Jenga :

Ici je construirais mon propre système de build. Si je l'implémente via des scripts Premake (Lua), l'estimation est largement revue à la baisse : 300 à 500 lignes suffisent. En revanche, si je dois écrire un moteur de build complet (type CMake) de zéro en C++, je pourrais l'estimer à 3500 lignes de code.

NKGlad :

Ici je devrais écrire le programme qui permettrait d'appeler les fonctions de l'API graphique.
Écrire les 7000 lignes à la main n'est pas l'approche réaliste. Si je dois écrire le "loader" (le système de chargement dynamique des fonctions via dlsym/GetProcAddress), cela représente environ 1000 lignes. Pour le reste, je générerais automatiquement les dizaines de milliers de lignes de déclarations via un outil (comme le générateur Glad).