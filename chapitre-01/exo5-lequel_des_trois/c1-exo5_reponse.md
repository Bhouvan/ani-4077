L'ombre portée : elle choisit des pixels (le test de profondeur détermine quels fragments sont masqués par la lumière et lesquels ne le sont pas).

Le reflet dans une flaque : il transforme des points (la géométrie de la scène est transformée et projetée par la matrice miroir du plan d'eau avant d'être rendue).

Le flou de mouvement : il choisit des pixels (on détermine quels échantillons de l'image doivent être pris le long du trajet pour créer le flou).

Le contour autour d'un personnage : il choisit des pixels (l'algorithme compare la profondeur ou les normales des pixels voisins pour décider lesquels font partie du contour).

L'herbe qui ondule : elle transforme des points (les sommets des brins sont déplacés physiquement par le vent dans le vertex shader avant d'être projetés).

