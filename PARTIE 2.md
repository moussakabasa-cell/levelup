## **PARTIE 2**





La struct Skill actuelle est trop simple. Il faut ajouter description, catégorie, xp requis pour le prochain niveau.



Il faut ajouter un système de quêtes — c'est le moteur opérationnel. Une quête est liée à un skill, elle donne de l'xp quand elle est complétée.



La formule XP doit devenir exponentielle — pas 100 xp par niveau à plat, mais une courbe qui grandit avec le niveau.



Tout le reste — analytics, IA, heatmaps — c'est plus tard.



Donc prochaine étape concrète : restructurer la base de données et la struct Skill, puis ajouter les quêtes.



#### **ETAPE 1**



La formule XP en premier. Parce que tout dépend d'elle — les quêtes, les rewards, les niveaux. Si tu changes ça après avoir tout construit c'est un cauchemar.



Actuellement c'est 100 xp par niveau à plat. Il faut une courbe exponentielle.



Réfléchis : comment tu calcules l'xp nécessaire pour atteindre le niveau N ? Cherche ce qu'est une progression exponentielle et propose une formule.



La formule classique pour un système de niveaux :



```

xp\_requis = base \* (niveau ^ exposant)

```



Exemple avec base = 100 et exposant = 1.5 :



\- Level 1 → 100 xp

\- Level 5 → 559 xp

\- Level 10 → 1581 xp

\- Level 25 → 6250 xp

\- Level 50 → 17677 xp



Ça correspond à ta vision — level 10 = autonomie, level 50 = expertise forte.



Maintenant implémente ça dans `skill.c`. Crée une fonction `int xp\_required(int level)` qui calcule et retourne l'xp nécessaire pour atteindre ce niveau. Tu auras besoin de `pow()` de `math.h`.





1\)



Bien. Maintenant implémente `xp\_required` dans `skill.c`. N'oublie pas d'inclure `math.h` et d'ajouter `-lm` dans ton Makefile pour linker la bibliothèque maths.



dans skill.c :!



/\*

XP REQUIRED



Calcule l'xp nécessaire

pour passer au niveau suivant.

\*/



int xp\_required(int level)

{

&#x20;   return (int)(100 \* pow(1.5, level));

}





/\*ADD XP SKILL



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

&#x09;Tant que le skill possède

&#x09;assez d'xp pour level up

&#x09;\*/

&#x09;while (skill->xp >= xp\_required(skill->level))

&#x20;   {

&#x20;       /\*

&#x20;       Augmente le niveau

&#x20;       \*/

&#x20;       skill->level++;



&#x20;       /\*

&#x09;	Retire l'xp nécessaire

&#x09;	au niveau actuel

&#x09;	\*/

&#x09;	skill->xp -= xp\_required(skill->level);

&#x20;   }

}

etc......





Bon raisonnement mais il y a un bug subtil. Dans le `while` tu fais :



\- tu montes le niveau : `skill->level++`

\- tu retires l'xp du \*\*nouveau\*\* niveau : `xp\\\_required(skill->level)`



Mais tu dois retirer l'xp de \*\*l'ancien\*\* niveau — celui que tu venais de dépasser. Réfléchis à comment corriger ça.



Tu dois d’abord stocker l’XP requise AVANT le level up.



Remplace tout le contenu du while par :



/\*

XP nécessaire pour le niveau actuel

\*/

int required\_xp = xp\_required(skill->level);



/\*

Augmente le niveau

\*/

skill->level++;



/\*

Retire l'xp utilisée

pour le level up

\*/

skill->xp -= required\_xp;





Exactement. Tu sauvegardes l'xp requis avant de monter le niveau, puis tu le retires. C'est correct.



Compile et teste — ajoute beaucoup d'xp à un skill et vérifie que les niveaux montent correctement avec la courbe exponentielle.





**OUTPUT :**



C:\\Users\\mouss\\levelup>levelup

Base ouverte.

Table skills prete.

3 skills charges.



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Quitter

5\. Supprimer un skill

Choix : 3



Index : 0

Name : vitesse

Level : 2

XP : 48



Index : 1

Name : puissance

Level : 12

XP : 34



Index : 2

Name : explosivité

Level : 9

XP : 83



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Quitter

5\. Supprimer un skill

Choix : 2

Index du skill : 0

XP a ajouter : 250

Skill mis a jour.

XP ajoutee !



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Quitter

5\. Supprimer un skill

Choix : 3



Index : 0

Name : vitesse

Level : 3

XP : 73



Index : 1

Name : puissance

Level : 12

XP : 34



Index : 2

Name : explosivité

Level : 9

XP : 83





Vérifions le calcul à la main :



\- vitesse était level 2, xp 48

\- xp\_required(2) = 100 \* 1.5² = 225

\- tu ajoutes 250 → total 298

\- 298 - 225 = 73 xp restants → level 3



C'est exactement ce qu'on voit. La formule est correcte.



Prochaine étape : ajouter les quêtes. C'est le moteur opérationnel du système. Tu veux qu'on attaque ?



ETAPE 2





Réfléchis d'abord. Une quête c'est quoi concrètement dans ton système ?



Elle a besoin de quels champs selon toi ? Pense à ce que tu as lu dans le document — titre, difficulté, xp reward, skill lié, statut...



Propose moi une struct `Quest` avec les champs essentiels.





Les champs essentiels pour une quête :



\- `id` — identifiant unique

\- `title` — nom de la quête

\- `description` — ce qu'il faut faire concrètement

\- `xp\\\_reward` — xp gagné à la complétion

\- `skill\\\_id` — quel skill est lié

\- `difficulty` — 1 à 5

\- `status` — 0 = en cours, 1 = complétée

\- `deadline` — date limite



Maintenant crée `include/quest.h` avec cette struct et les fonctions de base : créer une quête, compléter une quête, afficher une quête.





code :



\#ifndef QUEST\_H

\#define QUEST\_H





/\*

========================================

&#x20;               STRUCT QUEST

========================================

\*/



typedef struct

{

&#x20;   int id;



&#x20;   char title\[100];



&#x20;   char description\[255];



&#x20;   int xp\_reward;



&#x20;   int skill\_id;



&#x20;   int difficulty;



&#x20;   /\*

&#x20;   0 = en cours

&#x20;   1 = complétée

&#x20;   \*/

&#x20;   int status;



&#x20;   /\*

&#x20;   Date limite

&#x20;   Exemple :

&#x20;   "2026-05-20"

&#x20;   \*/

&#x20;   char deadline\[20];



} Quest;





/\*

========================================

&#x20;           CREATE QUEST

========================================



Crée une nouvelle quête.

\*/



Quest create\_quest(

&#x20;   int id,

&#x20;   const char title\[100],

&#x20;   const char description\[255],

&#x20;   int xp\_reward,

&#x20;   int skill\_id,

&#x20;   int difficulty,

&#x20;   const char deadline\[20]

);





/\*

========================================

&#x20;           COMPLETE QUEST

========================================



Marque une quête comme complétée.

\*/



void complete\_quest(Quest \*quest);





/\*

========================================

&#x20;           PRINT QUEST

========================================



Affiche les informations

d'une quête.

\*/



void print\_quest(Quest quest);





\#endif







Propre. Maintenant crée `src/quest.c` et implémente les 3 fonctions. Même logique que `skill.c`.







\#include <stdio.h>

\#include <string.h>



\#include "quest.h"





/\*

========================================

&#x20;           CREATE QUEST

========================================

\*/



Quest create\_quest(

&#x20;   int id,

&#x20;   const char title\[100],

&#x20;   const char description\[255],

&#x20;   int xp\_reward,

&#x20;   int skill\_id,

&#x20;   int difficulty,

&#x20;   const char deadline\[20]

)

{

&#x20;   /\*

&#x20;   Création de la quête

&#x20;   \*/

&#x20;   Quest quest;



&#x20;   /\*

&#x20;   Initialisation des champs

&#x20;   \*/

&#x20;   quest.id = id;



&#x20;   strcpy(quest.title, title);



&#x20;   strcpy(quest.description, description);



&#x20;   quest.xp\_reward = xp\_reward;



&#x20;   quest.skill\_id = skill\_id;



&#x20;   quest.difficulty = difficulty;



&#x20;   /\*

&#x20;   0 = en cours

&#x20;   \*/

&#x20;   quest.status = 0;



&#x20;   strcpy(quest.deadline, deadline);



&#x20;   /\*

&#x20;   Retourne la quête créée

&#x20;   \*/

&#x20;   return quest;

}





/\*

========================================

&#x20;           COMPLETE QUEST

========================================

\*/



void complete\_quest(Quest \*quest)

{

&#x20;   /\*

&#x20;   Marque la quête

&#x20;   comme complétée

&#x20;   \*/

&#x20;   quest->status = 1;

}





/\*

========================================

&#x20;           PRINT QUEST

========================================

\*/



void print\_quest(Quest quest)

{

&#x20;   printf("ID : %d\\n", quest.id);



&#x20;   printf("Title : %s\\n", quest.title);



&#x20;   printf("Description : %s\\n", quest.description);



&#x20;   printf("XP Reward : %d\\n", quest.xp\_reward);



&#x20;   printf("Skill ID : %d\\n", quest.skill\_id);



&#x20;   printf("Difficulty : %d\\n", quest.difficulty);



&#x20;   printf("Status : %d\\n", quest.status);



&#x20;   printf("Deadline : %s\\n", quest.deadline);

}





Propre. Maintenant il faut les fonctions SQLite pour les quêtes dans `database.h` et `database.c`. Tu as besoin de :



\- `save\\\_quest` — INSERT

\- `load\\\_quests` — SELECT

\- `complete\\\_quest\\\_db` — UPDATE status



Et la table SQL correspondante dans `create\\\_skills\\\_table` — ou plutôt une nouvelle fonction `create\\\_quests\\\_table`.



Lance-toi sur `database.h` d'abord.





Parfait. Maintenant implémente les 4 fonctions dans `database.c`. Commence par `create\\\_quests\\\_table` — même logique que `create\\\_skills\\\_table`.



/\*

========================================

&#x20;       CREATE QUESTS TABLE

========================================

Crée la table quests

si elle n'existe pas.

\*/

void create\_quests\_table(sqlite3 \*db)

{

&#x20;   const char \*sql =

&#x20;       "CREATE TABLE IF NOT EXISTS quests ("

&#x20;       "id INTEGER PRIMARY KEY,"

&#x20;       "title TEXT,"

&#x20;       "description TEXT,"

&#x20;       "xp\_reward INTEGER,"

&#x20;       "skill\_id INTEGER,"

&#x20;       "difficulty INTEGER,"

&#x20;       "status INTEGER,"

&#x20;       "deadline TEXT"

&#x20;       ");";

&#x20;   char \*error\_message = NULL;

&#x20;   /\*

&#x20;   Exécute la requête SQL

&#x20;   \*/

&#x20;   if (sqlite3\_exec(db, sql, NULL, NULL, \&error\_message) != SQLITE\_OK)

&#x20;   {

&#x20;       printf(

&#x20;           "Erreur creation table quests : %s\\n",

&#x20;           error\_message

&#x20;       );

&#x20;       sqlite3\_free(error\_message);

&#x20;   }

&#x20;   else

&#x20;   {

&#x20;       printf("Table quests prete.\\n");

&#x20;   }

}



Bien. Maintenant implémente `save\\\_quest`, `load\\\_quests` et `complete\\\_quest\\\_db`. Même logique que les fonctions skills — `INSERT`, `SELECT`, `UPDATE`. Lance-toi.





/\*

========================================

&#x20;           SAVE QUEST

========================================



Sauvegarde une quête

dans la base.

\*/



void save\_quest(sqlite3 \*db, Quest quest)

{

&#x20;   const char \*sql =

&#x20;       "INSERT INTO quests "

&#x20;       "(id, title, description, xp\_reward, skill\_id, difficulty, status, deadline) "

&#x20;       "VALUES (?, ?, ?, ?, ?, ?, ?, ?);";



&#x20;   sqlite3\_stmt \*stmt;



&#x20;   /\*

&#x20;   Prépare la requête SQL

&#x20;   \*/

&#x20;   if (sqlite3\_prepare\_v2(db, sql, -1, \&stmt, NULL) != SQLITE\_OK)

&#x20;   {

&#x20;       printf("Erreur INSERT quest.\\n");



&#x20;       return;

&#x20;   }



&#x20;   /\*

&#x20;   Remplace les ? par les valeurs

&#x20;   \*/

&#x20;   sqlite3\_bind\_int(stmt, 1, quest.id);



&#x20;   sqlite3\_bind\_text(stmt, 2, quest.title, -1, SQLITE\_STATIC);



&#x20;   sqlite3\_bind\_text(stmt, 3, quest.description, -1, SQLITE\_STATIC);



&#x20;   sqlite3\_bind\_int(stmt, 4, quest.xp\_reward);



&#x20;   sqlite3\_bind\_int(stmt, 5, quest.skill\_id);



&#x20;   sqlite3\_bind\_int(stmt, 6, quest.difficulty);



&#x20;   sqlite3\_bind\_int(stmt, 7, quest.status);



&#x20;   sqlite3\_bind\_text(stmt, 8, quest.deadline, -1, SQLITE\_STATIC);



&#x20;   /\*

&#x20;   Exécute la requête

&#x20;   \*/

&#x20;   if (sqlite3\_step(stmt) != SQLITE\_DONE)

&#x20;   {

&#x20;       printf("Erreur sauvegarde quest.\\n");

&#x20;   }

&#x20;   else

&#x20;   {

&#x20;       printf("Quest sauvegardee.\\n");

&#x20;   }



&#x20;   /\*

&#x20;   Libère la requête

&#x20;   \*/

&#x20;   sqlite3\_finalize(stmt);

}



Puis load\_quests :



/\*

========================================

&#x20;           LOAD QUESTS

========================================



Charge les quêtes depuis

la base de données.

\*/



int load\_quests(sqlite3 \*db, Quest quests\[], int max\_quests)

{

&#x20;   const char \*sql =

&#x20;       "SELECT id, title, description, xp\_reward, "

&#x20;       "skill\_id, difficulty, status, deadline "

&#x20;       "FROM quests;";



&#x20;   sqlite3\_stmt \*stmt;



&#x20;   int count = 0;



&#x20;   /\*

&#x20;   Prépare la requête SQL

&#x20;   \*/

&#x20;   if (sqlite3\_prepare\_v2(db, sql, -1, \&stmt, NULL) != SQLITE\_OK)

&#x20;   {

&#x20;       printf("Erreur SELECT quests.\\n");



&#x20;       return 0;

&#x20;   }



&#x20;   /\*

&#x20;   Parcourt les lignes

&#x20;   \*/

&#x20;   while (sqlite3\_step(stmt) == SQLITE\_ROW \&\& count < max\_quests)

&#x20;   {

&#x20;       quests\[count].id =

&#x20;           sqlite3\_column\_int(stmt, 0);



&#x20;       strcpy(

&#x20;           quests\[count].title,

&#x20;           (const char \*)sqlite3\_column\_text(stmt, 1)

&#x20;       );



&#x20;       strcpy(

&#x20;           quests\[count].description,

&#x20;           (const char \*)sqlite3\_column\_text(stmt, 2)

&#x20;       );



&#x20;       quests\[count].xp\_reward =

&#x20;           sqlite3\_column\_int(stmt, 3);



&#x20;       quests\[count].skill\_id =

&#x20;           sqlite3\_column\_int(stmt, 4);



&#x20;       quests\[count].difficulty =

&#x20;           sqlite3\_column\_int(stmt, 5);



&#x20;       quests\[count].status =

&#x20;           sqlite3\_column\_int(stmt, 6);



&#x20;       strcpy(

&#x20;           quests\[count].deadline,

&#x20;           (const char \*)sqlite3\_column\_text(stmt, 7)

&#x20;       );



&#x20;       count++;

&#x20;   }



&#x20;   /\*

&#x20;   Libère la requête

&#x20;   \*/

&#x20;   sqlite3\_finalize(stmt);



&#x20;   printf("%d quests chargees.\\n", count);



&#x20;   return count;

}



Maintenant mets à jour `main.c` :



1\. Ajoute `Quest quests\\\[20]` et `int quest\\\_count = 0` dans les variables

2\. Appelle `create\\\_quests\\\_table(db)` et `quest\\\_count = load\\\_quests(db, quests, 20)` au démarrage

3\. Ajoute les options 6 et 7 dans le menu : ajouter une quête et compléter une quête



Lance-toi sur le menu d'abord.



Bien. Maintenant code le case 5 pour ajouter une quête — demande le titre, description, xp\_reward, skill\_id, difficulty, deadline, puis appelle `create\\\_quest` et `save\\\_quest`.



Puis complete\_quest\_db :





/\*

========================================

&#x20;       COMPLETE QUEST DB

========================================



Met le status d'une quête

à 1 dans SQLite.

\*/



void complete\_quest\_db(sqlite3 \*db, int quest\_id)

{

&#x20;   const char \*sql =

&#x20;       "UPDATE quests "

&#x20;       "SET status = 1 "

&#x20;       "WHERE id = ?;";



&#x20;   sqlite3\_stmt \*stmt;



&#x20;   /\*

&#x20;   Prépare la requête SQL

&#x20;   \*/

&#x20;   if (sqlite3\_prepare\_v2(db, sql, -1, \&stmt, NULL) != SQLITE\_OK)

&#x20;   {

&#x20;       printf("Erreur UPDATE quest.\\n");



&#x20;       return;

&#x20;   }



&#x20;   /\*

&#x20;   Remplace le ?

&#x20;   \*/

&#x20;   sqlite3\_bind\_int(stmt, 1, quest\_id);



&#x20;   /\*

&#x20;   Exécute la requête

&#x20;   \*/

&#x20;   if (sqlite3\_step(stmt) != SQLITE\_DONE)

&#x20;   {

&#x20;       printf("Erreur completion quest.\\n");

&#x20;   }

&#x20;   else

&#x20;   {

&#x20;       printf("Quest completee.\\n");

&#x20;   }



&#x20;   /\*

&#x20;   Libère la requête

&#x20;   \*/

&#x20;   sqlite3\_finalize(stmt);

}







main.c :





\#include <stdio.h>

\#include "skill.h"

\#include "database.h"

\#include <ctype.h>

\#include "window.h"

\#include "quest.h"



int main()

{

&#x20;   /\*

&#x20;   ========================================

&#x20;           VARIABLES

&#x20;   ========================================

&#x20;   \*/



&#x20;   Skill skills\[10];

&#x20;

&#x20;   Quest quests\[20];



&#x09;int quest\_count = 0;



&#x20;   int skill\_count = 0;



&#x20;   int running = 1;



&#x20;   int choice;

&#x20;

&#x20;   sqlite3 \*db;

&#x20;

&#x20;   db = open\_database("skills.db");



&#x09;create\_skills\_table(db);

&#x09;

&#x09;create\_quests\_table(db);



&#x09;skill\_count = load\_skills(db, skills, 10);

&#x09;

&#x09;quest\_count = load\_quests(db, quests, 20);





&#x20;   /\*

&#x20;   ========================================

&#x20;           BOUCLE PRINCIPALE

&#x20;   ========================================

&#x20;   \*/

&#x20;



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

&#x20;       printf("4. Supprimer un skill\\n");

&#x20;       printf("5. Ajouter une quete\\n");

&#x09;	printf("6. Completer une quete\\n");

&#x20;       printf("7. Quitter\\n");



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





&#x20;



&#x09;		case 4:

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

&#x09;

&#x09;

&#x09;		/\*

&#x09;		========================================

&#x09;					AJOUT QUETE

&#x09;		========================================

&#x09;		\*/



&#x09;		case 5:

&#x09;		{

&#x09;			char title\[100];



&#x09;			char description\[255];



&#x09;			int xp\_reward;



&#x09;			int skill\_id;



&#x09;			int difficulty;



&#x09;			char deadline\[20];



&#x09;			/\*

&#x09;			Titre

&#x09;			\*/

&#x09;			printf("Titre de la quete : ");

&#x09;			scanf(" %\[^\\n]", title);



&#x09;			/\*

&#x09;			Description

&#x09;			\*/

&#x09;			printf("Description : ");

&#x09;			scanf(" %\[^\\n]", description);



&#x09;			/\*

&#x09;			XP reward

&#x09;			\*/

&#x09;			printf("XP reward : ");

&#x09;			scanf("%d", \&xp\_reward);



&#x09;			/\*

&#x09;			Skill ID

&#x09;			\*/

&#x09;			printf("Skill ID : ");

&#x09;			scanf("%d", \&skill\_id);



&#x09;			/\*

&#x09;			Difficulté

&#x09;			\*/

&#x09;			printf("Difficulte (1-5) : ");

&#x09;			scanf("%d", \&difficulty);



&#x09;			/\*

&#x09;			Deadline

&#x09;			\*/

&#x09;			printf("Deadline (YYYY-MM-DD) : ");

&#x09;			scanf("%s", deadline);



&#x09;			/\*

&#x09;			Création de la quête

&#x09;			\*/

&#x09;			quests\[quest\_count] = create\_quest(

&#x09;				quest\_count + 1,

&#x09;				title,

&#x09;				description,

&#x09;				xp\_reward,

&#x09;				skill\_id,

&#x09;				difficulty,

&#x09;				deadline

&#x09;			);



&#x09;			/\*

&#x09;			Sauvegarde SQLite

&#x09;			\*/

&#x09;			save\_quest(db, quests\[quest\_count]);



&#x09;			/\*

&#x09;			Augmente le nombre de quêtes

&#x09;			\*/

&#x09;			quest\_count++;



&#x09;			printf("Quete ajoutee !\\n");



&#x09;			break;

&#x09;		}

&#x09;

&#x09;

&#x09;		case 6:

&#x09;		{

&#x09;			int quest\_index;



&#x09;			/\*

&#x09;			Vérifie qu'il existe des quêtes

&#x09;			\*/

&#x09;			if (quest\_count == 0)

&#x09;			{

&#x09;				printf("Aucune quete disponible.\\n");



&#x09;				break;

&#x09;			}



&#x09;			/\*

&#x09;			Affiche les quêtes

&#x09;			\*/

&#x09;			for (int i = 0; i < quest\_count; i++)

&#x09;			{

&#x09;				printf(

&#x09;					"%d. %s | Status : %d\\n",

&#x09;					i,

&#x09;					quests\[i].title,

&#x09;					quests\[i].status

&#x09;				);

&#x09;			}



&#x09;			/\*

&#x09;			Choix quête

&#x09;			\*/

&#x09;			printf("Index de la quete a completer : ");



&#x09;			scanf("%d", \&quest\_index);



&#x09;			/\*

&#x09;			Vérifie index

&#x09;			\*/

&#x09;			if (quest\_index < 0 || quest\_index >= quest\_count)

&#x09;			{

&#x09;				printf("Quete introuvable.\\n");



&#x09;				break;

&#x09;			}



&#x09;			/\*

&#x09;			Vérifie si déjà complétée

&#x09;			\*/

&#x09;			if (quests\[quest\_index].status == 1)

&#x09;			{

&#x09;				printf("Quete deja completee.\\n");



&#x09;				break;

&#x09;			}



&#x09;			/\*

&#x09;			Complète la quête

&#x09;			\*/

&#x09;			complete\_quest(\&quests\[quest\_index]);



&#x09;			/\*

&#x09;			Update SQLite

&#x09;			\*/

&#x09;			complete\_quest\_db(

&#x09;				db,

&#x09;				quests\[quest\_index].id

&#x09;			);



&#x09;			/\*

&#x09;			Ajoute XP au skill lié

&#x09;			\*/

&#x09;			add\_xp\_skill(

&#x09;				\&skills\[quests\[quest\_index].skill\_id],

&#x09;				quests\[quest\_index].xp\_reward

&#x09;			);



&#x09;			/\*

&#x09;			Sauvegarde nouveau level/xp

&#x09;			\*/

&#x09;			update\_skill(

&#x09;				db,

&#x09;				skills\[quests\[quest\_index].skill\_id]

&#x09;			);



&#x09;			printf("Quete completee !\\n");



&#x09;			break;

&#x09;		}

&#x09;

&#x09;		/\*

&#x20;           ========================================

&#x20;                   QUITTER

&#x20;           ========================================

&#x20;           \*/



&#x20;           case 7:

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





return 0;

}





1\. GROS BUG POTENTIEL : skill\_id



Actuellement :



Skill ID :



Tu demandes un ID manuellement.



Mais tu ne vérifies PAS :



si le skill existe,

si l’index est valide.



Donc :



skills\[999]



=

crash potentiel.



Ajoute une vérification :



if (skill\_id < 0 || skill\_id >= skill\_count)

{

&#x20;   printf("Skill invalide.\\n");



&#x20;   break;

}



Juste après le scanf du skill\_id.



2\. TU N’AFFICHES PAS LES QUÊTES



Là tu peux les créer.

Tu peux les compléter.



Mais tu ne peux pas les voir.



Tu dois ajouter ensuite :



case 8 → afficher les quêtes

OU

directement dans Raylib.



Et honnêtement :

la bonne direction maintenant =

tout afficher dans la fenêtre Raylib,

pas dans le terminal.



Parce que ton projet n’est plus un simple programme console.

Tu commences à construire :



un système de progression,

un dashboard,

une UI temps réel,

une architecture RPG/data-driven.



La prochaine vraie étape importante :



main.c

↓

logic système



window.c

↓

interface



database.c

↓

persistence



skill.c / quest.c

↓

gameplay



Et ça, c’est déjà une architecture de vrai logiciel.





code finale de letape :



\#include <stdio.h>

\#include "skill.h"

\#include "database.h"

\#include <ctype.h>

\#include "window.h"

\#include "quest.h"



int main()

{

&#x20;   /\*

&#x20;   ========================================

&#x20;           VARIABLES

&#x20;   ========================================

&#x20;   \*/



&#x20;   Skill skills\[10];

&#x20;

&#x20;   Quest quests\[20];



&#x09;int quest\_count = 0;



&#x20;   int skill\_count = 0;



&#x20;   int running = 1;



&#x20;   int choice;

&#x20;

&#x20;   sqlite3 \*db;

&#x20;

&#x20;   db = open\_database("skills.db");



&#x09;create\_skills\_table(db);

&#x09;

&#x09;create\_quests\_table(db);



&#x09;skill\_count = load\_skills(db, skills, 10);

&#x09;

&#x09;quest\_count = load\_quests(db, quests, 20);





&#x20;   /\*

&#x20;   ========================================

&#x20;           BOUCLE PRINCIPALE

&#x20;   ========================================

&#x20;   \*/

&#x20;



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

&#x20;       printf("4. Supprimer un skill\\n");

&#x20;       printf("5. Ajouter une quete\\n");

&#x20;       printf("6. Completer une quete\\n");

&#x09;	printf("7. Afficher les quetes\\n");

&#x09;	printf("8. Quitter\\n");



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





&#x20;



&#x09;		case 4:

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

&#x09;

&#x09;

&#x09;		/\*

&#x09;		========================================

&#x09;					AJOUT QUETE

&#x09;		========================================

&#x09;		\*/



&#x09;		case 5:

&#x09;		{

&#x09;			char title\[100];



&#x09;			char description\[255];



&#x09;			int xp\_reward;



&#x09;			int skill\_id;



&#x09;			int difficulty;



&#x09;			char deadline\[20];



&#x09;			/\*

&#x09;			Titre

&#x09;			\*/

&#x09;			printf("Titre de la quete : ");

&#x09;			scanf(" %\[^\\n]", title);



&#x09;			/\*

&#x09;			Description

&#x09;			\*/

&#x09;			printf("Description : ");

&#x09;			scanf(" %\[^\\n]", description);



&#x09;			/\*

&#x09;			XP reward

&#x09;			\*/

&#x09;			printf("XP reward : ");

&#x09;			scanf("%d", \&xp\_reward);



&#x09;			/\*

&#x09;			Skill ID

&#x09;			\*/

&#x09;			printf("Skill ID : ");

&#x09;			scanf("%d", \&skill\_id);

&#x09;

&#x09;			/\*

&#x09;			Vérifie que le skill existe

&#x09;			\*/

&#x09;

&#x09;			if (skill\_id < 0 || skill\_id >= skill\_count)

&#x09;			{

&#x09;				printf("Skill invalide.\\n");



&#x09;				break;

&#x09;			}



&#x09;			/\*

&#x09;			Difficulté

&#x09;			\*/

&#x09;			printf("Difficulte (1-5) : ");

&#x09;			scanf("%d", \&difficulty);



&#x09;			/\*

&#x09;			Deadline

&#x09;			\*/

&#x09;			printf("Deadline (YYYY-MM-DD) : ");

&#x09;			scanf("%s", deadline);



&#x09;			/\*

&#x09;			Création de la quête

&#x09;			\*/

&#x09;			quests\[quest\_count] = create\_quest(

&#x09;				quest\_count + 1,

&#x09;				title,

&#x09;				description,

&#x09;				xp\_reward,

&#x09;				skill\_id,

&#x09;				difficulty,

&#x09;				deadline

&#x09;			);



&#x09;			/\*

&#x09;			Sauvegarde SQLite

&#x09;			\*/

&#x09;			save\_quest(db, quests\[quest\_count]);



&#x09;			/\*

&#x09;			Augmente le nombre de quêtes

&#x09;			\*/

&#x09;			quest\_count++;



&#x09;			printf("Quete ajoutee !\\n");



&#x09;			break;

&#x09;		}

&#x09;

&#x09;

&#x09;		case 6:

&#x09;		{

&#x09;			int quest\_index;



&#x09;			/\*

&#x09;			Vérifie qu'il existe des quêtes

&#x09;			\*/

&#x09;			if (quest\_count == 0)

&#x09;			{

&#x09;				printf("Aucune quete disponible.\\n");



&#x09;				break;

&#x09;			}



&#x09;			/\*

&#x09;			Affiche les quêtes

&#x09;			\*/

&#x09;			for (int i = 0; i < quest\_count; i++)

&#x09;			{

&#x09;				printf(

&#x09;					"%d. %s | Status : %d\\n",

&#x09;					i,

&#x09;					quests\[i].title,

&#x09;					quests\[i].status

&#x09;				);

&#x09;			}



&#x09;			/\*

&#x09;			Choix quête

&#x09;			\*/

&#x09;			printf("Index de la quete a completer : ");



&#x09;			scanf("%d", \&quest\_index);



&#x09;			/\*

&#x09;			Vérifie index

&#x09;			\*/

&#x09;			if (quest\_index < 0 || quest\_index >= quest\_count)

&#x09;			{

&#x09;				printf("Quete introuvable.\\n");



&#x09;				break;

&#x09;			}



&#x09;			/\*

&#x09;			Vérifie si déjà complétée

&#x09;			\*/

&#x09;			if (quests\[quest\_index].status == 1)

&#x09;			{

&#x09;				printf("Quete deja completee.\\n");



&#x09;				break;

&#x09;			}



&#x09;			/\*

&#x09;			Complète la quête

&#x09;			\*/

&#x09;			complete\_quest(\&quests\[quest\_index]);



&#x09;			/\*

&#x09;			Update SQLite

&#x09;			\*/

&#x09;			complete\_quest\_db(

&#x09;				db,

&#x09;				quests\[quest\_index].id

&#x09;			);



&#x09;			/\*

&#x09;			Ajoute XP au skill lié

&#x09;			\*/

&#x09;			add\_xp\_skill(

&#x09;				\&skills\[quests\[quest\_index].skill\_id],

&#x09;				quests\[quest\_index].xp\_reward

&#x09;			);



&#x09;			/\*

&#x09;			Sauvegarde nouveau level/xp

&#x09;			\*/

&#x09;			update\_skill(

&#x09;				db,

&#x09;				skills\[quests\[quest\_index].skill\_id]

&#x09;			);



&#x09;			printf("Quete completee !\\n");



&#x09;			break;

&#x09;		}

&#x09;

&#x09;

&#x09;		case 7:

&#x09;		{

&#x09;			if (quest\_count == 0)

&#x09;			{

&#x09;				printf("Aucune quete.\\n");

&#x09;			}

&#x09;			else

&#x09;			{

&#x09;				for (int i = 0; i < quest\_count; i++)

&#x09;				{

&#x09;					printf("\\nIndex : %d\\n", i);



&#x09;					print\_quest(quests\[i]);

&#x09;				}

&#x09;			}



&#x09;			break;

&#x09;		}

&#x09;

&#x09;		/\*

&#x20;           ========================================

&#x20;                   QUITTER

&#x20;           ========================================

&#x20;           \*/



&#x20;           case 8:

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



sqlite3\_close(db);



return 0;

}





Propre. Tu as même ajouté `sqlite3\\\_close(db)` tout seul — bonne réflexe.



Compile et teste — crée une quête liée à un skill, complète-la, vérifie que l'xp est bien ajouté au skill.





OUTPUT : 



C:\\Users\\mouss\\levelup>levelup

Base ouverte.

Table skills prete.

Table quests prete.

3 skills charges.

0 quests chargees.



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Quitter

Choix : 5

Titre de la quete : Fractionné (10 minutes)

Description :  faire des tours du stade Gaston Deschamps 30s sprint 30 seconde repos pendant 10 minutes

XP reward : 1000XP

Skill ID : Difficulte (1-5) : Deadline (YYYY-MM-DD) : Quest sauvegardee.

Quete ajoutee !



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Quitter

Choix : 3



Index : 0

Name : vitesse

Level : 3

XP : 73



Index : 1

Name : puissance

Level : 12

XP : 34



Index : 2

Name : explosivité

Level : 9

XP : 83



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Quitter

Choix : 5

Titre de la quete : Fractionné 10 min

Description : tour du stade Gaston Deschamps 30s sprint et 30s repos

XP reward : 1000

Skill ID : 2

Difficulte (1-5) : 3

Deadline (YYYY-MM-DD) : 2026-06-01

Quest sauvegardee.

Quete ajoutee !



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Quitter

Choix : 6

0\. Fractionné (10 minutes) | Status : 0

1\. Fractionné 10 min | Status : 0

Index de la quete a completer : 1

Quest completee.

Skill mis a jour.

Quete completee !



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Quitter

Choix : 3



Index : 0

Name : vitesse

Level : 3

XP : 73



Index : 1

Name : puissance

Level : 12

XP : 34



Index : 2

Name : explosivité

Level : 9

XP : 1083



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Quitter

Choix :



Parfait. La quête complétée a ajouté 1000 xp à explosivité qui passe de 83 à 1083. Le système fonctionne end-to-end.



Remarque : explosivité a 1083 xp mais est toujours level 9 — c'est parce que le level up se calcule à l'ajout d'xp mais l'affichage montre le raw xp. Vérifie en quittant et relançant — le skill devrait être monté de niveau.



Exactement. Vérifie le calcul :



xp\_required(9) = 100 \* 1.5^9 = 3844 xp



Donc 1083 xp c'est pas encore assez pour level 10. C'est exactement ce que la courbe exponentielle doit faire — les niveaux élevés demandent beaucoup plus d'effort. Le système fonctionne correctement.









MANQUEMENT DU SYSTEME GROOOOOOOSSSE ETAPE !!!!





ETAPE 3 :





Voilà ce qui est concret et faisable maintenant, dans l'ordre de priorité :



1\. Afficher `XP : 1083 / 3844` avec le palier suivant

2\. Feedback quand une quête est complétée — afficher le gain xp et si level up

3\. Supprimer une quête

4\. Quête liée à plusieurs skills



Tout le reste — Player profile, synergies, goal engine, IA — c'est dans plusieurs mois.



Tu commences par lequel ?



Commence par :



\# 1. Afficher le vrai palier XP



Parce que :



\* c’est simple,

\* très utile,

\* améliore immédiatement le système,

\* prépare les futures barres de progression/UI.



Et surtout :

ça te force à structurer correctement ton système XP.



\---



Concrètement, dans `print\_skill()` tu vas passer de :



```c id="eygshg"

printf("XP : %d\\n", skill.xp);

```



à quelque chose comme :



```c id="hv7y6f"

printf(

&#x20;   "XP : %d / %d\\n",

&#x20;   skill.xp,

&#x20;   xp\_required(skill.level)

);

```



OU :



```c id="gmey2i"

xp\_required(skill.level + 1)

```



selon comment ton système est conçu.



Et justement :

c’est là qu’il faut réfléchir proprement à :



```text id="0vfdf3"

skill.xp

```



représente :



\* l’XP stockée dans le niveau actuel ?

&#x20; OU

\* l’XP totale accumulée ?



Très grosse différence d’architecture.



Et honnêtement :

avant d’aller plus loin,

il faut verrouiller cette logique-là proprement.



Bonne question posée par l'autre IA. Réfléchis :



Dans ton système actuel, `skill.xp` représente quoi — l'xp depuis le dernier level up, ou l'xp totale depuis le début ?





Dans ton système actuel `skill.xp` c'est l'xp depuis le dernier level up. Parce que dans `add\_xp\_skill` tu fais `skill->xp -= xp\_required` à chaque level up — tu soustrais, donc tu remets à zéro à chaque niveau.



Donc l'affichage correct c'est :



```

XP : 1083 / xp\_required(skill.level)

```



Ce qui veut dire "il te faut encore X xp pour passer au niveau suivant".



Modifie `print\_skill` dans `skill.c` pour afficher ça.





Oui. Et il a raison sur l’architecture actuelle.



Ton système fonctionne comme ça :



```text id="s4w6vj"

XP stockée = XP du niveau actuel

```



PAS :



```text id="3otn98"

XP totale accumulée depuis level 1

```



Donc maintenant fais exactement ça.



\---



\# ÉTAPE 1 — AJOUTER LE PROTOTYPE



Dans `include/skill.h`



Ajoute :



```c id="v5y1zn"

int xp\_required(int level);

```



Place-le avec les autres prototypes.



\---



\# ÉTAPE 2 — CRÉER LA FONCTION



Dans `src/skill.c`



Ajoute cette fonction AVANT `add\_xp\_skill`.



```c id="k1d7gq"

/\*

========================================

&#x20;           XP REQUIRED

========================================



Retourne l'xp nécessaire

pour passer au niveau suivant.

\*/



int xp\_required(int level)

{

&#x20;   return 100 \* (level + 1) \* (level + 1);

}

```



\---



\# ÉTAPE 3 — UTILISER LE SYSTÈME DANS LE LEVEL UP



Dans `add\_xp\_skill`



Tu as probablement encore :



```c id="8h9jlwm"

while (skill->xp >= 100)

```



Remplace par :



```c id="6jdg5j"

while (skill->xp >= xp\_required(skill->level))

```



\---



\# ÉTAPE 4 — CORRIGER LE BUG DU LEVEL UP



IMPORTANT.



Tu ne dois PAS faire :



```c id="fwwg2u"

skill->level++;

skill->xp -= xp\_required(skill->level);

```



Parce que là tu retires l’XP du nouveau niveau.



Tu dois faire :



```c id="p5mvus"

int required\_xp = xp\_required(skill->level);



skill->xp -= required\_xp;



skill->level++;

```



Donc ton `while` complet devient :



```c id="k7bf0u"

while (skill->xp >= xp\_required(skill->level))

{

&#x20;   int required\_xp = xp\_required(skill->level);



&#x20;   skill->xp -= required\_xp;



&#x20;   skill->level++;

}

```



\---



\# ÉTAPE 5 — AFFICHER LE PALIER XP



Dans `print\_skill`



Tu as actuellement :



```c id="v7yzv8"

printf("XP : %d\\n", skill.xp);

```



Remplace par :



```c id="4r3q2m"

printf(

&#x20;   "XP : %d / %d\\n",

&#x20;   skill.xp,

&#x20;   xp\_required(skill.level)

);

```



\---



\# ÉTAPE 6 — COMPILER



Ton Makefile doit avoir :



```makefile id="g9f0eq"

\-lm

```



Parce que tu utilises `math.h`.



Exemple :



```makefile id="jlwmkl"

$(CC) src/main.c src/skill.c src/database.c src/sqlite3.c src/window.c src/quest.c -Iinclude -D\_WIN32\_WINNT=0x0600 -o levelup -Llib -lraylib -lopengl32 -lgdi32 -lwinmm -lm

```



\---



\# ÉTAPE 7 — TESTER



Test concret :



```text id="xfzxtf"

skill niveau 0

```



XP requise :



```text id="p4xoqm"

100

```



Ajoute :



```text id="cy9hkk"

150 xp

```



Résultat attendu :



```text id="s2zoyg"

Level : 1

XP : 50 / 400

```



Parce que :



\* level 0 → 1 nécessite 100

\* il reste 50

\* level 1 → 2 nécessite 400



Si ça affiche ça :

ton système XP est propre.



MODIFICATION FAITES : 





\# Modifications faites pour cette étape (système XP exponentiel)



\## 1. Ajout de `math.h`



Dans `skill.c` :



```c id="5t8i8q"

\#include <math.h>

```



\---



\## 2. Création de `xp\_required`



Dans `skill.c` :



```c id="4z8qpu"

int xp\_required(int level)

{

&#x20;   return (int)(100 \* pow(1.5, level));

}

```



\---



\## 3. Ajout du prototype dans `skill.h`



Dans `skill.h` :



```c id="i8msj8"

int xp\_required(int level);

```



\---



\## 4. Modification du système de level up



Avant :



```c id="c84t9u"

while (skill->xp >= 100)

```



Après :



```c id="md0nqf"

while (skill->xp >= xp\_required(skill->level))

```



\---



\## 5. Correction du retrait XP pendant level up



Ajout :



```c id="hcbx04"

int required\_xp = xp\_required(skill->level);

```



Puis :



```c id="g7m7d5"

skill->xp -= required\_xp;

```



\---



\## 6. Affichage du palier XP



Avant :



```c id="95ckfr"

printf("XP : %d\\n", skill.xp);

```



Après :



```c id="6w2bo7"

printf(

&#x20;   "XP : %d / %d\\n",

&#x20;   skill.xp,

&#x20;   xp\_required(skill.level)

);

```



\---



\## 7. Ajout de `-lm` dans le Makefile



Avant :



```makefile id="vkgv7z"

\-lwinmm

```



Après :



```makefile id="wjlwm5"

\-lwinmm -lm

```



Pour linker la bibliothèque math utilisée par `pow()`.



OUTPUT : 



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Quitter

Choix : 3



Index : 0

Name : vitesse

Level : 3

XP : 73 / 337



Index : 1

Name : puissance

Level : 12

XP : 34 / 12974



Index : 2

Name : explosivité

Level : 9

XP : 1083 / 3844



Parfait. Le palier est affiché correctement pour chaque skill. La courbe exponentielle est visible — puissance level 12 demande 12974 xp, c'est cohérent.





ETAPE 4 





Prochaine amélioration : le feedback quand une quête est complétée. Actuellement t'affiches juste "Quete completee !" — il faut afficher le gain xp et si le skill a level up.



Réfléchis à comment détecter un level up dans le case 6 — tu connais le level avant et après l'ajout d'xp.



Dans le case 6, avant d'appeler `add\_xp\_skill` tu sauvegardes le level actuel du skill dans une variable `int old\_level`. Après l'appel tu compares avec le nouveau level — si `skills\[...].level > old\_level` c'est un level up.



code : 



Choix quête

&#x09;			\*/

&#x09;			printf("Index de la quete a completer : ");



&#x09;			scanf("%d", \&quest\_index);



&#x09;			/\*

&#x09;			Vérifie index

&#x09;			\*/

&#x09;			if (quest\_index < 0 || quest\_index >= quest\_count)

&#x09;			{

&#x09;				printf("Quete introuvable.\\n");



&#x09;				break;

&#x09;			}



&#x09;			/\*

&#x09;			Vérifie si déjà complétée

&#x09;			\*/

&#x09;			if (quests\[quest\_index].status == 1)

&#x09;			{

&#x09;				printf("Quete deja completee.\\n");



&#x09;				break;

&#x09;			}



&#x09;			/\*

&#x09;			Complète la quête

&#x09;			\*/

&#x09;			complete\_quest(\&quests\[quest\_index]);



&#x09;			/\*

&#x09;			Update SQLite

&#x09;			\*/

&#x09;			complete\_quest\_db(

&#x09;				db,

&#x09;				quests\[quest\_index].id

&#x09;			);

&#x09;			

&#x09;			/\*

&#x09;			Sauvegarde l'ancien niveau

&#x09;			avant ajout xp

&#x09;			\*/

&#x09;			int old\_level =

&#x09;				skills\[quests\[quest\_index].skill\_id].level;



&#x09;			/\*

&#x09;			Ajoute XP au skill lié

&#x09;			\*/

&#x09;			add\_xp\_skill(

&#x09;				\&skills\[quests\[quest\_index].skill\_id],

&#x09;				quests\[quest\_index].xp\_reward

&#x09;			);

&#x09;			

&#x09;			/\*

&#x09;			Vérifie si level up

&#x09;			\*/

&#x09;			if (

&#x09;				skills\[quests\[quest\_index].skill\_id].level

&#x09;				> old\_level

&#x09;			)

&#x09;			{

&#x09;				printf(

&#x09;					"\\nLEVEL UP ! %s est maintenant niveau %d\\n",

&#x09;					skills\[quests\[quest\_index].skill\_id].name,

&#x09;					skills\[quests\[quest\_index].skill\_id].level

&#x09;				);

&#x09;			}





Bien. Ajoute aussi l'affichage du gain XP avant la vérification du level up :



```c

printf("+%d XP -> %s\\n", quests\[quest\_index].xp\_reward, skills\[quests\[quest\_index].skill\_id].name);

```



Puis compile et teste.





OUTPUT : 



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Quitter

Choix : 3



Index : 0

Name : vitesse

Level : 3

XP : 73 / 337



Index : 1

Name : puissance

Level : 12

XP : 34 / 12974



Index : 2

Name : explosivité

Level : 9

XP : 1083 / 3844



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Quitter

Choix : 8

Fermeture du programme...



C:\\Users\\mouss\\levelup>make

gcc src/main.c src/skill.c src/database.c src/sqlite3.c src/window.c src/quest.c -Iinclude -D\_WIN32\_WINNT=0x0600 -o levelup -Llib -lraylib -lopengl32 -lgdi32 -lwinmm -lm



C:\\Users\\mouss\\levelup>levelup

Base ouverte.

Table skills prete.

Table quests prete.

3 skills charges.

2 quests chargees.



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Quitter

Choix : 3



Index : 0

Name : vitesse

Level : 3

XP : 73 / 337



Index : 1

Name : puissance

Level : 12

XP : 34 / 12974



Index : 2

Name : explosivité

Level : 9

XP : 1083 / 3844



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Quitter

Choix : 5

Titre de la quete : aboyer

Description : aboie

XP reward : 5000

Skill ID : 0

Difficulte (1-5) : 3

Deadline (YYYY-MM-DD) : 2111-09-12

Quest sauvegardee.

Quete ajoutee !



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Quitter

Choix : 3



Index : 0

Name : vitesse

Level : 3

XP : 73 / 337



Index : 1

Name : puissance

Level : 12

XP : 34 / 12974



Index : 2

Name : explosivité

Level : 9

XP : 1083 / 3844



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Quitter

Choix : 6

0\. Fractionné (10 minutes) | Status : 0

1\. Fractionné 10 min | Status : 1

2\. aboyer | Status : 0

Index de la quete a completer : 2

Quest completee.

+5000 XP -> vitesse



LEVEL UP ! vitesse est maintenant niveau 8

Skill mis a jour.

Quete completee !





ETAPE 5 SUPPRESSION QUETE



Lance-toi sur la suppression de quête. Même logique que `delete\_skill` — une fonction `delete\_quest` dans `database.h` et `database.c`, puis un case dans le menu.





\# 1. Ajouter le prototype dans `database.h`



Ajoute :



```c id="m7v2yh"

/\*

========================================

&#x20;           DELETE QUEST

========================================



Supprime une quête

à partir de son id.

\*/



void delete\_quest(sqlite3 \*db, int id);

```



Place-le vers les autres fonctions quests.



\---



\# 2. Implémenter dans `database.c`



Ajoute :



```c id="n5z9ks"

/\*

========================================

&#x20;           DELETE QUEST

========================================



Supprime une quête

à partir de son id.

\*/



void delete\_quest(sqlite3 \*db, int id)

{

&#x20;   const char \*sql =

&#x20;       "DELETE FROM quests "

&#x20;       "WHERE id = ?;";



&#x20;   sqlite3\_stmt \*stmt;



&#x20;   /\*

&#x20;   Prépare la requête SQL

&#x20;   \*/

&#x20;   if (sqlite3\_prepare\_v2(db, sql, -1, \&stmt, NULL) != SQLITE\_OK)

&#x20;   {

&#x20;       printf("Erreur DELETE quest.\\n");



&#x20;       return;

&#x20;   }



&#x20;   /\*

&#x20;   Remplace le ? par l'id

&#x20;   \*/

&#x20;   sqlite3\_bind\_int(stmt, 1, id);



&#x20;   /\*

&#x20;   Exécute la requête

&#x20;   \*/

&#x20;   if (sqlite3\_step(stmt) != SQLITE\_DONE)

&#x20;   {

&#x20;       printf("Erreur suppression quete.\\n");

&#x20;   }

&#x20;   else

&#x20;   {

&#x20;       printf("Quete supprimee.\\n");

&#x20;   }



&#x20;   /\*

&#x20;   Libère la requête

&#x20;   \*/

&#x20;   sqlite3\_finalize(stmt);

}

```



\---



\# 3. Ajouter l’option dans le menu



Dans les `printf` du menu :



```c id="wd3dcx"

printf("7. Afficher les quetes\\n");

printf("8. Supprimer une quete\\n");

printf("9. Quitter\\n");

```



\---



\# 4. Décaler le quitter



Ton ancien :



```c id="0rjq7z"

case 8:

```



devient :



```c id="l2vqga"

case 9:

```



\---



\# 5. Ajouter le nouveau `case 8`



Avant le `case 9`, ajoute :



```c id="4z9r1o"

/\*

========================================

&#x20;       SUPPRIMER QUETE

========================================

\*/



case 8:

{

&#x20;   int quest\_index;



&#x20;   /\*

&#x20;   Vérifie qu'il existe des quêtes

&#x20;   \*/

&#x20;   if (quest\_count == 0)

&#x20;   {

&#x20;       printf("Aucune quete disponible.\\n");



&#x20;       break;

&#x20;   }



&#x20;   /\*

&#x20;   Affiche les quêtes

&#x20;   \*/

&#x20;   for (int i = 0; i < quest\_count; i++)

&#x20;   {

&#x20;       printf(

&#x20;           "%d. %s\\n",

&#x20;           i,

&#x20;           quests\[i].title

&#x20;       );

&#x20;   }



&#x20;   /\*

&#x20;   Demande index

&#x20;   \*/

&#x20;   printf("Index de la quete a supprimer : ");



&#x20;   scanf("%d", \&quest\_index);



&#x20;   /\*

&#x20;   Vérifie index

&#x20;   \*/

&#x20;   if (quest\_index < 0 || quest\_index >= quest\_count)

&#x20;   {

&#x20;       printf("Quete introuvable.\\n");



&#x20;       break;

&#x20;   }



&#x20;   /\*

&#x20;   Supprime dans SQLite

&#x20;   \*/

&#x20;   delete\_quest(

&#x20;       db,

&#x20;       quests\[quest\_index].id

&#x20;   );



&#x20;   /\*

&#x20;   Décale les quêtes

&#x20;   \*/

&#x20;   for (int i = quest\_index; i < quest\_count - 1; i++)

&#x20;   {

&#x20;       quests\[i] = quests\[i + 1];

&#x20;   }



&#x20;   /\*

&#x20;   Réduit le nombre

&#x20;   \*/

&#x20;   quest\_count--;



&#x20;   printf("Quete supprimee !\\n");



&#x20;   break;

}

```



\---



\# 6. Compiler



```bash id="a4r4p0"

make

```



Puis tester :



```bash id="tvx3t7"

levelup

```





OUTPUT :



C:\\Users\\mouss\\levelup>levelup

Base ouverte.

Table skills prete.

Table quests prete.

3 skills charges.

3 quests chargees.



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Supprimer une quete

9\. Quitter

Choix : 7



Index : 0

ID : 1

Title : Fractionné (10 minutes)

Description : faire des tours du stade Gaston Deschamps 30s sprint 30 seconde repos pendant 10 minutes

XP Reward : 1000

Skill ID : 0

Difficulty : 0

Status : 0

Deadline : XP



Index : 1

ID : 2

Title : Fractionné 10 min

Description : tour du stade Gaston Deschamps 30s sprint et 30s repos

XP Reward : 1000

Skill ID : 2

Difficulty : 3

Status : 1

Deadline : 2026-06-01



Index : 2

ID : 3

Title : aboyer

Description : aboie

XP Reward : 5000

Skill ID : 0

Difficulty : 3

Status : 1

Deadline : 2111-09-12



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Supprimer une quete

9\. Quitter

Choix : 8

0\. Fractionné (10 minutes)

1\. Fractionné 10 min

2\. aboyer

Index de la quete a supprimer : 2

Quete supprimee.

Quete supprimee !



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Supprimer une quete

9\. Quitter

Choix : 7



Index : 0

ID : 1

Title : Fractionné (10 minutes)

Description : faire des tours du stade Gaston Deschamps 30s sprint 30 seconde repos pendant 10 minutes

XP Reward : 1000

Skill ID : 0

Difficulty : 0

Status : 0

Deadline : XP



Index : 1

ID : 2

Title : Fractionné 10 min

Description : tour du stade Gaston Deschamps 30s sprint et 30s repos

XP Reward : 1000

Skill ID : 2

Difficulty : 3

Status : 1

Deadline : 2026-06-01



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Supprimer une quete

9\. Quitter

Choix :



Fonctionne. La suppression retire bien la quête du tableau et de la base.







CONCLUSION : 

\*

\*

Bien. Récapitulatif de ce qui est fait en partie 2 :



struct Skill + XP exponentiel + level up

struct Quest + liaison skill

SQLite complet : skills et quêtes

menu interactif avec toutes les opérations

feedback level up

affichage palier XP

suppression skill et quête





Maintenant ton `main.c` doit devenir TRÈS léger.



\---



\# 1. AJOUTER LES INCLUDES



Ajoute :



```c id="t4m8qn"

\#include "game.h"

\#include "menu.h"

\#include "gameplay.h"

```



\---



\# 2. GARDER



Tu gardes :



```c id="v7x2pk"

GameState game;



init\_game(\&game);

```



et toute l’initialisation SQLite.



\---



\# 3. REMPLACER CHAQUE CASE



\---



\# CASE 1



\## AVANT



Tout le gros bloc.



\## APRÈS



```c id="u3n7wc"

case 1:

{

&#x20;   create\_new\_skill(\&game, db);



&#x20;   break;

}

```



\---



\# CASE 2



```c id="m8q1vt"

case 2:

{

&#x20;   add\_xp\_to\_skill(\&game, db);



&#x20;   break;

}

```



\---



\# CASE 3



```c id="f5r9xn"

case 3:

{

&#x20;   display\_skills(\&game);



&#x20;   break;

}

```



\---



\# CASE 4



```c id="k2v7mp"

case 4:

{

&#x20;   delete\_skill\_menu(\&game, db);



&#x20;   break;

}

```



\---



\# CASE 5



```c id="y1w4qc"

case 5:

{

&#x20;   create\_new\_quest(\&game, db);



&#x20;   break;

}

```



\---



\# CASE 6



```c id="p9x2zr"

case 6:

{

&#x20;   complete\_quest\_menu(\&game, db);



&#x20;   break;

}

```



\---



\# CASE 7



```c id="q6m8tv"

case 7:

{

&#x20;   display\_quests(\&game);



&#x20;   break;

}

```



\---



\# CASE 8



```c id="n4r1wk"

case 8:

{

&#x20;   delete\_quest\_menu(\&game, db);



&#x20;   break;

}

```



\---



\# CASE 9



Tu peux laisser tel quel.



\---



\# 4. MENU



Dans la boucle :



\---



\## AVANT



Tout le gros bloc `printf`.



\---



\## APRÈS



```c id="g8p5xm"

display\_menu();



choice = get\_menu\_choice();

```



\---



\# CE QUE TON `main.c` VA DEVENIR



Presque juste :



```text id="x2v9wn"

initialisation

↓

boucle

↓

dispatch gameplay

↓

shutdown

```



Et ça :

c’est EXACTEMENT ce qu’on veut.



\---



\# RÉSULTAT ARCHITECTUREL



Tu as maintenant :



```text id="j7q3mr"

menu.c

→ interface terminal



gameplay.c

→ logique gameplay



game.c

→ état central



database.c

→ persistence



main.c

→ orchestration

```



Et honnêtement :



```text id="r5n8vk"

ça commence vraiment à ressembler à une architecture logicielle propre

```



pour un projet solo C.





ÉTAPE 4

OBJECTIF



Commencer la vraie transition :



terminal prototype

→

vrai système visuel



Jusqu’ici :

vous avez surtout structuré le moteur.



Maintenant :

on commence l’UI réelle.



LA BONNE PROCHAINE ÉTAPE



PAS :



animations,

souris,

dashboard complexe,

widgets avancés.



Trop tôt.



PROCHAINE ÉTAPE LOGIQUE

AFFICHER LE GAMESTATE DANS RAYLIB



Actuellement :

Raylib affiche probablement juste :



quelques skills,

du texte brut.



Maintenant il faut :



une vraie vue gameplay

OBJECTIF



Créer un :



HUD simple



avec :



titre,

skills,

niveaux,

XP,

quêtes actives.

CE QUE TU VAS FAIRE

1\. Modifier window.h



Ajouter :



void run\_window(GameState \*game);

2\. Modifier window.c



L’UI doit maintenant utiliser :



GameState \*game



et NON des variables séparées.



3\. AFFICHER LES SKILLS PROPRES



Exemple :



========================

PLAYER STATUS

========================



strength

Level 4

XP : 230 / 506



coding

Level 2

XP : 120 / 225

4\. AJOUTER LES QUÊTES



Sous les skills :



ACTIVE QUESTS



\[ ] Sprint fractionne

\[✓] Lire chapitre SQL

5\. COMMENCER LA STRUCTURE VISUELLE



Même si c’est simple.



Par exemple :



LEFT PANEL  -> skills

RIGHT PANEL -> quests

TOP BAR     -> title

IMPORTANT



Tu ne cherches PAS encore :



beauté,

animations,

UI parfaite.



Tu cherches :



structure visuelle stable

POURQUOI CETTE ÉTAPE EST MASSIVE



Parce qu’après :



XP bars,

couleurs,

navigation clavier,

panels,

catégories,

feedback visuel



deviendront FACILES.



LE VRAI CHANGEMENT QUI COMMENCE



Jusqu’ici :

vous construisiez :



le moteur



Maintenant :

vous commencez :



la couche expérience utilisateur



Et c’est là que le projet commencera vraiment à “ressembler” à un RPG system.





\# PARTIE 3 — ÉTAPE 5



\## OBJECTIF



Créer les premières :



```text id="v9m2wk"

barres XP RPG

```



C’est la première vraie feature :



```text id="x4q8pn"

UX / GAME FEEL

```



du projet.



\---



\# CE QUE TU VAS AJOUTER



Dans `window.c`.



\---



\# OBJECTIF VISUEL



Exemple :



```text id="m7v1zr"

coding

Level 4



\[############------]



230 / 506 XP

```



\---



\# ÉTAPE 1 — Calcul progression



Dans la boucle des skills.



Ajouter :



```c id="u2w9qx"

int required\_xp =

&#x20;   xp\_required(

&#x20;       game->skills\[i].level

&#x20;   );



float progress =

&#x20;   (float)game->skills\[i].xp

&#x20;   / required\_xp;

```



\---



\# ÉTAPE 2 — Dimensions barre



Ajouter :



```c id="h6m3vk"

int bar\_width = 250;



int bar\_height = 20;

```



\---



\# ÉTAPE 3 — Position Y



Ajouter :



```c id="k1q8wr"

int y = 100 + (i \* 80);

```



Pourquoi 80 ?



Parce qu’on ajoute :



\* texte,

\* barre,

\* XP dessous.



\---



\# ÉTAPE 4 — Nom + niveau



Remplace ton ancien `sprintf`.



\---



\## AVANT



```c id="f8x2mn"

"%s | Level: %d | XP: %d"

```



\---



\## APRÈS



```c id="q5v9pk"

"%s | Level %d"

```



\---



\# ÉTAPE 5 — DrawText nom



```c id="n3w7qx"

DrawText(

&#x20;   text,

&#x20;   50,

&#x20;   y,

&#x20;   20,

&#x20;   WHITE

);

```



\---



\# ÉTAPE 6 — Barre vide



```c id="r8m1vk"

DrawRectangle(

&#x20;   50,

&#x20;   y + 30,

&#x20;   bar\_width,

&#x20;   bar\_height,

&#x20;   DARKGRAY

);

```



\---



\# ÉTAPE 7 — Barre remplie



```c id="t4q9wn"

DrawRectangle(

&#x20;   50,

&#x20;   y + 30,

&#x20;   bar\_width \* progress,

&#x20;   bar\_height,

&#x20;   GREEN

);

```



\---



\# ÉTAPE 8 — Texte XP



Créer :



```c id="c7v2xp"

char xp\_text\[100];

```



Puis :



```c id="p1m8zk"

sprintf(

&#x20;   xp\_text,

&#x20;   "%d / %d XP",

&#x20;   game->skills\[i].xp,

&#x20;   required\_xp

);

```



\---



\# Puis DrawText



```c id="y6q4vr"

DrawText(

&#x20;   xp\_text,

&#x20;   50,

&#x20;   y + 60,

&#x20;   18,

&#x20;   LIGHTGRAY

);

```



\---



\# RÉSULTAT



Tu vas enfin avoir :



```text id="m2x7wn"

une sensation de progression visuelle

```



Et honnêtement :

ça change énormément psychologiquement.



Le projet commence enfin à :



\* ressembler à un RPG,

\* être satisfaisant visuellement,

\* donner envie de progresser.





