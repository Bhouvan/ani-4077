1. Nombre de méthodes 
90 méthodes au total.
(On peut les compter précisément : 57 méthodes pures = 0, 33 méthodes avec une implémentation par défaut, incluant le destructeur et les 3 raccourcis non-virtuels).

2.ce que je ne connais pas
Environ 40 à 50 termes techniques.
Voici la liste des plus obscurs (spécifiques au RHI ou à la 3D bas niveau) :

RHI, device, VkDevice, ID3D12Device

Descriptor Set / Layout / Write / Heap

Bindless, Pipeline Layout, Root Signature

Semaphore, Fence

Swapchain, Framebuffer, Render Pass, Swapchain Format

Staging buffer, MSAA, BC1/BC7 (textureCompressionBC)

Push Constant, Vertex Attributes / Bindings

Timestamp Query, Pipeline Stats

Conservative Rasterization, Variable Rate Shading

NkSampleCount, NkQueueType, NkSubmitInfo

Surface (EGL/Vulkan), Tonemap, sRGB

3. ce que je crois reconnaître 
Environ 35 à 40 termes.
Ce sont les mots dont j'ai une intuition (souvent parce qu'ils sont en anglais courant ou déjà vus dans les chapitres précédents), mais dont je ne maîtrise pas l'implémentation réelle dans ce fichier :

Initialize, Shutdown, CreateXxx, DestroyXxx, Buffer, Texture, Shader, Pipeline

Map / Unmap, Read / Write, Resize, Submit

Vertex, Fragment, Compute, Graphics, Draw

Caps (capacités), Culling, Debug