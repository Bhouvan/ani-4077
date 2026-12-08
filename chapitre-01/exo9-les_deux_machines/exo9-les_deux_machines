La quantite de memoire est de 4Go  avec un  bus PCIe 3.0 x16 qui a pour debit 15,75 Go/s
Le debit de la ram est  est de 38.4 Go/s
a) Temps theorique pour 01 millions de sommets
Prenons un sommet standard pour un jeu 3D moderne :

    Position (X, Y, Z) : 3 × 4 octets (float 32 bits) = 12 octets

    Normale (X, Y, Z) : 3 × 4 octets = 12 octets

    Coordonnées UV (U, V) : 2 × 4 octets = 8 octets

    Total par sommet = 32 octets

Pour 1 million de sommets :
P = 1 000 000 × 32 octets = 32 000 000 octets = 32Mo = 0.0298Go

t1 = 0.0298/15.75 = 0.00189 s

b) Temps theorique pour une texture de 4096 * 4096
    si la couleur est en RGBA8/32 bit alors la taile
    p = 4096 * 4096 * 4 = 67 108 864 octet = 0.0625 GO

    t2 = 0.0625 / 15.75 = 0.00397s