# projet-nombres-pairs-c
Projet L1 Logiciels Libres - Bug nombres pairs en langage C
# Projet Nombres Pairs en C (`projet-nombres-pairs-c`)

Ce dépôt a été réalisé dans le cadre d'un cours de Licence 1 informatique module (Logiciels Libres) afin d'illustrer l'analyse d'un bug logique en langage C ainsi que le cycle complet de contribution sur GitHub.

## 1. Présentation du cas pratique

L'objectif du programme est de parcourir un tableau d'entiers et d'afficher **les nombres pairs**.
- Dans la version comportant le bug, la condition vérifie `tab[i] % 2 == 1` au lieu de `tab[i] % 2 == 0`, ce qui affiche les nombres impairs à la place des nombres pairs.
- Dans la version corrigée, la condition vérifie `tab[i] % 2 == 0`, permettant d'afficher uniquement les nombres pairs.

## 2. Fichiers du projet

- `code_nombre_pair_bug.c` : version initiale illustrant l'erreur de condition (`% 2 == 1`).
- `code_nombre_pair_sans_bug.c` : version corrigée affichant les nombres pairs (`% 2 == 0`).




```bash
gcc -Wall -Wextra code_nombre_pair_sans_bug.c -o nombres_pairs
./nombres_pairs
