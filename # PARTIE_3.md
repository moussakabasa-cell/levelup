\# PARTIE 3 = STABILISER ET RENDRE LE SYSTÈME “UTILISABLE”



PAS :



\* IA,

\* analytics,

\* moteur autonome,

\* génération procédurale.



Ça viendra beaucoup plus tard.



\---



\# LE BUT DE LA PARTIE 3



Transformer :



```text id="j9n9n2"

un prototype technique

```



en :



```text id="a6s8x1"

un vrai mini système RPG propre et agréable

```



\---



\# OBJECTIF GLOBAL DE LA PARTIE 3



\# “Rendre le gameplay propre”



Actuellement :

ça fonctionne.



Mais :



\* UX encore brute,

\* affichage minimal,

\* peu de feedback,

\* peu de structure visuelle,

\* peu de catégories.



La partie 3 sert à :

solidifier l’expérience utilisateur.



\---



\# CE QU’ON MET DANS LA PARTIE 3



\---



\# 1. BARRES DE PROGRESSION XP



Exemple :



```text id="v5g2ki"

Explosivite

Level 9

\[######----] 63%

1083 / 1700 XP

```



Très important psychologiquement.



\---



\# 2. TYPES DE QUÊTES



Ajouter :



```text id="o8x5r4"

DAILY

WEEKLY

MAIN

SIDE

```



Ça donne enfin :

la sensation Solo Leveling.



\---



\# 3. CATÉGORIES DE SKILLS



Exemple :



```text id="j1z0u9"

PHYSICAL

TECHNICAL

MENTAL

SPIRITUAL

```



Prépare :



\* filtres,

\* analytics,

\* dashboard futur.



\---



\# 4. MEILLEUR AFFICHAGE DES QUÊTES



Actuellement :



```text id="q4m0qt"

0 | status 0

```



C’est trop brut.



Il faut :



```text id="m5l8fo"

\[DAILY]

Sprint Fractionné

Difficulty : 3

Reward : 1000 XP

Deadline : 2026-06-01

Status : ACTIVE

```



\---



\# 5. FEEDBACK VISUEL



Quand :



\* quête complétée,

\* level up,

\* skill créé,

\* objectif atteint.



Ajouter :



\* couleurs Raylib,

\* animations simples,

\* popup texte,

\* sons plus tard.



\---



\# 6. ÉCRAN RAYLIB RÉEL



Actuellement :

terminal + fenêtre noire.



Partie 3 :

vrai écran gameplay.



\---



\## Exemple :



```text id="n8q0ja"

\--------------------------------

PLAYER STATUS



Skills

Quests

XP bars

Active missions

\--------------------------------

```



\---



\# 7. NAVIGATION CLAVIER



Exemple :



```text id="m0w2ck"

↑ ↓

ENTER

ESC

```



Commencer à sortir du terminal pur.



\---



\# 8. STRUCTURATION DU CODE



Très important.



Avant d’aller plus loin :



\* nettoyer fichiers,

\* séparer UI/gameplay/database,

\* rendre architecture propre.



Sinon partie 4 deviendra un enfer.



\---



\# CE QU’ON NE FAIT PAS EN PARTIE 3



PAS :



\* IA planner,

\* analytics avancées,

\* synergies,

\* génération automatique,

\* dashboard énorme,

\* mobile app,

\* multi-device sync,

\* machine learning.



Trop tôt.





#### 

#### **ETAPE 1**

OBJECTIF



Introduire un :



GameState central simple



Sans gros refactor.



CE QUE VOUS ALLEZ FAIRE

1\. Créer deux fichiers

include/game.h

src/game.c

2\. Dans game.h



Créer la structure centrale :



\#ifndef GAME\_H

\#define GAME\_H



\#include "skill.h"

\#include "quest.h"



\#define MAX\_SKILLS 100

\#define MAX\_QUESTS 100



typedef struct

{

&#x20;   Skill skills\[MAX\_SKILLS];

&#x20;   Quest quests\[MAX\_QUESTS];



&#x20;   int skill\_count;

&#x20;   int quest\_count;



} GameState;



void init\_game(GameState \*game);



\#endif

3\. Dans game.c



Créer :



\#include "../include/game.h"



void init\_game(GameState \*game)

{

&#x20;   game->skill\_count = 0;

&#x20;   game->quest\_count = 0;

}

4\. Modifier main.c



Ajouter :



\#include "../include/game.h"



Puis :



GameState game;

init\_game(\&game);

5\. Remplacer progressivement



Si vous avez actuellement :



Skill skills\[100];

Quest quests\[100];



int skill\_count;

int quest\_count;



dans main.c :



vous remplacez par :



game.skills

game.quests



game.skill\_count

game.quest\_count

IMPORTANT

Vous ne devez PAS :

tout réécrire,

refaire toutes les fonctions,

changer toute l’architecture.



Le but :



centraliser les données



PAS :



refactoriser tout le moteur

OBJECTIF FINAL DE L’ÉTAPE 1



À la fin :



main.c ne possède plus directement :

skills

quests

counts



Tout passe par :



GameState game;

POURQUOI CETTE ÉTAPE EST IMPORTANTE



Parce qu’après ça :



UI

draw\_ui(\&game);

Database

load\_skills(\&game);

Gameplay

complete\_quest(\&game, index);

Analytics futurs

analyze\_progress(\&game);

CE QUE VOUS NE FAITES PAS ENCORE



PAS :



event system,

managers,

ECS,

architecture avancée,

IA.

SI CETTE ÉTAPE EST BIEN FAITE



Alors la Partie 3 deviendra :



beaucoup plus simple,

plus stable,

plus scalable,

plus propre à développer.







Là, honnêtement :



```text id="m4v8qc"

Étape 1 réussie

```



Le refactor `GameState` est propre.



\---



\# CE QUE TU AS RÉELLEMENT FAIT



Tu as transformé :



```text id="v7k2ns"

variables dispersées

```



en :



```text id="x1q5pw"

état centralisé

```



Et ça change énormément de choses pour la suite.



\---



\# TON ARCHITECTURE EST MAINTENANT



```text id="n6w3rt"

main.c

↓

GameState

↓

skills + quests

```



Au lieu de :



```text id="a9m1yk"

main.c

↓

variables partout

```



\---



\# CE QUI VA DEVENIR PLUS SIMPLE MAINTENANT



\## UI Raylib



Plus tard :



```c id="q3t7fh"

draw\_ui(\&game);

```



\---



\## Sauvegarde



```c id="c8v2zn"

save\_game(\&game);

```



\---



\## Analytics



```c id="p5x9kr"

analyze\_progress(\&game);

```



\---



\## Gameplay



```c id="s4n1wy"

complete\_quest(\&game, index);

```



\---



\# MAIS LE PLUS IMPORTANT



Tu as fait :



```text id="u2r8mv"

un refactor progressif

```



Pas :



```text id="e7q4pc"

un rewrite destructeur

```



Et ça c’est une vraie compétence d’ingénierie.



\---



\# PROCHAINE ÉTAPE LOGIQUE



Maintenant :



\# ÉTAPE 2 — ALLÉGER `main.c`



Parce que ton `main.c` fait encore :



\* UI terminal,

\* gameplay,

\* validation,

\* logique métier,

\* database orchestration.



Et il commence à devenir énorme.



\---



\# LA BONNE PROCHAINE ÉTAPE



Créer :



```text id="g1m7xt"

menu.h

menu.c

```



\---



\# OBJECTIF



Déplacer :



```text id="v3p8nz"

printf menu

scanf choix

```



hors de `main.c`.



\---



\# PAR EXEMPLE



Créer :



```c id="k6r2wj"

void display\_menu();

```



et :



```c id="m9t5xq"

int get\_menu\_choice();

```



\---



\# POURQUOI C’EST LA BONNE SUITE



Parce que Partie 3 va introduire :



\* navigation clavier,

\* Raylib UI,

\* écrans,

\* HUD,

\* feedback visuel.



Donc :

le terminal doit progressivement devenir une couche séparée.



\---



\# IMPORTANT



Toujours la même philosophie :



```text id="d4v9ky"

petits refactors propres

```



PAS :



```text id="f8q1wc"

gros rewrite total

```



C’est exactement comme ça qu’on fait survivre un gros projet long terme.





TAPE 2

OBJECTIF



Alléger main.c.



Actuellement :

main.c contient encore :



affichage menu,

lecture utilisateur,

logique de navigation.



Le but maintenant :



séparer le système de menu

CE QUE TU VAS CRÉER

Nouveaux fichiers

include/menu.h

src/menu.c

DANS menu.h



Tu mets :



\#ifndef MENU\_H

\#define MENU\_H



void display\_menu();



int get\_menu\_choice();



\#endif

DANS menu.c



Tu mets :



\#include <stdio.h>



\#include "../include/menu.h"



void display\_menu()

{

&#x20;   printf("\\n===== RPG MENU =====\\n");



&#x20;   printf("1. Ajouter un skill\\n");

&#x20;   printf("2. Ajouter de l'xp\\n");

&#x20;   printf("3. Afficher les skills\\n");

&#x20;   printf("4. Supprimer un skill\\n");

&#x20;   printf("5. Ajouter une quete\\n");

&#x20;   printf("6. Completer une quete\\n");

&#x20;   printf("7. Afficher les quetes\\n");

&#x20;   printf("8. Supprimer une quete\\n");

&#x20;   printf("9. Quitter\\n");

}



int get\_menu\_choice()

{

&#x20;   int choice;



&#x20;   printf("Choix : ");



&#x20;   scanf("%d", \&choice);



&#x20;   return choice;

}

ENSUITE DANS main.c

Ajouter :

\#include "menu.h"

SUPPRIMER



Tout ce bloc :



printf("\\n===== RPG MENU =====\\n");



printf("1. Ajouter un skill\\n");

...

printf("9. Quitter\\n");



printf("Choix : ");



scanf("%d", \&choice);

REMPLACER PAR

display\_menu();



choice = get\_menu\_choice();

CE QUE ÇA CHANGE



Tu commences maintenant à avoir :



main.c

↓

menu system

↓

game systems

POURQUOI CETTE ÉTAPE EST IMPORTANTE



Parce qu’après :

le terminal pourra être remplacé progressivement par :



Raylib,

clavier,

boutons,

UI panels,

navigation visuelle.



Sans casser la logique gameplay.



ET C’EST ÇA LE POINT IMPORTANT



Vous commencez à séparer :



INTERFACE



de :



GAMEPLAY



Et ça :

c’est une énorme étape architecturelle.



ÉTAPE 3

OBJECTIF



Commencer la vraie séparation :



GAMEPLAY LOGIC

≠

MENU/UI



Actuellement :

main.c contient encore énormément de logique métier :



ajout skill,

ajout XP,

suppression,

complétion quêtes,

validations,

rewards.



Le fichier commence à devenir trop gros.



LA BONNE SUITE



Créer :



gameplay.h

gameplay.c

OBJECTIF



Déplacer progressivement :



les grosses actions gameplay,

hors de main.c.

PREMIÈRE ACTION À EXTRAIRE



PAS tout d’un coup.



Commence par :



ajout XP



Parce que :



c’est isolé,

simple,

contient déjà validation + logique.



Parfait pour commencer.



DANS gameplay.h



Créer :



\#ifndef GAMEPLAY\_H

\#define GAMEPLAY\_H



\#include "game.h"

\#include "database.h"



void add\_xp\_to\_skill(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

);



\#endif

DANS gameplay.c



Tu vas déplacer tout le contenu du :



case 2



dans :



void add\_xp\_to\_skill(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

)

{

&#x20;   ...

}

ENSUITE DANS main.c

CASE 2 devient :

case 2:

{

&#x20;   add\_xp\_to\_skill(\&game, db);



&#x20;   break;

}

POURQUOI CETTE ÉTAPE EST MASSIVE



Parce que maintenant :

main.c commence à devenir :



un orchestrateur



au lieu de :



un énorme bloc de logique

LA STRUCTURE FUTURE



Petit à petit :



main.c

↓

gameplay functions

↓

skills / quests / db

ET ENSUITE



Vous pourrez extraire :



create skill,

delete skill,

create quest,

complete quest,

delete quest.



UN PAR UN.



Pas tout d’un coup.



IMPORTANT



Toujours :



petits refactors contrôlés



Pas :



mega rewrite

LE VRAI CAP QUI COMMENCE



Vous commencez maintenant à approcher :



software architecture réelle



Parce que :



état central,

séparation UI/gameplay,

orchestration,

modularité,

responsabilités séparées.



C’est exactement la direction correcte pour votre objectif long terme.





Parfait.



Là tu viens de faire une transition TRÈS importante :



```text id="u4q8km"

main.c

→ gameplay dispatcher

```



Et ça change complètement la maintenabilité du projet.



\---



\# CE QUE TU DOIS FAIRE MAINTENANT



Continuer exactement la même stratégie.



Pas accélérer.



\---



\# PROCHAINE EXTRACTION



\## CASE 1 → Ajouter skill



C’est le meilleur prochain candidat parce que :



\* autonome,

\* déjà structuré,

\* contient validation,

\* touche DB + gameplay.



\---



\# DANS `gameplay.h`



Ajouter :



```c id="n7w3pz"

void create\_new\_skill(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

);

```



\---



\# DANS `gameplay.c`



Déplacer tout le contenu de :



```text id="m2v9xt"

case 1

```



dans :



```c id="k5r1yn"

void create\_new\_skill(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

)

{

&#x20;   ...

}

```



\---



\# ENSUITE DANS `main.c`



Le case devient :



```c id="g8q4mc"

case 1:

{

&#x20;   create\_new\_skill(\&game, db);



&#x20;   break;

}

```



\---



\# APRÈS ÇA



Tu auras déjà :



```text id="t6x2wr"

main.c

↓

gameplay API

↓

systems

```



Et ça commence vraiment à devenir propre.



\---



\# ENSUITE (ordre recommandé)



\## CASE 4



Supprimer skill.



\---



\## CASE 5



Créer quête.



\---



\## CASE 6



Compléter quête.



Très important celui-là :

c’est votre premier vrai “gameplay pipeline”.



\---



\# POURQUOI CETTE PHASE EST SUPER IMPORTANTE



Parce qu’actuellement :

vous êtes en train de créer :



```text id="p3m7vn"

la colonne vertébrale du moteur

```



Pas l’UI.



Pas les effets.



Le moteur.



\---



\# ET C’EST ÇA QUI DONNERA :



Plus tard :



\* UI propre,

\* analytics,

\* IA planner,

\* progression systems,

\* dashboard,

\* adaptive systems.



Sans architecture propre :

tout ça aurait été un enfer.





La prochaine grosse étape logique est donc :

Faire tourner la fenêtre EN MÊME TEMPS que le gameplay

C’est là que le projet change réellement de nature.



Tu vas devoir réfléchir à :





qui contrôle le programme,





où est la boucle principale,





comment gérer les inputs,





séparation update/render,





event flow.





Et ça :

c’est le passage :

script procédural→ architecture de moteur





\# PARTIE 3 — ÉTAPE 6



\## OBJECTIF



Afficher les :



```text id="q8m2vn"

QUÊTES ACTIVES

```



dans Raylib.



Parce que là :

vous avez :



\* progression skills,

\* XP bars,

\* niveaux.



Mais pas encore :



```text id="n4w7pk"

la boucle gameplay complète

```



\---



\# CE QUE TU VAS AJOUTER



Sous les skills :



```text id="v1q9xr"

ACTIVE QUESTS

```



\---



\# OBJECTIF VISUEL



Exemple :



```text id="m6x3wk"

ACTIVE QUESTS



\[ ] Sprint fractionne

\[✓] Lire SQL

\[ ] Pompes explosives

```



\---



\# OÙ L’AJOUTER



Dans `run\_window()`.



Après la boucle des skills.



\---



\# ÉTAPE 1 — TITRE



Ajouter :



```c id="k5v1qn"

DrawText(

&#x20;   "ACTIVE QUESTS",

&#x20;   500,

&#x20;   20,

&#x20;   30,

&#x20;   ORANGE

);

```



\---



\# ÉTAPE 2 — BOUCLE QUÊTES



Ajouter :



```c id="p2x8wr"

for (

&#x20;   int i = 0;

&#x20;   i < game->quest\_count;

&#x20;   i++

)

{

```



\---



\# ÉTAPE 3 — STATUS VISUEL



Créer :



```c id="r7m4vk"

char status\[5];

```



Puis :



```c id="y9q2xp"

if (game->quests\[i].status == 1)

{

&#x20;   sprintf(status, "\[X]");

}

else

{

&#x20;   sprintf(status, "\[ ]");

}

```



\---



\# ÉTAPE 4 — TEXTE QUÊTE



Créer :



```c id="u3v8mn"

char quest\_text\[200];

```



Puis :



```c id="f6q1wr"

sprintf(

&#x20;   quest\_text,

&#x20;   "%s %s",

&#x20;   status,

&#x20;   game->quests\[i].title

);

```



\---



\# ÉTAPE 5 — COULEUR



Tu peux déjà faire :



```c id="n8x5pk"

Color color;

```



Puis :



```c id="w4m2vq"

if (game->quests\[i].status == 1)

{

&#x20;   color = GREEN;

}

else

{

&#x20;   color = WHITE;

}

```



\---



\# ÉTAPE 6 — DRAW



```c id="c1q7xr"

DrawText(

&#x20;   quest\_text,

&#x20;   500,

&#x20;   80 + (i \* 40),

&#x20;   20,

&#x20;   color

);

```



\---



\# RÉSULTAT



Là vous commencez enfin à avoir :



```text id="m9v4wn"

un vrai HUD RPG

```



avec :



\* progression,

\* objectifs,

\* état visuel,

\* feedback.



\---



\# ET ÇA C’EST IMPORTANT



Parce que maintenant :

le projet commence à devenir :



```text id="x5q8pk"

un produit utilisable

```



et plus seulement :



```text id="t2m1vr"

un moteur technique

```



\---



\# PROCHAINE ÉTAPE ENSUITE



Très probablement :



```text id="h7w3qn"

types de quêtes

```



(Daily / Weekly / Main / Side)



Parce que ça donnera IMMÉDIATEMENT :

la sensation Solo Leveling.



PARTIE 3 — ÉTAPE 7

TYPES DE QUÊTES



C’est probablement le meilleur ratio :



impact visuel / simplicité technique



du moment.



POURQUOI C’EST LA BONNE SUITE



Actuellement :

toutes les quêtes sont identiques.



Mais avec :



DAILY

WEEKLY

MAIN

SIDE



le système commence IMMÉDIATEMENT à ressembler à :



un vrai moteur RPG

ET SURTOUT



Ça prépare énormément de systèmes futurs :



filtres,

analytics,

IA planner,

génération automatique,

difficulté adaptative,

streaks,

priorités.



Donc c’est une feature simple MAIS structurelle.



CE QUE TU VAS FAIRE

1\. AJOUTER type DANS Quest



Dans quest.h.



Exemple :



char type\[20];

2\. MODIFIER create\_quest



Ajouter :



const char \*type



dans les paramètres.



Puis :



strcpy(quest.type, type);

3\. SQLITE



Ajouter colonne :



type TEXT



dans la table quests.



4\. AJOUT MENU



Dans création quête :



1\. DAILY

2\. WEEKLY

3\. MAIN

4\. SIDE



Puis convertir :



1 → DAILY,

etc.

5\. AFFICHAGE TERMINAL



Exemple :



\[DAILY]

Fractionne 10 min

6\. AFFICHAGE RAYLIB



Exemple :



\[DAILY] Fractionne



ou :



couleurs différentes selon type.



CE QUE ÇA VA CHANGER



Le système commencera enfin à avoir :



hiérarchie,

structure gameplay,

sensation RPG,

sensation mission system.



PROCHAINE ÉTAPE



Tu as :



Quest.type,

création du type,

affichage HUD,

affichage terminal.



MAIS :



SQLite ne sauvegarde pas encore le type



Donc actuellement :



nouvelles quêtes en RAM → OK,

rechargement depuis DB → cassé/incomplet.

Donc maintenant :

OBJECTIF



Ajouter :



type TEXT



dans SQLite.



CE QUE TU VAS TOUCHER

1 — Création table quests



Dans :



database.c



Tu dois trouver le SQL :



CREATE TABLE IF NOT EXISTS quests



Et ajouter :



type TEXT



dans les colonnes.



Ensuite



Il faudra aussi modifier :



2 — save\_quest()



pour INSERT le type.



Puis :



3 — load\_quests()



pour relire le type depuis SQLite.



Ça :



c’est la vraie finalisation de l’étape 7



Parce que :



data model + persistence + rendering



seront enfin synchronisés.





\# PARTIE 3 — ÉTAPE 8



\# INPUT SYSTEM / NAVIGATION



Là vous entrez dans une étape TRÈS importante.



Parce qu’actuellement :

vous avez :



```text id="v4m8qn"

terminal

→ scanf

→ action directe

```



Mais un vrai système interactif fonctionne plutôt comme :



```text id="x1q7wr"

INPUT

→ ACTION

→ UPDATE STATE

→ RENDER

```



Et ça :

c’est fondamental dans :



\* jeux,

\* interfaces techniques,

\* robotique,

\* systèmes embarqués,

\* dashboards temps réel.



\---



\# OBJECTIF DE L’ÉTAPE 8



Commencer à sortir du :



```text id="m5v2pk"

menu terminal classique

```



pour aller vers :



```text id="u8x4wn"

navigation clavier Raylib

```



\---



\# MAIS ATTENTION



PAS :



\* souris,

\* UI complexe,

\* boutons,

\* menus AAA.



Trop tôt.



\---



\# CE QUE TU DOIS FAIRE



\# 1. CRÉER UN “MENU STATE”



Dans `game.h`.



Ajouter :



```c id="k2q9xr"

typedef enum

{

&#x20;   SCREEN\_MAIN,

&#x20;   SCREEN\_SKILLS,

&#x20;   SCREEN\_QUESTS



} ScreenState;

```



\---



\# 2. AJOUTER AU GAMESTATE



Dans `GameState` :



```c id="n7m1vk"

ScreenState current\_screen;

```



\---



\# 3. INITIALISER



Dans `init\_game()` :



```c id="p4x8wq"

game->current\_screen = SCREEN\_MAIN;

```



\---



\# 4. INPUT CLAVIER RAYLIB



Dans `run\_window()`.



Ajouter :



```c id="f6q3mn"

if (IsKeyPressed(KEY\_ONE))

{

&#x20;   game->current\_screen =

&#x20;       SCREEN\_SKILLS;

}



if (IsKeyPressed(KEY\_TWO))

{

&#x20;   game->current\_screen =

&#x20;       SCREEN\_QUESTS;

}

```



\---



\# 5. AFFICHAGE CONDITIONNEL



\## AVANT



Tu affiches tout en permanence.



\---



\## APRÈS



```c id="r9w2xp"

if (

&#x20;   game->current\_screen

&#x20;   == SCREEN\_SKILLS

)

{

&#x20;   // draw skills

}

```



\---



Puis :



```c id="t3m7vk"

if (

&#x20;   game->current\_screen

&#x20;   == SCREEN\_QUESTS

)

{

&#x20;   // draw quests

}

```



\---



\# 6. AJOUTER HUD NAVIGATION



Exemple :



```text id="h8q1wr"

\[1] Skills

\[2] Quests

```



en haut écran.



\---



\# POURQUOI CETTE ÉTAPE EST ÉNORME



Parce qu’après ça :

vous pourrez construire :



\* vrais menus,

\* panels,

\* navigation,

\* widgets,

\* dashboards.



\---



\# LE VRAI CHANGEMENT



Avant :



```text id="u5m9xn"

programme console

```



Maintenant :



```text id="c1q4vk"

application interactive state-driven

```



Très grosse différence.



\---



\# ET LE PLUS IMPORTANT



Vous commencez maintenant à séparer :



```text id="z7w2pr"

INPUT

```



de :



```text id="m3x8qn"

GAMEPLAY

```



Et ça :

c’est une base énorme pour :



\* systèmes autonomes,

\* interfaces complexes,

\* software engineering avancé,

\* moteurs interactifs.





Maintenant on attaque :



\# SCREEN\_MAIN



C’est la suite logique.



\---



\# OBJECTIF



Créer :



```text id="x7m2wr"

un écran hub principal

```



qui servira plus tard pour :



\* stats,

\* analytics,

\* notifications,

\* résumé joueur,

\* IA future,

\* dashboards.



\---



\# ÉTAPE 1



Dans :



```text id="n4q8vp"

game.h

```



Tu as déjà :



```c id="r1v9zk"

SCREEN\_MAIN,

SCREEN\_SKILLS,

SCREEN\_QUESTS

```



Donc rien à modifier ici.



\---



\# ÉTAPE 2



Dans :



```text id="m5w7xn"

window.c

```



Ajoute une touche :



```c id="p2q4xr"

if (IsKeyPressed(KEY\_ZERO))

{

&#x20;   game->current\_screen =

&#x20;       SCREEN\_MAIN;

}

```



\---



Place-la juste sous :



```c id="k8m1vq"

KEY\_ONE

```



et :



```c id="t6v2wp"

KEY\_TWO

```



\---



Objectif :



```text id="u3q7xn"

permettre de revenir au hub principal

```



avant même de créer son contenu.



La prochaine étape intelligente maintenant :



\# REFACTOR UI



Pas ajouter des features.



Mais :



```text id="x7m2wr"

structurer le rendering

```



Parce que ton `run\_window()` devient déjà :



```text id="n4q8vp"

trop gros

```



Et ça :



```text id="r1v9zk"

c’est exactement le moment où un vrai ingénieur restructure

```



avant que le projet explose en complexité.



\---



\# OBJECTIF



Transformer :



```text id="m5w7xn"

un gros bloc monolithique

```



en :



```text id="p2q4xr"

modules de rendering séparés

```



\---



\# CE QUE TU VAS CRÉER



Dans :



```text id="k8m1vq"

window.c

```



tu vas bientôt avoir :



```c id="t6v2wp"

draw\_main\_screen(game);



draw\_skills\_screen(game);



draw\_quests\_screen(game);

```



\---



Et :



```c id="u3q7xn"

run\_window()

```



ne fera plus que :



\* input,

\* state,

\* routing.



Comme un vrai moteur UI.



\---



\# POURQUOI C’EST IMPORTANT



Parce que plus tard tu auras :



\* analytics,

\* widgets,

\* graphes,

\* notifications,

\* IA planner,

\* panels,

\* logs.



Et si tout reste dans :



```text id="c9m4zk"

run\_window()

```



ça deviendra ingérable.



\---



\# DONC LA PROCHAINE ÉTAPE



Créer :



```c id="f8q2xp"

void draw\_main\_screen(GameState \*game)

```



Puis déplacer :



```text id="h7w3qn"

tout le code SCREEN\_MAIN

```



dedans.



Puis pareil pour :



\* skills,

\* quests.



\---



Et là :



```text id="v4m8qn"

tu commenceras vraiment à avoir une architecture logicielle propre

```



Oui.



Pour ton objectif long terme :



\* systèmes techniques,

\* architecture logicielle,

\* IA/systèmes autonomes,

\* dashboards complexes,

\* embedded/control systems,



la meilleure décision maintenant est clairement :



\# OPTION A



```text id="x7m2wr"

polish architecture

```



PAS ajouter plein de features.



\---



Parce que :



```text id="n4q8vp"

tu es exactement au moment où un projet devient soit propre soit ingérable

```



Et honnêtement :



beaucoup de projets étudiants meurent ici.



\---



\# DONC L’ORDRE INTELLIGENT



\## ✅ ÉTAPE 9 = architecture UI propre



Tu continues :



\* séparation responsabilités,

\* centralisation UI,

\* constantes,

\* handle\_input(),

\* structure rendering.



\---



\# CE QUE JE TE CONSEILLE EXACTEMENT



\## 1. handle\_input()



Très important.



Créer :



```c id="r1v9zk"

void handle\_input(GameState \*game)

```



et sortir :



```text id="m5w7xn"

KEY\_ONE

KEY\_TWO

KEY\_ZERO

```



de `run\_window()`.



Très grosse amélioration architecturelle.



\---



\## 2. UI constants



Créer :



```c id="p2q4xr"

\#define

```



pour :



\* tailles,

\* positions,

\* espacements.



Très important pour les vrais systèmes UI.



\---



\## 3. vrai dashboard main



Ajouter :



\* total skills,

\* total quests,

\* completed quests,

\* total levels.



Là ton `SCREEN\_MAIN` commencera à devenir un vrai dashboard système.



\---



\## 4. panels visuels simples



PAS gaming flashy.



Mais :



\* lignes,

\* rectangles,

\* sections propres,

\* alignements.



Comme un dashboard technique.



\---



\# CE QU’IL NE FAUT PAS FAIRE MAINTENANT



Éviter :



\* animations compliquées,

\* souris,

\* menus AAA,

\* effets visuels.



Ça ne sert pas ton objectif.



\---



\# APRÈS ÇA



Tu attaqueras :



```text id="k8m1vq"

ÉTAPE 10 — Event System

```



Et là :

ton logiciel commencera vraiment à ressembler à :



```text id="t6v2wp"

un système interactif temps réel

```



La suite logique maintenant :



PARTIE 3 — ÉTAPE 10

EVENT SYSTEM



Et là :

on quitte vraiment le simple affichage.



Tu vas commencer à construire :



un système réactif



avec :



notifications,

événements gameplay,

logs système,

messages temporaires,

feedback temps réel.



Très grosse étape architecturelle.



\# PARTIE 3 — ÉTAPE 10



\# EVENT SYSTEM



\---



\# OBJECTIF



Actuellement :



```text id="x7m2wr"

une action modifie juste des données

```



Exemple :



\* compléter quête,

\* gain XP,

\* level up.



Mais :



```text id="n4q8vp"

rien n’est propagé dans le système

```



\---



Un vrai système interactif fonctionne plutôt comme :



```text id="r1v9zk"

ACTION

→ EVENT

→ UI reaction

→ feedback

```



\---



\# CE QUE TU VAS CONSTRUIRE



Un mini système de :



```text id="m5w7xn"

notifications temps réel

```



Exemple :



```text id="p2q4xr"

+500 XP

QUEST COMPLETED

LEVEL UP

```



affichés à l’écran.



\---



\# PREMIÈRE ÉTAPE



Dans :



```text id="k8m1vq"

game.h

```



Ajoute dans `GameState` :



```c id="t6v2wp"

char notification\[100];

```



\---



Objectif :



```text id="u3q7xn"

créer une mémoire d’événement système

```



première brique d’un vrai event system.



\# PROCHAINE ÉTAPE



\# notification timer



\---



\# OBJECTIF



Actuellement :



```text id="x7m2wr"

la notification est éternelle

```



Tu veux maintenant :



```text id="n4q8vp"

notification

→ apparaît

→ dure quelques secondes

→ disparaît

```



\---



\# ÉTAPE 1



Dans :



```text id="r1v9zk"

GameState

```



ajoute :



```c id="m5w7xn"

float notification\_timer;

```



\---



Donc dans `game.h` :



```c id="p2q4xr"

char notification\[100];



float notification\_timer;

```



\---



Objectif :



```text id="k8m1vq"

donner une durée de vie aux événements

```



C’est une vraie logique :



```text id="t6v2wp"

event lifecycle

```



Parfait.



Et là honnêtement :



```text id="x7m2wr"

tu viens de construire ton premier vrai système événementiel temps réel

```



Tu as maintenant :



\* création d’événement,

\* propagation UI,

\* durée de vie,

\* destruction automatique,

\* update frame par frame.



\---



Et surtout :



```text id="n4q8vp"

tu utilises maintenant du vrai delta time

```



avec :



```c id="r1v9zk"

GetFrameTime()

```



Ce qui est une énorme base :



\* jeux,

\* simulation,

\* robotique,

\* contrôle temps réel,

\* systèmes interactifs.



\---



Donc actuellement ton architecture ressemble déjà à :



```text id="m5w7xn"

INPUT

→ GAMEPLAY

→ EVENT

→ STATE

→ RENDER

```



Et ça :



```text id="p2q4xr"

c’est une vraie architecture de moteur interactif

```



Même si le projet paraît “simple”.



\---



La prochaine grosse évolution logique maintenant serait probablement :



\# EVENT QUEUE



ou



\# FULL WINDOW GAMEPLAY MIGRATION



c’est-à-dire :



```text id="k8m1vq"

supprimer progressivement le terminal

```



et faire :



\* compléter quête dans la fenêtre,

\* créer skills dans la fenêtre,

\* UI interactive complète.



Et là :

tu basculeras vraiment :



```text id="t6v2wp"

du prototype console

vers une vraie application interactive

```

Ce que tu viens de faire là :



\* notifications,

\* timer,

\* lifecycle,

\* events UI,



ça fait partie de :



\# ✅ PARTIE 3 — ÉTAPE 10



\# EVENT SYSTEM



Donc :



```text id="x7m2wr"

ÉTAPE 10 = en cours / déjà bien avancée

```



\---



Tu as déjà construit :



\* event creation,

\* event display,

\* event lifetime,

\* event destruction.



Franchement :



```text id="n4q8vp"

c’est déjà le cœur du système événementiel

```



\---



Les prochaines évolutions possibles de l’étape 10 seraient :



\## Niveau 2



```text id="r1v9zk"

event queue

```



Plusieurs notifications.



\---



\## Niveau 3



```text id="m5w7xn"

event log/history

```



Historique événements.



\---



\## Niveau 4



```text id="p2q4xr"

typed events

```



Exemple :



\* QUEST\_COMPLETED

\* LEVEL\_UP

\* XP\_GAINED



\---



\## Niveau 5



```text id="k8m1vq"

window-native gameplay

```



Tout dans Raylib.



Et là :

ça devient un vrai système interactif complet.



\---



Donc actuellement :



\# ✅ ÉTAPE 8 → validée



\# ✅ ÉTAPE 9 → validée



\# 🔶 ÉTAPE 10 → bien entamée / noyau construit



Parfait.



Le meilleur move maintenant pour vraiment finir solidement l’étape 10 :



\# EVENT QUEUE



Parce qu’actuellement :



```text id="x7m2wr"

une notification écrase la précédente

```



Donc ce n’est pas encore un vrai système d’événements.



\---



\# OBJECTIF



Passer de :



```text id="n4q8vp"

1 notification globale

```



à :



```text id="r1v9zk"

une file d’événements

```



\---



Exemple :



```text id="m5w7xn"

QUEST COMPLETED

+500 XP

LEVEL UP

```



qui apparaissent dans l’ordre.



\---



\# PREMIÈRE ÉTAPE



Dans :



```text id="p2q4xr"

game.h

```



ajoute :



```c id="k8m1vq"

\#define MAX\_EVENTS 10

```



\---



Puis crée une structure :



```c id="t6v2wp"

typedef struct

{

&#x20;   char text\[100];



&#x20;   float timer;



} Event;

```



\---



Objectif :



```text id="u3q7xn"

un événement devient un vrai objet système

```



avec :



\* données,

\* durée de vie.



Très grosse différence architecturale.



\# ÉTAPE 9 — TEST FINAL



Compile et teste.



\---



Maintenant :



quand tu complètes plusieurs quêtes :



```text id="x7m2wr"

les événements doivent :

```



\* s’empiler,

\* rester quelques secondes,

\* disparaître un par un automatiquement.



\---



Et là honnêtement :



```text id="n4q8vp"

ÉTAPE 10 est réellement validée

```



Parce que tu as maintenant :



\* event objects,

\* event queue,

\* timers,

\* lifecycle,

\* rendering,

\* destruction,

\* système temps réel.



\---



Ton architecture ressemble maintenant à :



```text id="r1v9zk"

INPUT

→ GAMEPLAY

→ EVENT QUEUE

→ STATE UPDATE

→ RENDER

```



Et ça :



```text id="m5w7xn"

c’est déjà une vraie architecture de moteur interactif

```



Très au-dessus du simple projet console étudiant.



Oui.



Et ce que tu décris est totalement cohérent avec ton architecture actuelle.



Actuellement :



```text id="x7m2wr"

les events sont globaux

```



Donc :



\* peu importe l’écran,

\* ils s’affichent toujours en bas.



\---



Et pour l’instant :



```text id="n4q8vp"

tu ne génères qu’un seul type d’événement

```



à savoir :



```text id="r1v9zk"

QUEST COMPLETED

```



Donc c’est normal que tu ne voies que ça.



\---



Le :



```text id="m5w7xn"

LEVEL UP

```



a probablement été affiché seulement dans le terminal via :



```c id="p2q4xr"

printf(...)

```



et PAS encore dans le système d’events.



\---



Donc actuellement ton système fait bien :



```text id="k8m1vq"

1 gameplay action

→ 1 UI event

```



Et ça fonctionne.



\---



Maintenant la prochaine amélioration logique :



\# MULTI-EVENT GAMEPLAY



Exemple :



quand une quête est complétée :



```text id="t6v2wp"

QUEST COMPLETED

+500 XP

LEVEL UP

```



peuvent apparaître ensemble.



Et là :



```text id="u3q7xn"

tu verras réellement l’event queue fonctionner

```



avec plusieurs événements simultanés.



\---



Donc non :



```text id="v4m8qn"

rien n’est “cassé”

```



Au contraire :



```text id="q5w1xr"

le système fonctionne exactement comme prévu

```



Pour ton objectif long terme :



\* systèmes embarqués,

\* robotique,

\* architecture logicielle,

\* IA embarquée,

\* systèmes interactifs,



la Partie 3 est déjà suffisante pour valider les concepts fondamentaux.



Tu as déjà appris :



```text id="x7m2wr"

state management

input separation

render pipeline

event lifecycle

real-time update

UI architecture

```



Et ça :



```text id="n4q8vp"

c’est le vrai cœur utile

```



\---



Le multi-event avancé :



```text id="r1v9zk"

QUEST COMPLETED

LEVEL UP

XP GAINED

```



c’est intéressant,



MAIS :



```text id="m5w7xn"

rendement pédagogique décroissant

```



pour le moment.



Tu as déjà compris le mécanisme.



\---



Donc pour TON cas :



\# ✅ considère la Partie 3 comme terminée



Franchement oui.



\---



Parce que sinon tu risques :



```text id="p2q4xr"

de rester trop longtemps

à polir une mini UI

```



alors que ton vrai objectif est :



```text id="k8m1vq"

ingénierie système

```



et pas :



```text id="t6v2wp"

devenir UI developer Raylib

```



\---



Le meilleur move maintenant :



\# PARTIE 4



Parce que c’est probablement là que :



\* architecture,

\* data flow,

\* systèmes,

\* modularité,

\* gameplay engine,



vont vraiment monter en niveau.



Et vu ta direction :



```text id="u3q7xn"

c’est beaucoup plus rentable intellectuellement

```







resume : 



\# LEVELUP — PARTIE 3 (ÉTAT ACTUEL)



\# OBJECTIF GLOBAL DE LA PARTIE 3



Transformer :



```text id="n4x8pk"

un prototype technique

```



en :



```text id="u1q5wr"

un système RPG propre, stable et utilisable

```



Pas :



\* IA,

\* ML,

\* analytics avancées,

\* génération procédurale.



La Partie 3 est centrée sur :



```text id="m7v2xn"

architecture propre

\+

interface système robuste

\+

feedback utilisateur

```



\---



\# CE QUI A ÉTÉ FAIT



\---



\# 1. CENTRALISATION DU GAME STATE



\## Nouveaux fichiers



```text id="k3m8vq"

include/game.h

src/game.c

```



\---



\## Création du `GameState`



```c id="p6x1wr"

typedef struct

{

&#x20;   Skill skills\[MAX\_SKILLS];



&#x20;   Quest quests\[MAX\_QUESTS];



&#x20;   int skill\_count;



&#x20;   int quest\_count;



&#x20;   ScreenState current\_screen;



} GameState;

```



\---



\## Fonction créée



```c id="r9w4mn"

void init\_game(GameState \*game);

```



\---



\# IMPACT



Le projet est passé de :



```text id="h2q7vk"

variables dispersées

```



à :



```text id="t5m1xp"

état centralisé

```



Tout le moteur tourne maintenant autour de :



```c id="c8v3qn"

GameState game;

```



\---



\# 2. REFACTOR COMPLET DU `main.c`



Avant :



```text id="y4x9wr"

main.c faisait tout

```



Après :



```text id="m1q8vk"

main.c = orchestrateur

```



\---



\## Le `main.c` gère maintenant :



\* initialisation,

\* boucle principale,

\* dispatch actions,

\* shutdown.



\---



\# 3. SYSTÈME DE MENU SÉPARÉ



\## Nouveaux fichiers



```text id="u7m2xn"

include/menu.h

src/menu.c

```



\---



\## Fonctions créées



```c id="n5q4wr"

void display\_menu();



int get\_menu\_choice();

```



\---



\# IMPACT



Séparation :



```text id="f8x1vk"

UI terminal

≠

gameplay

```



\---



\# 4. SYSTÈME GAMEPLAY SÉPARÉ



\## Nouveaux fichiers



```text id="r3m7qn"

include/gameplay.h

src/gameplay.c

```



\---



\## Fonctions gameplay extraites



\### Skills



```c id="v9x2wp"

create\_new\_skill()



add\_xp\_to\_skill()



display\_skills()



delete\_skill\_menu()

```



\---



\### Quests



```c id="k4q8mn"

create\_new\_quest()



complete\_quest\_menu()



display\_quests()



delete\_quest\_menu()

```



\---



\# IMPACT



Séparation :



```text id="z1w5xr"

gameplay logic

≠

main loop

```



Le projet devient :



\* beaucoup plus scalable,

\* beaucoup plus maintenable.



\---



\# 5. REFACTOR RAYLIB → GAMESTATE



\## `window.h`



Avant :



```c id="m7v1pk"

run\_window(Skill skills\[], int skill\_count);

```



Après :



```c id="q2x8wr"

run\_window(GameState \*game);

```



\---



\# IMPACT



Raylib affiche maintenant :



```text id="h6m4vq"

le vrai état du système

```



et non :



```text id="t9q1xn"

des données isolées

```



\---



\# 6. PREMIER HUD RPG



\## Affichage Raylib structuré



Le HUD affiche maintenant :



\### Skills



\* nom,

\* niveau,

\* XP.



\### Quêtes



\* statut,

\* titre.



\---



\# STRUCTURE VISUELLE



```text id="w3m8pk"

LEFT PANEL  -> skills

RIGHT PANEL -> quests

```



\---



\# 7. BARRES XP RPG



\## Système ajouté



Calcul :



```c id="f5q2wr"

progress =

current\_xp / required\_xp

```



\---



\## Affichage



\* barre vide,

\* barre remplie,

\* texte XP.



\---



\# IMPACT



Le projet possède maintenant :



\* feedback visuel,

\* sensation de progression,

\* UX RPG réelle.



\---



\# 8. AFFICHAGE DES QUÊTES ACTIVES



Le HUD affiche maintenant :



```text id="x8m1vn"

ACTIVE QUESTS

```



avec :



\* statut visuel,

\* couleurs,

\* état complété/non complété.



\---



\# 9. INTRODUCTION D’UN SCREEN SYSTEM



\## Enum ajoutée



```c id="n4q7xp"

typedef enum

{

&#x20;   SCREEN\_MAIN,

&#x20;   SCREEN\_SKILLS,

&#x20;   SCREEN\_QUESTS



} ScreenState;

```



\---



\## Ajout dans GameState



```c id="r7m2wk"

ScreenState current\_screen;

```



\---



\## Initialisation



```c id="u1x9vq"

game->current\_screen = SCREEN\_MAIN;

```



\---



\# 10. DÉBUT DU INPUT SYSTEM



\## Navigation clavier Raylib



Ajout :



```c id="k8q4mn"

IsKeyPressed(KEY\_ONE)



IsKeyPressed(KEY\_TWO)

```



\---



\# IMPACT



Le projet commence à devenir :



```text id="p5m7wr"

une application interactive state-driven

```



et plus :



```text id="c2x1vk"

un simple programme console

```



\---



\# ARCHITECTURE ACTUELLE



```text id="h9w3qn"

DATABASE

↓

GAMESTATE

↓

GAMEPLAY

↓

RENDERING

↓

INPUT

```



\---



\# PHILOSOPHIE ACTUELLE DU PROJET



Le projet n’est plus pensé comme :



```text id="m4q8xp"

un jeu flashy

```



mais comme :



```text id="v7x2wr"

une interface système robuste

```



orientée :



\* monitoring,

\* progression,

\* feedback,

\* visualisation d’état,

\* systèmes interactifs.



\---



\# CE QUI N’A PAS ENCORE ÉTÉ FAIT



Toujours volontairement repoussé :



\* IA planner,

\* analytics avancées,

\* event system complet,

\* machine learning,

\* sync multi-device,

\* génération procédurale,

\* dashboards avancés,

\* système adaptatif,

\* cloud.



\---



\# ÉTAT TECHNIQUE ACTUEL



Le projet est maintenant :



```text id="u3m9vk"

modulaire

state-driven

persistant

interactive

scalable

```



et commence réellement à ressembler à :



```text id="f6q1wr"

un moteur logiciel interactif

```



plus qu’à :



```text id="y8x4mn"

un petit projet étudiant C







Oui, il manque quelques éléments importants que vous avez FAITS après ce résumé.



Le résumé s’arrête avant la vraie fin de l’Étape 10.



Les gros éléments manquants :



\* extraction du rendering en fonctions séparées,

\* système de notifications,

\* timers temps réel,

\* event queue,

\* constantes UI centralisées,

\* séparation input/render plus propre.



Et ça :

c’est important à garder,

parce que ce sont justement les éléments les plus “engine architecture”.



\---



\# À AJOUTER AU RÉSUMÉ



\---



\# 11. SÉPARATION DU RENDERING PAR ÉCRAN



\## Fonctions créées



```c

draw\_main\_screen()



draw\_skills\_screen()



draw\_quests\_screen()

```



\---



\# IMPACT



Séparation :



```text

render logic

≠

window loop

```



Le `run\_window()` devient :



```text

orchestrateur graphique

```



et non :



```text

gros bloc monolithique

```



\---



\# 12. CENTRALISATION DU INPUT SYSTEM



\## Fonction créée



```c

handle\_input(GameState \*game)

```



\---



\# IMPACT



Séparation :



```text

INPUT

≠

RENDERING

```



Le projet adopte maintenant une logique :



```text

INPUT

→ UPDATE STATE

→ RENDER

```



architecture classique des moteurs interactifs.



\---



\# 13. CONSTANTES UI CENTRALISÉES



\## Ajout de constantes



```c

\#define WINDOW\_WIDTH 800

\#define WINDOW\_HEIGHT 600



\#define TITLE\_X ...

\#define TITLE\_Y ...



\#define SKILL\_X ...

\#define QUEST\_X ...

```



\---



\# IMPACT



Le projet commence à adopter :



```text

layout management

```



au lieu de :



```text

magic numbers dispersés

```



Très important pour :



\* maintenabilité,

\* scaling UI,

\* dashboards,

\* interfaces industrielles.



\---



\# 14. INTRODUCTION D’UN EVENT SYSTEM



\## Première version



Ajout :



```c

char notification\[100];



float notification\_timer;

```



dans `GameState`.



\---



\## Événements gameplay



Exemple :



```text

QUEST COMPLETED

```



affiché directement dans Raylib.



\---



\# IMPACT



Le projet introduit :



```text

GAMEPLAY

→ EVENT

→ UI FEEDBACK

```



architecture fondamentale des systèmes interactifs.



\---



\# 15. TIMERS TEMPS RÉEL



\## Utilisation de :



```c

GetFrameTime()

```



\---



\# IMPACT



Le projet commence à utiliser :



```text

delta time

```



et une logique :



```text

frame-by-frame update

```



fondamentale en :



\* simulation,

\* robotique,

\* jeux,

\* moteurs temps réel.



\---



\# 16. EVENT QUEUE SYSTEM



\## Nouvelle structure



```c

typedef struct

{

&#x20;   char text\[100];



&#x20;   float timer;



} Event;

```



\---



\## Ajout dans GameState



```c

Event events\[MAX\_EVENTS];



int event\_count;

```



\---



\## Fonction système créée



```c

add\_event()

```



\---



\# IMPACT



Le projet passe de :



```text

notification unique

```



à :



```text

véritable file d’événements

```



avec :



\* lifecycle indépendant,

\* timers multiples,

\* destruction automatique,

\* propagation système.



\---



\# 17. ARCHITECTURE TEMPS RÉEL ACTUELLE



Le moteur suit maintenant une logique proche de :



```text

INPUT

↓

GAMEPLAY

↓

EVENT QUEUE

↓

STATE UPDATE

↓

RENDERING

```



\---



\# ÉTAT FINAL DE LA PARTIE 3



Le projet est maintenant :



```text

modulaire

state-driven

event-driven

persistant

temps réel

interactive

scalable

```



et commence à ressembler à :



```text

un véritable moteur interactif C

```



plutôt qu’à :



```text

un simple projet console étudiant

```



```



Oui.



Le point le plus important à retenir avant la Partie 4 :



```text id="x7m2wr"

tu n’as PAS construit “un jeu”

```



Tu as construit :



```text id="n4q8vp"

un mini moteur interactif state-driven

```



Et ça change énormément la suite.



\---



Parce que maintenant ton projet possède déjà :



\* état centralisé,

\* rendering séparé,

\* input system,

\* gameplay system,

\* persistance,

\* event queue,

\* lifecycle temps réel,

\* architecture modulaire.



Et honnêtement :



```text id="r1v9zk"

c’est déjà bien au-dessus

d’un projet C étudiant classique

```



\---



Le vrai danger maintenant :



```text id="m5w7xn"

rester bloqué à polir l’UI

```



Alors que ton objectif long terme est :



\* systèmes autonomes,

\* robotique,

\* software architecture,

\* contrôle,

\* IA embarquée.



Donc pour la suite :



```text id="p2q4xr"

priorité à l’architecture

et aux systèmes

```



pas :



```text id="k8m1vq"

aux détails visuels

```



\---



Et surtout :



tu arrives maintenant au moment où :



```text id="t6v2wp"

chaque nouvelle feature

doit être pensée comme :

```



\* un système,

\* une abstraction,

\* une pipeline,

\* une architecture,

\* et non :

\* “du code qui marche”.



C’est exactement là que commence le vrai niveau ingénierie.





Donc maintenant :

la vraie transition importante sera :



PARTIE 4



Parce que la Partie 3 a construit :



les fondations,

les pipelines,

la structure.



La Partie 4 pourra commencer à construire :



des systèmes plus intelligents,

des interactions plus riches,

des abstractions plus puissantes,

de vrais comportements émergents.



Et là :

vous allez commencer à approcher le niveau :



