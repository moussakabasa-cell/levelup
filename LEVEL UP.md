LEVEL UP



ETAPE 1 :



Crée un dossier levelup/ sur ton PC

Dedans, crée cette structure :



levelup/

├── src/

├── include/

├── data/

└── Makefile



creation de fichiers :



include/skill.h → définition de la struct Skill

src/skill.c → fonctions create\_skill, add\_xp, display\_skill

src/main.c → programme principal qui teste tout ça



Le but des 3 fichiers



skill.h → le "contrat" : tu dis ce qui existe (la struct, les fonctions) sans l'implémenter

skill.c → le "moteur" : tu implémentes vraiment les fonctions

main.c → le "test" : tu utilises tout ça pour vérifier que ça marche



C'est la modularité en C. Chaque fichier a une responsabilité.



#### **étape 1 — les fondations**





**3 actions minimales pour manipuler un skill :**



tu le crées au départ

tu lui ajoutes de l'xp quand tu travailles

tu l'affiches pour voir où t'en es



Sans ça tu peux rien faire d'autre après.





**1)**



1. Ouvre le fichier include/skill.h
2. Ajoute une garde d'inclusion (cherche ce que c'est si tu sais pas)
3. Définis une struct Skill avec 3 champs : le nom, le niveau, l'xp
4. Déclare une fonction qui crée un skill à partir d'un nom et le retourne
5. Déclare une fonction qui ajoute de l'xp à un skill existant — réfléchis à comment tu passes la struct pour pouvoir la modifier
6. Déclare une fonction qui affiche un skill — elle retourne rien





\#ifndef SKILL\_H

\#define SKILL\_H



typedef struct {



&#x09;char name\[50];

&#x09;int level;

&#x09;int xp;

}Skill;



/\*Creattion d'un skill\*/

Skill create\_skill(char name \[50]);



/\*Ajouter d el'xp a un skill\*/

void add\_xp\_skill(Skill \*skill, int xp);



/\*Afficher un skill\*/

void print\_skill(Skill skill);



\#endif





**SKILL.H**

Ce fichier est un HEADER.

Son rôle est de :

\- définir la structure Skill

\- déclarer les fonctions disponibles

\- protéger le fichier contre les inclusions multiples



Le vrai code des fonctions sera dans :

skill.c



**GARDE INCLUSION** 

Empêche que le fichier soit inclus

plusieurs fois dans le programme.



Sans ça :

\- erreurs de redéfinition

\- problèmes de compilation



\#ifndef SKILL\_H

\#define SKILL\_H





**STRUCT SKILL**

Une struct permet de regrouper

plusieurs données dans une seule variable.



Ici un skill possède :

\- un nom

\- un niveau

\- de l'expérience





**CREATE SKILL**

Crée un nouveau skill à partir d'un nom

et retourne ce skill.



Exemple futur :

Skill fire = create\_skill("Fireball");



Skill create\_skill(char name\[50]);





**ADD SKILL**



Ajoute de l'expérience à un skill existant.



Le pointeur :

Skill \*skill



permet de modifier le vrai skill

et pas une copie.



Exemple futur :

add\_xp\_skill(\&fire, 20);





void add\_xp\_skill(Skill \*skill, int xp);





**PRINT SKILL**



Affiche les informations d'un skill.



Exemple :

Name : Fireball

Level : 3

XP : 120



void = la fonction ne retourne rien.



void print\_skill(Skill skill);





**FIN GARDE INCKUSION**



\#endif







**2)**



**Consignes pour `skill.c` :**



1\. Inclure `skill.h' et `stdio.h` en haut du fichier

2\. Implémenter `create\_skill` :

&#x20;  - créer une variable de type `Skill`

&#x20;  - copier le nom dedans — cherche la fonction C pour copier une string dans un tableau

&#x20;  - initialiser level et xp à 0

&#x20;  - retourner le skill



3\. Implémenter `add\_xp\_skill` :

&#x20;  - ajouter l'xp reçu au skill

&#x20;  - si l'xp dépasse 100 → level up, remettre l'xp à 0



4\. Implémenter `print\_skill` :

&#x20;  - afficher le nom, le niveau, l'xp avec `printf`





\#include <stdio.h>

/\*

Permet d'utiliser printf()

pour afficher du texte dans le terminal.

\*/



\#include <string.h>

/\*

Permet d'utiliser strcpy()

pour copier une string.

\*/



\#include "skill.h"

/\*

Inclut notre header contenant :

\- la struct Skill

\- les prototypes des fonctions

\*/





/\*

========================================

&#x20;           CREATE SKILL

========================================



Crée un nouveau skill :

\- crée une variable Skill

\- copie le nom

\- initialise level et xp à 0

\- retourne le skill

\*/



Skill create\_skill(const char name\[50])

{

&#x20;   /\*

&#x20;   Création d'une variable de type Skill

&#x20;   \*/

&#x20;   Skill skill;



&#x20;   /\*

&#x20;   Copie du nom dans skill.name



&#x20;   strcpy(destination, source)

&#x20;   \*/

&#x20;   strcpy(skill.name, name);



&#x20;   /\*

&#x20;   Initialisation des valeurs

&#x20;   \*/

&#x20;   skill.level = 0;

&#x20;   skill.xp = 0;



&#x20;   /\*

&#x20;   Retourne le skill créé

&#x20;   \*/

&#x20;   return skill;

}





/\*

========================================

&#x20;           ADD XP SKILL

========================================



Ajoute de l'expérience à un skill.



Le pointeur :

Skill \*skill



permet de modifier le vrai skill

et pas une copie.

\*/



void add\_xp\_skill(Skill \*skill, int xp)

{

&#x20;   /\*

&#x20;   Ajout de l'xp reçue

&#x20;   \*/

&#x20;   skill->xp += xp;



&#x20;   /\*

&#x20;   Si l'xp atteint 100 :

&#x20;   - level up

&#x20;   - remise de l'xp à 0

&#x20;   \*/

&#x20;   if (skill->xp >= 100)

&#x20;   {

&#x20;       /\*

&#x20;       Augmente le niveau de 1

&#x20;       \*/

&#x20;       skill->level++;



&#x20;       /\*

&#x20;       Réinitialise l'xp

&#x20;       \*/

&#x20;       skill->xp = 0;

&#x20;   }

}





/\*

========================================

&#x20;           PRINT SKILL

========================================



Affiche les informations du skill.

\*/



void print\_skill(Skill skill)

{

&#x20;   /\*

&#x20;   %s = string

&#x20;   %d = int

&#x20;   \*/



&#x20;   printf("Name : %s\\n", skill.name);

&#x20;   printf("Level : %d\\n", skill.level);

&#x20;   printf("XP : %d\\n", skill.xp);

}





**3)**



Exactement. Maintenant passe à `main.c`.



Consignes :

1\. Inclure `skill.h` et `stdio.h`

2\. Créer 2-3 skills

3\. Ajouter de l'xp à chacun

4\. Les afficher





\#include <stdio.h>

/\*

Permet d'utiliser printf()

\*/



\#include "skill.h"

/\*

Inclut la struct Skill

et les fonctions du système de skill.

\*/





int main()

{

&#x20;   /\*

&#x20;   ========================================

&#x20;               CREATE SKILLS

&#x20;   ========================================

&#x20;   \*/



&#x20;   Skill fireball = create\_skill("Fireball");

&#x20;   Skill icebolt = create\_skill("IceBolt");

&#x20;   Skill heal = create\_skill("Heal");





&#x20;   /\*

&#x20;   ========================================

&#x20;               ADD XP

&#x20;   ========================================

&#x20;   \*/



&#x20;   add\_xp\_skill(\&fireball, 40);

&#x20;   add\_xp\_skill(\&icebolt, 120);

&#x20;   add\_xp\_skill(\&heal, 80);





&#x20;   /\*

&#x20;   ========================================

&#x20;               PRINT SKILLS

&#x20;   ========================================

&#x20;   \*/



&#x20;   print\_skill(fireball);



&#x20;   printf("\\n");



&#x20;   print\_skill(icebolt);



&#x20;   printf("\\n");



&#x20;   print\_skill(heal);





&#x20;   /\*

&#x20;   Fin du programme

&#x20;   \*/

&#x20;   return 0;

}





**4)**



Propre. Maintenant le Makefile.



Le Makefile, c’est un fichier qui automatise les commandes de compilation.



Au lieu d’écrire à chaque fois :



gcc src/main.c src/skill.c -Iinclude -o levelup



tu écris cette commande UNE FOIS dans un Makefile.



Puis après tu tapes juste :



make



et le Makefile lance automatiquement la compilation.



À quoi ça sert concrètement



Quand ton projet devient gros :



src/

├── main.c

├── skill.c

├── enemy.c

├── inventory.c

├── player.c

├── save.c



la compilation devient horrible à taper à la main.



Le Makefile sert à :



automatiser

organiser

recompiler rapidement

standardiser le projet



Tous les vrais projets C utilisent ça.







Prochaine étape — améliore avant de passer à la suite :

Réfléchis à ces deux questions :



#### 

**5)**



**Que se passe-t-il si tu ajoutes 250 xp d'un coup ? Est-ce que le level up est correct ?**



Problème détecté : level up incorrect

Si on ajoute 250 xp d'un coup, le if ne s'exécute qu'une seule fois → on ne monte qu'un seul niveau alors qu'on devrait en monter 2.

Correction : remplacer le if par un while — tant que l'xp dépasse 100, on monte d'un niveau et on soustrait 100.





void add\_xp\_skill(Skill \*skill, int xp)

{

&#x20;   /\*

&#x20;   Ajout de l'xp reçue

&#x20;   \*/

&#x20;   skill->xp += xp;



&#x20;   /\*

&#x20;   Tant que l'xp dépasse 100 :

&#x20;   - level up

&#x20;   - retire 100 xp

&#x20;   \*/

&#x20;   while (skill->xp >= 100)

&#x20;   {

&#x20;       /\*

&#x20;       Augmente le niveau

&#x20;       \*/

&#x20;       skill->level++;



&#x20;       /\*

&#x20;       Retire 100 xp

&#x20;       \*/

&#x20;       skill->xp -= 100;

&#x20;   }

}



XP actuelle : 50

Ajout : 250



50 + 250 = 300



Boucle :



300 >= 100 → level up → xp = 200

200 >= 100 → level up → xp = 100

100 >= 100 → level up → xp = 0



Résultat :



+3 niveaux

0 xp restante



Le while est donc plus correct qu’un simple if quand plusieurs level up peuvent arriver d’un coup.



**6)**



&#x20;**Comment tu ferais pour stocker plusieurs skills ensemble au lieu de les déclarer un par un ?**



Problème détecté : skills déclarés un par un

Déclarer Skill fireball, Skill icebolt, Skill heal... un par un n'est pas scalable. Si on a 20 skills c'est ingérable.

Solution : utiliser un tableau de Skill — Skill skills\[10] — et parcourir avec une boucle for pour initialiser et afficher.





\#include <stdio.h>

\#include "skill.h"



int main()

{

&#x20;   /\*

&#x20;   ========================================

&#x20;           TABLEAU DE SKILLS

&#x20;   ========================================



&#x20;   Tableau pouvant contenir 10 skills.

&#x20;   \*/



&#x20;   Skill skills\[10];





&#x20;   /\*

&#x20;   ========================================

&#x20;           INITIALISATION

&#x20;   ========================================

&#x20;   \*/



&#x20;   skills\[0] = create\_skill("Fireball");

&#x20;   skills\[1] = create\_skill("IceBolt");

&#x20;   skills\[2] = create\_skill("Heal");





&#x20;   /\*

&#x20;   ========================================

&#x20;           AJOUT D'XP

&#x20;   ========================================

&#x20;   \*/



&#x20;   add\_xp\_skill(\&skills\[0], 40);

&#x20;   add\_xp\_skill(\&skills\[1], 250);

&#x20;   add\_xp\_skill(\&skills\[2], 80);





&#x20;   /\*

&#x20;   ========================================

&#x20;           AFFICHAGE

&#x20;   ========================================



&#x20;   Boucle for :

&#x20;   parcourt les 3 skills

&#x20;   et les affiche.

&#x20;   \*/



&#x20;   for (int i = 0; i < 3; i++)

&#x20;   {

&#x20;       print\_skill(skills\[i]);



&#x20;       printf("\\n");

&#x20;   }





&#x20;   return 0;

}





**Étape 1 terminée.**

Tu as écrit une struct, des headers, plusieurs fichiers C, un Makefile, et un système XP fonctionnel. C'est la base du moteur RPG.





#### **ETAPE 2 :  MOTEUR RPG**





**Avant de coder, réfléchis à ces questions pour ta trace écrite :**



**- Comment tu sauvegardes les skills quand le programme se ferme ?**

**- Comment l'utilisateur interagit avec le programme — il tape des commandes ou c'est automatique ?**





L'objectif est de rendre le programme interactif. L'utilisateur contrôle tout via un menu dans le terminal.



Les données sont perdues à la fermeture pour l'instant, la sauvegarde viendra à l'étape 3 avec SQLite.



Ce qu'il faut coder : une boucle principale qui tourne jusqu'à ce que l'utilisateur quitte, un menu affiché à chaque tour, la lecture du choix avec scanf, et l'exécution de l'action correspondante.



La logique du menu va dans main.c. Pour lire une entrée utilisateur en C on utilise scanf.



1. **LOGIQUE**



La logique du menu doit aller dans :



```text id="4tzbyq"

src/main.c

```



Pourquoi ?

Parce que :



\* `main.c` contrôle le programme

\* gère les interactions utilisateur

\* appelle les fonctions de `skill.c`



`skill.c` doit rester spécialisé dans :



\* gestion des skills

\* ajout d’xp

\* affichage

\* logique métier



\---



Pour lire une entrée utilisateur en C :



```c id="jlwmuo"

scanf()

```



Exemple :



```c id="4wvg7w"

int choice;



scanf("%d", \&choice);

```



Explication :



\* `%d` → lecture d’un int

\* `\&choice` → adresse mémoire de la variable



Le `\&` est important :

`scanf` doit modifier la vraie variable.



\---



Structure générale :



```c id="jlwmim"

int running = 1;



while (running)

{

&#x20;   printf("1. Ajouter un skill\\n");

&#x20;   printf("2. Ajouter de l'xp\\n");

&#x20;   printf("3. Afficher les skills\\n");

&#x20;   printf("4. Quitter\\n");



&#x20;   scanf("%d", \&choice);



&#x20;   switch(choice)

&#x20;   {

&#x20;       case 1:

&#x20;           ...

&#x20;           break;



&#x20;       case 2:

&#x20;           ...

&#x20;           break;



&#x20;       case 3:

&#x20;           ...

&#x20;           break;



&#x20;       case 4:

&#x20;           running = 0;

&#x20;           break;

&#x20;   }

}

```



Là tu commences à construire :



\* une boucle de jeu

\* un moteur interactif

\* architecture type terminal RPG



C’est la vraie transition :

programme statique → programme interactif.





**CODE :**





\#include <stdio.h>

\#include "skill.h"



int main()

{

&#x20;   /\*

&#x20;   ========================================

&#x20;           VARIABLES

&#x20;   ========================================

&#x20;   \*/



&#x20;   Skill skills\[10];



&#x20;   int skill\_count = 0;



&#x20;   int running = 1;



&#x20;   int choice;





&#x20;   /\*

&#x20;   ========================================

&#x20;           BOUCLE PRINCIPALE

&#x20;   ========================================

&#x20;   \*/



&#x20;   while (running)

&#x20;   {

&#x20;       /\*

&#x20;       ========================================

&#x20;                   MENU

&#x20;       ========================================

&#x20;       \*/



&#x20;       printf("\\n===== RPG MENU =====\\n");



&#x20;       printf("1. Ajouter un skill\\n");

&#x20;       printf("2. Ajouter de l'xp\\n");

&#x20;       printf("3. Afficher les skills\\n");

&#x20;       printf("4. Quitter\\n");



&#x20;       printf("Choix : ");



&#x20;       /\*

&#x20;       Lecture du choix utilisateur

&#x20;       \*/

&#x20;       scanf("%d", \&choice);





&#x20;       /\*

&#x20;       ========================================

&#x20;               GESTION DU CHOIX

&#x20;       ========================================

&#x20;       \*/



&#x20;       switch (choice)

&#x20;       {

&#x20;           /\*

&#x20;           ========================================

&#x20;                   AJOUT SKILL

&#x20;           ========================================

&#x20;           \*/



&#x20;           case 1:

&#x20;           {

&#x20;               char name\[50];



&#x20;               printf("Nom du skill : ");

&#x20;               scanf("%s", name);



&#x20;               skills\[skill\_count] = create\_skill(name);



&#x20;               skill\_count++;



&#x20;               printf("Skill ajoute !\\n");



&#x20;               break;

&#x20;           }





&#x20;           /\*

&#x20;           ========================================

&#x20;                   AJOUT XP

&#x20;           ========================================

&#x20;           \*/



&#x20;           case 2:

&#x09;		{

&#x09;			int index;

&#x09;			int xp;



&#x09;			/\*

&#x09;			Vérifie qu'il existe au moins un skill

&#x09;			\*/

&#x09;			if (skill\_count == 0)

&#x09;			{

&#x09;				printf("Aucun skill disponible.\\n");

&#x09;				break;

&#x09;			}



&#x09;			/\*

&#x09;			Demande l'index

&#x09;			\*/

&#x09;			printf("Index du skill : ");



&#x09;			/\*

&#x09;			Vérifie que scanf lit bien un entier

&#x09;			\*/

&#x09;			if (scanf("%d", \&index) != 1)

&#x09;			{

&#x09;				printf("Entree invalide.\\n");



&#x09;				/\*

&#x09;				Vide le buffer clavier

&#x09;				\*/

&#x09;				while (getchar() != '\\n');



&#x09;				break;

&#x09;			}



&#x09;			/\*

&#x09;			Vérifie que l'index existe

&#x09;			\*/

&#x09;			if (index < 0 || index >= skill\_count)

&#x09;			{

&#x09;				printf("Skill introuvable.\\n");

&#x09;				break;

&#x09;			}



&#x09;			/\*

&#x09;			Demande l'xp

&#x09;			\*/

&#x09;			printf("XP a ajouter : ");



&#x09;			/\*

&#x09;			Vérifie lecture xp

&#x09;			\*/

&#x09;			if (scanf("%d", \&xp) != 1)

&#x09;			{

&#x09;				printf("Entree invalide.\\n");



&#x09;				while (getchar() != '\\n');



&#x09;				break;

&#x09;			}



&#x09;			/\*

&#x09;			Ajout de l'xp

&#x09;			\*/

&#x09;			add\_xp\_skill(\&skills\[index], xp);



&#x09;			printf("XP ajoutee !\\n");



&#x09;			break;

&#x09;		}





&#x20;           /\*

&#x20;           ========================================

&#x20;               AFFICHER SKILLS

&#x20;           ========================================

&#x20;           \*/



&#x20;           case 3:

&#x20;           {

&#x20;               if (skill\_count == 0)

&#x20;               {

&#x20;                   printf("Aucun skill.\\n");

&#x20;               }

&#x20;               else

&#x20;               {

&#x20;                   for (int i = 0; i < skill\_count; i++)

&#x20;                   {

&#x20;                       printf("\\nIndex : %d\\n", i);



&#x20;                       print\_skill(skills\[i]);

&#x20;                   }

&#x20;               }



&#x20;               break;

&#x20;           }





&#x20;           /\*

&#x20;           ========================================

&#x20;                   QUITTER

&#x20;           ========================================

&#x20;           \*/



&#x20;           case 4:

&#x20;           {

&#x20;               running = 0;



&#x20;               printf("Fermeture du programme...\\n");



&#x20;               break;

&#x20;           }





&#x20;           /\*

&#x20;           ========================================

&#x20;               CHOIX INVALIDE

&#x20;           ========================================

&#x20;           \*/



&#x20;           default:

&#x20;           {

&#x20;               printf("Choix invalide.\\n");



&#x20;               break;

&#x20;           }

&#x20;       }

&#x20;   }





&#x20;   return 0;

}







**OUTPUT :**



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Quitter

Choix : 1

Nom du skill : force

Skill ajoute !



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Quitter

Choix : 2

Index du skill : Force

Entree invalide.



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Quitter

Choix : 2

Index du skill : force

Entree invalide.



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Quitter

Choix : 2

Index du skill : 0

XP a ajouter : 432

XP ajoutee !



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Quitter

Choix : 1

Nom du skill : puissance

Skill ajoute !



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Quitter

Choix : 2

Index du skill : 1

XP a ajouter : 156

XP ajoutee !



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Quitter

Choix : 3



Index : 0

Name : force

Level : 4

XP : 32



Index : 1

Name : puissance

Level : 1

XP : 56



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Quitter

Choix : 4

Fermeture du programme...



**Tout fonctionne. Les calculs sont corrects :**



force : 432 xp → level 4, 32 xp restants ✅

puissance : 156 xp → level 1, 56 xp restants ✅



L'erreur quand tu tapais "Force" ou "force" c'est normal — le programme attend un nombre pour l'index, pas un nom.



**Étape 2 terminée.** Tu as un programme interactif complet avec menu, boucle principale, gestion des erreurs et validation d'index.



Prochaine étape : SQLite pour sauvegarder les skills entre chaque session. Quand tu fermes et relances le programme, tes skills doivent toujours être là. Tu veux qu'on attaque ça ?





#### **Étape 3 — persistance avec SQLite**



**Le problème actuel :** quand tu fermes le programme, tous les skills sont perdus. SQLite va permettre de les sauvegarder dans un fichier sur ton PC.



SQLite c'est une base de données légère stockée dans un seul fichier. Pas besoin de serveur, pas besoin d'installation complexe. Parfait pour un projet desktop en C.

Ce qu'il faut faire avant de coder, réfléchis à ces questions pour ta trace écrite :



**C'est quoi une table en base de données ?**



Une table c'est comme un tableau avec des colonnes et des lignes. Chaque ligne est un enregistrement, chaque colonne est un champ.



**Quels champs doit avoir la table skills pour stocker nos données ?**



Un id unique pour identifier chaque skill, le nom, le niveau, et l'xp.



**À quel moment du programme on charge les skills depuis la base ?**



Au démarrage du programme, avant d'afficher le menu.



**À quel moment on les sauvegarde ?**



À chaque modification : quand on crée un skill et quand on ajoute de l'xp.





**1)**



**Maintenant réfléchis à ce qu'il faut coder pour la base de données. Tu as besoin de 4 choses :**



ouvrir la connexion à la base au démarrage

créer la table skills si elle existe pas

charger les skills depuis la base au démarrage

sauvegarder un skill quand on le crée ou modifie



Ces 4 fonctions vont dans un nouveau fichier src/database.c avec son header include/database.h.

Commence par database.h — quelles fonctions tu déclares ?



\#ifndef DATABASE\_H

\#define DATABASE\_H



\#include "skill.h"

\#include <sqlite3.h>





/\*

========================================

&#x20;       OUVRIR LA BASE

========================================



Ouvre la connexion SQLite.

\*/



sqlite3 \*open\_database(const char \*filename);





/\*

========================================

&#x20;       CREER LA TABLE

========================================



Crée la table skills

si elle n'existe pas.

\*/



void create\_skills\_table(sqlite3 \*db);





/\*

========================================

&#x20;       CHARGER LES SKILLS

========================================



Charge les skills depuis la base

dans le tableau skills\[].



Retourne le nombre de skills chargés.

\*/



int load\_skills(sqlite3 \*db, Skill skills\[], int max\_skills);





/\*

========================================

&#x20;       SAUVEGARDER UN SKILL

========================================



Sauvegarde un skill dans la base.

\*/



void save\_skill(sqlite3 \*db, Skill skill);





\#endif



**2)** 



Maintenant passe à database.c.

Consignes :



Inclure database.h et stdio.h

Implémenter open\_database : ouvrir la base avec sqlite3\_open, retourner le pointeur

Implémenter create\_skills\_table : exécuter une requête CREATE TABLE IF NOT EXISTS avec les 4 champs id, name, level, xp

Implémenter load\_skills : exécuter un SELECT \* FROM skills, remplir le tableau, retourner le nombre de lignes

Implémenter save\_skill : exécuter un INSERT INTO skills avec les valeurs du skill



Pour chaque fonction cherche comment SQLite s'utilise en C — les fonctions clés sont sqlite3\_exec, sqlite3\_prepare\_v2, sqlite3\_step, sqlite3\_finalize.

Lance-toi.





\#include "database.h"

\#include <stdio.h>

\#include <string.h>





/\*

========================================

&#x20;           OPEN DATABASE

========================================



Ouvre la base SQLite

et retourne le pointeur sqlite3.

\*/



sqlite3 \*open\_database(const char \*filename)

{

&#x20;   sqlite3 \*db;



&#x20;   /\*

&#x20;   Ouvre la base

&#x20;   \*/

&#x20;   if (sqlite3\_open(filename, \&db) != SQLITE\_OK)

&#x20;   {

&#x20;       printf("Erreur ouverture base : %s\\n", sqlite3\_errmsg(db));



&#x20;       return NULL;

&#x20;   }



&#x20;   printf("Base ouverte.\\n");



&#x20;   return db;

}





/\*

========================================

&#x20;       CREATE SKILLS TABLE

========================================



Crée la table skills

si elle n'existe pas.

\*/



void create\_skills\_table(sqlite3 \*db)

{

&#x20;   const char \*sql =

&#x20;       "CREATE TABLE IF NOT EXISTS skills ("

&#x20;       "id INTEGER PRIMARY KEY AUTOINCREMENT,"

&#x20;       "name TEXT,"

&#x20;       "level INTEGER,"

&#x20;       "xp INTEGER"

&#x20;       ");";



&#x20;   char \*error\_message = NULL;



&#x20;   /\*

&#x20;   Exécute la requête SQL

&#x20;   \*/

&#x20;   if (sqlite3\_exec(db, sql, NULL, NULL, \&error\_message) != SQLITE\_OK)

&#x20;   {

&#x20;       printf("Erreur creation table : %s\\n", error\_message);



&#x20;       sqlite3\_free(error\_message);

&#x20;   }

&#x20;   else

&#x20;   {

&#x20;       printf("Table skills prete.\\n");

&#x20;   }

}





/\*

========================================

&#x20;           LOAD SKILLS

========================================



Charge les skills depuis la base

dans le tableau skills\[].



Retourne le nombre de skills chargés.

\*/



int load\_skills(sqlite3 \*db, Skill skills\[], int max\_skills)

{

&#x20;   const char \*sql = "SELECT name, level, xp FROM skills;";



&#x20;   sqlite3\_stmt \*stmt;



&#x20;   int count = 0;



&#x20;   /\*

&#x20;   Prépare la requête SQL

&#x20;   \*/

&#x20;   if (sqlite3\_prepare\_v2(db, sql, -1, \&stmt, NULL) != SQLITE\_OK)

&#x20;   {

&#x20;       printf("Erreur SELECT.\\n");



&#x20;       return 0;

&#x20;   }



&#x20;   /\*

&#x20;   Parcourt les lignes retournées

&#x20;   \*/

&#x20;   while (sqlite3\_step(stmt) == SQLITE\_ROW \&\& count < max\_skills)

&#x20;   {

&#x20;       /\*

&#x20;       Lecture des colonnes

&#x20;       \*/

&#x20;       const unsigned char \*name = sqlite3\_column\_text(stmt, 0);



&#x20;       int level = sqlite3\_column\_int(stmt, 1);



&#x20;       int xp = sqlite3\_column\_int(stmt, 2);



&#x20;       /\*

&#x20;       Remplit le skill

&#x20;       \*/

&#x20;       strcpy(skills\[count].name, (const char \*)name);



&#x20;       skills\[count].level = level;



&#x20;       skills\[count].xp = xp;



&#x20;       count++;

&#x20;   }



&#x20;   /\*

&#x20;   Libère la requête

&#x20;   \*/

&#x20;   sqlite3\_finalize(stmt);



&#x20;   printf("%d skills charges.\\n", count);



&#x20;   return count;

}





/\*

========================================

&#x20;           SAVE SKILL

========================================



Sauvegarde un skill dans la base.

\*/



void save\_skill(sqlite3 \*db, Skill skill)

{

&#x20;   const char \*sql =

&#x20;       "INSERT INTO skills (name, level, xp) "

&#x20;       "VALUES (?, ?, ?);";



&#x20;   sqlite3\_stmt \*stmt;



&#x20;   /\*

&#x20;   Prépare la requête

&#x20;   \*/

&#x20;   if (sqlite3\_prepare\_v2(db, sql, -1, \&stmt, NULL) != SQLITE\_OK)

&#x20;   {

&#x20;       printf("Erreur INSERT.\\n");



&#x20;       return;

&#x20;   }



&#x20;   /\*

&#x20;   Remplace les ? par les valeurs

&#x20;   \*/

&#x20;   sqlite3\_bind\_text(stmt, 1, skill.name, -1, SQLITE\_STATIC);



&#x20;   sqlite3\_bind\_int(stmt, 2, skill.level);



&#x20;   sqlite3\_bind\_int(stmt, 3, skill.xp);



&#x20;   /\*

&#x20;   Exécute la requête

&#x20;   \*/

&#x20;   if (sqlite3\_step(stmt) != SQLITE\_DONE)

&#x20;   {

&#x20;       printf("Erreur sauvegarde skill.\\n");

&#x20;   }

&#x20;   else

&#x20;   {

&#x20;       printf("Skill sauvegarde.\\n");

&#x20;   }



&#x20;   /\*

&#x20;   Libère la requête

&#x20;   \*/

&#x20;   sqlite3\_finalize(stmt);

}



**3)**



1\. Mets à jour le Makefile pour inclure `src/sqlite3.c` et `src/database.c` dans la compilation

2\. Mets à jour `main.c` pour utiliser la base : ouvrir la base au démarrage, créer la table, charger les skills existants, et appeler `save\_skill` quand tu crées un skill



Lance-toi sur le Makefile d'abord.



\# Compilateur

CC = gcc





\# Compilation du projet

all:

&#x09;$(CC) src/main.c src/skill.c src/database.c src/sqlite3.c -Iinclude -o levelup





\# Supprime l'exécutable

clean:

&#x09;del levelup.exe



**4)** 



Maintenant mets à jour `main.c`. Tu dois ajouter dans l'ordre :



1\. Inclure `database.h` en haut

2\. Déclarer une variable `sqlite3 \*db` dans le main

3\. Appeler `open\_database`, `create\_skills\_table`, et `load\_skills` avant la boucle while

4\. Dans le case 1 (ajout skill), appeler `save\_skill` après `create\_skill`



Lance-toi.





**CODE :**



**#include <stdio.h>**

**#include "skill.h"**

**#include "database.h"**



**int main()**

**{**

&#x20;   **/\***

&#x20;   **========================================**

&#x20;           **VARIABLES**

&#x20;   **========================================**

&#x20;   **\*/**



&#x20;   **Skill skills\[10];**



&#x20;   **int skill\_count = 0;**



&#x20;   **int running = 1;**



&#x20;   **int choice;**

&#x20;   

&#x20;   **sqlite3 \*db;**

&#x20;   

&#x20;   **db = open\_database("skills.db");**



&#x09;**create\_skills\_table(db);**



&#x09;**skill\_count = load\_skills(db, skills, 10);**





&#x20;   **/\***

&#x20;   **========================================**

&#x20;           **BOUCLE PRINCIPALE**

&#x20;   **========================================**

&#x20;   **\*/**



&#x20;   **while (running)**

&#x20;   **{**

&#x20;       **/\***

&#x20;       **========================================**

&#x20;                   **MENU**

&#x20;       **========================================**

&#x20;       **\*/**



&#x20;       **printf("\\n===== RPG MENU =====\\n");**



&#x20;       **printf("1. Ajouter un skill\\n");**

&#x20;       **printf("2. Ajouter de l'xp\\n");**

&#x20;       **printf("3. Afficher les skills\\n");**

&#x20;       **printf("4. Quitter\\n");**



&#x20;       **printf("Choix : ");**



&#x20;       **/\***

&#x20;       **Lecture du choix utilisateur**

&#x20;       **\*/**

&#x20;       **scanf("%d", \&choice);**





&#x20;       **/\***

&#x20;       **========================================**

&#x20;               **GESTION DU CHOIX**

&#x20;       **========================================**

&#x20;       **\*/**



&#x20;       **switch (choice)**

&#x20;       **{**

&#x20;           **/\***

&#x20;           **========================================**

&#x20;                   **AJOUT SKILL**

&#x20;           **========================================**

&#x20;           **\*/**



&#x20;           **case 1:**

&#x20;           **{**

&#x20;               **char name\[50];**



&#x20;               **printf("Nom du skill : ");**

&#x20;               **scanf("%s", name);**



&#x20;               **skills\[skill\_count] = create\_skill(name);**

&#x20;               

&#x20;               **save\_skill(db, skills\[skill\_count]);**



&#x20;               **skill\_count++;**



&#x20;               **printf("Skill ajoute !\\n");**



&#x20;               **break;**

&#x20;           **}**





&#x20;           **/\***

&#x20;           **========================================**

&#x20;                   **AJOUT XP**

&#x20;           **========================================**

&#x20;           **\*/**



&#x20;           **case 2:**

&#x09;		**{**

&#x09;			**int index;**

&#x09;			**int xp;**



&#x09;			**/\***

&#x09;			**Vérifie qu'il existe au moins un skill**

&#x09;			**\*/**

&#x09;			**if (skill\_count == 0)**

&#x09;			**{**

&#x09;				**printf("Aucun skill disponible.\\n");**

&#x09;				**break;**

&#x09;			**}**



&#x09;			**/\***

&#x09;			**Demande l'index**

&#x09;			**\*/**

&#x09;			**printf("Index du skill : ");**



&#x09;			**/\***

&#x09;			**Vérifie que scanf lit bien un entier**

&#x09;			**\*/**

&#x09;			**if (scanf("%d", \&index) != 1)**

&#x09;			**{**

&#x09;				**printf("Entree invalide.\\n");**



&#x09;				**/\***

&#x09;				**Vide le buffer clavier**

&#x09;				**\*/**

&#x09;				**while (getchar() != '\\n');**



&#x09;				**break;**

&#x09;			**}**



&#x09;			**/\***

&#x09;			**Vérifie que l'index existe**

&#x09;			**\*/**

&#x09;			**if (index < 0 || index >= skill\_count)**

&#x09;			**{**

&#x09;				**printf("Skill introuvable.\\n");**

&#x09;				**break;**

&#x09;			**}**



&#x09;			**/\***

&#x09;			**Demande l'xp**

&#x09;			**\*/**

&#x09;			**printf("XP a ajouter : ");**



&#x09;			**/\***

&#x09;			**Vérifie lecture xp**

&#x09;			**\*/**

&#x09;			**if (scanf("%d", \&xp) != 1)**

&#x09;			**{**

&#x09;				**printf("Entree invalide.\\n");**



&#x09;				**while (getchar() != '\\n');**



&#x09;				**break;**

&#x09;			**}**



&#x09;			**/\***

&#x09;			**Ajout de l'xp**

&#x09;			**\*/**

&#x09;			**add\_xp\_skill(\&skills\[index], xp);**



&#x09;			**printf("XP ajoutee !\\n");**



&#x09;			**break;**

&#x09;		**}**





&#x20;           **/\***

&#x20;           **========================================**

&#x20;               **AFFICHER SKILLS**

&#x20;           **========================================**

&#x20;           **\*/**



&#x20;           **case 3:**

&#x20;           **{**

&#x20;               **if (skill\_count == 0)**

&#x20;               **{**

&#x20;                   **printf("Aucun skill.\\n");**

&#x20;               **}**

&#x20;               **else**

&#x20;               **{**

&#x20;                   **for (int i = 0; i < skill\_count; i++)**

&#x20;                   **{**

&#x20;                       **printf("\\nIndex : %d\\n", i);**



&#x20;                       **print\_skill(skills\[i]);**

&#x20;                   **}**

&#x20;               **}**



&#x20;               **break;**

&#x20;           **}**





&#x20;           **/\***

&#x20;           **========================================**

&#x20;                   **QUITTER**

&#x20;           **========================================**

&#x20;           **\*/**



&#x20;           **case 4:**

&#x20;           **{**

&#x20;               **running = 0;**



&#x20;               **printf("Fermeture du programme...\\n");**



&#x20;               **break;**

&#x20;           **}**





&#x20;           **/\***

&#x20;           **========================================**

&#x20;               **CHOIX INVALIDE**

&#x20;           **========================================**

&#x20;           **\*/**



&#x20;           **default:**

&#x20;           **{**

&#x20;               **printf("Choix invalide.\\n");**



&#x20;               **break;**

&#x20;           **}**

&#x20;       **}**

&#x20;   **}**





&#x20;   **return 0;**

**}**





**5)**



Les skills sont bien rechargés au redémarrage, c'est bon. Mais problème : level et xp sont à 0 au rechargement.



Pourquoi selon toi ? Regarde ta fonction `save\_skill` — quand est-ce qu'elle est appelée et avec quelles valeurs ?



Simple :



\- `INSERT` → quand tu \*\*crées\*\* un skill pour la première fois

\- `UPDATE` → quand tu \*\*modifies\*\* un skill existant (ajout xp)



Donc tu as besoin d'une nouvelle fonction dans `database.c` : `update\_skill` qui fait un `UPDATE skills SET level=?, xp=? WHERE name=?`.



Et dans `main.c` le case 2 appelle `update\_skill` au lieu de `save\_skill`.



Lance-toi sur `update\_skill` dans `database.h` d'abord.





/\*

========================================

&#x20;           UPDATE SKILL

========================================



Met à jour le level et l'xp

d'un skill existant.

\*/



void update\_skill(sqlite3 \*db, Skill skill);



Bien. Maintenant implémente `update\_skill` dans `database.c`. La requête SQL c'est `UPDATE skills SET level=?, xp=? WHERE name=?`.



/\*

========================================

&#x20;           UPDATE SKILL

========================================



Met à jour le level et l'xp

d'un skill existant.

\*/



void update\_skill(sqlite3 \*db, Skill skill)

{

&#x20;   const char \*sql =

&#x20;       "UPDATE skills "

&#x20;       "SET level = ?, xp = ? "

&#x20;       "WHERE name = ?;";



&#x20;   sqlite3\_stmt \*stmt;



&#x20;   /\*

&#x20;   Prépare la requête SQL

&#x20;   \*/

&#x20;   if (sqlite3\_prepare\_v2(db, sql, -1, \&stmt, NULL) != SQLITE\_OK)

&#x20;   {

&#x20;       printf("Erreur UPDATE.\\n");



&#x20;       return;

&#x20;   }



&#x20;   /\*

&#x20;   Remplace les ? par les valeurs

&#x20;   \*/



&#x20;   /\*

&#x20;   level

&#x20;   \*/

&#x20;   sqlite3\_bind\_int(stmt, 1, skill.level);



&#x20;   /\*

&#x20;   xp

&#x20;   \*/

&#x20;   sqlite3\_bind\_int(stmt, 2, skill.xp);



&#x20;   /\*

&#x20;   name

&#x20;   \*/

&#x20;   sqlite3\_bind\_text(stmt, 3, skill.name, -1, SQLITE\_STATIC);



&#x20;   /\*

&#x20;   Exécute la requête

&#x20;   \*/

&#x20;   if (sqlite3\_step(stmt) != SQLITE\_DONE)

&#x20;   {

&#x20;       printf("Erreur mise a jour skill.\\n");

&#x20;   }

&#x20;   else

&#x20;   {

&#x20;       printf("Skill mis a jour.\\n");

&#x20;   }



&#x20;   /\*

&#x20;   Libère la requête

&#x20;   \*/

&#x20;   sqlite3\_finalize(stmt);

}





**OUTPUT :**



gcc src/main.c src/skill.c src/database.c src/sqlite3.c -Iinclude -D\_WIN32\_WINNT=0x0600 -o levelup



C:\\Users\\mouss\\levelup>levelup

Base ouverte.

Table skills prete.

2 skills charges.



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Quitter

Choix : 3



Index : 0

Name : Force

Level : 0

XP : 0



Index : 1

Name : Puissance

Level : 0

XP : 0



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Quitter

Choix : 2

Index du skill : 0

XP a ajouter : 50

Skill mis a jour.

XP ajoutee !



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Quitter

Choix : 2

Index du skill : 1

XP a ajouter : 150

Skill mis a jour.

XP ajoutee !



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Quitter

Choix : 3



Index : 0

Name : Force

Level : 0

XP : 50



Index : 1

Name : Puissance

Level : 1

XP : 50



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Quitter

Choix : 4

Fermeture du programme...



C:\\Users\\mouss\\levelup>levelup

Base ouverte.

Table skills prete.

2 skills charges.



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Quitter

Choix : 3



Index : 0

Name : Force

Level : 0

XP : 50



Index : 1

Name : Puissance

Level : 1

XP : 50



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Quitter

Choix :





**Étape 3 terminée.** Tu as une vraie base de données SQLite qui fonctionne.

Récapitulatif de ce que tu as construit jusqu'ici : un moteur XP/level up, un menu interactif, une base de données persistante avec CREATE, INSERT, UPDATE et SELECT.

Prochaine étape : l'interface graphique avec Raylib. Tu veux continuer ou tu fais une pause ?



Supprimer un skill — ajouter une option 5 dans le menu avec un DELETE FROM skills WHERE name=?

Détecter un doublon — avant d'insérer, vérifier avec un SELECT si le nom existe déjà

Insensible à la casse — convertir le nom en minuscules avant de l'insérer et de le comparer, cherche la fonction tolower en C





**ETAPE 4**



Consignes pour supprimer un skill :



1\. Ajouter `void delete\_skill(sqlite3 \*db, const char \*name);` dans `database.h`

2\. Implémenter `delete\_skill` dans `database.c` avec un `DELETE FROM skills WHERE name=?`

3\. Ajouter l'option 5 dans le menu dans `main.c` — demander l'index, appeler `delete\_skill`, retirer le skill du tableau et décrémenter `skill\_count`



**Lance-toi sur `database.h` d'abord.**





/\*

========================================

&#x20;           DELETE SKILL

========================================



Supprime un skill de la base

à partir de son nom.

\*/



void delete\_skill(sqlite3 \*db, const char \*name);



**Bien. Maintenant implémente `delete\_skill` dans `database.c`.**



/\*

========================================

&#x20;           DELETE SKILL

========================================



Supprime un skill de la base

à partir de son nom.

\*/



void delete\_skill(sqlite3 \*db, const char \*name)

{

&#x20;   const char \*sql =

&#x20;       "DELETE FROM skills "

&#x20;       "WHERE name = ?;";



&#x20;   sqlite3\_stmt \*stmt;



&#x20;   /\*

&#x20;   Prépare la requête SQL

&#x20;   \*/

&#x20;   if (sqlite3\_prepare\_v2(db, sql, -1, \&stmt, NULL) != SQLITE\_OK)

&#x20;   {

&#x20;       printf("Erreur DELETE.\\n");



&#x20;       return;

&#x20;   }



&#x20;   /\*

&#x20;   Remplace le ? par le nom

&#x20;   \*/

&#x20;   sqlite3\_bind\_text(stmt, 1, name, -1, SQLITE\_STATIC);



&#x20;   /\*

&#x20;   Exécute la requête

&#x20;   \*/

&#x20;   if (sqlite3\_step(stmt) != SQLITE\_DONE)

&#x20;   {

&#x20;       printf("Erreur suppression skill.\\n");

&#x20;   }

&#x20;   else

&#x20;   {

&#x20;       printf("Skill supprime.\\n");

&#x20;   }



&#x20;   /\*

&#x20;   Libère la requête

&#x20;   \*/

&#x20;   sqlite3\_finalize(stmt);

}





**Bien. Maintenant ajoute le case 5 dans `main.c`. Réfléchis à comment tu retires un skill du tableau après l'avoir supprimé de la base — le tableau a des trous si tu supprimes juste l'index.**





/\*

========================================

&#x20;           SUPPRIMER SKILL

========================================

\*/



case 5:

{

&#x20;   int index;



&#x20;   /\*

&#x20;   Vérifie qu'il existe au moins un skill

&#x20;   \*/

&#x20;   if (skill\_count == 0)

&#x20;   {

&#x20;       printf("Aucun skill disponible.\\n");



&#x20;       break;

&#x20;   }



&#x20;   /\*

&#x20;   Demande l'index

&#x20;   \*/

&#x20;   printf("Index du skill a supprimer : ");



&#x20;   /\*

&#x20;   Vérifie lecture entier

&#x20;   \*/

&#x20;   if (scanf("%d", \&index) != 1)

&#x20;   {

&#x20;       printf("Entree invalide.\\n");



&#x20;       while (getchar() != '\\n');



&#x20;       break;

&#x20;   }



&#x20;   /\*

&#x20;   Vérifie index valide

&#x20;   \*/

&#x20;   if (index < 0 || index >= skill\_count)

&#x20;   {

&#x20;       printf("Skill introuvable.\\n");



&#x20;       break;

&#x20;   }



&#x20;   /\*

&#x20;   Supprime dans SQLite

&#x20;   \*/

&#x20;   delete\_skill(db, skills\[index].name);



&#x20;   /\*

&#x20;   Décale les skills vers la gauche

&#x20;   pour éviter un trou dans le tableau

&#x20;   \*/

&#x20;   for (int i = index; i < skill\_count - 1; i++)

&#x20;   {

&#x20;       skills\[i] = skills\[i + 1];

&#x20;   }



&#x20;   /\*

&#x20;   Réduit le nombre de skills

&#x20;   \*/

&#x20;   skill\_count--;



&#x20;   printf("Skill supprime !\\n");



&#x20;   break;

}



Tout est correct. Force supprimé, Puissance remonte à l'index 0. Ça marche parfaitement.





**ETAPE 5**



Maintenant le point 2 — détecter un doublon avant d'insérer.





**1)**

&#x20;Lance-toi sur une fonction `skill\\\_exists` dans `database.h` qui prend un nom et retourne 1 si le skill existe déjà, 0 sinon.



/\*

========================================

&#x20;           SKILL EXISTS

========================================



Vérifie si un skill existe déjà

dans la base de données.



Retourne :

\- 1 si le skill existe

\- 0 sinon

\*/



int skill\_exists(sqlite3 \*db, const char \*name);



2\)



Bien. Implémente `skill\_exists` dans `database.c` avec un `SELECT COUNT(\*) FROM skills WHERE name=?` et retourne 1 si le count est supérieur à 0.



/\*

========================================

&#x20;           SKILL EXISTS

========================================



Vérifie si un skill existe déjà

dans la base de données.



Retourne :

\- 1 si le skill existe

\- 0 sinon

\*/



int skill\_exists(sqlite3 \*db, const char \*name)

{

&#x20;   const char \*sql =

&#x20;       "SELECT COUNT(\*) FROM skills "

&#x20;       "WHERE name = ?;";



&#x20;   sqlite3\_stmt \*stmt;



&#x20;   int count = 0;



&#x20;   /\*

&#x20;   Prépare la requête SQL

&#x20;   \*/

&#x20;   if (sqlite3\_prepare\_v2(db, sql, -1, \&stmt, NULL) != SQLITE\_OK)

&#x20;   {

&#x20;       printf("Erreur SELECT COUNT.\\n");



&#x20;       return 0;

&#x20;   }



&#x20;   /\*

&#x20;   Remplace le ? par le nom

&#x20;   \*/

&#x20;   sqlite3\_bind\_text(stmt, 1, name, -1, SQLITE\_STATIC);



&#x20;   /\*

&#x20;   Exécute la requête

&#x20;   \*/

&#x20;   if (sqlite3\_step(stmt) == SQLITE\_ROW)

&#x20;   {

&#x20;       /\*

&#x20;       Récupère le COUNT(\*)

&#x20;       \*/

&#x20;       count = sqlite3\_column\_int(stmt, 0);

&#x20;   }



&#x20;   /\*

&#x20;   Libère la requête

&#x20;   \*/

&#x20;   sqlite3\_finalize(stmt);



&#x20;   /\*

&#x20;   Retourne :

&#x20;   1 -> existe

&#x20;   0 -> existe pas

&#x20;   \*/

&#x20;   return count > 0;

}



3\)



Parfait. Maintenant dans `main.c` au case 1, avant de créer le skill, appelle `skill\_exists` et si ça retourne 1 affiche "Skill deja existant." et fais un `break`.



printf("Nom du skill : ");

scanf("%s", name);



/\*

Vérifie si le skill existe déjà

\*/

if (skill\_exists(db, name))

{

&#x20;   printf("Skill deja existant.\\n");



&#x20;   break;

}



skills\[skill\_count] = create\_skill(name);



save\_skill(db, skills\[skill\_count]);



skill\_count++;





Bien. Compile et teste — essaie d'ajouter deux fois le même skill.



**4)**



Exactement le problème de casse. "Puissance" et "puissance" sont traités comme deux skills différents.



C'est le point 3 — il faut convertir le nom en minuscules avant toute opération. Cherche la fonction `tolower` en C et comment l'appliquer sur chaque caractère d'un tableau.



case 1:

&#x20;           {

&#x20;               char name\[50];



&#x20;               printf("Nom du skill : ");

&#x20;               scanf("%s", name);

&#x20;               

&#x20;               /\*

&#x09;			Convertit le nom en minuscules

&#x09;			\*/

&#x09;			for (int i = 0; name\[i] != '\\0'; i++)

&#x09;			{

&#x09;				name\[i] = tolower(name\[i]);

&#x09;			}

&#x20;               

&#x20;               /\*

&#x09;			Vérifie si le skill existe déjà

&#x09;			\*/

&#x09;			if (skill\_exists(db, name))

&#x09;			{

&#x09;				printf("Skill deja existant.\\n");



&#x09;				break;

&#x09;			}



&#x20;               skills\[skill\_count] = create\_skill(name);

&#x20;               

&#x20;               save\_skill(db, skills\[skill\_count]);



&#x20;               skill\_count++;



&#x20;               printf("Skill ajoute !\\n");



&#x20;               break;

&#x20;           }





Bien. Mais le même problème existe dans les autres opérations — si tu tapes "Vitesse" dans le case 2 ou 5, ça va pas matcher. Il faut appliquer `tolower` partout où tu lis un nom.



Mais pour l'instant c'est pas urgent puisque tu travailles avec des index et pas des noms dans ces cases. C'est bon pour cette étape.



Récapitulatif de ce que tu as ajouté : suppression de skill, détection de doublon, insensibilité à la casse. Le programme est propre.



Tu passes à Raylib maintenant ?





#### **ETAPE 6 RAYLIB**



Lance-toi sur Raylib alors. Cherche "Raylib download Windows" et installe le. Dis moi quand c'est fait.





dans MAkefile 



\# Compilateur

CC = gcc





\# Compilation du projet

all:

&#x09;$(CC) src/main.c src/skill.c src/database.c src/sqlite3.c -Iinclude -D\_WIN32\_WINNT=0x0600 -Llib -lraylib -lopengl32 -lgdi32 -lwinmm -o levelup





\# Supprime l'exécutable

clean:

&#x09;del levelup.exe







\#include <stdio.h>

\#include "skill.h"

\#include "database.h"

\#include <ctype.h>

\#include "window.h"



int main()

{

&#x20;   /\*

&#x20;   ========================================

&#x20;           VARIABLES

&#x20;   ========================================

&#x20;   \*/



&#x20;   Skill skills\[10];



&#x20;   int skill\_count = 0;



&#x20;   int running = 1;



&#x20;   int choice;

&#x20;   

&#x20;   sqlite3 \*db;

&#x20;   

&#x20;   db = open\_database("skills.db");



&#x09;create\_skills\_table(db);



&#x09;skill\_count = load\_skills(db, skills, 10);





&#x20;   /\*

&#x20;   ========================================

&#x20;           BOUCLE PRINCIPALE

&#x20;   ========================================

&#x20;   \*/

&#x20;   





/\*

&#x20;   while (running)

&#x20;   {

&#x20;       /\*

&#x20;       ========================================

&#x20;                   MENU

&#x20;       ========================================

&#x20;       \*/



&#x20;       printf("\\n===== RPG MENU =====\\n");



&#x20;       printf("1. Ajouter un skill\\n");

&#x20;       printf("2. Ajouter de l'xp\\n");

&#x20;       printf("3. Afficher les skills\\n");

&#x20;       printf("4. Quitter\\n");

&#x20;       printf("5. Supprimer un skill\\n");



&#x20;       printf("Choix : ");



&#x20;       /\*

&#x20;       Lecture du choix utilisateur

&#x20;       \*/

&#x20;       scanf("%d", \&choice);





&#x20;       /\*

&#x20;       ========================================

&#x20;               GESTION DU CHOIX

&#x20;       ========================================

&#x20;       \*/



&#x20;       switch (choice)

&#x20;       {

&#x20;           /\*

&#x20;           ========================================

&#x20;                   AJOUT SKILL

&#x20;           ========================================

&#x20;           \*/



&#x20;           case 1:

&#x20;           {

&#x20;               char name\[50];



&#x20;               printf("Nom du skill : ");

&#x20;               scanf("%s", name);

&#x20;               

&#x20;               /\*

&#x09;			Convertit le nom en minuscules

&#x09;			\*/

&#x09;			for (int i = 0; name\[i] != '\\0'; i++)

&#x09;			{

&#x09;				name\[i] = tolower(name\[i]);

&#x09;			}

&#x20;               

&#x20;               /\*

&#x09;			Vérifie si le skill existe déjà

&#x09;			\*/

&#x09;			if (skill\_exists(db, name))

&#x09;			{

&#x09;				printf("Skill deja existant.\\n");



&#x09;				break;

&#x09;			}



&#x20;               skills\[skill\_count] = create\_skill(name);

&#x20;               

&#x20;               save\_skill(db, skills\[skill\_count]);



&#x20;               skill\_count++;



&#x20;               printf("Skill ajoute !\\n");



&#x20;               break;

&#x20;           }





&#x20;           /\*

&#x20;           ========================================

&#x20;                   AJOUT XP

&#x20;           ========================================

&#x20;           \*/



&#x20;           case 2:

&#x09;		{

&#x09;			int index;

&#x09;			int xp;



&#x09;			/\*

&#x09;			Vérifie qu'il existe au moins un skill

&#x09;			\*/

&#x09;			if (skill\_count == 0)

&#x09;			{

&#x09;				printf("Aucun skill disponible.\\n");

&#x09;				break;

&#x09;			}



&#x09;			/\*

&#x09;			Demande l'index

&#x09;			\*/

&#x09;			printf("Index du skill : ");



&#x09;			/\*

&#x09;			Vérifie que scanf lit bien un entier

&#x09;			\*/

&#x09;			if (scanf("%d", \&index) != 1)

&#x09;			{

&#x09;				printf("Entree invalide.\\n");



&#x09;				/\*

&#x09;				Vide le buffer clavier

&#x09;				\*/

&#x09;				while (getchar() != '\\n');



&#x09;				break;

&#x09;			}



&#x09;			/\*

&#x09;			Vérifie que l'index existe

&#x09;			\*/

&#x09;			if (index < 0 || index >= skill\_count)

&#x09;			{

&#x09;				printf("Skill introuvable.\\n");

&#x09;				break;

&#x09;			}



&#x09;			/\*

&#x09;			Demande l'xp

&#x09;			\*/

&#x09;			printf("XP a ajouter : ");



&#x09;			/\*

&#x09;			Vérifie lecture xp

&#x09;			\*/

&#x09;			if (scanf("%d", \&xp) != 1)

&#x09;			{

&#x09;				printf("Entree invalide.\\n");



&#x09;				while (getchar() != '\\n');



&#x09;				break;

&#x09;			}



&#x09;			/\*

&#x09;			Ajout de l'xp

&#x09;			\*/

&#x09;			add\_xp\_skill(\&skills\[index], xp);

&#x09;			

&#x09;			/\*

&#x09;			Met à jour le skill dans SQLite

&#x09;			\*/

&#x09;			update\_skill(db, skills\[index]);



&#x09;			printf("XP ajoutee !\\n");



&#x09;			break;

&#x09;		}





&#x20;           /\*

&#x20;           ========================================

&#x20;               AFFICHER SKILLS

&#x20;           ========================================

&#x20;           \*/



&#x20;           case 3:

&#x20;           {

&#x20;               if (skill\_count == 0)

&#x20;               {

&#x20;                   printf("Aucun skill.\\n");

&#x20;               }

&#x20;               else

&#x20;               {

&#x20;                   for (int i = 0; i < skill\_count; i++)

&#x20;                   {

&#x20;                       printf("\\nIndex : %d\\n", i);



&#x20;                       print\_skill(skills\[i]);

&#x20;                   }

&#x20;               }



&#x20;               break;

&#x20;           }





&#x20;           /\*

&#x20;           ========================================

&#x20;                   QUITTER

&#x20;           ========================================

&#x20;           \*/



&#x20;           case 4:

&#x20;           {

&#x20;               running = 0;



&#x20;               printf("Fermeture du programme...\\n");



&#x20;               break;

&#x20;           }

&#x20;           

&#x20;           /\*

&#x09;		========================================

&#x09;					SUPPRIMER SKILL

&#x09;		========================================

&#x09;		\*/



&#x09;		case 5:

&#x09;		{

&#x09;			int index;



&#x09;			/\*

&#x09;			Vérifie qu'il existe au moins un skill

&#x09;			\*/

&#x09;			if (skill\_count == 0)

&#x09;			{

&#x09;				printf("Aucun skill disponible.\\n");



&#x09;				break;

&#x09;			}



&#x09;			/\*

&#x09;			Demande l'index

&#x09;			\*/

&#x09;			printf("Index du skill a supprimer : ");



&#x09;			/\*

&#x09;			Vérifie lecture entier

&#x09;			\*/

&#x09;			if (scanf("%d", \&index) != 1)

&#x09;			{

&#x09;				printf("Entree invalide.\\n");



&#x09;				while (getchar() != '\\n');



&#x09;				break;

&#x09;			}



&#x09;			/\*

&#x09;			Vérifie index valide

&#x09;			\*/

&#x09;			if (index < 0 || index >= skill\_count)

&#x09;			{

&#x09;				printf("Skill introuvable.\\n");



&#x09;				break;

&#x09;			}



&#x09;			/\*

&#x09;			Supprime dans SQLite

&#x09;			\*/

&#x09;			delete\_skill(db, skills\[index].name);



&#x09;			/\*

&#x09;			Décale les skills vers la gauche

&#x09;			pour éviter un trou dans le tableau

&#x09;			\*/

&#x09;			for (int i = index; i < skill\_count - 1; i++)

&#x09;			{

&#x09;				skills\[i] = skills\[i + 1];

&#x09;			}



&#x09;			/\*

&#x09;			Réduit le nombre de skills

&#x09;			\*/

&#x09;			skill\_count--;



&#x09;			printf("Skill supprime !\\n");



&#x09;			break;

&#x09;		}





&#x20;           /\*

&#x20;           ========================================

&#x20;               CHOIX INVALIDE

&#x20;           ========================================

&#x20;           \*/



&#x20;           default:

&#x20;           {

&#x20;               printf("Choix invalide.\\n");



&#x20;               break;

&#x20;           }

&#x20;       }

&#x20;   }



}



Parfait.



Donc maintenant :



\* Raylib fonctionne

\* le linker fonctionne

\* GCC fonctionne

\* ton environnement est enfin stable



La prochaine vraie étape propre :



1\. afficher du texte dans la fenêtre

2\. afficher les skills dedans

3\. gérer clavier/souris

4\. remplacer progressivement le menu terminal



Tu viens de passer :



\* d’un programme console C

\* à une vraie architecture de jeu/app graphique en C.



On passe du terminal à une vraie fenêtre graphique. Raylib est une bibliothèque C qui permet d'ouvrir une fenêtre, dessiner du texte, des formes et gérer les entrées clavier/souris.

La boucle principale Raylib fonctionne ainsi : tant que la fenêtre n'est pas fermée, on efface l'écran, on dessine tout, on affiche le résultat.

Pour afficher les skills on utilise DrawText qui prend un texte, une position x et y, une taille de police et une couleur.

On passe le tableau de skills et skill\_count à run\_window pour pouvoir les afficher dans la fenêtre.





Bien. Maintenant dans la boucle entre `ClearBackground` et `EndDrawing`, affiche les skills avec `DrawText`. 



Cherche comment `DrawText` fonctionne dans la doc Raylib — elle prend un texte, une position x/y, une taille et une couleur.



Lance-toi.





Dans `window.c`, entre :



```c

ClearBackground(BLACK);

```



et :



```c

EndDrawing();

```



tu vas faire une boucle sur les skills et afficher leur nom.



Exemple :



```c id="v3n8k2"

for (int i = 0; i < skill\_count; i++)

{

&#x20;   DrawText(

&#x20;       skills\[i].name,

&#x20;       50,

&#x20;       50 + (i \* 40),

&#x20;       20,

&#x20;       WHITE

&#x20;   );

}

```



Ça affiche :



\* le nom du skill

\* à gauche (`x = 50`)

\* avec un espacement vertical (`i \* 40`)

\* en blanc

\* taille 20.



La fenêtre Raylib affiche tes skills. Deux choses à noter :



\- "explosivité" s'affiche mal à cause de l'accent — Raylib gère pas les caractères spéciaux français par défaut, c'est normal

\- Les noms s'affichent mais pas le level ni l'xp



Prochaine étape :



&#x20;

#### **ETAPE 7**



afficher level et xp à côté de chaque skill. Dans `run\\\_window` tu as juste `DrawText(skills\\\[i].name ...)` — réfléchis à comment tu affiches aussi le level et l'xp sur la même ligne.





`DrawText` affiche seulement une chaîne de caractères (`char \*`).



Donc pour afficher :



\* nom

\* level

\* xp



sur une seule ligne, tu dois d’abord construire un texte avec `sprintf`.



Exemple :



```c id="x7m2q1"

char text\[100];



sprintf(

&#x20;   text,

&#x20;   "%s | Level: %d | XP: %d",

&#x20;   skills\[i].name,

&#x20;   skills\[i].level,

&#x20;   skills\[i].xp

);



DrawText(

&#x20;   text,

&#x20;   50,

&#x20;   50 + (i \* 40),

&#x20;   20,

&#x20;   WHITE

);

```



Et en haut de `window.c`, ajoute :



```c id="p9d4r8"

\#include <stdio.h>

```



pour `sprintf`.





Dans `skill.c`, ajoute en haut :



```c id="e4m9q1"

\#include <math.h>

```



\---



Puis implémente la fonction `xp\_required`.



Exemple classique avec progression exponentielle :



```c id="x7k2p5"

int xp\_required(int level)

{

&#x20;   return (int)(100 \* pow(1.5, level));

}

```



Ici :



\* niveau 0 → 100 XP

\* niveau 1 → 150 XP

\* niveau 2 → 225 XP

\* etc.



Ça crée une vraie montée de difficulté.



\---



Et dans le `Makefile`, ajoute :



```text id="r8v3d6"

\-lm

```



à la fin de la ligne gcc :



```makefile

all:

&#x09;$(CC) src/main.c src/skill.c src/database.c src/sqlite3.c src/window.c -Iinclude -D\_WIN32\_WINNT=0x0600 -o levelup -Llib -lraylib -lopengl32 -lgdi32 -lwinmm -lm

```



`-lm` link la bibliothèque mathématique C pour `pow()`.



