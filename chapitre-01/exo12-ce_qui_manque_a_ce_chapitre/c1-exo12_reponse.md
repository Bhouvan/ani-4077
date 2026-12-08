Ce que la carte graphique en trois opérations ne dit pas

Le chapitre qui décrit une carte graphique en trois opérations (transformer des points, choisir des pixels, les colorer) avoue lui-même son incomplétude. Cette simplification est pédagogiquement nécessaire : elle isole le cœur du pipeline raster, celui qu'OpenGL et les premiers shaders ont rendu universel. Mais un moteur de jeu réel, aujourd'hui, ne peut pas ignorer ce qui se trouve à côté de ce pipeline. Trois absences méritent d'être nommées : le calcul général, le lancer de rayons matériel, et les unités dédiées à l'apprentissage automatique.

1. Le calcul général (Compute Shaders)

Sur ma carte (une NVIDIA GeForce GTX 1050), les compute shaders existent. Le pilote l'indique dans les capacités du device (computeShaders = true dans NkDeviceCaps), et ma capture de dxdiag montre un niveau de fonctionnalité 12_1 qui les garantit. Le GPU n'est plus seulement une machine à dessiner : il peut exécuter des milliers de threads sur des données arbitraires, sans passer par des sommets ni des pixels.

Dans un moteur de jeu réel, le calcul général sert à tout ce qui est trop coûteux pour le CPU : le tri des objets avant le rendu (culling et tri des lumières), le calcul des ombres par GPU, la simulation de particules, le post-traitement (flou, bloom, tone mapping), et même la génération procédurale de terrain. C'est aussi lui qui permet le rendu indirect : le GPU décide lui-même combien d'objets dessiner, sans que le CPU ait à lui dire.

Pourquoi ce cours peut-il s'en passer ? Parce que le pipeline raster suffit à comprendre l'essentiel d'un moteur : une scène, une caméra, des lumières, un rendu à l'écran. Le calcul général est une accélération et une généralisation, pas une condition d'existence du rendu. Un moteur sans compute shader dessine encore ; un moteur sans raster ne dessine pas. Le cours choisit donc la fondation, et laisse l'extension pour plus tard.

2. Le lancer de rayons matériel (Ray Tracing Cores)

Sur ma GTX 1050, le lancer de rayons matériel n'existe pas. Les cœurs dédiés au ray tracing (RT Cores) sont apparus avec l'architecture Turing (RTX 20xx) et se sont généralisés depuis. Ma carte est de l'architecture Pascal, antérieure. Elle peut faire du ray tracing logiciel (lentement, par compute shaders), mais pas le ray tracing matériel. C'est une information que mon NkDeviceCaps devrait refléter : rayTracing = false.

À quoi sert le ray tracing matériel dans un moteur réel ? Aux ombres physiquement exactes, aux reflets nets sur les surfaces lisses, à l'occlusion ambiante, et au rendu hybride (raster pour la scène principale, ray tracing pour les effets coûteux). C'est la technique qui, aujourd'hui, distingue un rendu "jeu vidéo" d'un rendu "film". Mais elle est encore coûteuse en ressources, et elle ne remplace pas le raster : elle le complète.

Pourquoi ce cours peut-il s'en passer ? Parce que le ray tracing matériel est une option, pas une étape du pipeline. On peut faire de l'ombre avec un shadow map, des reflets avec un render target, et de l'occlusion avec des heuristiques. Ces techniques sont moins exactes, mais elles fonctionnent sur toutes les cartes, y compris la mienne. Un cours qui voudrait enseigner le ray tracing en profondeur prendrait un autre semestre ; ce cours-là enseigne ce que tout GPU sait faire.

3. Les unités dédiées à l'apprentissage automatique (Tensor Cores)

Voici le point le plus difficile et le plus intéressant. Sur ma GTX 1050, les Tensor Cores n'existent pas. Ils sont apparus avec Volta (V100) et sont devenus grand public avec Turing (RTX 20xx). Ma carte Pascal n'en a pas ; mon NkDeviceCaps ne devrait donc pas les annoncer.

À quoi servent-ils dans un moteur de jeu réel ? À des opérations de multiplication de matrices en très grande quantité. Le cas le plus visible aujourd'hui est le DLSS (Deep Learning Super Sampling) de NVIDIA : un réseau de neurones, exécuté sur les Tensor Cores, reconstruit une image en haute définition à partir d'une image rendue en basse définition. C'est une technique d'upscaling qui permet de gagner en performance sans perdre trop en qualité visuelle. Les Tensor Cores servent aussi à des tâches moins visibles : la prédiction de mouvement pour la VR, le débruitage de ray tracing, ou la compression de textures par réseau de neurones.

Mais c'est ici que le cours peut légitimement les ignorer, et pour une raison plus profonde que les deux précédentes. Les Tensor Cores ne sont pas une étape du pipeline graphique : ils sont une accélération d'une opération mathématique (le produit matriciel). Un moteur peut faire exactement la même chose sans eux, simplement plus lentement, et souvent sur le CPU. Le DLSS est une fonctionnalité propriétaire de NVIDIA, pas un standard. Un cours qui enseigne le rendu graphique ne peut pas enseigner une technique qui dépend d'un constructeur et d'un modèle de réseau de neurones.

Ce qui rend ce troisième point le plus difficile, c'est qu'il révèle une tension : un moteur de jeu réel, aujourd'hui, utilise les Tensor Cores (via DLSS ou FSR), mais ne peut pas s'appuyer sur eux. Le cours choisit donc d'enseigner ce qui est commun à toutes les cartes, et laisse à chaque développeur le soin d'activer les accélérations propriétaires de son matériel. C'est un choix de portabilité, pas un aveu d'ignorance.

Conclusion

Le chapitre qui décrit une carte graphique en trois opérations n'est pas faux : il est minimal. Le calcul général, le lancer de rayons matériel et les Tensor Cores sont trois couches qui s'ajoutent au raster sans le remplacer. Mon NkDeviceCaps les expose déjà comme des drapeaux (computeShaders, rayTracing, et l'absence de champ Tensor Cores, qui est en soi un aveu). Le cours peut s'en passer parce qu'il enseigne la fondation commune, et parce qu'une carte comme la mienne n'en a pas besoin pour dessiner une scène. Ce qui manque à la carte en trois opérations, ce n'est pas le rendu : c'est la vitesse, l'exactitude et l'intelligence.

