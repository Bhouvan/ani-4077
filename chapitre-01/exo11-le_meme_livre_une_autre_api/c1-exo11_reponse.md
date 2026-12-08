Chapitre 1 : Introduction et pipeline graphique.

Chapitre 2 : Les mathématiques de la 3D (vecteurs, matrices, quaternions).

Chapitre 3 : Les concepts de la scène (caméras, lumières, matériaux).

Chapitre 4 : Le modèle d'éclairage (Lambert, Blinn-Phong).

Chapitre 5 : Le chargement des maillages (formats de fichiers, index buffers).

Chapitre 6 : La gestion des textures (formats d'image, filtrage).

Chapitre 7 : Les ombres (mapping, projection).

Chapitre 8 : Les techniques d'optimisation algorithmique (frustum culling).

Chapitre 9 : Le post-traitement et les effets d'écran.

Chapitre 10 : L'animation et le squelette (skinning).

Chapitres modifiés (Les spécificités de DirectX 12)
Voici où le cours change, et pourquoi.

Chapitre 11 : Initialisation et le Device D3D12. (Changé)

Justification : Fini glfwInit ou vkCreateInstance. En DX12, je dois créer un ID3D12Device, activer la couche de débogage D3D12 (D3D12GetDebugInterface), et comprendre que DX12 n'a pas de concept de "surface" à proprement parler. On initialise une IDXGIFactory et un ID3D12CommandQueue.

Chapitre 12 : Les Root Signatures et les Descripteurs. (Changé)

Justification : C'est le cœur de DX12. Au lieu des Descriptor Sets (Vulkan) ou des glUniform (OpenGL), DX12 utilise des Root Signatures pour définir ce que le shader attend, et des Descriptor Heaps pour stocker les ressources. C'est un chapitre entier dédié à cette gymnastique.

Chapitre 13 : Les Pipelines States Objects (PSO) et les Shaders HLSL. (Changé)

Justification : En OpenGL, on compile les shaders en GLSL à la volée. En DX12, je dois compiler mes shaders en HLSL (via DXC ou FXC) et créer un ID3D12PipelineState (PSO) qui fige TOUT l'état fixe (le rasterizer, le blend, le depth-stencil). Un changement de PSO est coûteux.

Chapitre 14 : Les Allocations de Mémoire et les Heaps. (Changé)

Justification : C'est la plus grande différence avec OpenGL. Je dois gérer manuellement l'allocation des ressources. DX12 me demande de choisir entre une mémoire de type DEFAULT (VRAM), UPLOAD (RAM -> GPU) ou READBACK (GPU -> RAM). Je dois créer un ID3D12Resource et le placer dans un Heap approprié.

Chapitre 15 : Les Command Lists et Command Allocators. (Changé)

Justification : L'équivalent des Command Buffers. Mais avec une nuance : en DX12, un CommandAllocator ne peut pas être réinitialisé tant que le GPU l'utilise encore. C'est une gestion de cycle de vie complexe à mettre en place.

Chapitre 16 : La Synchronisation (Fences et Barrières). (Changé)

Justification : C'est le chapitre le plus critique. En OpenGL, le driver gère la synchronisation. En DX12, je dois insérer manuellement des Resource Barriers entre deux utilisations d'une ressource (ex: une texture utilisée comme render target puis comme texture lue par un shader). Si j'oublie une barrière, le résultat est indéfini.

Chapitre 17 : Le Swapchain (DXGI) et la Présentation. (Changé)

Justification : La gestion de la fenêtre se fait via DXGI. Je dois gérer le IDXGISwapChain3, les buffers de présentation (2 ou 3), et la synchronisation via Present() et les Fences de frame.

Chapitres nouveaux (Spécifiques à DirectX 12)

Chapitre 18 : L'Upload asynchrone avec Copy Queues. (Nouveau)

Justification : En DX12, je peux utiliser une queue dédiée pour les copies (Copy Queue), ce qui permet de faire des transferts de données vers la VRAM pendant que la queue graphique dessine. Ce chapitre explique comment synchroniser ces deux queues.

Chapitre 19 : L'Instanciation et le GPU-Driven Rendering. (Nouveau)

Justification : DX12 permet de faire de l'instanciation et du dessin indirect très performant. Je peux générer les commandes de dessin directement sur le GPU (via des compute shaders et des ExecuteIndirect), ce qui change radicalement la boucle de rendu classique.

Chapitre 20 : Le DXR (DirectX Raytracing). (Nouveau)

Justification : C'est l'atout majeur de DX12 (et de Vulkan récent). Ce chapitre introduit les Acceleration Structures, les shaders de ray tracing et la construction du rendu hybride (rasterization + ray tracing pour les reflets et les ombres).

Chapitre 21 : Le Multi-Threading CPU. (Nouveau)

Justification : La conception de DX12 encourage la construction de Command Lists sur plusieurs threads CPU en parallèle. Ce chapitre explique comment diviser le travail de rendu (ex: un thread pour les ombres, un pour la scène principale) sans se marcher sur les pieds.

Chapitre 22 : Les Root Signatures avancées et le Bindless. (Nouveau)

Justification : Pousser DX12 dans ses retranchements en utilisant des tables de descripteurs massives pour faire du rendu "Bindless" (accès aux textures par index dans le shader sans SetGraphicsRootDescriptorTable à chaque draw call).

Chapitre 23 : L'outillage et le débogage sur DX12. (Nouveau)

Justification : En DX12, une erreur est souvent silencieuse. Ce chapitre est dédié à l'utilisation de PIX (le débogueur de Microsoft), aux messages de la couche de débogage, et à la validation des états de ressource.