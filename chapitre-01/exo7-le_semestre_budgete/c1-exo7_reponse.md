Dans le tutoriel Vulkan complet d'Alexander Overvoorde, le premier triangle est obtenu au chapitre 5, à la 114ème page de lecture. Si je suppose que j'avance au rythme de 10 pages par jour, cela représente environ 11,4 jours de lecture (114 ÷ 10).

Dans LearnOpenGL de Joey de Vries, le premier triangle est obtenu au chapitre 5, à la 48ème page de lecture. Au même rythme de 10 pages par jour, cela représente environ 4,8 jours de lecture (48 ÷ 10).

En comparant les deux, Vulkan me demande donc 2,4 fois plus de temps de lecture qu'OpenGL (11,4 ÷ 4,8 = 2,375).

Cependant, la lecture ne suffit pas : il faut aussi taper le code, le compiler et le déboguer. Si j'estime de manière prudente que la mise en œuvre prend 2,5 fois plus de temps que la lecture, j'obtiens :

Pour Vulkan : 11,4 × 2,5 = environ 28,5 jours de travail.

Pour OpenGL : 4,8 × 2,5 = environ 12 jours de travail.

Je note aussi que sur le site d'Overvoorde, la partie qui mène au premier triangle est découpée en plus de 20 chapitres distincts, ce qui confirme que chaque chapitre correspond à un concept et à du code à écrire, et justifie le volume de mise en œuvre.

En conclusion, avec ces nombres, il me faut environ 28,5 jours ouvrés pour arriver au premier triangle en Vulkan (lecture + mise en œuvre). Un semestre universitaire représente environ 60 à 80 jours ouvrés. Le chapitre a donc raison : l'ordre de grandeur tient. OpenGL me permet d'arriver au triangle en environ 12 jours, ce qui me laisse le reste du semestre pour les concepts. Vulkan, à lui seul, consomme près de la moitié d'un semestre avant même de commencer le rendu utile.