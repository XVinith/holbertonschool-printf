# holbertonschool-printf

Une réimplémentation simplifiée de la fonction `printf` de la bibliothèque standard C, réalisée dans le cadre du cursus **Holberton School**.

L'objectif du projet : comprendre comment fonctionne `printf` « sous le capot » — les fonctions variadiques (`stdarg.h`), le parcours d'une chaîne de format, et la conversion d'un nombre en caractères affichables, le tout sans utiliser `printf` lui-même, uniquement l'appel système `write`.

---

## Sommaire

- [Prototype](#prototype)
- [Compilation](#compilation)
- [Utilisation](#utilisation)
- [Spécificateurs supportés](#spécificateurs-supportés)
- [Fonctionnement](#fonctionnement)
- [Structure du projet](#structure-du-projet)
- [Exemple de sortie](#exemple-de-sortie)
- [Limites connues](#limites-connues)
- [Auteur](#auteur)

---

## Prototype

```c
int _printf(const char *format, ...);
```

| Paramètre | Rôle |
|-----------|------|
| `format`  | Chaîne de caractères pouvant contenir du texte et des spécificateurs de conversion (`%d`, `%s`, …) |
| `...`     | Les valeurs à afficher, une par spécificateur, dans l'ordre |

**Valeur de retour :** le nombre de caractères affichés (voir [Limites connues](#limites-connues)).

---

## Compilation

Le projet compile sans warning avec les options imposées par Holberton :

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c -o printf
./printf
```

Le code respecte le style **Betty** (indentation par tabulations, documentation de chaque fonction, 5 fonctions max par fichier).

---

## Utilisation

Il suffit d'inclure le header et d'appeler `_printf` comme on appellerait `printf` :

```c
#include "main.h"

int main(void)
{
	_printf("Bonjour %s !\n", "Holberton");
	_printf("Caractère : %c\n", 'A');
	_printf("Entier : %d | Négatif : %i\n", 42, -1337);
	_printf("Non signé : %u\n", 3000000000u);
	_printf("Octal : %o | Hexa : %x\n", 64, 255);
	return (0);
}
```

Sortie :

```
Bonjour Holberton !
Caractère : A
Entier : 42 | Négatif : -1337
Non signé : 3000000000
Octal : 100 | Hexa : ff
```

---

## Spécificateurs supportés

| Spécificateur | Type attendu    | Description                          | Exemple                   | Affiche |
|:-------------:|-----------------|--------------------------------------|---------------------------|---------|
| `%c`          | `int` (char)    | Un caractère                         | `_printf("%c", 'H')`      | `H`     |
| `%s`          | `char *`        | Une chaîne de caractères             | `_printf("%s", "Hi")`     | `Hi`    |
| `%d`          | `int`           | Entier décimal signé                 | `_printf("%d", -42)`      | `-42`   |
| `%i`          | `int`           | Entier décimal signé (comme `%d`)    | `_printf("%i", 7)`        | `7`     |
| `%u`          | `unsigned int`  | Entier décimal non signé             | `_printf("%u", 98u)`      | `98`    |
| `%o`          | `unsigned int`  | Entier en base 8 (octal)             | `_printf("%o", 8)`        | `10`    |
| `%x`          | `unsigned int`  | Entier en base 16, minuscules        | `_printf("%x", 255)`      | `ff`    |

Tout autre caractère après un `%` est affiché tel quel.

---

## Fonctionnement

### 1. Le parcours de la chaîne de format

`_printf` lit `format` caractère par caractère :

- si c'est un caractère normal → il est affiché directement avec `_putchar` ;
- si c'est un `%` suivi d'un spécificateur reconnu (vérifié par `var_detect`) → on récupère l'argument suivant avec `va_arg` et on appelle la fonction d'affichage adaptée, puis on saute le spécificateur.

```mermaid
flowchart TD
    A([_printf format, ...]) --> B[va_start]
    B --> C{format i == '\0' ?}
    C -- oui --> Z[va_end] --> Y([return count])
    C -- non --> D{format i == '%' ET<br/>var_detect format i+1 ?}
    D -- non --> E[_putchar format i]
    D -- oui --> F{Quel spécificateur ?}
    F -- d / i --> G[print_dec]
    F -- u --> H[print_undec]
    F -- o --> I[print_octal]
    F -- x --> J[print_hexa]
    F -- c --> K[print_char]
    F -- s --> L[print_str]
    G & H & I & J & K & L --> M[i++ : on saute le spécificateur]
    E --> N[i++]
    M --> N
    N --> C
```

### 2. Afficher un nombre chiffre par chiffre

`write` ne sait afficher que des caractères. Pour afficher un nombre, on doit donc extraire ses chiffres **de gauche à droite** et convertir chacun en caractère (`digit + '0'`).

La méthode utilisée : trouver d'abord le plus grand « diviseur » (une puissance de la base) qui tient dans le nombre, puis alterner division et modulo.

Exemple avec `print_dec(1234)` → le diviseur de départ est `1000` :

| Opération      | Résultat | Rôle                          |
|----------------|:--------:|-------------------------------|
| `1234 / 1000`  | **1**    | premier chiffre affiché       |
| `1234 % 1000`  | 234      | ce qu'il reste à traiter      |
| `234 / 100`    | **2**    | deuxième chiffre              |
| `234 % 100`    | 34       |                               |
| `34 / 10`      | **3**    | troisième chiffre             |
| `34 % 10`      | 4        |                               |
| `4 / 1`        | **4**    | dernier chiffre               |

Le même algorithme sert pour toutes les bases, seul le facteur change :

| Fonction       | Base | Le diviseur est multiplié par |
|----------------|:----:|:-----------------------------:|
| `print_dec`    | 10   | 10                            |
| `print_undec`  | 10   | 10                            |
| `print_octal`  | 8    | 8                             |
| `print_hexa`   | 16   | 16 (chiffres 10 à 15 → `a` à `f`) |

Pour les nombres négatifs, `print_dec` affiche d'abord `-` puis travaille sur la valeur absolue.

---

## Structure du projet

```
holbertonschool-printf/
├── main.h        # Prototypes et includes
├── _printf.c     # _printf, _putchar, print_char, print_str
├── functions.c   # var_detect, print_dec, print_undec, print_octal, print_hexa
├── main.c        # Programme de test (compare _printf et printf)
└── README.md
```

| Fonction                         | Fichier        | Rôle |
|----------------------------------|----------------|------|
| `_printf(const char *format, ...)` | `_printf.c`  | Fonction principale : parcourt le format et dispatche |
| `_putchar(char c)`               | `_printf.c`    | Écrit un caractère sur la sortie standard avec `write` |
| `print_char(char c)`             | `_printf.c`    | Gère `%c` |
| `print_str(char *c)`             | `_printf.c`    | Gère `%s` |
| `var_detect(char c)`             | `functions.c`  | Renvoie `1` si `c` est un spécificateur reconnu, `0` sinon |
| `print_dec(int dec)`             | `functions.c`  | Gère `%d` et `%i` |
| `print_undec(unsigned int undec)`| `functions.c`  | Gère `%u` |
| `print_octal(unsigned int octal)`| `functions.c`  | Gère `%o` |
| `print_hexa(unsigned int hexa)`  | `functions.c`  | Gère `%x` |

---

## Exemple de sortie

Le fichier `main.c` affiche chaque ligne deux fois : d'abord avec `_printf`, puis avec le vrai `printf`, pour comparer.

```
$ gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c -o printf && ./printf
Negative:[-762534]
Negative:[-762534]
Unsigned:[2147484671]
Unsigned:[2147484671]
Unsigned octal:[20000001777]
Unsigned octal:[20000001777]
Character:[H]
Character:[H]
String:[I am a string !]
String:[I am a string !]
```

---

## Limites connues

Ce `_printf` couvre les conversions de base mais ne gère pas encore tout ce que fait le vrai `printf` :

- **Valeur de retour** : seuls `%c` et `%s` sont comptés ; les caractères normaux et les nombres ne sont pas encore ajoutés au compteur.
- **`%%`** : pas encore géré (affiche `%%` au lieu de `%`).
- **`%X`** (hexa majuscules) et **`%p`** (adresse) : pas encore implémentés.
- **Cas limites** : `INT_MAX`, `INT_MIN`, une chaîne `NULL` pour `%s` et un `format` `NULL` ne sont pas encore protégés.
- **Non supporté** : flags (`+`, ` `, `#`), largeur, précision et modificateurs de longueur (`l`, `h`).

---

## Auteur

**Aran** — [@XVinith](https://github.com/XVinith)

Projet réalisé à **Holberton School** (Holberton x Digital School, campus La Défense).
