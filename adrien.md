# Projet holbertonschool-printf

Canges la plupart des titres pour ne pas être les miens, tu peut changer l'ordre




### Auteur:

Toi

## Description:

_Réécrit différament, et plus de texte:_

Recréation simplifiée de la fonction printf() de la librairie <stdio.h>.

## Environement de développement testé:

_Met le tiens top_

| OS | Architecture | Version Gcc | Standard C | Norme |
| :-----: | :-: | :-----: | :---: | :-: |
| Fedora Linux 45 Workstation| x86_64 | 16.2.1 20261029 (Red Hat 16.2.1-3) | C89 | Betty |

Voir [les options de compilation](#compilation-flags).

## Commande de compilation:{#compilation-flags}

Copilation:

```bash
gcc *.c -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format
```

## Utilisation:

_Comment on utilise _printf ?_

Exemples d'utilisation: (_change des trucs stp_)

```c
int a = 20;
 
_printf("Nombre: %d", 20);
```

> Output: Nombre: 20

## Explication d'execution simplifiée:

La fonction _printf récupère la suite de caractère passée puis remplace les variables marquées par des % par leur valeur pasée en argument sous un format texte spécifié par une lettre après le %. La fonction peut imprimer 1023 caractères.

## Descriptions des fonctions du programme:

_Décris ce quefais chaque fonction de ton programme_

- [x] **int _printf(const char *format, ...)**:
<br> Fonction principale appelée pour afficher du texte, elle apelle toutes les autres.

# Spécifications de la fonction _printf:

## Peut imprimer:{#formats}

_Rephrase les lignes_

- [x] La suite de caractère passée sans `%`
- [x] Les `%` avec `%%`
- [x] Les nombres entiers avec `%d` & `%i`
- [x] Les nombres entiers naturels avec `%u`
- [x] Les nombres entiers en octal avec `%o`
- [x] Les nombres entiers en hexadécimal en minuscule avec `%x`
- [x] Les nombres entiers en hexadécimal en majuscule avec `%X`
- [x] Les caractères avec `%c`
- [x] Les suites de caractères avec `%s`

## Renvoie:

_Écris ce que ta fonction renvoie_

- [x] Le nombre de caractères qu'elle écrit
- [x] -1 si ce n'est pas possible ou s'il y a eut une erreur

## Gestion de la mémoire et limitations:

_Écris ce que ta fonction fais avec ta mémoire, précise si elle n'allou erien_

# Organisation des fichiers:

## fichier 1:

_Exemple: Fichier principal de logique.
Il stocke quoi comme fonction ?_

## fichier 2:

_Exemple: Fichier de fonction spécifalisées.
Il stocke quoi comme fonction ?_

