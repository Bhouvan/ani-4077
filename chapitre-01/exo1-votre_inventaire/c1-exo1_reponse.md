Les api graphiques sont des spécifications qui permettent d'exécuter des programmes sur la
carte graphique. Il en existe plusieurs parmi lesquelles OpenGl, Vulkan, DirectX 11, Direct 12
Metal. Chaque api Graphique possède une syntaxe propre: Par exemple le meme triangle qui s'écrit avec 60 lignes avec 
OpenGl Prendrait 900 avec vulkan. Dans la meme logique un backend complet dans NKRI mesure sur une période donnée nous montrait
qu'il faut 7533 lignes pour rendu logiciel; 5028 lignes pour DirectX 11, 4807 pour DirectX 12, 4455 pour vulkan etc. Donc les api grapique ne possède pas les memes abstraction et demande pour certaines plus de lignes pour produire un meme resultat qu'une autre.

Fait le 08/12/2026