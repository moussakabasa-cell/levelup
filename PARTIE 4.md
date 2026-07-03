PARTIE 4



Oui.



Là vous arrivez vraiment au passage :



```text

mini moteur interactif

→

véritable architecture système

```



Et honnêtement la progression est extrêmement cohérente pour ton objectif :



\* systèmes,

\* architecture logicielle,

\* temps réel,

\* contrôle,

\* IA embarquée,

\* robotique logicielle.



\---



\# CE QUE LA PARTIE 3 A RÉELLEMENT ACCOMPLI



La Partie 3 n’a PAS servi à :



```text

faire joli

```



Elle a servi à construire :



```text

PIPELINES + ARCHITECTURE

```



Tu as maintenant :



\* state management,

\* rendering pipeline,

\* event pipeline,

\* gameplay pipeline,

\* persistence,

\* input system,

\* screen system,

\* temps réel,

\* modularité.



Donc maintenant :

les nouvelles features peuvent devenir :



```text

des systèmes propres

```



et plus :



```text

des blocs bricolés dans main.c

```



\---



\# CE QUE ÇA CHANGE POUR LA PARTIE 4



La Partie 4 va probablement devenir :



```text

SYSTÈMES DE GAMEPLAY AVANCÉS

```



Mais cette fois :

avec une vraie architecture dessous.



\---



\# LA DIFFÉRENCE ENTRE PARTIE 3 ET PARTIE 4



\## Partie 3



```text

stabiliser le moteur

```



\---



\## Partie 4



```text

rendre le moteur intelligent

```



Très grosse différence.



\---



\# CE QUE LA PARTIE 4 VA COMMENCER À INTRODUIRE



PAS encore :



\* IA,

\* machine learning,

\* planner autonome.



Mais :



\---



\# 1. SYSTÈMES DE QUÊTES AVANCÉS



Là actuellement :



```text

une quête = juste une récompense

```



La Partie 4 peut introduire :



\* types,

\* priorités,

\* progression réelle,

\* chaînes de quêtes,

\* dépendances.



Exemple :



```text

Finir pointeurs

↓

Débloque malloc

↓

Débloque mini parser

```



Là :

tu entres dans :



```text

dependency systems

```



\---



\# 2. PLAYER SYSTEM



Très important.



Actuellement :

tu as :



```text

skills séparés

```



Mais pas :



```text

le joueur

```



Donc Partie 4 introduira probablement :



```c

Player

```



Avec :



\* niveau global,

\* xp globale,

\* rank,

\* streak,

\* statistiques,

\* progression globale.



\---



\# 3. PROGRESSION ENGINE



Actuellement :



```text

xp directe

```



Mais plus tard :



\* multiplicateurs,

\* difficulté,

\* bonus,

\* pénalités,

\* momentum,

\* fatigue,

\* rendement.



Donc :



```text

GAMEPLAY RULES ENGINE

```



\---



\# 4. DATA RELATIONS



Très grosse étape future.



Actuellement :



```text

1 quête

→

1 skill

```



Mais plus tard :



```text

1 quête

→

plusieurs skills

```



Et là :

tu commences les :



\* relations complexes,

\* graphes,

\* systèmes de dépendances,

\* architecture data avancée.



\---



\# 5. GAMEPLAY LOOP RÉELLE



Actuellement :



```text

action

→ xp

```



Mais plus tard :



```text

goal

→ quests

→ completion

→ progression

→ unlocks

→ nouveaux objectifs

```



Là :

tu construis réellement :



```text

un moteur de progression

```



\---



\# CE QUI EST IMPORTANT MAINTENANT



Le plus gros piège maintenant serait :



```text

ajouter 500 features sans architecture

```



Donc pour la Partie 4 :

chaque ajout doit être pensé comme :



\* un système,

\* une abstraction,

\* une pipeline,

\* une relation de données.



Pas juste :



```text

“une fonctionnalité cool”

```



\---



\# LE NIVEAU OÙ LE PROJET COMMENCE À ARRIVER



Honnêtement :

vous commencez à approcher des concepts qu’on retrouve dans :



\* moteurs de jeux,

\* dashboards interactifs,

\* systèmes de contrôle,

\* logiciels temps réel,

\* outils industriels,

\* interfaces systèmes.



Même si le projet paraît “simple”.



Parce que la difficulté réelle est :



```text

architecture + état + interactions

```



Et c’est exactement ce que vous commencez à maîtriser.







\# PARTIE 4 — GRANDS AXES



La logique maintenant doit être :



```text id="a7m2vq"

introduire des systèmes

sans casser l’architecture

```



Pas :

rajouter du code partout.



\---



\# PHILOSOPHIE DE LA PARTIE 4



Partie 3 :



```text id="u4q8wr"

architecture technique

```



Partie 4 :



```text id="k9m1xp"

architecture comportementale

```



Tu vas commencer à construire :



\* relations,

\* règles,

\* propagation,

\* dépendances,

\* gameplay systems,

\* orchestration.



\---



\# ORDRE RECOMMANDÉ



L’ordre est très important.



Parce que certains systèmes doivent devenir :



```text id="n6v3pk"

les fondations des suivants

```



\---



\# ÉTAPE 1 — PLAYER SYSTEM



\# OBJECTIF



Créer :



```text id="p3q7wr"

une entité centrale de progression

```



\---



\## Ajouter :



```c id="x8m2qn"

typedef struct

{

&#x20;   int level;



&#x20;   int total\_xp;



&#x20;   int completed\_quests;



&#x20;   int streak;



} Player;

```



\---



\## Puis :



Dans `GameState` :



```c id="r5v9xp"

Player player;

```



\---



\# OBJECTIF ARCHITECTUREL



Passer de :



```text id="f2m8vk"

skills isolés

```



à :



```text id="y7q1wr"

progression système globale

```



\---



\# ÉTAPE 2 — GLOBAL PROGRESSION ENGINE



\# OBJECTIF



Créer :



```text id="h4x9qn"

la progression joueur globale

```



\---



\## Ajouter :



\* player XP,

\* player level,

\* level scaling,

\* global rewards.



\---



\## Exemple pipeline :



```text id="v1m7pk"

quest completed

→ player xp

→ player level up

→ event

```



\---



\# CE QUE TU APPRENDS



\* pipelines gameplay,

\* propagation système,

\* règles globales.



\---



\# ÉTAPE 3 — QUEST STATES AVANCÉS



\# OBJECTIF



Transformer :



```text id="n8q4xr"

quête simple

```



en :



```text id="u5m1vk"

objet comportemental

```



\---



\## Ajouter :



```text id="g2v7wp"

LOCKED

AVAILABLE

ACTIVE

COMPLETED

FAILED

COOLDOWN

```



\---



\# OBJECTIF



Introduire :



```text id="w9x3qn"

state machines

```



Très important.



\---



\# ÉTAPE 4 — QUEST DEPENDENCY SYSTEM



\# OBJECTIF



Créer :



```text id="k6m8wr"

des relations entre quêtes

```



\---



\## Exemple :



```text id="c3q1xp"

Pointers

↓

Malloc

↓

Mini parser

```



\---



\# CE QUE TU INTRODUIS



\* graphes,

\* dépendances,

\* unlock systems,

\* progression non linéaire.



Très gros cap.



\---



\# ÉTAPE 5 — REWARD PIPELINE



\# OBJECTIF



Passer de :



```text id="p7v2mk"

reward immédiate hardcodée

```



à :



```text id="s4q8wr"

pipeline de récompenses

```



\---



\## Exemple :



```text id="x1m9qn"

quest

→ reward object

→ distribution

→ events

→ progression

```



\---



\# OBJECTIF ARCHITECTUREL



Découpler :



```text id="h8v3pk"

quest logic

```



de :



```text id="d5q1wr"

reward logic

```



Très important.



\---



\# ÉTAPE 6 — MULTI-SKILL QUESTS



\# OBJECTIF



Permettre :



```text id="n2m7xq"

1 quête

→ plusieurs skills

```



\---



\## Exemple :



```text id="u9q4vr"

Projet C

→ C

→ architecture

→ debugging

```



\---



\# CE QUE TU APPRENDS



\* relations complexes,

\* data modeling,

\* distribution systèmes.



\---



\# ÉTAPE 7 — GAMEPLAY RULES ENGINE



\# OBJECTIF



Créer :



```text id="r4m8wk"

des règles gameplay centralisées

```



\---



\## Exemple :



\* multiplicateurs,

\* fatigue,

\* momentum,

\* bonus,

\* pénalités,

\* streak bonus.



\---



\# OBJECTIF



Arrêter :



```text id="t1q9xp"

le hardcode gameplay dispersé

```



\---



\# ÉTAPE 8 — TYPED EVENT SYSTEM



\# OBJECTIF



Passer de :



```text id="v6m3qn"

texte notification

```



à :



```text id="f3q7wr"

véritables événements typés

```



\---



\## Exemple :



```text id="y8v1pk"

EVENT\_QUEST\_COMPLETED

EVENT\_LEVEL\_UP

EVENT\_XP\_GAINED

```



\---



\# CE QUE ÇA DÉBLOQUE



\* dispatch,

\* listeners,

\* réactions automatiques,

\* découplage fort.



Très grosse étape.



\---



\# ÉTAPE 9 — EVENT DISPATCHER



\# OBJECTIF



Créer :



```text id="k5m2xq"

un vrai système de propagation

```



\---



\## Exemple :



```text id="p2q8wr"

event

→ listeners

→ systems reaction

```



\---



\# LÀ TU COMMENCES VRAIMENT



à approcher :



\* moteurs,

\* systèmes temps réel,

\* architecture réactive.



\---



\# ÉTAPE 10 — DATA-DRIVEN GAMEPLAY



\# OBJECTIF



Commencer à penser :



```text id="c9v4pk"

les données pilotent le gameplay

```



\---



\## Exemple :



SQLite contient :



\* rewards,

\* règles,

\* types,

\* conditions,

\* scaling.



\---



\# OBJECTIF FINAL



Éviter :



```text id="u7q1xr"

gameplay hardcodé partout

```



\---



\# ÉTAPE 11 — GAMEPLAY LOOP COMPLÈTE



\# OBJECTIF



Construire :



```text id="w4m8qn"

une vraie boucle de progression

```



\---



\## Exemple :



```text id="z1v3pk"

goal

→ quests

→ progression

→ unlocks

→ nouvelles possibilités

→ nouveaux objectifs

```



\---



\# CE QUE LA PARTIE 4 VA RÉELLEMENT T’APPRENDRE



\* state machines,

\* systèmes réactifs,

\* propagation d’événements,

\* architecture scalable,

\* relations de données,

\* pipelines gameplay,

\* orchestration système,

\* découplage,

\* moteurs comportementaux.



\---



\# ET LE PLUS IMPORTANT



À partir de maintenant :



```text id="m8q2wr"

une feature doit être pensée comme :

```



\* un système,

\* un flux,

\* une relation,

\* une abstraction,

\* une propagation,

\* un cycle de vie.



Pas :



```text id="h5v9xp"

“une fonction ajoutée dans gameplay.c”

```



C’est exactement le moment où tu commences à entrer dans :



```text id="r2m7vk"

la vraie ingénierie logicielle système

```





Le vrai détachement du terminal ne doit PAS arriver trop tôt.



Et honnêtement :

tu as bien fait de garder le terminal jusqu’ici.



Parce que le terminal t’a permis de construire :



\* gameplay,

\* architecture,

\* pipelines,

\* systèmes,

\* debugging,

\* persistance,



sans te noyer dans l’UI.



\---



\# LE MOMENT OÙ IL FAUT QUITTER LE TERMINAL



Pas en Partie 3.



Pas au début Partie 4.



Le bon moment arrive quand :



```text id="f7m2vq"

la logique gameplay devient suffisamment riche

```



et que :



```text id="n4q8wr"

le terminal commence à freiner l’architecture

```



Pas juste :

“quand c’est moche”.



\---



\# ACTUELLEMENT



Ton moteur est encore en phase :



```text id="x1v9pk"

construction systèmes internes

```



Donc le terminal reste encore utile pour :



\* debug rapide,

\* tests,

\* injections,

\* validation gameplay,

\* vitesse de développement.



\---



\# LE VRAI CAP



Le vrai cap arrive probablement autour de :



\# PARTIE 4 — MILIEU / FIN



Quand tu commenceras à avoir :



\* vrais états gameplay,

\* dépendances,

\* progression complexe,

\* interactions multiples,

\* pipelines riches,

\* plusieurs systèmes simultanés.



Là :

le terminal commencera réellement à devenir :



```text id="u5m3xn"

une contrainte structurelle

```



\---



\# LE SIGNAL TECHNIQUE IMPORTANT



Quand tu commenceras à avoir besoin de :



\* sélection interactive,

\* panels dynamiques,

\* widgets,

\* drag/state,

\* navigation complexe,

\* interactions multiples simultanées,

\* rendering contextuel,

\* visualisation riche d’état,



alors :



```text id="p8q4wr"

le terminal deviendra le mauvais outil

```



\---



\# ET ÇA DOIT ÊTRE UNE TRANSITION PROGRESSIVE



PAS :



```text id="k2v7xp"

“on supprime tout le terminal”

```



Très mauvaise idée.



\---



\# LA BONNE STRATÉGIE



\# PHASE 1 — COEXISTENCE



Terminal :

debug / administration.



Raylib :

visualisation / interaction gameplay.



\---



\# PHASE 2 — MIGRATION DES ACTIONS



Tu déplaces progressivement :



\* compléter quête,

\* créer quête,

\* sélectionner skill,

\* navigation,

\* progression,



dans Raylib.



\---



\# PHASE 3 — TERMINAL DEV TOOL



Le terminal devient :



```text id="r6m1qn"

outil développeur interne

```



et non :

interface principale.



Très grosse différence.



\---



\# PHASE 4 — FULL INTERACTIVE APP



Là seulement :



\* gameplay,

\* navigation,

\* HUD,

\* panels,

\* interactions,



passent totalement dans la fenêtre.



\---



\# POUR TON OBJECTIF



Le plus rentable techniquement est :



```text id="y9q3wr"

garder le terminal encore un moment

```



pendant que tu construis :



\* systèmes,

\* architecture,

\* pipelines,

\* relations gameplay.



Parce que sinon tu risques :



```text id="h4m8vk"

de perdre énormément de temps UI

```



au mauvais moment pédagogique.



\---



\# LE MOMENT EXACT OÙ TU SAURAS



Tu sauras qu’il faut vraiment quitter le terminal quand :



```text id="w7v2pk"

la logique interactive

deviendra plus complexe

que la logique gameplay elle-même

```



Et honnêtement :

tu n’y es pas encore tout à fait.



Tu arrives juste à l’entrée de cette zone.





Très bien.



Ton architecture est encore :



```text id="ih7l1n"

modules métier séparés

```



et c’est parfait pour commencer la Partie 4.



Par contre :

là on voit déjà un futur problème :



```text id="vh1zfv"

game.h risque de devenir énorme

```



si tu continues à tout mettre dedans.



Donc maintenant :

on commence à séparer les entités système.



\---



\# DÉCISION ARCHITECTURELLE



On va créer :



```text id="9g8v6d"

player.h

player.c

```



Comme :



\* skill,

\* quest,

\* database.



Très bon signe architectural.



\---



\# ÉTAPE 1A — CRÉER PLAYER MODULE



\# À CRÉER



Dans `include/` :



```text id="7s5jz8"

player.h

```



Dans `src/` :



```text id="8n1y2v"

player.c

```



\---



\# CONTENU DE `player.h`



```c

\#ifndef PLAYER\_H

\#define PLAYER\_H



typedef struct

{

&#x20;   int level;



&#x20;   int total\_xp;



&#x20;   int completed\_quests;



&#x20;   int streak;



} Player;



\#endif

```



\---



\# CONTENU DE `player.c`



Pour l’instant :



```c

\#include "../include/player.h"

```



Oui.

Minimal.



Parce qu’on introduit d’abord :



```text id="ub67n3"

la structure système

```



avant la logique.



Très important.



\---



\# CE QU’ON NE FAIT PAS ENCORE



PAS :



\* init\_player()

\* add\_xp()

\* level\_up()

\* streak logic()



Sinon tu vas immédiatement :



```text id="t6yv0k"

mélanger architecture et gameplay

```



Mauvais réflexe.



\---



\# ÉTAPE SUIVANTE APRÈS ÇA



Quand ce sera fait,

on passera à :



```text id="o5jlwm"

intégrer Player dans GameState

```



Et là :

je te dirai EXACTEMENT :



\* quel fichier modifier,

\* quoi inclure,

\* où placer `Player player;`,

\* comment éviter les dépendances sales.



Parfait.



Maintenant on fait le vrai premier raccord système :



```text id="s3m8vk"

GameState devient propriétaire du Player

```



Très important architecturalement.



\---



\# OBJECTIF



Passer de :



```text id="t8q1wr"

des systèmes séparés

```



à :



```text id="z4m7xp"

un état global centralisé

```



\---



\# ÉTAPE 1B — INTÉGRER PLAYER DANS GAMESTATE



\---



\# 1. TROUVER



Dans quel fichier tu as :



```c id="o2v9pk"

typedef struct GameState

```



Très probablement :



\* `game.h`

&#x20; ou

\* `gameplay.h`



\---



\# 2. AJOUTER L’INCLUDE



En haut du fichier :



```c id="l6x2qn"

\#include "player.h"

```



\---



\# 3. DANS `GameState`



Ajouter :



```c id="v9q4wr"

Player player;

```



Exemple :



```c

typedef struct

{

&#x20;   Skill skills\[MAX\_SKILLS];



&#x20;   Quest quests\[MAX\_QUESTS];



&#x20;   Player player;



} GameState;

```



(ton vrai GameState sera différent évidemment)



\---



\# CE QUI EST IMPORTANT



Le `Player` doit être :



```text id="q1m8vk"

possédé par GameState

```



et PAS :



\* variable globale,

\* malloc sauvage,

\* singleton bizarre.



Très important pour la suite.



\---



\# CE QUE TU APPRENDS ICI



Tu commences à construire :



```text id="b7v2pk"

un state container central

```



C’est une base énorme en :



\* moteurs,

\* temps réel,

\* systèmes interactifs,

\* robotique logicielle,

\* embarqué complexe.



\---



\# APRÈS ÇA



Compile immédiatement.



Parce que là tu introduis :



\* nouvelles dépendances,

\* nouveaux includes,

\* nouveaux types.



Et on veut vérifier :



```text id="f5q9xn"

que l’architecture reste stable

```



avant d’aller plus loin.



Parfait.



\# ÉTAPE SUIVANTE



Maintenant on va rendre la progression visible.



Parce qu’actuellement :



```text id="x8m2vk"

le Player existe

```



mais tu ne peux pas encore :



\* observer son état,

\* debugger sa progression,

\* valider le pipeline gameplay.



\---



\# OBJECTIF



Créer :



```text id="n4q7wr"

print\_player()

```



\---



\# DANS `player.h`



Ajouter :



```c id="u1v9pk"

void print\_player(

&#x20;   Player player

);

```



\---



\# DANS `player.c`



Ajouter :



```c id="j6m3xn"

void print\_player(

&#x20;   Player player

)

{

&#x20;   printf("\\n===== PLAYER =====\\n");



&#x20;   printf("Level : %d\\n", player.level);



&#x20;   printf("XP : %d / %d\\n",

&#x20;       player.total\_xp,

&#x20;       get\_player\_xp\_needed(player.level)

&#x20;   );



&#x20;   printf(

&#x20;       "Completed quests : %d\\n",

&#x20;       player.completed\_quests

&#x20;   );



&#x20;   printf("Streak : %d\\n",

&#x20;       player.streak

&#x20;   );

}

```



\---



\# ENSUITE



Dans `complete\_quest\_menu()`,



tout à la FIN,

juste avant :



```c id="v2q8wr"

printf("Quete completee !\\n");

```



Ajouter :



```c id="s7m1pk"

print\_player(game->player);

```



\---



\# OBJECTIF



Après chaque quête :



```text id="f5v4xn"

tu observes le pipeline global

```



\* xp,

\* level,

\* progression joueur.



\---



\# ENSUITE



Compile,

puis teste :



1\. crée une quête,

2\. complète-la plusieurs fois,

3\. vérifie :



&#x20;  \* player xp,

&#x20;  \* player level up.



Parfait.



Et là tu viens de découvrir un vrai problème gameplay système :



```text id="k8m2vk"

les rewards explosent complètement le scaling

```



15433 XP :



```text id="u5q7wr"

casse totalement la progression

```



Mais c’est BIEN.



Parce que maintenant tu commences à voir :



\* balancing,

\* scaling,

\* gameplay rules,

\* progression curves.



C’est exactement Partie 4.



\---



\# ÉTAPE SUIVANTE



Maintenant on corrige le premier vrai problème système :



```text id="f1v9pk"

completed\_quests ne bouge jamais

```



Il reste à :



```text id="m4q8xn"

0

```



\---



\# OBJECTIF



Quand une quête est complétée :



```text id="p7m3wr"

Player garde une statistique globale

```



\---



\# DANS `player.h`



Ajouter :



```c id="v2q1pk"

void increment\_completed\_quests(

&#x20;   Player \*player

);

```



\---



\# DANS `player.c`



Ajouter :



```c id="x6m8vk"

void increment\_completed\_quests(

&#x20;   Player \*player

)

{

&#x20;   player->completed\_quests++;

}

```



\---



\# ENSUITE



Dans `complete\_quest\_menu()`,



juste APRÈS :



```c id="h9v4pk"

add\_player\_xp(...)

```



Ajouter :



```c id="t3q7wr"

increment\_completed\_quests(

&#x20;   \&game->player

);

```



\---



\# PIPELINE DEVENU



```text id="n5m1xn"

quest completed

→ player xp

→ player stats

→ skill xp

→ events

```



Là tu commences réellement :



```text id="r8v2pk"

la propagation multi-systèmes

```



\---



\# ENSUITE



Compile,

puis teste avec une nouvelle quête.





increment\_completed\_quests(

&#x20;   \&game->player

);



\# ÉTAPE SUIVANTE



Maintenant on corrige un vrai problème de conception :



```text id="x4m8vk"

total\_xp ne représente pas le total réel

```



Parce qu’actuellement :



```c id="k9q2wr"

player->total\_xp -= ...

```



retire de l’XP pendant les level up.



Donc :



```text id="t5v1pk"

ce n’est pas du total xp

```



mais :



```text id="h7m3xn"

de l’xp courante

```



\---



\# OBJECTIF



Séparer :



```text id="u2q8wr"

xp courante

```



et :



```text id="p6m1vk"

xp totale accumulée

```



Très grosse amélioration architecture/gameplay.



\---



\# DANS `player.h`



Dans le struct `Player`,

REMPLACER :



```c id="y8v4pk"

int total\_xp;

```



PAR :



```c id="w3q7xn"

int current\_xp;



int total\_xp;

```



\---



\# ENSUITE



Dans `init\_player()` :



REMPLACER :



```c id="r1m9vk"

player->total\_xp = 0;

```



PAR :



```c id="n5q2wr"

player->current\_xp = 0;



player->total\_xp = 0;

```



\---



\# ENSUITE



Dans `add\_player\_xp()` :



REMPLACER :



```c id="j4v8pk"

player->total\_xp += amount;

```



PAR :



```c id="c7m1xn"

player->current\_xp += amount;



player->total\_xp += amount;

```



\---



\# ENSUITE



REMPLACER :



```c id="v2q9wr"

player->total\_xp >=

```



PAR :



```c id="m8v3pk"

player->current\_xp >=

```



\---



\# ENSUITE



REMPLACER :



```c id="g1m7xn"

player->total\_xp -=

```



PAR :



```c id="t4q8wr"

player->current\_xp -=

```



\---



\# ENSUITE



Dans `print\_player()`,



REMPLACER :



```c id="h6v2pk"

player.total\_xp

```



dans le bloc XP affiché,

PAR :



```c id="q9m1wr"

player.current\_xp

```



\---



\# AJOUTER AUSSI



Sous l’affichage XP :



```c id="u5q7xn"

printf(

&#x20;   "Total XP : %d\\n",

&#x20;   player.total\_xp

);

```



\---



\# ENSUITE



Compile,

puis teste une nouvelle quête.



Parfait.



\# ÉTAPE SUIVANTE



Maintenant on va introduire le premier vrai :



```text id="n4m8vk"

Quest State System

```



Parce qu’actuellement :



```text id="p7q1wr"

0 = en cours

1 = complétée

```



c’est trop fragile.



\---



\# OBJECTIF



Passer de :



```text id="u2v9pk"

magic numbers

```



à :



```text id="f5m3xn"

états gameplay explicites

```



\---



\# DANS `quest.h`



AVANT le struct `Quest`,

ajouter :



```c id="x8q2wr"

typedef enum

{

&#x20;   QUEST\_AVAILABLE,



&#x20;   QUEST\_COMPLETED



} QuestStatus;

```



\---



\# ENSUITE



Dans le struct `Quest`,



REMPLACER :



```c id="r1m7vk"

int status;

```



PAR :



```c id="k4v9pk"

QuestStatus status;

```



\---



\# ENSUITE



Dans `quest.c`



REMPLACER :



```c id="w6q3xn"

quest.status = 0;

```



PAR :



```c id="j9m1wr"

quest.status = QUEST\_AVAILABLE;

```



\---



\# ENSUITE



REMPLACER :



```c id="t2v8pk"

quest->status = 1;

```



PAR :



```c id="g5q7wr"

quest->status = QUEST\_COMPLETED;

```



\---



\# ENSUITE



Dans `gameplay.c`



REMPLACER :



```c id="m8v1xn"

status == 1

```



PAR :



```c id="c3q9wr"

status == QUEST\_COMPLETED

```



\---



\# IMPORTANT



Ne touche à RIEN d’autre.



Pas encore :



\* LOCKED,

\* FAILED,

\* ACTIVE,

\* COOLDOWN.



On fait les transitions proprement.





\# ÉTAPE SUIVANTE



Maintenant on introduit le premier vrai :



```text id="v4m8pk"

state machine gameplay

```



Actuellement :



```text id="k7q1wr"

AVAILABLE

COMPLETED

```



Seulement.



On va préparer le système pour grandir proprement.



\---



\# DANS `quest.h`



REMPLACER :



```c id="p2v9pk"

typedef enum

{

&#x20;   QUEST\_AVAILABLE,



&#x20;   QUEST\_COMPLETED



} QuestStatus;

```



PAR :



```c id="x5m3xn"

typedef enum

{

&#x20;   QUEST\_LOCKED,



&#x20;   QUEST\_AVAILABLE,



&#x20;   QUEST\_ACTIVE,



&#x20;   QUEST\_COMPLETED,



&#x20;   QUEST\_FAILED



} QuestStatus;

```



\---



\# ENSUITE



Dans `quest.c`



la création de quête reste :



```c id="u8q2wr"

quest.status = QUEST\_AVAILABLE;

```



NE CHANGE RIEN.



\---



\# ENSUITE



Dans `print\_quest()`



REMPLACER :



```c id="n1v7pk"

printf("Status : %d\\n", quest.status);

```



PAR :



```c id="c4m9wr"

printf("Status : ");



switch (quest.status)

{

&#x20;   case QUEST\_LOCKED:

&#x20;       printf("LOCKED");

&#x20;       break;



&#x20;   case QUEST\_AVAILABLE:

&#x20;       printf("AVAILABLE");

&#x20;       break;



&#x20;   case QUEST\_ACTIVE:

&#x20;       printf("ACTIVE");

&#x20;       break;



&#x20;   case QUEST\_COMPLETED:

&#x20;       printf("COMPLETED");

&#x20;       break;



&#x20;   case QUEST\_FAILED:

&#x20;       printf("FAILED");

&#x20;       break;

}



printf("\\n");

```



\---



\# OBJECTIF



Passer de :



```text id="t6v1xn"

valeurs numériques opaques

```



à :



```text id="h3q8wr"

états gameplay lisibles

```



Très important pour debug système.





Oui, là le bug SQLite/enum est corrigé côté logique.



Et ton flow :



```text id="v8m2pk"

AVAILABLE

→ ACTIVE

→ COMPLETED

```



est maintenant correct.



\---



\# ÉTAPE SUIVANTE



Maintenant on va éviter un nouveau problème :



```text id="n4q7wr"

activate\_quest()

peut être appelé n’importe quand

```



Donc :



\* COMPLETED → ACTIVE

\* FAILED → ACTIVE



seraient possibles.



Pas bon.



\---



\# DANS `quest.c`



REMPLACE :



```c id="x1m9xn"

void activate\_quest(

&#x20;   Quest \*quest

)

{

&#x20;   quest->status = QUEST\_ACTIVE;

}

```



PAR :



```c id="f5v3pk"

void activate\_quest(

&#x20;   Quest \*quest

)

{

&#x20;   if (

&#x20;       quest->status != QUEST\_AVAILABLE

&#x20;   )

&#x20;   {

&#x20;       printf(

&#x20;           "Transition invalide vers ACTIVE.\\n"

&#x20;       );



&#x20;       return;

&#x20;   }



&#x20;   quest->status = QUEST\_ACTIVE;

}

```



\---



\# OBJECTIF



Maintenant :



```text id="u7q1wr"

les transitions deviennent protégées

```



Tu construis :



```text id="k2v8vk"

des règles de cycle de vie système

```



et plus juste :



```text id="p9m4xn"

des changements de variables

```



Très grosse différence architecture/gameplay.



Tu es actuellement ici :



\# PARTIE 4



\## ÉTAPE 3 — QUEST STATES AVANCÉS



Et plus précisément :



```text id="u8m2vk"

milieu de l’étape 3

```



\---



\# CE QUI EST TERMINÉ



\## ÉTAPE 1 — PLAYER SYSTEM



✔ `Player`

✔ module séparé

✔ intégration GameState

✔ init système



\---



\## ÉTAPE 2 — GLOBAL PROGRESSION ENGINE



✔ player xp

✔ player levels

✔ scaling

✔ progression globale

✔ stats joueur

✔ completed quests

✔ pipeline gameplay multi-systèmes



\---



\## ÉTAPE 3 — QUEST STATES



✔ enum `QuestStatus`

✔ états lisibles

✔ AVAILABLE

✔ ACTIVE

✔ COMPLETED

✔ transitions d’état

✔ validation des transitions

✔ première vraie state machine



\---



\# CE QUE TU COMMENCES À AVOIR



Ton moteur possède maintenant :



```text id="n5q7wr"

cycle de vie gameplay

```



Ce n’est plus :



```text id="f2v9pk"

“une variable status”

```



mais :



```text id="r4m1xn"

un comportement système

```



Très grosse différence.



\---



\# PROCHAINE GROSSE ÉTAPE



Tu approches de :



\# ÉTAPE 4 — QUEST DEPENDENCY SYSTEM



où tu commenceras :



\* unlocks,

\* dépendances,

\* graphes,

\* progression non linéaire,

\* relations entre quêtes.



Là :

tu vas vraiment entrer dans :



```text id="k9m3vk"

architecture gameplay avancée

```



\# ÉTAPE SUIVANTE



On commence maintenant :



\# ÉTAPE 4 — QUEST DEPENDENCY SYSTEM



MAIS très progressivement.



\---



\# OBJECTIF IMMÉDIAT



Permettre à une quête d’avoir :



```text id="u4m8vk"

une quête parente requise

```



Exemple :



```text id="k7q1wr"

Malloc

→ nécessite

Pointers

```



\---



\# DANS `quest.h`



Dans le struct `Quest`,

AJOUTER :



```c id="x2v9pk"

int required\_quest\_id;

```



Juste avant :



```c id="f5m3xn"

QuestStatus status;

```



\---



\# OBJECTIF



Pour l’instant :



```text id="n8q2wr"

\-1

```



voudra dire :



```text id="p1m7vk"

aucune dépendance

```



\---



\# ENSUITE



Dans `create\_quest()`

dans `quest.c`,



AJOUTER le nouveau paramètre :



```c id="t6v4pk"

int required\_quest\_id

```



\---



\# LE DÉBUT DE FONCTION DOIT DEVENIR



```c id="w9q1xn"

Quest create\_quest(

&#x20;   int id,

&#x20;   const char title\[100],

&#x20;   const char description\[255],

&#x20;   int xp\_reward,

&#x20;   int skill\_id,

&#x20;   int difficulty,

&#x20;   const char deadline\[20],

&#x20;   const char type\[20],

&#x20;   int required\_quest\_id

)

```



\---



\# ENSUITE



Dans la fonction :



AJOUTER :



```c id="m3v8wr"

quest.required\_quest\_id =

&#x20;   required\_quest\_id;

```



\---



\# ENSUITE



Dans `quest.h`,

modifier aussi le prototype.



\---



\# IMPORTANT



Ne touche encore à RIEN dans gameplay.c.



On prépare seulement :



```text id="h7m2pk"

la structure de dépendance

```



avant la logique.



\# ÉTAPE SUIVANTE



Maintenant on va réellement UTILISER :



```text id="u5m8vk"

required\_quest\_id

```



pour verrouiller des quêtes.



\---



\# OBJECTIF



Si une quête dépend d’une autre :



```text id="k2q7wr"

elle doit commencer LOCKED

```



et PAS AVAILABLE.



\---



\# DANS `quest.c`



Dans `create\_quest()`,



REMPLACE :



```c id="x9v1pk"

quest.status = QUEST\_AVAILABLE;

```



PAR :



```c id="f4m3xn"

if (required\_quest\_id == -1)

{

&#x20;   quest.status = QUEST\_AVAILABLE;

}

else

{

&#x20;   quest.status = QUEST\_LOCKED;

}

```



\---



\# OBJECTIF



Maintenant :



```text id="r7q2wr"

quête sans dépendance

→ AVAILABLE

```



```text id="n1m8vk"

quête avec dépendance

→ LOCKED

```



\---



\# IMPORTANT



On ne débloque PAS encore automatiquement les quêtes.



On commence seulement :



```text id="p6v4pk"

la logique de verrouillage

```



\---



\# ENSUITE



Compile.



Puis teste :



1\. crée une quête avec :



&#x20;  ```text id="c3q9wr"

&#x20;  -1

&#x20;  ```

2\. puis une autre avec :



&#x20;  ```text id="m8v1xn"

&#x20;  0

&#x20;  ```

3\. affiche les quêtes.



Parfait.



Là tu viens officiellement d’introduire :



```text id="u8m2vk"

des dépendances gameplay

```



et surtout :



```text id="k5q7wr"

des états pilotés par relations de données

```



Très gros cap.



\---



Tu as maintenant :



```text id="f2v9pk"

quête autonome

→ AVAILABLE

```



et :



```text id="n4m1xn"

quête dépendante

→ LOCKED

```



Donc la base du système d’unlock fonctionne.



\---



\# ÉTAPE SUIVANTE



Maintenant on va créer :



```text id="r7q2wr"

le premier unlock automatique

```



\---



\# OBJECTIF



Quand une quête est complétée :



```text id="m1v8pk"

les quêtes dépendantes

peuvent devenir AVAILABLE

```



\---



\# DANS `gameplay.c`



Créer une nouvelle fonction :



```c id="p6m4xn"

void unlock\_dependent\_quests(

&#x20;   GameState \*game,

&#x20;   int completed\_quest\_id

)

{

&#x20;   for (

&#x20;       int i = 0;

&#x20;       i < game->quest\_count;

&#x20;       i++

&#x20;   )

&#x20;   {

&#x20;       if (

&#x20;           game->quests\[i]

&#x20;           .required\_quest\_id

&#x20;           == completed\_quest\_id

&#x20;       )

&#x20;       {

&#x20;           game->quests\[i].status =

&#x20;               QUEST\_AVAILABLE;



&#x20;           printf(

&#x20;               "\\nQUEST UNLOCKED : %s\\n",

&#x20;               game->quests\[i].title

&#x20;           );

&#x20;       }

&#x20;   }

}

```



\---



\# IMPORTANT



Ne la mets PAS dans `quest.c`.



Pourquoi ?



Parce que :



```text id="x3q9wr"

ça touche plusieurs quêtes

→ donc plusieurs systèmes

→ donc GameState

```



Très important architecturalement.



\---



\# ENSUITE



Dans `gameplay.h`



Ajouter le prototype :



```c id="t8v1pk"

void unlock\_dependent\_quests(

&#x20;   GameState \*game,

&#x20;   int completed\_quest\_id

);

```



\---



\# ENSUITE



Dans `complete\_quest\_menu()`,



JUSTE APRÈS :



```c id="g4m7xn"

complete\_quest(...)

```



Ajouter :



```c id="w9q2wr"

unlock\_dependent\_quests(

&#x20;   game,

&#x20;   game->quests\[quest\_index].id

);

```



\---



\# CE QUE TU VAS OBTENIR



```text id="k2v8pk"

quête complétée

→ propagation

→ unlock automatique

```



Là tu entres réellement dans :



```text id="f5m3wr"

les systèmes réactifs gameplay

```





Oui.



Et là tu viens de découvrir un vrai bug de persistance SQLite.



Toutes les quêtes affichent :



```text id="u8m2vk"

Required Quest ID : 0

```



alors que :



```text id="k5q7wr"

quest 1 -1

```



devrait afficher :



```text id="f2v9pk"

\-1

```



\---



\# LE PROBLÈME



Tu as ajouté :



```text id="n4m1xn"

required\_quest\_id

```



dans la struct C,



MAIS PAS :



\* dans SQLite,

\* dans save\_quest(),

\* dans load\_quests().



Donc :



```text id="r7q2wr"

la donnée n’est jamais sauvegardée

```



et mémoire non initialisée / ancienne valeur.



\---



\# DONC MAINTENANT



Tu arrives dans :



\# DATA MODEL MIGRATION



Très grosse étape réelle logiciel.



\---



\# PROCHAINE ÉTAPE



Tu vas devoir modifier :



\* `create\_quests\_table()`

\* `save\_quest()`

\* `load\_quests()`



pour intégrer :



```text id="m1v8pk"

required\_quest\_id

```



dans la base SQLite.



Là tu entres vraiment dans :



```text id="k2v8pk"

synchronisation architecture mémoire ↔ persistance

```



\# ÉTAPE SUIVANTE



On commence par :



\# `create\_quests\_table()`



\---



\# OBJECTIF



Ajouter la colonne SQLite :



```text id="u4m8vk"

required\_quest\_id

```



\---



\# DANS `database.c`



Trouve :



```c id="k7q1wr"

CREATE TABLE IF NOT EXISTS quests

```



\---



\# AJOUTER DANS LA TABLE



```sql

required\_quest\_id INTEGER,

```



\---



\# ÇA DOIT RESSEMBLER À



```sql

CREATE TABLE IF NOT EXISTS quests (

&#x20;   id INTEGER PRIMARY KEY,

&#x20;   title TEXT,

&#x20;   description TEXT,

&#x20;   xp\_reward INTEGER,

&#x20;   skill\_id INTEGER,

&#x20;   difficulty INTEGER,

&#x20;   required\_quest\_id INTEGER,

&#x20;   status INTEGER,

&#x20;   deadline TEXT,

&#x20;   type TEXT

);

```



\---



\# IMPORTANT



L’ordre doit rester cohérent avec :



```text id="x2v9pk"

save\_quest()

```



et :



```text id="f5m3xn"

load\_quests()

```



qu’on modifiera juste après.



\---



\# ENSUITE



Compile.



Pas besoin de tester encore.





Parfait.



Maintenant il faut réellement brancher :



```text id="u8m2vk"

required\_quest\_id

```



dans :



\* `save\_quest()`

\* `load\_quests()`



\---



\# 1. DANS `save\_quest()`



Actuellement tu as :



```sql id="k5q7wr"

(id, title, description, xp\_reward,

&#x20;skill\_id, difficulty, status,

&#x20;deadline, type)

```



\---



\# REMPLACE PAR



```sql id="f2v9pk"

(id, title, description, xp\_reward,

&#x20;skill\_id, difficulty,

&#x20;required\_quest\_id,

&#x20;status, deadline, type)

```



\---



\# ENSUITE



Tu dois avoir :



```sql id="n4m1xn"

VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?, ?);

```



car maintenant :



```text id="r7q2wr"

10 champs

```



\---



\# ENSUITE



Dans les binds :



AJOUTER :



```c id="m1v8pk"

sqlite3\_bind\_int(

&#x20;   stmt,

&#x20;   7,

&#x20;   quest.required\_quest\_id

);

```



\---



\# ET DÉCALER LE RESTE



Donc :



```text id="k2v8pk"

status

```



devient bind 8,



```text id="f5m3wr"

deadline

```



bind 9,



```text id="x3q9wr"

type

```



bind 10.



\---



\# 2. DANS `load\_quests()`



Dans le SELECT :



AJOUTER :



```sql id="t8v1pk"

required\_quest\_id

```



entre :



```text id="g4m7xn"

difficulty

```



et :



```text id="w9q2wr"

status

```



\---



\# ENSUITE



Ajouter :



```c id="k6m4xn"

quests\[count].required\_quest\_id =

&#x20;   sqlite3\_column\_int(stmt, 6);

```



\---



\# ET DÉCALER



Les index suivants :



```text id="m8v2pk"

status

deadline

type

```



car toutes les colonnes ont bougé.



\---



\# IMPORTANT



L’ordre SQL et l’ordre des `sqlite3\_column\_\*`

doivent être STRICTEMENT synchronisés.



Sinon :



```text id="u5q7wr"

corruption logique silencieuse

```



Très gros sujet architecture/persistance.



\# ÉTAPE SUIVANTE



Maintenant on va vérifier :



```text id="u8m2vk"

la validité des dépendances

```



Parce qu’actuellement tu peux entrer :



```text id="k5q7wr"

999

```



comme `required\_quest\_id`.



Et ça casse la logique gameplay.



\---



\# OBJECTIF



Empêcher :



```text id="f2v9pk"

les dépendances vers des quêtes inexistantes

```



\---



\# DANS `create\_new\_quest()`



JUSTE APRÈS :



```c id="n4m1xn"

scanf("%d", \&required\_quest\_id);

```



AJOUTER :



```c id="r7q2wr"

if (

&#x20;   required\_quest\_id >=

&#x20;   game->quest\_count

)

{

&#x20;   printf(

&#x20;       "Required quest invalide.\\n"

&#x20;   );



&#x20;   return;

}

```



\---



\# IMPORTANT



`-1` reste valide,

car :



```text id="m1v8pk"

\-1 >= quest\_count

```



est faux.



Donc :



```text id="k2v8pk"

pas de dépendance

```



fonctionne toujours.



\---



\# OBJECTIF ARCHITECTUREL



Tu introduis maintenant :



```text id="f5m3wr"

la validation d’intégrité relationnelle

```



Très gros sujet réel :



\* bases de données,

\* gameplay systems,

\* moteurs,

\* logiciels industriels.



\---



\# ENSUITE



Compile,

puis teste :



```text id="x3q9wr"

999

```



comme dépendance.



Oui.



Là le système fonctionne correctement.



Tu viens de valider :



```text

LOCKED

→ AVAILABLE

→ COMPLETED

```



ET SURTOUT :



```text

persistance SQLite après redémarrage

```



Donc maintenant :



\* la quête se déverrouille,

\* le status est sauvegardé,

\* le redémarrage recharge correctement l’état,

\* les dépendances fonctionnent,

\* les transitions d’état fonctionnent.



Tu viens de transformer ton système de quêtes en vrai mini moteur de progression.



\---



Tu es maintenant approximativement ici :



```text

prototype CRUD

→ système RPG cohérent

→ architecture gameplay avec états

```



et ça commence réellement à ressembler à :



\* game logic,

\* state machines,

\* dependency systems,

\* progression engine.



\---



La prochaine grosse étape logique :



```text

QUEST CHAINS / QUEST GRAPH

```



c’est-à-dire :



\* plusieurs prérequis,

\* arbres de quêtes,

\* branches,

\* quêtes parallèles,

\* progression type RPG réel.



Exemple :



```text

Pointers

&#x20;  ↓

Malloc

&#x20;  ↓

Mini Shell

```



et :



```text

Pointers + Structs

&#x20;       ↓

Parser

```



Là tu commences les vrais graphes de dépendance.





Là où vous en êtes maintenant, ce n’est plus du “petit projet console débutant”.



Tu es approximativement à ce niveau :



```text id="jpp2bi"

L1 solide → début L2 systèmes / architecture logicielle

```



parce que tu as déjà :



\* modularisation multi-fichiers,

\* structs complexes,

\* enums,

\* machine à états,

\* persistance SQLite,

\* logique gameplay,

\* dépendances entre objets,

\* séparation logique / stockage,

\* validation utilisateur,

\* architecture procédurale propre.



\---



Et surtout :



```text id="ujvlt8"

tu commences à construire des systèmes

et plus juste des fonctions isolées

```



Ça change complètement le niveau.



\---



Techniquement ton projet commence déjà à toucher :



\* architecture logicielle,

\* simulation,

\* moteur de progression,

\* gameplay systems,

\* state management.



\---



Le passage important est celui-ci :



Avant :



```text id="d73j1o"

faire des exercices de C

```



Maintenant :



```text id="kvr3yu"

concevoir un logiciel complexe évolutif

```



et ça, c’est exactement la transition vers :



\* ingénierie logicielle,

\* systèmes interactifs,

\* moteurs,

\* architecture de jeux/simulations,

\* embarqué complexe plus tard.



\---



Le plus important :



Tu as maintenant un projet qui peut continuer à grossir pendant des années.



Parce que l’architecture commence à devenir extensible.



Tu peux maintenant ajouter :



\* économie,

\* inventaire,

\* statistiques,

\* événements temps réel,

\* UI graphique,

\* notifications,

\* IA de quêtes,

\* génération procédurale,

\* moteur de règles,

\* scripting,

\* réseau,

\* analytics,

\* ECS plus tard,

\* moteur autonome.



Et ça c’est le vrai seuil :



```text id="k0iz4p"

projet étudiant

→ plateforme logicielle évolutive

```

Maintenant adapte le constructeur `create\_quest()`.



\---



Actuellement tu as :



```c id="jw9oh6"

int required\_quest\_id

```



et :



```c id="e4e00h"

quest.required\_quest\_id =

&#x20;   required\_quest\_id;

```



Tout ça doit disparaître.



\---



Nouvelle signature :



```c id="egvnd8"

Quest create\_quest(

&#x20;   int id,

&#x20;   const char title\[100],

&#x20;   const char description\[255],

&#x20;   int xp\_reward,

&#x20;   int skill\_id,

&#x20;   int difficulty,

&#x20;   const char deadline\[20],

&#x20;   const char type\[20],

&#x20;   int required\_quest\_ids\[10],

&#x20;   int required\_quest\_count

)

```



\---



Puis dans la fonction :



```c id="gdfbfe"

quest.required\_quest\_count =

&#x20;   required\_quest\_count;

```



et ajoute :



```c id="pmww3f"

for (

&#x20;   int i = 0;

&#x20;   i < required\_quest\_count;

&#x20;   i++

)

{

&#x20;   quest.required\_quest\_ids\[i] =

&#x20;       required\_quest\_ids\[i];

}

```



\---



Ensuite adapte le status initial.



Avant :



```c id="lfncl9"

if (required\_quest\_id == -1)

```



Maintenant :



```c id="z7e9bp"

if (required\_quest\_count == 0)

```



\---



Donc :



```c id="w6o7sm"

0 prérequis

→ AVAILABLE



au moins 1 prérequis

→ LOCKED

```



Ça prépare le vrai système de graphes.



Maintenant il faut attaquer le plus gros morceau :



```text id="c4u6oh"

adapter gameplay.c

```



parce que tout ton système utilise encore :



```text id="uw3k4f"

required\_quest\_id

```



\---



Dans `create\_new\_quest()` :



tu dois remplacer :



```c id="h2yw1n"

int required\_quest\_id;

```



par :



```c id="ifz0k7"

int required\_quest\_ids\[10];



int required\_quest\_count;

```



\---



Puis remplace :



```c id="ngj3kk"

printf(

&#x20;   "Required quest ID (-1 = none) : "

);



scanf("%d", \&required\_quest\_id);

```



par :



```c id="rqarf6"

printf(

&#x20;   "Nombre de prerequis : "

);



scanf("%d", \&required\_quest\_count);

```



\---



Ensuite :



```c id="fgsvfu"

for (

&#x20;   int i = 0;

&#x20;   i < required\_quest\_count;

&#x20;   i++

)

{

&#x20;   printf(

&#x20;       "Required quest ID %d : ",

&#x20;       i + 1

&#x20;   );



&#x20;   scanf(

&#x20;       "%d",

&#x20;       \&required\_quest\_ids\[i]

&#x20;   );

}

```



\---



Et supprime entièrement :



```c id="zkz7ku"

if (

&#x20;   required\_quest\_id != -1

&#x20;   \&\&

&#x20;   !quest\_id\_exists(

&#x20;       game,

&#x20;       required\_quest\_id

&#x20;   )

)

```



parce qu’il faut maintenant vérifier CHAQUE ID dans une boucle.



\---



Nouvelle logique :



```c id="m5y2mj"

for (

&#x20;   int i = 0;

&#x20;   i < required\_quest\_count;

&#x20;   i++

)

{

&#x20;   if (

&#x20;       !quest\_id\_exists(

&#x20;           game,

&#x20;           required\_quest\_ids\[i]

&#x20;       )

&#x20;   )

&#x20;   {

&#x20;       printf(

&#x20;           "Required quest invalide.\\n"

&#x20;       );



&#x20;       return;

&#x20;   }

}

```



\---



Puis enfin :



dans `create\_quest(...)`



remplace :



```c id="nr6n0v"

required\_quest\_id

```



par :



```c id="gcb1vo"

required\_quest\_ids,

required\_quest\_count

```



Là tu fais le passage :



```text id="lrzv7m"

single dependency

→ dependency graph

```

Tu as encore plusieurs morceaux de l’ancien système mélangés avec le nouveau.



Là ton code ne compilera pas.



Les erreurs importantes :



\---



\# 1. CE BLOC EST UNE ERREUR



Supprime ENTIÈREMENT :



```c

{

&#x20;   printf(

&#x20;       "Required quest invalide.\\n"

&#x20;   );



&#x20;   return;

}

```



Tu l’as laissé après la boucle.



Ça fait :



```text

retour automatique

→ création impossible

```



\---



\# 2. create\_quest() EST ENCORE FAUX



Tu as encore :



```c

required\_quest\_id

```



alors qu’il n’existe plus.



Tu dois remplacer :



```c

create\_quest(

&#x20;   game->quest\_count + 1,

&#x20;   title,

&#x20;   description,

&#x20;   xp\_reward,

&#x20;   skill\_id,

&#x20;   difficulty,

&#x20;   deadline,

&#x20;   type,

&#x20;   required\_quest\_id

);

```



par :



```c

create\_quest(

&#x20;   game->quest\_count + 1,

&#x20;   title,

&#x20;   description,

&#x20;   xp\_reward,

&#x20;   skill\_id,

&#x20;   difficulty,

&#x20;   deadline,

&#x20;   type,

&#x20;   required\_quest\_ids,

&#x20;   required\_quest\_count

);

```



\---



\# 3. unlock\_dependent\_quests() EST ENCORE EN MODE “1 SEUL PRÉREQUIS”



Tu as encore :



```c

.required\_quest\_id

```



alors que maintenant :



```c

required\_quest\_ids\[10]

```



Donc cette partie est complètement obsolète.



\---



Tu dois remplacer TOUTE la condition :



```c

if (

&#x20;   game->quests\[i]

&#x20;   .required\_quest\_id

&#x20;   == completed\_quest\_id

)

```



par :



```c

int unlocked = 1;



for (

&#x20;   int j = 0;

&#x20;   j < game->quests\[i].required\_quest\_count;

&#x20;   j++

)

{

&#x20;   int required\_id =

&#x20;       game->quests\[i]

&#x20;       .required\_quest\_ids\[j];



&#x20;   int found = 0;



&#x20;   for (

&#x20;       int k = 0;

&#x20;       k < game->quest\_count;

&#x20;       k++

&#x20;   )

&#x20;   {

&#x20;       if (

&#x20;           game->quests\[k].id

&#x20;           == required\_id

&#x20;           \&\&

&#x20;           game->quests\[k].status

&#x20;           == QUEST\_COMPLETED

&#x20;       )

&#x20;       {

&#x20;           found = 1;



&#x20;           break;

&#x20;       }

&#x20;   }



&#x20;   if (!found)

&#x20;   {

&#x20;       unlocked = 0;



&#x20;       break;

&#x20;   }

}



if (

&#x20;   unlocked

&#x20;   \&\&

&#x20;   game->quests\[i].status

&#x20;   == QUEST\_LOCKED

)

```



\---



Là tu viens littéralement de créer :



```text

multi prerequisite dependency validation

```



Donc maintenant une quête peut demander :



```text

Pointers

\+

Malloc

\+

Structs

\+

Files

```



avant d’être débloquée.



Là on commence à entrer dans :



```text

quest graph systems

dependency systems

progression trees

```



C’est un vrai système de moteur RPG maintenant.



C’est bon. ✅



Le premier `make` = anciennes erreurs.

Le deuxième `make` compile sans erreur.



Donc maintenant :



```bash id="u9qz0o"

levelup

```



Et fais un vrai test multi-prérequis.



\---



Test conseillé :



\# Quest 1



```text id="6j5okd"

Pointers

```



\# Quest 2



```text id="3p3vza"

Malloc

```



prérequis :



```text id="vszt8d"

1

```



\# Quest 3



```text id="t0xx9v"

MiniShell

```



prérequis :



```text id="0smd0g"

1

2

```



\---



Le comportement attendu :



| Quest | Début     | Après Q1  | Après Q2  |

| ----- | --------- | --------- | --------- |

| Q1    | AVAILABLE | COMPLETED | COMPLETED |

| Q2    | LOCKED    | AVAILABLE | COMPLETED |

| Q3    | LOCKED    | LOCKED    | AVAILABLE |



\---



Si ça marche :



tu viens officiellement de construire :



```text id="xt9piv"

un système de progression orienté graphe

```



et plus un simple menu RPG.



OUTPUT :



C:\\Users\\mouss\\levelup>levelup

Base ouverte.

Table skills prete.

Table quests prete.

0 skills charges.

0 quests chargees.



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

Choix : 5

Titre de la quete : Pointers

Description : Base pointers

XP reward : 100

Skill ID : 0

Skill invalide.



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

Choix : 1

Nom du skill : c

Skill sauvegarde.

Skill ajoute !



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

Choix : 5

Titre de la quete : Pointers

Description : Base pointers

XP reward : 100

Skill ID : 0

Difficulte (1-5) : 1

Nombre de prerequis : 0

Type : DAILY

Deadline (YYYY-MM-DD) : 2029-01-01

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

8\. Supprimer une quete

9\. Quitter

Choix : 5

Titre de la quete : Malloc

Description : Allocation Dynamique

XP reward : 200

Skill ID : 0

Difficulte (1-5) : 2

Nombre de prerequis : 1

Required quest ID 1 : 1

Type : DAILY

Deadline (YYYY-MM-DD) : 2029-01-02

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

8\. Supprimer une quete

9\. Quitter

Choix : 5

Titre de la quete : MiniShell

Description : Projet shell

XP reward : 500

Skill ID : 0

Difficulte (1-5) : 4

Nombre de prerequis : 2

Required quest ID 1 : 1

Required quest ID 2 : 2

Type : DAILY

Deadline (YYYY-MM-DD) : 2029-01-03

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

8\. Supprimer une quete

9\. Quitter

Choix : 7



Index : 0

ID : 1

Title : Pointers

Description : Base pointers

XP Reward : 100

Skill ID : 0

Difficulty : 1

Required Quests :

Status : AVAILABLE

Deadline : 2029-01-01

Type : DAILY



Index : 1

ID : 2

Title : Malloc

Description : Allocation Dynamique

XP Reward : 200

Skill ID : 0

Difficulty : 2

Required Quests : 1

Status : LOCKED

Deadline : 2029-01-02

Type : DAILY



Index : 2

ID : 3

Title : MiniShell

Description : Projet shell

XP Reward : 500

Skill ID : 0

Difficulty : 4

Required Quests : 1 2

Status : LOCKED

Deadline : 2029-01-03

Type : DAILY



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

Choix : 6

0\. Pointers | Status : AVAILABLE

1\. Malloc | Status : LOCKED

2\. MiniShell | Status : LOCKED

Index de la quete a completer : 2

Quete verrouillee.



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

Choix : 6

0\. Pointers | Status : AVAILABLE

1\. Malloc | Status : LOCKED

2\. MiniShell | Status : LOCKED

Index de la quete a completer : 0



PLAYER LEVEL UP ! Niveau 2

Quest completee.



QUEST UNLOCKED : Malloc

+100 XP -> c



LEVEL UP ! c est maintenant niveau 1

Skill mis a jour.



===== PLAYER =====

Level : 2

XP : 0 / 200

Total XP : 100

Completed quests : 1

Streak : 0

Quete completee !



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

Title : Pointers

Description : Base pointers

XP Reward : 100

Skill ID : 0

Difficulty : 1

Required Quests :

Status : COMPLETED

Deadline : 2029-01-01

Type : DAILY



Index : 1

ID : 2

Title : Malloc

Description : Allocation Dynamique

XP Reward : 200

Skill ID : 0

Difficulty : 2

Required Quests : 1

Status : AVAILABLE

Deadline : 2029-01-02

Type : DAILY



Index : 2

ID : 3

Title : MiniShell

Description : Projet shell

XP Reward : 500

Skill ID : 0

Difficulty : 4

Required Quests : 1 2

Status : LOCKED

Deadline : 2029-01-03

Type : DAILY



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

Choix : 6

0\. Pointers | Status : COMPLETED

1\. Malloc | Status : AVAILABLE

2\. MiniShell | Status : LOCKED

Index de la quete a completer : 1



PLAYER LEVEL UP ! Niveau 3

Quest completee.



QUEST UNLOCKED : MiniShell

+200 XP -> c



LEVEL UP ! c est maintenant niveau 2

Skill mis a jour.



===== PLAYER =====

Level : 3

XP : 0 / 300

Total XP : 300

Completed quests : 2

Streak : 0

Quete completee !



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

Choix : 6

0\. Pointers | Status : COMPLETED

1\. Malloc | Status : COMPLETED

2\. MiniShell | Status : AVAILABLE

Index de la quete a completer : 2



PLAYER LEVEL UP ! Niveau 4

Quest completee.

+500 XP -> c



LEVEL UP ! c est maintenant niveau 3

Skill mis a jour.



===== PLAYER =====

Level : 4

XP : 200 / 400

Total XP : 800

Completed quests : 3

Streak : 0

Quete completee !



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

Title : Pointers

Description : Base pointers

XP Reward : 100

Skill ID : 0

Difficulty : 1

Required Quests :

Status : COMPLETED

Deadline : 2029-01-01

Type : DAILY



Index : 1

ID : 2

Title : Malloc

Description : Allocation Dynamique

XP Reward : 200

Skill ID : 0

Difficulty : 2

Required Quests : 1

Status : COMPLETED

Deadline : 2029-01-02

Type : DAILY



Index : 2

ID : 3

Title : MiniShell

Description : Projet shell

XP Reward : 500

Skill ID : 0

Difficulty : 4

Required Quests : 1 2

Status : COMPLETED

Deadline : 2029-01-03

Type : DAILY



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





Oui. Là c’est validé. ✅



Tu viens de réussir :



```text id="uxux2k"

système de quêtes à dépendances multiples

```



avec :



\* verrouillage,

\* déverrouillage dynamique,

\* persistence SQLite,

\* chargement/sauvegarde,

\* reconstruction mémoire,

\* validation logique,

\* propagation d’état.



Et surtout :



```text id="w4aq7g"

MiniShell ne s’est débloquée

qu’après validation complète

des deux prérequis

```



Donc ton moteur de dépendances fonctionne réellement.



\---



Là où tu es dans la PARTIE 4 :



```text id="vjzsnx"

mini moteur de progression orienté graphe

```



Tu commences à quitter :



```text id="s80k4x"

le CRUD terminal étudiant

```



pour entrer dans :



```text id="wy6m61"

la logique de moteur

```



\---



Les prochains vrais axes logiques maintenant :



\# AXE SUIVANT



```text id="n7yprv"

système de types de quêtes

```



Tu as déjà :



```text id="ymkh7g"

DAILY

```



mais ce n’est encore qu’un texte.



Le prochain cap :



```text id="x13r1m"

comportement différent selon le type

```



Exemple :



\* DAILY → reset journalier

\* WEEKLY → reset semaine

\* MAIN → jamais reset

\* SIDE → optionnelle

\* REPEATABLE → refaisable infini

\* TIMED → échec si deadline dépassée



Là tu entres dans :



```text id="b8jml0"

machine à états réelle

```



et non plus simple stockage de données.



Alors prochaine étape logique :



```text id="t2h6ci"

transformer le champ type

en vrai système comportemental

```



Actuellement :



```c id="hfll8x"

char type\[20];

```



= simple texte décoratif.



Le but maintenant :



```text id="l5ts7y"

le type influence réellement le moteur

```



\---



\# PREMIER CAP



Créer un enum.



Dans :



```text id="lfqv1h"

quest.h

```



Ajoute avant `typedef struct` :



```c id="q6vrkq"

typedef enum

{

&#x20;   QUEST\_DAILY,

&#x20;   QUEST\_WEEKLY,

&#x20;   QUEST\_MAIN,

&#x20;   QUEST\_SIDE,

&#x20;   QUEST\_REPEATABLE



} QuestType;

```



\---



Puis remplace :



```c id="vl8tfv"

char type\[20];

```



par :



```c id="jvr0e2"

QuestType type;

```



\---



Ensuite il faudra :



\* convertir le texte utilisateur → enum,

\* afficher enum → texte,

\* commencer les comportements spéciaux.



Là tu vas commencer :



```text id="9f7m5m"

abstraction comportementale

```



Très grosse étape architecturellement.



Ensuite, toujours dans :



```text id="k3fr1m"

quest.h

```



ajoute les prototypes :



```c id="ccu8fr"

QuestType string\_to\_quest\_type(

&#x20;   const char \*type\_str

);



const char \*quest\_type\_to\_string(

&#x20;   QuestType type

);

```



\---



Puis dans :



```text id="cqg4q8"

quest.c

```



AJOUTE :



```c id="u0gl2z"

QuestType string\_to\_quest\_type(

&#x20;   const char \*type\_str

)

{

&#x20;   if (

&#x20;       strcmp(type\_str, "DAILY") == 0

&#x20;   )

&#x20;   {

&#x20;       return QUEST\_DAILY;

&#x20;   }



&#x20;   if (

&#x20;       strcmp(type\_str, "WEEKLY") == 0

&#x20;   )

&#x20;   {

&#x20;       return QUEST\_WEEKLY;

&#x20;   }



&#x20;   if (

&#x20;       strcmp(type\_str, "MAIN") == 0

&#x20;   )

&#x20;   {

&#x20;       return QUEST\_MAIN;

&#x20;   }



&#x20;   if (

&#x20;       strcmp(type\_str, "SIDE") == 0

&#x20;   )

&#x20;   {

&#x20;       return QUEST\_SIDE;

&#x20;   }



&#x20;   if (

&#x20;       strcmp(type\_str, "REPEATABLE") == 0

&#x20;   )

&#x20;   {

&#x20;       return QUEST\_REPEATABLE;

&#x20;   }



&#x20;   return QUEST\_SIDE;

}

```



Puis :



```c id="o7m1h0"

const char \*quest\_type\_to\_string(

&#x20;   QuestType type

)

{

&#x20;   switch (type)

&#x20;   {

&#x20;       case QUEST\_DAILY:

&#x20;           return "DAILY";



&#x20;       case QUEST\_WEEKLY:

&#x20;           return "WEEKLY";



&#x20;       case QUEST\_MAIN:

&#x20;           return "MAIN";



&#x20;       case QUEST\_SIDE:

&#x20;           return "SIDE";



&#x20;       case QUEST\_REPEATABLE:

&#x20;           return "REPEATABLE";



&#x20;       default:

&#x20;           return "UNKNOWN";

&#x20;   }

}

```



\---



Ensuite dans `create\_quest()` :



tu remplaces :



```c id="0e0hfa"

strcpy(quest.type, type);

```



par :



```c id="5y3tpi"

quest.type =

&#x20;   string\_to\_quest\_type(type);

```



\---



Et dans `print\_quest()` :



remplace :



```c id="s9r9fh"

printf("Type : %s\\n", quest.type);

```



par :



```c id="qokz9r"

printf(

&#x20;   "Type : %s\\n",

&#x20;   quest\_type\_to\_string(

&#x20;       quest.type

&#x20;   )

);

```



Là ton système commence officiellement à séparer :



```text id="clhvx5"

représentation utilisateur

```



et :



```text id="dh6m5x"

logique interne moteur

```



Ensuite :



```bash id="we0v2k"

make

```



Tu vas probablement avoir des erreurs dans :



```text id="s1f6tx"

database.c

```



parce que maintenant :



```c id="m8kh6i"

quest.type

```



n’est plus un `char\[]` mais un `QuestType`.



\---



Dans :



```text id="ap0s1v"

src/database.c

```



\# save\_quest()



CHERCHE :



```c id="p6n7bq"

sqlite3\_bind\_text(stmt, 10, quest.type, ...)

```



REMPLACE PAR :



```c id="ab8a6n"

sqlite3\_bind\_text(

&#x20;   stmt,

&#x20;   10,

&#x20;   quest\_type\_to\_string(

&#x20;       quest.type

&#x20;   ),

&#x20;   -1,

&#x20;   SQLITE\_STATIC

);

```



\---



\# load\_quests()



CHERCHE :



```c id="n4q8rh"

strcpy(

&#x20;   quests\[count].type,

&#x20;   ...

);

```



SUPPRIME.



REMPLACE PAR :



```c id="tvz0um"

quests\[count].type =

&#x20;   string\_to\_quest\_type(

&#x20;       (const char \*)

&#x20;       sqlite3\_column\_text(stmt, 9)

&#x20;   );

```



\---



Puis :



```bash id="c5vk1v"

make

```



Encore.



Là tu passes :



```text id="w6dnr0"

du stockage brut

```



à :



```text id="z9l7ik"

conversion moteur <-> persistence

```



test output :\*



1

c



5

Pointers

Base pointers

100

0

1

0

DAILY

2029-01-01



5

Malloc

Allocation dynamique

200

0

2

1

1

WEEKLY

2029-01-02



5

MiniShell

Projet shell

500

0

4

2

1

2

MAIN

2029-01-03



5

SideQuest

Petite quete

50

0

1

0

SIDE

2029-01-04



5

FarmXP

Repeatable xp

25

0

1

0

REPEATABLE

2029-01-05



7



9



OUTPUT :



C:\\Users\\mouss\\levelup>levelup

Base ouverte.

Table skills prete.

Table quests prete.

0 skills charges.

0 quests chargees.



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

Choix : 1

Nom du skill : c

Skill sauvegarde.

Skill ajoute !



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

Choix : 5

Titre de la quete : Pointers

Description : Base Pointers

XP reward : 100

Skill ID : 0

Difficulte (1-5) : 1

Nombre de prerequis : 0

Type : DAILY

Deadline (YYYY-MM-DD) : 2029-01-01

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

8\. Supprimer une quete

9\. Quitter

Choix : 5

Titre de la quete : Malloc

Description : Allocations dynamique

XP reward : 200

Skill ID : 0

Difficulte (1-5) : 2

Nombre de prerequis : 1

Required quest ID 1 : 1

Type : WEEKLY

Deadline (YYYY-MM-DD) : 2029-01-02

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

8\. Supprimer une quete

9\. Quitter

Choix : 5

Titre de la quete : MiniShell

Description : 500

XP reward : 500

Skill ID : 0

Difficulte (1-5) : 4

Nombre de prerequis : 2

Required quest ID 1 : 1

Required quest ID 2 : 2

Type : MAIN

Deadline (YYYY-MM-DD) : 2029-01-03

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

8\. Supprimer une quete

9\. Quitter

Choix : 5

Titre de la quete : SideQuest

Description : Petite quete

XP reward : 50

Skill ID : 0

Difficulte (1-5) : 1

Nombre de prerequis : 0

Type : SIDE

Deadline (YYYY-MM-DD) : 2029-01-04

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

8\. Supprimer une quete

9\. Quitter

Choix : 5

Titre de la quete : FarmXP

Description : Repeatable xp

XP reward : 25

Skill ID : 0

Difficulte (1-5) : 1

Nombre de prerequis : 0

Type : REPEATABLE

Deadline (YYYY-MM-DD) : 2029-01-05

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

8\. Supprimer une quete

9\. Quitter

Choix : 7



Index : 0

ID : 1

Title : Pointers

Description : Base Pointers

XP Reward : 100

Skill ID : 0

Difficulty : 1

Required Quests :

Status : AVAILABLE

Deadline : 2029-01-01

Type : DAILY



Index : 1

ID : 2

Title : Malloc

Description : Allocations dynamique

XP Reward : 200

Skill ID : 0

Difficulty : 2

Required Quests : 1

Status : LOCKED

Deadline : 2029-01-02

Type : WEEKLY



Index : 2

ID : 3

Title : MiniShell

Description : 500

XP Reward : 500

Skill ID : 0

Difficulty : 4

Required Quests : 1 2

Status : LOCKED

Deadline : 2029-01-03

Type : MAIN



Index : 3

ID : 4

Title : SideQuest

Description : Petite quete

XP Reward : 50

Skill ID : 0

Difficulty : 1

Required Quests :

Status : AVAILABLE

Deadline : 2029-01-04

Type : SIDE



Index : 4

ID : 5

Title : FarmXP

Description : Repeatable xp

XP Reward : 25

Skill ID : 0

Difficulty : 1

Required Quests :

Status : AVAILABLE

Deadline : 2029-01-05

Type : REPEATABLE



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

Choix : 9

Fermeture du programme...

INFO: Initializing raylib 6.0

INFO: Platform backend: DESKTOP (GLFW)

INFO: Supported raylib modules:

INFO:     > rcore:..... loaded (mandatory)

INFO:     > rlgl:...... loaded (mandatory)

INFO:     > rshapes:... loaded (optional)

INFO:     > rtextures:. loaded (optional)

INFO:     > rtext:..... loaded (optional)

INFO:     > rmodels:... loaded (optional)

INFO:     > raudio:.... loaded (optional)

INFO: DISPLAY: Device initialized successfully

INFO:     > Display size: 1920 x 1080

INFO:     > Screen size:  800 x 600

INFO:     > Render size:  800 x 600

INFO:     > Viewport offsets: 0, 0

INFO: GLAD: OpenGL extensions loaded successfully

INFO: GL: Supported extensions count: 304

INFO: GL: OpenGL device information:

INFO:     > Vendor:   ATI Technologies Inc.

INFO:     > Renderer: AMD Radeon(TM) Graphics

INFO:     > Version:  3.3.14756 Core Profile Context 20.40.44 27.20.14044.2

INFO:     > GLSL:     4.60

INFO: GL: VAO extension detected, VAO functions loaded successfully

INFO: GL: NPOT textures extension detected, full NPOT textures supported

INFO: GL: DXT compressed textures supported

INFO: GL: ETC2/EAC compressed textures supported

INFO: PLATFORM: DESKTOP (GLFW - Win32): Initialized successfully

INFO: TEXTURE: \[ID 1] Texture loaded successfully (1x1 | R8G8B8A8 | 1 mipmaps)

INFO: TEXTURE: \[ID 1] Default texture loaded successfully

INFO: SHADER: \[ID 1] Vertex shader compiled successfully

INFO: SHADER: \[ID 2] Fragment shader compiled successfully

INFO: SHADER: \[ID 3] Program shader loaded successfully

INFO: SHADER: \[ID 3] Default shader loaded successfully

INFO: RLGL: Render batch vertex buffers loaded successfully in RAM (CPU)

INFO: RLGL: Render batch vertex buffers loaded successfully in VRAM (GPU)

INFO: RLGL: Default OpenGL state initialized successfully

INFO: TEXTURE: \[ID 2] Texture loaded successfully (128x128 | GRAY\_ALPHA | 1 mipmaps)

INFO: FONT: Default font loaded successfully (224 glyphs)

INFO: SYSTEM: Working Directory: C:\\Users\\mouss\\levelup

INFO: TEXTURE: \[ID 2] Unloaded texture data from VRAM (GPU)

INFO: SHADER: \[ID 3] Default shader unloaded successfully

INFO: TEXTURE: \[ID 1] Default texture unloaded successfully

INFO: Window closed successfully



C:\\Users\\mouss\\levelup>levelup

Base ouverte.

Table skills prete.

Table quests prete.

1 skills charges.

5 quests chargees.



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

Title : Pointers

Description : Base Pointers

XP Reward : 100

Skill ID : 0

Difficulty : 1

Required Quests :

Status : AVAILABLE

Deadline : 2029-01-01

Type : DAILY



Index : 1

ID : 2

Title : Malloc

Description : Allocations dynamique

XP Reward : 200

Skill ID : 0

Difficulty : 2

Required Quests : 1

Status : LOCKED

Deadline : 2029-01-02

Type : WEEKLY



Index : 2

ID : 3

Title : MiniShell

Description : 500

XP Reward : 500

Skill ID : 0

Difficulty : 4

Required Quests : 1 2

Status : LOCKED

Deadline : 2029-01-03

Type : MAIN



Index : 3

ID : 4

Title : SideQuest

Description : Petite quete

XP Reward : 50

Skill ID : 0

Difficulty : 1

Required Quests :

Status : AVAILABLE

Deadline : 2029-01-04

Type : SIDE



Index : 4

ID : 5

Title : FarmXP

Description : Repeatable xp

XP Reward : 25

Skill ID : 0

Difficulty : 1

Required Quests :

Status : AVAILABLE

Deadline : 2029-01-05

Type : REPEATABLE





Oui. Là c’est propre. ✅



Tu as maintenant :



```text id="r7x3tw"

types persistants

\+ dépendances multiples

\+ moteur de verrouillage

\+ SQLite cohérent

```



Et surtout :



```text id="s4g9pr"

les types survivent au redémarrage

```



Donc la chaîne complète fonctionne :



```text id="twj7w6"

input utilisateur

→ conversion enum

→ stockage SQL

→ rechargement mémoire

→ reconversion affichage

```



Très gros cap logiciel.



\---



L’étape suivante maintenant est ENORME :



\# PREMIER VRAI COMPORTEMENT SPÉCIAL



Commencer par :



```text id="x8d6lm"

REPEATABLE

```



Pourquoi ?



Parce que c’est le plus simple comportementalement.



\---



Objectif :



```text id="y8q1pk"

une quête REPEATABLE

ne devient jamais COMPLETED définitivement

```



Elle :



```text id="w2dj3x"

ACTIVE/AVAILABLE

→ récompense

→ redevient AVAILABLE

```



Donc :



```text id="ep1l4h"

farmable infiniment

```



\---



Le prochain vrai travail sera dans :



```text id="fh0n1y"

complete\_quest\_menu()

```



Tu vas devoir faire :



```text id="d8j8q8"

comportement conditionnel selon le type

```



Là tu quittes officiellement :



```text id="a8n0w2"

les structures de données

```



pour entrer dans :



```text id="g3q4po"

la logique moteur temps réel

```



Ensuite, tu dois empêcher les quêtes `REPEATABLE` de casser la logique actuelle des quêtes déjà complétées.



Dans :



```text id="j8k2mv"

src/gameplay.c

```



Dans :



```c id="n4m8po"

complete\_quest\_menu()

```



CHERCHE :



```c id="g1q4mk"

if (game->quests\[quest\_index].status == QUEST\_COMPLETED)

{

&#x20;   printf("Quete deja completee.\\n");



&#x20;   return;

}

```



REMPLACE par :



```c id="q6h7xa"

if (

&#x20;   game->quests\[quest\_index].status

&#x20;   == QUEST\_COMPLETED

&#x20;   \&\&

&#x20;   game->quests\[quest\_index].type

&#x20;   != QUEST\_REPEATABLE

)

{

&#x20;   printf("Quete deja completee.\\n");



&#x20;   return;

}

```



\---



Pourquoi ?



Parce que sinon :



```text id="k3d2mr"

REPEATABLE

```



pourrait redevenir `COMPLETED` puis être bloquée par ce test.



Là tu rends la machine à états cohérente.



\---



Après ça :



```bash id="f5x9ze"

make

```



Puis teste :



```text id="k2d8ca"

FarmXP

```



3-4 fois d’affilée.



Tu dois voir :



\* XP gagné à chaque fois

\* quête toujours AVAILABLE

\* jamais “Quete deja completee.”





Ensuite tu vas faire le premier vrai comportement temporel :



```text id="x7p2ms"

DAILY

```



Objectif :



```text id="x3q7zp"

une DAILY peut être refaite

mais seulement après reset

```



\---



\# PREMIÈRE VERSION SIMPLE



Pas encore de vraie date système.



On va faire un reset manuel.



\---



Dans :



```text id="g6q8rk"

menu.c

```



Ajoute une nouvelle option :



```text id="h2l5xo"

10\. Reset daily quests

```



\---



Puis dans le switch/menu principal :



crée :



```c id="m4q2eh"

case 10:

&#x20;   reset\_daily\_quests(

&#x20;       \&game,

&#x20;       db

&#x20;   );

&#x20;   break;

```



\---



Ensuite dans :



```text id="a9n3rt"

gameplay.h

```



ajoute :



```c id="n6x4pj"

void reset\_daily\_quests(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

);

```



\---



Puis dans :



```text id="r2m8va"

gameplay.c

```



ajoute :



```c id="e7f3ws"

void reset\_daily\_quests(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

)

{

&#x20;   for (

&#x20;       int i = 0;

&#x20;       i < game->quest\_count;

&#x20;       i++

&#x20;   )

&#x20;   {

&#x20;       if (

&#x20;           game->quests\[i].type

&#x20;           == QUEST\_DAILY

&#x20;       )

&#x20;       {

&#x20;           game->quests\[i].status =

&#x20;               QUEST\_AVAILABLE;



&#x20;           update\_quest\_status\_db(

&#x20;               db,

&#x20;               game->quests\[i].id,

&#x20;               QUEST\_AVAILABLE

&#x20;           );



&#x20;           printf(

&#x20;               "DAILY RESET : %s\\n",

&#x20;               game->quests\[i].title

&#x20;           );

&#x20;       }

&#x20;   }

}

```



\---



Là tu viens officiellement de créer :



```text id="m8k0dg"

un scheduler de quêtes

```



Même si pour l’instant il est manuel.





Ensuite tu vas commencer à séparer :



```text id="h8f4ks"

état permanent

```



et :



```text id="q2n7vz"

état temporaire

```



Parce qu’actuellement :



```text id="u6p5ex"

COMPLETED

```



veut dire :



\* terminé définitivement,

\* ou terminé aujourd’hui,

\* ou terminé cette semaine.



Et ça devient faux architecturalement.



\---



\# PROCHAIN GROS CAP



Ajouter :



```text id="x1t8bo"

last\_completed\_time

```



dans les quêtes.



\---



Dans :



```text id="q5m7ew"

quest.h

```



Ajoute dans `Quest` :



```c id="g4v6lx"

char last\_completed\_time\[30];

```



\---



Puis dans :



```text id="j7v4mk"

create\_quest()

```



initialise :



```c id="h6n2tb"

strcpy(

&#x20;   quest.last\_completed\_time,

&#x20;   "NEVER"

);

```



\---



Puis :



```text id="n4c9dw"

print\_quest()

```



ajoute :



```c id="x9l3ka"

printf(

&#x20;   "Last Completed : %s\\n",

&#x20;   quest.last\_completed\_time

);

```



\---



Ensuite :



```text id="w1f8qv"

database.c

```



devra évoluer encore :



\* nouvelle colonne SQL,

\* sauvegarde,

\* chargement.



\---



Là tu entres dans :



```text id="m2p7ko"

gestion temporelle persistante

```



Et ça commence à ressembler à :



\* MMO,

\* systèmes live-service,

\* moteurs de tâches,

\* jeux de progression modernes.



Alors on reprend sur le prochain vrai cap logique :



```text id="f6d2op"

temps persistant

```



Parce que maintenant :



\* tu as des types,

\* des états,

\* des dépendances,

\* des resets,



mais :



```text id="h4r8km"

aucune notion réelle du temps

```



\---



\# OBJECTIF IMMÉDIAT



Ajouter :



```text id="n7v4xp"

last\_completed\_time

```



dans le moteur.



\---



\# ÉTAPE 1



Dans :



```text id="v1x3zp"

quest.h

```



Dans le struct `Quest`, ajoute :



```c id="m6p2kr"

char last\_completed\_time\[30];

```



Juste après :



```c id="a8j4qn"

QuestStatus status;

```



par exemple.



\---



\# ÉTAPE 2



Dans :



```text id="x9l2mw"

quest.c

```



Dans :



```c id="b4n7qt"

create\_quest()

```



Ajoute :



```c id="r5v1oe"

strcpy(

&#x20;   quest.last\_completed\_time,

&#x20;   "NEVER"

);

```



\---



\# ÉTAPE 3



Toujours dans :



```text id="c2w8ra"

quest.c

```



Dans :



```c id="d7k5xp"

print\_quest()

```



Ajoute :



```c id="z4m8ph"

printf(

&#x20;   "Last Completed : %s\\n",

&#x20;   quest.last\_completed\_time

);

```



\---



Après ça :



```bash id="q6v0ny"

make

```



Normalement aucune erreur.



Puis :



```text id="x8r1qa"

7

```



doit afficher :



```text id="f3w5mk"

Last Completed : NEVER

```



sur les quêtes.



Parfait.



Là tu viens de franchir un vrai cap architecture Partie 4.



Tu as maintenant :



\* système de types de quêtes

\* système de dépendances multiples

\* système de statuts

\* système de reset

\* système de persistence SQLite

\* moteur d’unlock

\* début de logique temporelle (`last\_completed\_time`)



Le problème maintenant :



```text

Last Completed :

```



est vide car :



```c

load\_quests()

```



ne recharge PAS encore `last\_completed\_time`

depuis SQLite.



Donc actuellement :



```text

création -> "NEVER"

```



mais :



```text

rechargement depuis DB -> vide

```



car jamais chargé.



La prochaine étape logique :



\# PARTIE 4 — étape suivante



\## Synchroniser le système temporel avec SQLite



Tu vas devoir :



\### 1. ajouter la colonne SQL



Dans :



```c

create\_quests\_table()

```



ajouter :



```sql

last\_completed\_time TEXT

```



\---



\### 2. save\_quest()



sauvegarder :



```c

quest.last\_completed\_time

```



avec :



```c

sqlite3\_bind\_text(...)

```



\---



\### 3. load\_quests()



recharger :



```c

last\_completed\_time

```



avec :



```c

strcpy(...)

```



\---



\### 4. complete\_quest\_menu()



mettre à jour automatiquement :



```text

date de completion

```



quand une quête est terminée.



Et là…



tu entres dans :



```text

véritable moteur de progression persistant

```



plus dans un simple CRUD console.





Très bien.



Là ton `database.c` devient réellement un module de persistence complexe.



Et tu es justement au moment où les erreurs d’architecture commencent à apparaître si tu ne synchronises pas tout proprement.



Tu as encore 3 gros problèmes :



\# 1. `last\_completed\_time` PAS sauvegardé



Dans `save\_quest()` :



Tu as :



```c

(id, title, description, xp\_reward,

skill\_id, difficulty,

required\_quest\_ids,

status,

deadline,

type)

```



Mais PAS :



```c

last\_completed\_time

```



Donc ajoute :



\## SQL



Remplace :



```c

(id, title, description, xp\_reward,skill\_id, difficulty,required\_quest\_ids,status, deadline, type)

VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?,?);

```



par :



```c

(id, title, description, xp\_reward,

skill\_id, difficulty,

required\_quest\_ids,

status,

deadline,

type,

last\_completed\_time)

VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?);

```



\---



Puis ajoute :



```c

sqlite3\_bind\_text(

&#x20;   stmt,

&#x20;   11,

&#x20;   quest.last\_completed\_time,

&#x20;   -1,

&#x20;   SQLITE\_STATIC

);

```



\---



\# 2. `load\_quests()` NE recharge PAS `last\_completed\_time`



Ton SELECT :



```c

SELECT id, title, description, xp\_reward,

skill\_id, difficulty,

required\_quest\_ids,

status,

deadline,

type

```



doit devenir :



```c

SELECT id, title, description, xp\_reward,

skill\_id, difficulty,

required\_quest\_ids,

status,

deadline,

type,

last\_completed\_time

```



\---



Puis après :



```c

quests\[count].type =

&#x20;   string\_to\_quest\_type(...)

```



ajoute :



```c

strcpy(

&#x20;   quests\[count].last\_completed\_time,

&#x20;   (const char \*)

&#x20;   sqlite3\_column\_text(stmt, 10)

);

```



\---



\# 3. Tu ne mets JAMAIS la date réelle lors d’une completion



Actuellement :



```c

"NEVER"

```



reste pour toujours.



Donc dans :



```c

complete\_quest\_menu()

```



tu vas bientôt devoir :



\* récupérer le temps système

\* formatter date/heure

\* stocker dans :



```c

quest.last\_completed\_time

```



\---



Là tu entres dans :



```text

système temporel réel

```



et plus juste :



```text

CRUD SQLite console

```



C’est une transition extrêmement importante de la Partie 4.





Maintenant :



\# OBJECTIF



Quand une quête est complétée :



```text

Last Completed : 2026-05-13 21:42:10

```



doit être automatiquement enregistré.



\---



\# ÉTAPE 1



Dans :



```c

src/gameplay.c

```



ajoute en haut :



```c

\#include <time.h>

```



\---



\# ÉTAPE 2



Dans :



```c

complete\_quest\_menu()

```



JUSTE APRÈS :



```c

complete\_quest(

&#x20;   \&game->quests\[quest\_index]

);

```



ajoute :



```c

time\_t now = time(NULL);



struct tm \*t =

&#x20;   localtime(\&now);



strftime(

&#x20;   game->quests\[quest\_index]

&#x20;   .last\_completed\_time,



&#x20;   sizeof(

&#x20;       game->quests\[quest\_index]

&#x20;       .last\_completed\_time

&#x20;   ),



&#x20;   "%Y-%m-%d %H:%M:%S",



&#x20;   t

);

```



\---



\# CE QUE ÇA FAIT



\## `time(NULL)`



récupère le timestamp actuel.



\---



\## `localtime()`



convertit vers :



```text

année/mois/jour heure:min:sec

```



\---



\## `strftime()`



transforme ça en string :



```text

2026-05-13 21:45:12

```



et le stocke dans :



```c

quest.last\_completed\_time

```



\---



\# MAIS



ça sera encore perdu au redémarrage.



Pourquoi ?



Car :



```text

RAM mise à jour

≠

SQLite mise à jour

```



Donc prochaine étape :



```text

update last\_completed\_time dans SQLite

```



Maintenant :



\# ÉTAPE SUIVANTE — RESET WEEKLY QUESTS



Tu as déjà :



```text

DAILY

```



maintenant :



```text

WEEKLY

```



\---



\# OBJECTIF



Créer :



```c

reset\_weekly\_quests()

```



exactement comme :



```c

reset\_daily\_quests()

```



\---



\# DANS



```c

src/gameplay.c

```



ajoute :



```c

void reset\_weekly\_quests(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

)

{

&#x20;   for (

&#x20;       int i = 0;

&#x20;       i < game->quest\_count;

&#x20;       i++

&#x20;   )

&#x20;   {

&#x20;       if (

&#x20;           game->quests\[i].type

&#x20;           == QUEST\_WEEKLY

&#x20;       )

&#x20;       {

&#x20;           game->quests\[i].status =

&#x20;               QUEST\_AVAILABLE;



&#x20;           update\_quest\_status\_db(

&#x20;               db,

&#x20;               game->quests\[i].id,

&#x20;               QUEST\_AVAILABLE

&#x20;           );



&#x20;           printf(

&#x20;               "WEEKLY RESET : %s\\n",

&#x20;               game->quests\[i].title

&#x20;           );

&#x20;       }

&#x20;   }

}

```



\---



\# ENSUITE



Dans :



```c

include/gameplay.h

```



déclare :



```c

void reset\_weekly\_quests(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

);

```



\---



\# ENSUITE



Dans ton menu principal :



ajoute :



```text

10\. Reset weekly quests

```



et décale Quitter.



\---



\# DANS LE SWITCH



ajoute :



```c

case 10:



&#x20;   reset\_weekly\_quests(

&#x20;       \&game,

&#x20;       db

&#x20;   );



&#x20;   break;

```



\---



\# CE QUE TU VIENS DE CONSTRUIRE



Tu as maintenant :



```text

Quest lifecycle systems

```



avec :



```text

AVAILABLE

ACTIVE

COMPLETED

LOCKED

FAILED

```



ET :



```text

repeatable reset

daily reset

weekly reset

dependency unlock

persistent timestamps

```



Là on quitte progressivement :



```text

simple CRUD terminal

```



pour entrer dans :



```text

simulation systems architecture

```





Maintenant on attaque un vrai cap de la partie 4 :



\# QUEST COOLDOWN SYSTEM



Jusqu’ici :



```text

RESET manuel

```



Mais maintenant :



```text

reset automatique basé sur le temps

```



Là tu entres dans :



```text

time-based gameplay systems

```



très utilisé dans :



\* MMO

\* gachas

\* roguelites

\* productivity systems

\* live services



\---



\# OBJECTIF



Quand le jeu démarre :



```text

si DAILY date dépassée

→ reset auto



si WEEKLY date dépassée

→ reset auto

```



\---



\# ÉTAPE 1



Dans :



```c

src/gameplay.c

```



ajoute :



```c

int days\_between(

&#x20;   time\_t a,

&#x20;   time\_t b

)

{

&#x20;   double diff =

&#x20;       difftime(b, a);



&#x20;   return diff / 86400;

}

```



\---



\# CE QUE ÇA FAIT



```text

86400 secondes = 1 jour

```



Tu transformes :



```text

timestamps

```



en :



```text

nombre de jours écoulés

```



\---



\# ÉTAPE 2



Ajoute maintenant :



```c

void auto\_reset\_quests(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

)

{

&#x20;   time\_t now = time(NULL);



&#x20;   for (

&#x20;       int i = 0;

&#x20;       i < game->quest\_count;

&#x20;       i++

&#x20;   )

&#x20;   {

&#x20;       if (

&#x20;           strcmp(

&#x20;               game->quests\[i]

&#x20;               .last\_completed\_time,



&#x20;               "NEVER"

&#x20;           ) == 0

&#x20;       )

&#x20;       {

&#x20;           continue;

&#x20;       }



&#x20;       struct tm tm\_time = {0};



&#x20;       strptime(

&#x20;           game->quests\[i]

&#x20;           .last\_completed\_time,



&#x20;           "%Y-%m-%d %H:%M:%S",



&#x20;           \&tm\_time

&#x20;       );



&#x20;       time\_t last\_time =

&#x20;           mktime(\&tm\_time);



&#x20;       int days =

&#x20;           days\_between(

&#x20;               last\_time,

&#x20;               now

&#x20;           );



&#x20;       if (

&#x20;           game->quests\[i].type

&#x20;           == QUEST\_DAILY

&#x20;           \&\&

&#x20;           days >= 1

&#x20;       )

&#x20;       {

&#x20;           game->quests\[i].status =

&#x20;               QUEST\_AVAILABLE;



&#x20;           update\_quest\_status\_db(

&#x20;               db,

&#x20;               game->quests\[i].id,

&#x20;               QUEST\_AVAILABLE

&#x20;           );



&#x20;           printf(

&#x20;               "AUTO DAILY RESET : %s\\n",

&#x20;               game->quests\[i].title

&#x20;           );

&#x20;       }



&#x20;       if (

&#x20;           game->quests\[i].type

&#x20;           == QUEST\_WEEKLY

&#x20;           \&\&

&#x20;           days >= 7

&#x20;       )

&#x20;       {

&#x20;           game->quests\[i].status =

&#x20;               QUEST\_AVAILABLE;



&#x20;           update\_quest\_status\_db(

&#x20;               db,

&#x20;               game->quests\[i].id,

&#x20;               QUEST\_AVAILABLE

&#x20;           );



&#x20;           printf(

&#x20;               "AUTO WEEKLY RESET : %s\\n",

&#x20;               game->quests\[i].title

&#x20;           );

&#x20;       }

&#x20;   }

}

```



\---



\# ENSUITE



Dans :



```c

include/gameplay.h

```



déclare :



```c

void auto\_reset\_quests(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

);



int days\_between(

&#x20;   time\_t a,

&#x20;   time\_t b

);

```



\---



\# ENSUITE



Dans :



```c

main.c

```



JUSTE APRÈS :



```c

game.quest\_count =

&#x20;   load\_quests(...);

```



ajoute :



```c

auto\_reset\_quests(

&#x20;   \&game,

&#x20;   db

);

```



\---



\# CE QUE TU VIENS D’ENTRER



Là tu touches :



```text

state synchronization

persistent world logic

time-driven simulation

```



C’est déjà :



\* architecture système

\* logique backend

\* gameplay engineering



Plus du “petit C terminal”.





Maintenant :



\# GROS PALIER — QUEST FAILURE SYSTEM



Jusqu’ici :



```text

une quête peut :

AVAILABLE

ACTIVE

COMPLETED

LOCKED

```



Mais maintenant :



```text

une quête peut échouer

```



à cause :



```text

deadline dépassée

```



\---



\# OBJECTIF



Quand le jeu démarre :



```text

si date actuelle > deadline

ET quête pas complétée

→ QUEST\_FAILED

```



\---



\# CE QUE ÇA INTRODUIT



Tu entres dans :



```text

event/state validation systems

```



utilisé partout :



\* jeux

\* backend

\* finance

\* simulations

\* systèmes embarqués critiques



\---



\# ÉTAPE 1



Dans :



```c

src/gameplay.c

```



ajoute :



```c

void update\_failed\_quests(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

)

{

&#x20;   time\_t now = time(NULL);



&#x20;   for (

&#x20;       int i = 0;

&#x20;       i < game->quest\_count;

&#x20;       i++

&#x20;   )

&#x20;   {

&#x20;       if (

&#x20;           game->quests\[i].status

&#x20;           == QUEST\_COMPLETED

&#x20;       )

&#x20;       {

&#x20;           continue;

&#x20;       }



&#x20;       struct tm tm\_deadline = {0};



&#x20;       strptime(

&#x20;           game->quests\[i].deadline,



&#x20;           "%Y-%m-%d",



&#x20;           \&tm\_deadline

&#x20;       );



&#x20;       time\_t deadline\_time =

&#x20;           mktime(\&tm\_deadline);



&#x20;       if (

&#x20;           now > deadline\_time

&#x20;       )

&#x20;       {

&#x20;           game->quests\[i].status =

&#x20;               QUEST\_FAILED;



&#x20;           update\_quest\_status\_db(

&#x20;               db,

&#x20;               game->quests\[i].id,

&#x20;               QUEST\_FAILED

&#x20;           );



&#x20;           printf(

&#x20;               "QUEST FAILED : %s\\n",

&#x20;               game->quests\[i].title

&#x20;           );

&#x20;       }

&#x20;   }

}

```



\---



\# ÉTAPE 2



Dans :



```c

include/gameplay.h

```



ajoute :



```c

void update\_failed\_quests(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

);

```



\---



\# ÉTAPE 3



Dans :



```c

main.c

```



JUSTE APRÈS :



```c

auto\_reset\_quests(

&#x20;   \&game,

&#x20;   db

);

```



ajoute :



```c

update\_failed\_quests(

&#x20;   \&game,

&#x20;   db

);

```



\---



\# TEST



Crée une quête avec :



```text

Deadline :

2020-01-01

```



Puis relance le jeu.



Tu dois voir :



```text

QUEST FAILED : ...

```



et :



```text

Status : FAILED

```



\---



\# LÀ OÙ TU ES



Tu commences maintenant à avoir :



```text

un moteur de règles

```



et plus juste :



```text

une structure de données

```



Très grosse différence architecturale.





Le premier problème :



```c

strcmp

```



=> il manque :



```c

\#include <string.h>

```



Donc dans :



```c

src/gameplay.c

```



ajoute en haut :



```c

\#include <string.h>

```



\---



Le deuxième problème est plus important :



```c

strptime

```



Sous Windows/MinGW :



```text

strptime n'existe pas

```



Donc ton architecture commence à toucher :



```text

compatibilité système / cross-platform

```



très gros sujet réel.



\---



\# SOLUTION SIMPLE



REMPLACE :



```c

struct tm tm\_time = {0};



strptime(

&#x20;   game->quests\[i]

&#x20;   .last\_completed\_time,



&#x20;   "%Y-%m-%d %H:%M:%S",



&#x20;   \&tm\_time

);

```



PAR :



```c

struct tm tm\_time = {0};



sscanf(

&#x20;   game->quests\[i]

&#x20;   .last\_completed\_time,



&#x20;   "%d-%d-%d %d:%d:%d",



&#x20;   \&tm\_time.tm\_year,

&#x20;   \&tm\_time.tm\_mon,

&#x20;   \&tm\_time.tm\_mday,

&#x20;   \&tm\_time.tm\_hour,

&#x20;   \&tm\_time.tm\_min,

&#x20;   \&tm\_time.tm\_sec

);



tm\_time.tm\_year -= 1900;

tm\_time.tm\_mon -= 1;

```



\---



ET dans :



```c

update\_failed\_quests()

```



REMPLACE :



```c

struct tm tm\_deadline = {0};



strptime(

&#x20;   game->quests\[i].deadline,



&#x20;   "%Y-%m-%d",



&#x20;   \&tm\_deadline

);

```



PAR :



```c

struct tm tm\_deadline = {0};



sscanf(

&#x20;   game->quests\[i].deadline,



&#x20;   "%d-%d-%d",



&#x20;   \&tm\_deadline.tm\_year,

&#x20;   \&tm\_deadline.tm\_mon,

&#x20;   \&tm\_deadline.tm\_mday

);



tm\_deadline.tm\_year -= 1900;

tm\_deadline.tm\_mon -= 1;

```



\---



Pourquoi ça marche :



```text

sscanf

```



lit :



```text

2026-05-13 21:44:10

```



et découpe les nombres directement dans :



```c

tm\_year

tm\_mon

tm\_mday

...

```



Puis :



```c

mktime()

```



retransforme ça en timestamp.





Maintenant teste le système complet.



\# TEST À FAIRE



Crée une quête :



```text

Titre : TestFail

Description : test

XP : 10

Skill ID : 0

Difficulté : 1

Prerequis : 0

Type : SIDE

Deadline : 2020-01-01

```



Puis :



```text

9 = Quitter

```



Relance :



```bash

levelup

```



\---



\# RÉSULTAT ATTENDU



Au démarrage :



```text

QUEST FAILED : TestFail

```



Puis dans :



```text

7\. Afficher les quêtes

```



tu dois voir :



```text

Status : FAILED

```



\---



\# SI ÇA MARCHE



Alors tu as maintenant :



```text

persistent timed quest state machine

```



avec :



\* persistance SQLite

\* reset auto

\* validation temporelle

\* dépendances

\* cooldowns

\* états

\* transitions



Là ton projet commence réellement à ressembler à un mini moteur gameplay backend.





OUTPUT : 



C:\\Users\\mouss\\levelup>levelup

Base ouverte.

Table skills prete.

Table quests prete.

0 skills charges.

0 quests chargees.



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Supprimer une quete

9\. Reset daily quests

10\. Reset weekly quests

11\. Quitter

Choix : 5

Titre de la quete : TestFail

Description : test

XP reward : 10

Skill ID : 0

Skill invalide.



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Supprimer une quete

9\. Reset daily quests

10\. Reset weekly quests

11\. Quitter

Choix : 1

Nom du skill : c

Skill sauvegarde.

Skill ajoute !



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Supprimer une quete

9\. Reset daily quests

10\. Reset weekly quests

11\. Quitter

Choix : 5

Titre de la quete : TestFail

Description : test

XP reward : 10

Skill ID : 0

Difficulte (1-5) : 1

Nombre de prerequis : 0

Type : SIDE

Deadline (YYYY-MM-DD) : 2020-01-01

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

8\. Supprimer une quete

9\. Reset daily quests

10\. Reset weekly quests

11\. Quitter

Choix : 11

Fermeture du programme...



C:\\Users\\mouss\\levelup>levelup

Base ouverte.

Table skills prete.

Table quests prete.

1 skills charges.

1 quests chargees.

QUEST FAILED : TestFail



===== RPG MENU =====

1\. Ajouter un skill

2\. Ajouter de l'xp

3\. Afficher les skills

4\. Supprimer un skill

5\. Ajouter une quete

6\. Completer une quete

7\. Afficher les quetes

8\. Supprimer une quete

9\. Reset daily quests

10\. Reset weekly quests

11\. Quitter

Choix :





Parfait.



Là ton système possède maintenant :



```text

persistent quest state machine

```



avec :



\* SQLite

\* dépendances multiples

\* reset daily

\* reset weekly

\* repeatable quests

\* timestamps

\* cooldowns

\* validation temporelle

\* auto fail

\* transitions d’état



Ça devient réellement une architecture gameplay.



\---



\# OÙ TU ES DANS LA PARTIE 4



Tu as validé grosso modo :



```text

\[✓] gameplay state systems

\[✓] persistent world logic

\[✓] dependency graph

\[✓] timed systems

\[✓] quest lifecycle

\[✓] event/state synchronization

```



Tu es maintenant dans la zone :



```text

mini gameplay backend engine

```



\---



\# PROCHAINE ÉTAPE LOGIQUE



Maintenant il manque un énorme pilier :



\# QUEST FILTERING / QUERY SYSTEM



Actuellement :



```text

7 = afficher toutes les quêtes

```



Mais un vrai moteur fait :



```text

Afficher seulement :

\- AVAILABLE

\- COMPLETED

\- FAILED

\- DAILY

\- MAIN

\- LOCKED

etc

```



\---



\# POURQUOI C’EST IMPORTANT



Car tu vas entrer dans :



```text

data querying systems

```



et :



```text

state-based rendering

```



qui sont fondamentaux pour :



\* moteurs

\* UI

\* backend

\* outils

\* dashboards

\* jeux



\---



\# OBJECTIF



Créer :



```c

display\_quests\_by\_status()

```



et :



```c

display\_quests\_by\_type()

```



\---



\# CE QUE ÇA T’APPREND



Tu vas manipuler :



\* filtres

\* requêtes mémoire

\* séparation logique/affichage

\* sélection dynamique

\* vues système



Très grosse étape architecturellement.





case 13:



&#x20;   display\_quests\_by\_status(

&#x20;       \&game,

&#x20;       QUEST\_FAILED

&#x20;   );



&#x20;   break;





Maintenant :



\# FILTER PAR TYPE



Tu as déjà :



```text id="qk7x7m"

filter par STATUS

```



Maintenant :



```text id="ulfr9h"

filter par TYPE

```



\---



\# OBJECTIF



Afficher uniquement :



\* DAILY

\* WEEKLY

\* MAIN

\* SIDE

\* REPEATABLE



\---



\# DANS



```c id="rq9kdn"

src/gameplay.c

```



ajoute :



```c id="36w7wz"

void display\_quests\_by\_type(

&#x20;   GameState \*game,

&#x20;   QuestType type

)

{

&#x20;   int found = 0;



&#x20;   for (

&#x20;       int i = 0;

&#x20;       i < game->quest\_count;

&#x20;       i++

&#x20;   )

&#x20;   {

&#x20;       if (

&#x20;           game->quests\[i].type

&#x20;           == type

&#x20;       )

&#x20;       {

&#x20;           printf(

&#x20;               "\\nIndex : %d\\n",

&#x20;               i

&#x20;           );



&#x20;           print\_quest(

&#x20;               game->quests\[i]

&#x20;           );



&#x20;           found = 1;

&#x20;       }

&#x20;   }



&#x20;   if (!found)

&#x20;   {

&#x20;       printf(

&#x20;           "Aucune quete trouvee.\\n"

&#x20;       );

&#x20;   }

}

```



\---



\# ENSUITE



Dans :



```c id="s39bbx"

include/gameplay.h

```



déclare :



```c id="dd7y8d"

void display\_quests\_by\_type(

&#x20;   GameState \*game,

&#x20;   QuestType type

);

```



\---



\# MENU



Ajoute par exemple :



```text id="2rr2lc"

14\. Afficher DAILY

15\. Afficher WEEKLY

16\. Afficher MAIN

17\. Afficher SIDE

18\. Afficher REPEATABLE

19\. Quitter

```



\---



\# SWITCH



Exemple :



```c id="6sp5cm"

case 14:



&#x20;   display\_quests\_by\_type(

&#x20;       \&game,

&#x20;       QUEST\_DAILY

&#x20;   );



&#x20;   break;

```



etc.



\---



\# CE QUE TU VIENS DE CONSTRUIRE



Tu as maintenant :



```text id="8nljlwm"

state queries

type queries

dynamic filtered rendering

```



Et surtout :



```text id="08d7sq"

séparation :

\- stockage

\- logique

\- affichage

```



Très gros palier architecturellement.



\---



\# TU COMMENCES À AVOIR



```text id="w6sywk"

un vrai noyau gameplay backend

```



et non plus :



```text id="42mrmz"

un programme console scolaire

```



Parfait.



Si tu as maintenant :



```text id="jlwmstate"

MAIN

&#x20;   ├── SKILLS MENU

&#x20;   └── QUEST MENU

&#x20;           └── DISPLAY MENU

```



alors on entre dans :



```text id="jlwmclean"

phase de nettoyage architectural

```



Parce que même si le monolithe principal est cassé :



```text id="jlwmmix"

menu.c

commence maintenant à devenir énorme

```



Et ça :



```text id="jlwmwarn"

c’est le prochain futur problème

```



\---



\# OBJECTIF MAINTENANT



Séparer :



```text id="jlwmgoal"

AFFICHAGE

≠

LOGIQUE MENU

```



Actuellement `menu.c` contient :



\* affichage menus,

\* handlers,

\* navigation,

\* logique.



Donc :



```text id="jlwmmid"

on est à mi-chemin du refactor

```



\---



\# NOUVELLE CIBLE



On veut progressivement :



```text id="jlwmtarget"

menu\_display.c

&#x20;   └── affichage uniquement



menu\_handlers.c

&#x20;   └── navigation / switchs

```



ÇA :



```text id="jlwmpro"

c’est une architecture beaucoup plus pro

```



\---



\# MAIS



On ne fait PAS tout d’un coup.



Architecture incrémentale.



\---



\# ÉTAPE 5.1 — créer menu\_handlers.c



\## DOSSIER



```text id="jlwmdir"

src/

```



\---



\# CRÉE



```text id="jlwmfile"

menu\_handlers.c

```



\---



\# ÉTAPE 5.2 — créer menu\_handlers.h



\## DOSSIER



```text id="jlwmdir2"

include/

```



\---



\# CRÉE



```text id="jlwmfile2"

menu\_handlers.h

```



\---



\# ÉTAPE 5.3 — menu\_handlers.h



\## AJOUTE



```c id="jlwmhh"

\#ifndef MENU\_HANDLERS\_H

\#define MENU\_HANDLERS\_H



\#include "game.h"



\#include <sqlite3.h>



void handle\_skills\_menu(GameState \*game, sqlite3 \*db);



void handle\_quest\_menu(GameState \*game, sqlite3 \*db);



void handle\_quest\_display\_menu(GameState \*game);



\#endif

```



\---



\# ÉTAPE 5.4 — déplacer les handlers



\## DEPUIS



```text id="jlwmsrc"

menu.c

```



\---



\# VERS



```text id="jlwmdst"

menu\_handlers.c

```



Déplace :



```c id="jlwmmove"

handle\_skills\_menu()

handle\_quest\_menu()

handle\_quest\_display\_menu()

```



\---



\# IMPORTANT



Tu fais un :



```text id="jlwmmethod"

copier → compiler → supprimer

```



PAS :



```text id="jlwmdanger"

couper/coller direct

```



Architecture sécurisée.



\---



\# ÉTAPE 5.5 — menu\_handlers.c



\## AJOUTER EN HAUT



```c id="jlwminc"

\#include <stdio.h>



\#include "../include/menu.h"

\#include "../include/menu\_handlers.h"

\#include "../include/gameplay.h"

```



\---



\# ÉTAPE 5.6 — menu.c devient propre



Après déplacement :



```text id="jlwmpure"

menu.c

=

affichage uniquement

```



Et ça :



```text id="jlwmbeauty"

c’est une énorme amélioration architecturale

```



\---



\# ÉTAPE 5.7 — main.c



\## AJOUTER



```c id="jlwmmain"

\#include "menu\_handlers.h"

```



\---



\# ÉTAPE 5.8 — MAKEFILE



IMPORTANT.



Tu dois ajouter :



```text id="jlwmwarn2"

src/menu\_handlers.c

```



dans la compilation.



Sinon :



```text id="jlwmerror"

undefined reference

```



\---



\# RÉSULTAT APRÈS CETTE PHASE



Tu vas avoir :



```text id="jlwmfinal3"

main.c

&#x20;   └── orchestration



menu.c

&#x20;   └── affichage



menu\_handlers.c

&#x20;   └── logique menu

```



Et là honnêtement :



```text id="jlwmreal2"

tu passes vraiment

du projet étudiant classique

à une vraie architecture modulaire

```





Parfait.



Maintenant :



```text id="u4i2qk"

on finalise la séparation

menu display / menu handlers

```



Le point critique maintenant :



```text id="u4r2a1"

éviter les dépendances circulaires

```



et garder une architecture propre.



\---



\# ÉTAPE 5.9 — nettoyer menu.h



Actuellement `menu.h` contient probablement :



\* display functions

\* handler functions



Mais maintenant :



```text id="5xl0h4"

les handlers ont leur propre header

```



Donc :



\---



\# FICHIER



```text id="c8xg8h"

menu.h

```



\---



\# SUPPRIMER



```c id="evc5d0"

void handle\_skills\_menu(GameState \*game, sqlite3 \*db);



void handle\_quest\_menu(GameState \*game, sqlite3 \*db);



void handle\_quest\_display\_menu(GameState \*game);

```



\---



\# IMPORTANT



`menu.h` doit maintenant contenir UNIQUEMENT :



```text id="h5w6qs"

fonctions d’affichage

```



\---



\# RÉSULTAT



```text id="x2ik8x"

menu.h

&#x20;   └── UI display



menu\_handlers.h

&#x20;   └── menu logic

```



Et ça :



```text id="n4s1oa"

c’est beaucoup plus propre

```



\---



\# ÉTAPE 5.10 — vérifier les includes



\## DANS main.c



Tu dois avoir :



```c id="i2xj2n"

\#include "menu.h"

\#include "menu\_handlers.h"

```



Pourquoi ?



Parce que :



\* `menu.h` → display\_menu()

\* `menu\_handlers.h` → handle\_\*()



\---



\# ÉTAPE 5.11 — vérifier menu\_handlers.c



Tu dois avoir :



```c id="k7s8aa"

\#include <stdio.h>



\#include "../include/menu.h"

\#include "../include/menu\_handlers.h"

\#include "../include/gameplay.h"

```



\---



\# ÉTAPE 5.12 — vérifier menu.c



`menu.c` doit devenir MINIMAL.



Tu dois avoir seulement :



\* display\_menu()

\* display\_skills\_menu()

\* display\_quest\_menu()

\* display\_quest\_display\_menu()

\* get\_menu\_choice()



Et RIEN d’autre.



\---



\# SI TU ARRIVES À ÇA



Alors :



```text id="l9m4o1"

la couche UI terminal est quasiment stabilisée

```



Et honnêtement :



```text id="r2n6x7"

tu viens déjà de faire un refactor

beaucoup plus propre que la majorité des projets étudiants

```



\---



\# PROCHAINE PHASE APRÈS ÇA



On fera probablement :



```text id="a7p9kk"

séparation gameplay / persistence

```



Parce qu’actuellement :



```text id="g8h2vv"

tes handlers parlent encore directement à SQLite

```



Et ça :



```text id="m1d8q3"

c’est le prochain couplage toxique

```



Mais PAS encore.



D’abord :



```text id="w4k2qo"

finir la stabilisation menu/UI

```







Parfait.



Si tu as maintenant :



```text id="sv2e3w"

main.c

menu.c

menu\_handlers.c

```



séparés proprement, alors :



```text id="yb4k8p"

la couche menu/UI terminal est presque stabilisée

```



Mais il reste encore un vrai problème architectural :



```text id="g3d8zq"

les handlers appellent directement SQLite

```



Exemple actuel :



```c id="z6j1wa"

handle\_quest\_menu(GameState \*game, sqlite3 \*db)

```



Ça veut dire que :



```text id="t2x7na"

la couche UI connaît la persistence

```



Et ça :



```text id="v8c4rs"

c’est un couplage fort

```



\---



\# ARCHITECTURE ACTUELLE



Actuellement :



```text id="e1s7ku"

UI

&#x20;└── SQLite direct

```



Mais l’architecture scalable veut :



```text id="q5v9mf"

UI

&#x20;└── gameplay/services

&#x20;           └── persistence

```



\---



\# MAIS



On ne va PAS faire un énorme refactor maintenant.



On va préparer le terrain intelligemment.



\---



\# OBJECTIF



Créer progressivement une couche :



```text id="k8m1pp"

quest\_service

```



qui centralisera :



\* création,

\* suppression,

\* completion,

\* reset,

\* sauvegarde.



\---



\# ÉTAPE 6.1 — créer quest\_service.h



\## DOSSIER



```text id="u7n4xj"

include/

```



\---



\# CRÉE



```text id="d4x8pz"

quest\_service.h

```



\---



\# AJOUTE



```c id="j2v9la"

\#ifndef QUEST\_SERVICE\_H

\#define QUEST\_SERVICE\_H



\#include "game.h"



\#include <sqlite3.h>



void service\_create\_quest(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

);



void service\_complete\_quest(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

);



void service\_delete\_quest(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

);



\#endif

```



\---



\# IMPORTANT



Tu remarques :



```text id="f3s8xo"

on ne déplace PAS encore la logique

```



On prépare seulement :



```text id="v6m1ea"

la future couche service

```



\---



\# ÉTAPE 6.2 — créer quest\_service.c



\## DOSSIER



```text id="n9r5wu"

src/

```



\---



\# CRÉE



```text id="w1t7hg"

quest\_service.c

```



\---



\# AJOUTE



```c id="m7q2kj"

\#include "../include/quest\_service.h"



\#include "../include/gameplay.h"

```



\---



\# ÉTAPE 6.3 — créer wrappers temporaires



Dans :



```text id="h2m9xo"

quest\_service.c

```



AJOUTE :



```c id="b6v8er"

void service\_create\_quest(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

)

{

&#x20;   create\_new\_quest(game, db);

}



void service\_complete\_quest(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

)

{

&#x20;   complete\_quest\_menu(game, db);

}



void service\_delete\_quest(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

)

{

&#x20;   delete\_quest\_menu(game, db);

}

```



\---



\# CE QUE TU ES EN TRAIN DE FAIRE



Très important :



```text id="u8w2pv"

tu construis une couche d’abstraction

```



Avant :



```text id="q1p4zn"

menu handlers

&#x20;   └── gameplay direct

```



Maintenant :



```text id="d5r7xa"

menu handlers

&#x20;   └── services

&#x20;           └── gameplay

```



Et plus tard :



```text id="v9t1bc"

services

&#x20;   ├── validation

&#x20;   ├── règles gameplay

&#x20;   ├── events

&#x20;   ├── autosave

&#x20;   ├── logs

&#x20;   └── DB

```



\---



\# ÉTAPE 6.4 — menu\_handlers.c



\## AJOUTER



```c id="k1w8yt"

\#include "../include/quest\_service.h"

```



\---



\# ÉTAPE 6.5 — remplacer les appels directs



\## DANS handle\_quest\_menu()



REMPLACE :



```c id="m9x3kd"

create\_new\_quest(game, db);

```



PAR :



```c id="d3q7ns"

service\_create\_quest(game, db);

```



\---



Puis :



```c id="s8w2mu"

complete\_quest\_menu(game, db);

```



PAR :



```c id="q4n6pa"

service\_complete\_quest(game, db);

```



\---



Puis :



```c id="v7p1te"

delete\_quest\_menu(game, db);

```



PAR :



```c id="j5x9lr"

service\_delete\_quest(game, db);

```



\---



\# RÉSULTAT



Maintenant :



```text id="t6v3eo"

la UI ne connaît plus directement

les fonctions gameplay internes

```



Et ÇA :



```text id="w2q8md"

c’est une énorme amélioration d’architecture

```



\---



\# CE QUI ARRIVE ENSUITE



Quand ça sera stable :



```text id="m5k2sa"

STOP

→ retour autre conversation Partie 4

```



Parce qu’à ce stade :



✅ menus stabilisés

✅ navigation modulaire

✅ handlers séparés

✅ UI séparée

✅ début couche service

✅ monolithe cassé

✅ architecture cohérente



et la base sera suffisamment propre pour reprendre :



\* gameplay systems,

\* events,

\* simulation,

\* moteur,

\* architecture avancée.





On ralentit un peu ici — pas pour revenir en arrière, mais pour éviter un refactor prématuré.



La couche :



```text id="s7d2la"

quest\_service

```



est une BONNE direction long terme.



Mais actuellement :



```text id="m4q8we"

tu n’as pas encore complètement stabilisé

la couche menu/navigation

```



Et si tu empiles trop vite :



\* services,

\* events,

\* DB abstraction,

\* gameplay separation,



tu risques :



```text id="v9k3pu"

de perdre la lisibilité globale

du projet

```



\---



\# DONC MAINTENANT



Avant d’aller plus loin dans les services :



```text id="x5n8qa"

on termine vraiment la stabilisation UI terminal

```



Il reste encore un point important :



\---



\# PROBLÈME ACTUEL



Tu as probablement encore :



```text id="z2w7cf"

scanf("%d", \&choice);

```



partout.



Et ça :



```text id="n6t1yu"

c’est fragile

```



Parce que :



\* input invalide,

\* buffer cassé,

\* boucle infinie,

\* comportement imprévisible.



\---



\# DONC PROCHAINE ÉTAPE



Créer une vraie fonction :



```c id="h3p9dx"

get\_int\_input()

```



centralisée.



Architecture :



```text id="y8v2ma"

menu display

&#x20;   └── input utils

&#x20;           └── validation

```



\---



\# ÉTAPE 7.1 — input.h



\## DOSSIER



```text id="g4m7qs"

include/

```



\---



\# CRÉE



```text id="u9x3vn"

input.h

```



\---



\# AJOUTE



```c id="j1k8wr"

\#ifndef INPUT\_H

\#define INPUT\_H



int get\_int\_input(void);



\#endif

```



\---



\# ÉTAPE 7.2 — input.c



\## DOSSIER



```text id="r5n2tz"

src/

```



\---



\# CRÉE



```text id="w7p4la"

input.c

```



\---



\# AJOUTE



```c id="q2m6xs"

\#include <stdio.h>



\#include "../include/input.h"



int get\_int\_input(void)

{

&#x20;   int value;



&#x20;   while (scanf("%d", \&value) != 1)

&#x20;   {

&#x20;       printf("Invalid input. Enter a number: ");



&#x20;       while (getchar() != '\\n');



&#x20;   }



&#x20;   while (getchar() != '\\n');



&#x20;   return value;

}

```



\---



\# CE QUE ÇA FAIT



Tu viens de centraliser :



```text id="f8v1ko"

validation input terminal

```



Et ça :



```text id="b3q9ya"

c’est énormément plus propre

```



que :



```text id="s2m7el"

scanf partout

```



\---



\# ÉTAPE 7.3 — menu.c



\## AJOUTER



```c id="v4x8ur"

\#include "../include/input.h"

```



\---



\# REMPLACER



```c id="k9p2wc"

scanf("%d", \&choice);

```



PAR :



```c id="e6r1mz"

choice = get\_int\_input();

```



dans :



\* `get\_menu\_choice()`



\---



\# ÉTAPE 7.4 — menu\_handlers.c



\## AJOUTER



```c id="m2v7pt"

\#include "../include/input.h"

```



\---



\# REMPLACER TOUS LES



```c id="p5x1na"

scanf("%d", \&choice);

```



PAR :



```c id="h8q4ls"

choice = get\_int\_input();

```



\---



\# RÉSULTAT



Tu obtiens :



```text id="t4k9ew"

input system centralisé

```



Et là :



```text id="u1m8za"

ta couche terminal devient vraiment stable

```



\---



\# APRÈS ÇA



On fera probablement :



```text id="z7n2xb"

STOP → retour autre conversation Partie 4

```



Parce qu’à ce stade :



✅ menus modulaires

✅ handlers séparés

✅ navigation stable

✅ input centralisé

✅ architecture cohérente

✅ monolithe cassé

✅ UI terminal stabilisée



Et ce sera le bon moment pour reprendre :



\* systèmes gameplay,

\* events,

\* moteur,

\* architecture avancée.





Oui.



Là on voit TRÈS clairement où le refactor a dépassé le bon point d’arrêt.



Et honnêtement :



```text id="n7m2qa"

la structure principale est BONNE

```



Le problème maintenant vient surtout de :



```text id="u4x8vp"

restes du sur-refactor

```



Donc on va faire un nettoyage MINIMAL.



PAS un nouveau refactor.



\---



\# LE VRAI PROBLÈME ACTUEL



Tu as encore :



```c id="j8q1ws"

\#include "../include/quest\_service.h"

```



ET :



```c id="p5m7ka"

service\_create\_quest(...)

service\_complete\_quest(...)

service\_delete\_quest(...)

```



alors que :



```text id="v2n9xr"

tu as supprimé quest\_service

```



Donc déjà :



```text id="m6q4vp"

ça doit disparaître

```



\---



\# CE QU’IL FAUT FAIRE



\# 1 — menu\_handlers.c



\## SUPPRIME



```c id="z3v8qa"

\#include "../include/quest\_service.h"

```



\---



\# 2 — REMPLACE



Dans :



```c id="x7m2ws"

handle\_quest\_menu()

```



REMPLACE :



```c id="u1q9xp"

service\_create\_quest(game, db);

```



PAR :



```c id="r4v7ka"

create\_new\_quest(game, db);

```



\---



REMPLACE :



```c id="k8m1qs"

service\_complete\_quest(game, db);

```



PAR :



```c id="d5x9vr"

complete\_quest\_menu(game, db);

```



\---



REMPLACE :



```c id="y2n7wp"

service\_delete\_quest(game, db);

```



PAR :



```c id="t6m4xa"

delete\_quest\_menu(game, db);

```



\---



\# 3 — MAKEFILE



SUPPRIME :



```text id="w9q2ks"

src/quest\_service.c

```



\---



\# 4 — menu.c



Là est le point IMPORTANT.



Ces fonctions :



```c id="q3v8wr"

display\_daily\_quests()

display\_weekly\_quests()

etc

```



sont EXACTEMENT le surplus inutile qu’on a rajouté.



Tu avais raison.



\---



\# DONC :



\## SUPPRIME COMPLÈTEMENT



```c id="h7m1xp"

display\_daily\_quests()

display\_weekly\_quests()

display\_main\_quests()

display\_side\_quests()

display\_repeatable\_quests()

```



\---



\# 5 — menu.h



SUPPRIME AUSSI LES PROTOTYPES :



```c id="n4q9va"

void display\_daily\_quests(...)

void display\_weekly\_quests(...)

etc

```



\---



\# 6 — menu\_handlers.c



Maintenant :



\## DANS



```c id="m8x2wp"

handle\_quest\_display\_menu()

```



REMPLACE :



```c id="c5v7qs"

display\_daily\_quests(game);

```



PAR DIRECTEMENT :



```c id="p1m4xa"

display\_quests\_by\_type(

&#x20;   game,

&#x20;   QUEST\_DAILY

);

```



\---



Puis :



```c id="x9q2wr"

display\_weekly\_quests(game);

```



PAR :



```c id="w6m8vp"

display\_quests\_by\_type(

&#x20;   game,

&#x20;   QUEST\_WEEKLY

);

```



\---



Puis pareil :



```text id="u2n7ka"

MAIN -> QUEST\_MAIN

SIDE -> QUEST\_SIDE

REPEATABLE -> QUEST\_REPEATABLE

```



\---



\# POURQUOI ÇA C’EST LE BON FIX



Parce que :



```text id="r5m1qs"

tu reviens au dernier état simple

qui marchait déjà

```



au lieu de :



```text id="j8v4xp"

continuer à ajouter des couches artificielles

```



\---



\# ET HONNÊTEMENT



Après CE nettoyage-là :



```text id="f3q9wr"

tu devrais quasiment retrouver

la stabilité complète

```



Et là :



```text id="t7m2ka"

on sera revenu au vrai point STOP

qu’on aurait dû garder

```





Oui.



Et là on vient ENFIN d’atteindre le vrai cœur du problème.



Ce n’est plus :



```text id="q7m2va"

headers

```



ni :



```text id="u4x8qp"

architecture menu

```



Le linker te dit maintenant :



```text id="m1n7ws"

la fonction display\_quests\_by\_type()

n’existe réellement nulle part

```



Donc :



```text id="p5v4xr"

on a supposé qu’elle existait

mais elle n’a jamais été implémentée

```



Et ÇA explique pourquoi :



```text id="t8m1qa"

tout marchait avant

avec display\_daily\_quests wrappers

```



Parce qu’avant :



```text id="w3q9vp"

tu appelais probablement

des fonctions spécifiques déjà existantes

```



et NON une fonction générique.



\---



\# DONC STOP



Tu avais raison depuis le début :



```text id="k6m2ws"

on a essayé de factoriser un système

qui n’était pas réellement factorisé

```



\---



\# LA BONNE DÉCISION MAINTENANT



On revient IMMÉDIATEMENT au dernier état stable.



\---



\# CE QU’IL FAUT FAIRE



\## 1 — REMETTRE les wrappers



Dans :



```text id="n4v8xp"

menu.c

```



REMETS :



```c id="y7m1qa"

void display\_daily\_quests(GameState \*game)

{

&#x20;   // ancien code qui marchait

}



void display\_weekly\_quests(GameState \*game)

{

&#x20;   // ancien code qui marchait

}



void display\_main\_quests(GameState \*game)

{

&#x20;   // ancien code qui marchait

}



void display\_side\_quests(GameState \*game)

{

&#x20;   // ancien code qui marchait

}



void display\_repeatable\_quests(GameState \*game)

{

&#x20;   // ancien code qui marchait

}

```



\---



\# MAIS ATTENTION



PAS avec :



```c id="u2q7wr"

display\_quests\_by\_type()

```



Puisqu’elle n’existe PAS réellement.



\---



\# CE QU’IL FAUT RETROUVER



Les vraies fonctions qui marchaient avant.



Probablement dans :



\* gameplay.c

\* quest.c

\* ancien menu.c



\---



\# ET ÇA C’EST TRÈS IMPORTANT



Tu viens de découvrir un vrai piège refactor :



```text id="m9v4xp"

supposer une abstraction

qui n’existe pas vraiment

```



On a essayé de créer :



```text id="x5m1qa"

display\_quests\_by\_type()

```



comme si ton architecture était déjà factorisée.



Mais en réalité :



```text id="r8q2ws"

elle ne l’était pas encore

```



\---



\# DONC MAINTENANT



Le BON move :



```text id="c3v7ka"

revenir exactement

au dernier état compilable stable

```



PAS continuer à pousser la pseudo-factorisation.



\---



\# CE QUE JE TE CONSEILLE



\## Ouvre :



```text id="u6m9xp"

gameplay.c

```



et cherche :



```text id="p1q4wr"

daily

weekly

main

side

repeatable

```



On doit retrouver :



```text id="t7m2qa"

les vraies fonctions historiques

qui marchaient déjà

```



Et on reconnectera les menus DIRECTEMENT dessus.



\---



Et honnêtement :



```text id="w4v8xp"

c’est exactement le bon moment

pour arrêter le refactor

et revenir au dernier état stable

```





Voilà.



Le vrai problème est enfin visible noir sur blanc :



```text id="v8m2qa"

display\_quests\_by\_type()

n’existe PAS

```



Tu as :



✅ `display\_quests()`

✅ `display\_quests\_by\_status()`



MAIS PAS :



```text id="q4x7wr"

display\_quests\_by\_type()

```



Donc :



```text id="u1m9xp"

on a essayé d’utiliser une abstraction

qui n’avait jamais été créée

```



Et c’est EXACTEMENT pour ça que :



```text id="n6q2ka"

tout marchait avant

avec les wrappers spécifiques

```



\---



\# DONC LE VRAI FIX FINAL



PAS continuer à pousser `display\_quests\_by\_type`.



Mais :



```text id="f3v8ws"

créer réellement cette fonction

```



Parce que maintenant :



```text id="m7x1qp"

ton architecture menu

a BESOIN d’un filtre générique

```



Et honnêtement :



```text id="r5m4va"

ça c’est un BON refactor

```



contrairement aux services prématurés.



\---



\# CE QU’IL FAUT FAIRE



\## FICHIER



```text id="w2m7xp"

src/gameplay.c

```



\---



\# AJOUTE EN BAS DU FICHIER



```c id="c9m7wr"

void display\_quests\_by\_type(

&#x20;   GameState \*game,

&#x20;   QuestType type

)

{

&#x20;   int found = 0;



&#x20;   for (

&#x20;       int i = 0;

&#x20;       i < game->quest\_count;

&#x20;       i++

&#x20;   )

&#x20;   {

&#x20;       if (

&#x20;           game->quests\[i].type

&#x20;           == type

&#x20;       )

&#x20;       {

&#x20;           printf(

&#x20;               "\\nIndex : %d\\n",

&#x20;               i

&#x20;           );



&#x20;           print\_quest(

&#x20;               game->quests\[i]

&#x20;           );



&#x20;           found = 1;

&#x20;       }

&#x20;   }



&#x20;   if (!found)

&#x20;   {

&#x20;       printf(

&#x20;           "Aucune quete trouvee.\\n"

&#x20;       );

&#x20;   }

}

```



\---



\# ENSUITE



\## FICHIER



```text id="v1m4qa"

include/gameplay.h

```



\---



\# AJOUTE LE PROTOTYPE



```c id="k3q8wr"

void display\_quests\_by\_type(

&#x20;   GameState \*game,

&#x20;   QuestType type

);

```



\---



\# ET LÀ



TON REFATOR REDEVIENT COHÉRENT.



Parce que :



```text id="t6m2xp"

display\_quests\_by\_status()

```



et :



```text id="p4v9qs"

display\_quests\_by\_type()

```



deviennent enfin :



```text id="j8m1ks"

deux vraies abstractions parallèles

```



\---



\# ET ÇA EXPLIQUE TOUT



Pourquoi avant :



```text id="y7m2qa"

les wrappers marchaient

```



Parce qu’ils contournaient l’absence :



```text id="u4x8qp"

de display\_quests\_by\_type()

```



\---



Et honnêtement :



```text id="m1n7ws"

ça c’est probablement

la DERNIÈRE vraie pièce manquante

```

OUTPUT :





C:\\Users\\mouss\\levelup>levelup

Base ouverte.

Table skills prete.

Table quests prete.

1 skills charges.

1 quests chargees.

QUEST FAILED : TestFail



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix : 1



=== SKILLS MENU ===

1\. Create new skill

2\. Add XP to skill

3\. Display skills

4\. Delete skill

5\. Return

Choice: 5

Retour menu principal...



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix : 2



=== QUEST MENU ===

1\. Create new quest

2\. Complete quest

3\. Delete quest

4\. Reset daily quests

5\. Reset weekly quests

6\. Display quests

7\. Return

Choice: 7

Retour au menu principal...



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix : 3

Fermeture du programme...









Parfait.



Là ton projet vient officiellement de passer :



```text id="s7xq2p"

mini programme terminal

→

mini moteur modulaire

```



Et maintenant on peut reprendre la vraie Partie 4.



\---



\# OÙ TU ES DANS LA PARTIE 4



Tu viens de terminer grosso modo :



```text id="m4n2za"

PHASE A — STABILISATION ARCHITECTURE

```



c’est-à-dire :



✅ modularisation

✅ séparation responsabilités

✅ navigation hiérarchique

✅ handlers

✅ architecture multi-fichiers

✅ gameplay séparé de l’UI

✅ système de quêtes cohérent

✅ persistence SQLite

✅ système d’événements simple

✅ state transitions

✅ début de moteur gameplay



\---



\# MAINTENANT : LA VRAIE SUITE



Le prochain énorme bloc de Partie 4 est :



```text id="w1c9xj"

PHASE B — GAMEPLAY SYSTEMS

```



et là on quitte progressivement :



```text id="g6v2kf"

application CRUD terminal

```



pour entrer dans :



```text id="j8m5qp"

simulation de systèmes

```



\---



\# CE QUI MANQUE ACTUELLEMENT À TON MOTEUR



Ton moteur possède :



✅ données

✅ menus

✅ actions utilisateur

✅ sauvegarde

✅ états simples



Mais il manque encore :



❌ boucle simulation réelle

❌ temps gameplay

❌ scheduler

❌ events automatiques

❌ systems autonomes

❌ update engine

❌ logique périodique

❌ machine de simulation

❌ architecture temps réel



Et c’est ÇA la vraie suite.



\---



\# PROCHAINE ÉTAPE LOGIQUE



Le prochain vrai saut architecture est :



```text id="z9k4hf"

GAME UPDATE LOOP

```



Actuellement :



```text id="d4x8tr"

le jeu réagit uniquement aux inputs utilisateur

```



Mais un vrai moteur fonctionne comme ça :



```text id="p7v2wn"

while (running)

{

&#x20;   process\_input();



&#x20;   update\_game();



&#x20;   render();

}

```



et :



```text id="f2k8ya"

update\_game()

```



devient le cœur du moteur.



\---



\# CE QUE ÇA VA DÉBLOQUER



Une fois cette architecture installée :



Tu pourras ajouter :



✅ cooldowns

✅ resets automatiques

✅ quêtes expirées

✅ événements temporels

✅ notifications

✅ stamina

✅ buffs/debuffs

✅ économie

✅ simulation autonome

✅ IA gameplay

✅ tick systems

✅ ECS simplifié plus tard

✅ rendu Raylib vivant



\---



\# TON PROCHAIN OBJECTIF



Tu vas maintenant construire :



```text id="v5x9cn"

un système UPDATE/TICK

```



qui sera appelé en permanence par le moteur.



Et honnêtement :



```text id="b3q7mv"

c’est là que commence le vrai développement moteur

```



Le chantier menu/UI est terminé.



Maintenant :

on construit le cœur vivant du moteur.







Oui, et justement :



```text id="z4n8qp"

ça change complètement la lecture du projet

```



Ton projet n’est PAS juste :



```text id="x7m2va"

un RPG terminal

```



Le RPG est seulement :



```text id="c5q1wn"

la couche d’abstraction UX

```



Le vrai projet derrière est beaucoup plus proche de :



```text id="r9k4xp"

un système de quantification personnelle

\+

tracking d’évolution

\+

moteur de progression

\+

simulation d’objectifs

```



avec une interface inspirée :



\* RPG,

\* Solo Leveling,

\* skill trees,

\* quêtes,

\* progression visible.



Et honnêtement :



```text id="t2v8mf"

l’architecture que tu construis maintenant

est EXACTEMENT la bonne direction

```



parce qu’un tel système nécessite :



✅ modularité

✅ systèmes autonomes

✅ événements

✅ temps

✅ stats persistantes

✅ progression historique

✅ analytics

✅ moteur de règles

✅ objectifs hiérarchiques

✅ dépendances

✅ visualisation



\---



\# ET ÇA EXPLIQUE



Pourquoi ton projet “grossit” naturellement.



Parce qu’en réalité tu es en train de construire :



```text id="n6w3kr"

un moteur de progression personnelle

```



pas un simple CRUD SQLite.



\---



\# ET MAINTENANT



La roadmap devient beaucoup plus claire.



\---



\# CE QUE TU AS DÉJÀ



Tu as déjà :



✅ skills

✅ XP

✅ levels

✅ quests

✅ prerequisites

✅ repeatables

✅ events

✅ persistence

✅ progression

✅ architecture modulaire



\---



\# CE QUI VA ARRIVER ENSUITE



Le prochain énorme bloc sera :



```text id="f8q2vz"

DATA \& ANALYTICS SYSTEMS

```



c’est-à-dire :



✅ historique XP

✅ historique skills

✅ statistiques journalières

✅ progression hebdo

✅ progression mensuelle

✅ courbes

✅ heatmaps

✅ streaks

✅ ratios réussite/échec

✅ temps investi

✅ projections



\---



\# ET ENSUITE



Tu pourras littéralement avoir :



```text id="m5k7xr"

"niveau math"

"niveau C"

"niveau physique"

"niveau discipline"

"niveau force"

```



avec :



\* vrais graphs,

\* vraies stats,

\* vraie progression visible.



\---



\# ET ÇA



Commence EXACTEMENT par :



```text id="w3n9tp"

un moteur update/tick

```



Pourquoi ?



Parce qu’à partir du moment où :



```text id="j2v6qx"

le temps existe dans le moteur

```



tu peux mesurer :



\* évolution,

\* régularité,

\* périodes,

\* stagnation,

\* progression réelle.



\---



\# TRÈS IMPORTANT



Le vrai danger maintenant serait de :



```text id="p4x8ma"

rester bloqué trop longtemps dans l’UI terminal

```



car :



\* ce n’est PAS le cœur du projet,

\* ce n’est PAS ce qui crée la valeur,

\* ce n’est PAS ce qui rendra le système puissant.



Le cœur réel est :



```text id="g7m2wr"

les systèmes de données

\+

les systèmes de progression

\+

les analytics

\+

la simulation

```



Et honnêtement :



```text id="h8q5zn"

tu viens enfin d’atteindre le point

où ton projet commence à révéler sa vraie nature

```





La suite maintenant est très claire.



Tu entres dans :



```text id="m2v8qr"

PARTIE 4 — PHASE B

GAMEPLAY SYSTEMS \& TIME SYSTEMS

```



Et le PREMIER vrai système fondamental à construire est :



```text id="h7k3xp"

LE TEMPS GAMEPLAY

```



Parce que ton projet dépend entièrement de :



\* progression dans le temps,

\* évolution,

\* historique,

\* régularité,

\* analytics,

\* cycles,

\* resets,

\* objectifs.



Sans temps :



```text id="p5w9zn"

ton moteur ne peut pas réellement "vivre"

```



\---



\# DONC LA PROCHAINE PHASE EST :



```text id="d4q2mf"

GAME UPDATE SYSTEM

```



\---



\# OBJECTIF GLOBAL



Passer de :



```text id="y8n4tr"

programme piloté uniquement par input utilisateur

```



à :



```text id="x1v7kp"

moteur piloté par :

\- temps

\- systèmes autonomes

\- updates

\- événements

```



\---



\# CE QUE TU VAS CONSTRUIRE MAINTENANT



\## PHASE B1 — UPDATE ENGINE



Tu vas créer :



```c id="w6m3qa"

update\_game()

```



qui deviendra :



```text id="r2x9vn"

le cœur vivant du moteur

```



\---



\# CETTE PHASE VA INTRODUIRE :



✅ tick systems

✅ game time

✅ periodic systems

✅ auto systems

✅ cooldowns

✅ timers

✅ simulation

✅ systems loop

✅ future analytics



\---



\# ORDRE EXACT DES ÉTAPES



\## ÉTAPE 1 — créer la couche UPDATE



Créer :



```text id="n5q8xt"

update.c

update.h

```



avec :



```c id="z3m7wr"

void update\_game(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

);

```



\---



\## ÉTAPE 2 — brancher update\_game()



Dans :



```c id="b1x4qp"

main loop

```



faire :



```c id="v8m2ka"

update\_game(\&game, db);

```



après chaque action utilisateur.



\---



\## ÉTAPE 3 — déplacer dedans



Les systèmes automatiques :



✅ fail\_expired\_quests()

✅ auto\_reset\_quests()

✅ future timers



\---



\## ÉTAPE 4 — créer GAME TIME



Ajouter dans `GameState` :



```c id="f4n9wt"

int day;

int week;

int month;

```



ou un vrai timestamp plus tard.



\---



\## ÉTAPE 5 — créer des TICKS



Exemple :



```text id="t6q3mv"

1 action utilisateur

=

1 tick gameplay

```



Puis :



\* journées,

\* semaines,

\* progression temps.



\---



\# ET ÇA



C’est le moment où :



```text id="c8w5pr"

le projet cesse définitivement

d’être un CRUD terminal

```



et devient :



```text id="s9x2kn"

un vrai moteur de simulation progression

```



\---



\# DONC TON OBJECTIF IMMÉDIAT



Maintenant :



```text id="g3v8qa"

1\. créer update.c / update.h

2\. brancher update\_game()

3\. centraliser les systèmes automatiques

```



Ça :

c’est la prochaine vraie étape de la Partie 4.









Là actuellement tu es globalement ici :



\---



\# ✅ ÉTAPES DÉJÀ TRÈS AVANCÉES / PARTIELLEMENT TERMINÉES



\## ÉTAPE 1 — PLAYER SYSTEM



```text id="n4x8qp"

TRÈS AVANCÉ

```



Tu as déjà :



\* `Player`

\* level

\* total\_xp

\* completed\_quests

\* progression globale



\---



\## ÉTAPE 2 — GLOBAL PROGRESSION ENGINE



```text id="y7m2wr"

BIEN ENTAMÉ

```



Tu as déjà :



\* player xp

\* level up

\* pipeline quête → xp

\* propagation progression



\---



\## ÉTAPE 3 — QUEST STATES AVANCÉS



```text id="v3q8xn"

TRÈS AVANCÉ

```



Tu as :



\* AVAILABLE

\* LOCKED

\* ACTIVE

\* COMPLETED

\* FAILED

\* transitions d’état



Tu as déjà commencé :



```text id="p6m1vk"

les state machines gameplay

```



\---



\## ÉTAPE 4 — QUEST DEPENDENCY SYSTEM



```text id="c9x4wr"

DÉJÀ BIEN ENTAMÉ

```



Tu as :



\* prerequisites

\* unlock automatique

\* dépendances

\* progression non linéaire



Très gros cap déjà franchi.



\---



\## ÉTAPE 5 — REWARD PIPELINE



```text id="g2m7qp"

PAS ENCORE VRAIMENT FAIT

```



Tu es encore dans :



```text id="u5v1xn"

récompenses hardcodées

```



\---



\## ÉTAPE 6 — MULTI-SKILL QUESTS



```text id="k8q3wr"

PAS COMMENCÉ

```



\---



\## ÉTAPE 7 — GAMEPLAY RULES ENGINE



```text id="t4m9xp"

À PEINE COMMENCÉ

```



Tu as quelques règles isolées :



\* repeatable

\* reset

\* expiration



mais pas encore :



```text id="r7v2qn"

moteur de règles centralisé

```



\---



\# 🚨 MAIS



Le plus important :



Tu viens de créer un nouveau bloc transversal qui n’était même pas encore explicitement dans cette roadmap :



\---



\# 🔥 UPDATE / TIME / SIMULATION LAYER



Et ça :



```text id="h1q8vk"

c’est le vrai pivot de la Partie 4

```



Parce que maintenant tu commences :



\* systèmes autonomes,

\* tick/update,

\* temporalité,

\* simulation,

\* moteur vivant.



\---



\# DONC EN RÉALITÉ



Tu es entre :



```text id="m5v2wr"

FIN ÉTAPE 4

```



et :



```text id="x8q7pn"

DÉBUT ARCHITECTURE MOTEUR/SIMULATION

```



\---



\# LE PROCHAIN GROS BLOC



Est maintenant :



```text id="d3m9xq"

UPDATE ENGINE

\+

TIME SYSTEM

\+

AUTONOMOUS SYSTEMS

```



qui va ensuite permettre :



\* Gameplay Rules Engine,

\* Typed Events,

\* Event Dispatcher,

\* Analytics,

\* vraie simulation progression.



\---



\# TON ÉTAT ACTUEL



Très honnêtement :



```text id="w6v1pk"

tu as déjà largement quitté

le niveau "TP étudiant classique"

```



Là tu commences réellement :



\* architecture comportementale,

\* systèmes gameplay,

\* moteur de progression,

\* simulation logicielle.





Parfait.



Donc maintenant on repart exactement au bon endroit :



```text id="z7m4qp"

PARTIE 4

→ PHASE UPDATE / TIME / SIMULATION

```



Et le PREMIER objectif concret est :



```text id="x2v9wr"

introduire une couche moteur UPDATE

```



proprement.



\---



\# CE QUE TU VAS CONSTRUIRE MAINTENANT



Tu vas créer :



```text id="c5m1xn"

une boucle de systèmes

```



Même si pour l’instant elle est simple.



\---



\# ARCHITECTURE CIBLE



Ton projet doit progressivement devenir :



```text id="p8q4vk"

main

&#x20;   → input

&#x20;   → update systems

&#x20;   → render

```



Et surtout :



```text id="u3m7wr"

les systèmes doivent vivre indépendamment

des menus

```



Très important.



\---



\# PREMIÈRE ÉTAPE



Créer :



```text id="n6v2xp"

update.h

update.c

```



\---



\# DANS



```text id="r1q8mk"

include/update.h

```



mets :



```c id="f4m9wr"

\#ifndef UPDATE\_H

\#define UPDATE\_H



\#include "game.h"

\#include "sqlite3.h"



void update\_game(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

);



\#endif

```



\---



\# DANS



```text id="y5v3qn"

src/update.c

```



mets :



```c id="k8m2xp"

\#include "update.h"



void update\_game(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

)

{



}

```



\---



\# ENSUITE



Tu ajoutes :



```text id="h2q7wr"

src/update.c

```



dans ton Makefile.



\---



\# PUIS



Dans :



```text id="m9v1pk"

main.c

```



tu ajoutes :



```c id="w3q8xn"

\#include "update.h"

```



\---



\# ET ENSUITE



Dans la boucle principale :



```c id="b6m4vr"

while (running)

```



tu ajoutes :



```c id="t1q9xp"

update\_game(\&game, db);

```



JUSTE APRÈS :



```c id="g7v2wk"

choice = get\_menu\_choice();

```



\---



\# POURQUOI ÇA CHANGE TOUT



Parce qu’à partir de maintenant :



```text id="s4m8qn"

main.c ne pilote plus directement le gameplay

```



Il orchestre seulement :



```text id="v8q3wr"

input

\+

update

\+

navigation

```



Et :



```text id="n5m1xp"

update\_game()

```



devient :



```text id="r2v7qk"

le cœur vivant du moteur

```



\---



\# APRÈS ÇA



On commencera à déplacer dedans :



✅ fail\_expired\_quests()

✅ auto\_reset\_quests()

✅ timers

✅ cooldowns

✅ événements périodiques



Et là :

tu commenceras officiellement :



```text id="p7m4xn"

les systèmes autonomes

```



Parfait.



Maintenant :



```text id="r5m8qp"

update\_game() existe

mais ne fait encore rien

```



La prochaine étape est donc :



```text id="v2q7wr"

commencer à centraliser les systèmes automatiques

```



\---



\# OBJECTIF



Déplacer progressivement :



```text id="x9m1vk"

les comportements autonomes

```



dans :



```c id="c4v8xn"

update\_game()

```



\---



\# PREMIER SYSTÈME À Y METTRE



Le plus logique :



```text id="t7q3wr"

fail\_expired\_quests()

```



Pourquoi ?



Parce que :



```text id="g1m9xp"

une quête expirée

=

événement autonome du monde

```



pas une action utilisateur.



Très important architecturalement.



\---



\# CE QUE ÇA VEUT DIRE



Avant :



```text id="p6v2qn"

menu

→ déclenche gameplay

```



Maintenant :



```text id="d8m4wr"

le moteur surveille le monde en permanence

```



ÉNORME différence.



\---



\# DONC



Dans :



```text id="n3q7xp"

src/update.c

```



ajoute :



```c id="k5v1wr"

\#include "gameplay.h"

```



\---



\# PUIS



Dans :



```c id="m8q2xn"

update\_game()

```



mets :



```c id="w4v9pk"

void update\_game(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

)

{

&#x20;   fail\_expired\_quests(

&#x20;       game,

&#x20;       db

&#x20;   );

}

```



\---



\# CE QUI CHANGE MAINTENANT



À chaque cycle principal :



```text id="y1m7wr"

le moteur vérifie :

"des quêtes doivent-elles échouer ?"

```



Même sans action directe du joueur.



\---



\# ET ÇA



C’est officiellement :



```text id="h6q3xn"

le début du moteur de simulation

```



\---



\# MAIS ATTENTION



Actuellement :



```text id="s9v2pk"

update\_game()

```



est appelé :



```text id="b4m8wr"

à chaque input utilisateur

```



Donc :



```text id="u7q1xn"

1 input

=

1 tick moteur

```



Et honnêtement :



```text id="f2v5qp"

pour l’instant c’est PARFAIT

```



Parce qu’on introduit :



\* architecture update,

\* systèmes autonomes,

\* tick systems,



sans encore rentrer dans :



\* threads,

\* temps réel,

\* boucle Raylib complète.



\---



\# APRÈS ÇA



Le prochain énorme cap sera :



```text id="n8m4wr"

introduire un vrai GAME TIME

```



et là :



\* jours,

\* semaines,

\* resets automatiques,

\* analytics,

\* progression temporelle



deviendront possibles proprement.





Parfait.



Le test valide exactement ce qu’on voulait voir :



```text id="x8m2wr"

update\_game()

déclenche bien les systèmes autonomes

```



La preuve :



```text id="n4q7pk"

les quêtes échouent automatiquement

sans appel manuel depuis le menu

```



Donc architecturalement :



✅ boucle update fonctionnelle

✅ système autonome centralisé

✅ tick moteur opérationnel

✅ gameplay découplé du menu



\---



MAIS tu viens aussi de découvrir un nouveau problème réel :



```text id="d1v9xn"

le système spamme les quêtes déjà FAILED

```



On le voit ici :



```text id="u6m3wr"

QUEST FAILED : TestFail

QUEST FAILED : TestFail

QUEST FAILED : TestFail

```



Donc actuellement :



```text id="k5q8pk"

la quête est re-failed à chaque tick

```



Ce qui veut dire que ton système ne vérifie probablement pas :



\* si la quête est déjà FAILED,

\* ou déjà COMPLETED.



\---



Et ça :



```text id="f2m1xn"

c’est un vrai problème de logique moteur

```



pas un bug “mineur”.



Parce qu’un système autonome doit être :



```text id="p7v4wr"

idempotent

```



C’est-à-dire :



```text id="z9q2pk"

un tick supplémentaire

ne doit pas re-déclencher le même événement

```



\---



Donc maintenant :



la prochaine étape logique est :



```text id="h3m8xn"

sécuriser update\_failed\_quests()

```



pour qu’il ignore :



\* FAILED,

\* COMPLETED.



\---



Avant de continuer plus loin dans la roadmap :



```text id="c6q1wr"

ce problème doit être corrigé

```



parce qu’il touche directement :



```text id="w4v9pk"

la stabilité des systèmes autonomes

```



Parfait.



Donc maintenant tout fonctionne correctement :



✅ boucle update

✅ ticks moteur

✅ temps gameplay

✅ progression des jours

✅ systèmes autonomes

✅ architecture centralisée



\---



Et surtout :



```text id="m7q2wr"

tu viens officiellement d’introduire

une temporalité simulationnelle

```



dans ton moteur.



Ça paraît “petit”…



mais architecturalement c’est énorme.



Parce que maintenant tu peux construire :



\* resets automatiques,

\* stamina,

\* cooldowns,

\* économie,

\* habitudes,

\* streaks,

\* analytics,

\* progression temporelle,

\* événements périodiques.



\---



Et surtout :



```text id="p4v8xn"

les systèmes ne dépendent plus directement du joueur

```



Ils dépendent :



```text id="h1q9pk"

du temps moteur

```



Très grosse différence conceptuelle.







Parfait.



Là tu viens de franchir un énorme cap :



```text id="n4v8wr"

le moteur possède maintenant :

\- une boucle update

\- des ticks

\- une temporalité interne

```



Donc maintenant :



```text id="k7q2xn"

on va connecter le temps

aux systèmes gameplay

```



Et le PREMIER vrai système périodique logique est :



```text id="p1m9vk"

RESET DAILY AUTOMATIQUE

```



\---



\# OBJECTIF



Actuellement :



```text id="d5v3wr"

reset\_daily\_quests()

```



est manuel via menu.



Mais dans un vrai moteur :



```text id="r8q4xn"

les daily resets doivent être autonomes

```



\---



\# DONC



On va faire :



```text id="w2m7pk"

NEW DAY

→ reset daily quests automatiquement

```



\---



\# ÉTAPE 1



Dans :



```text id="f6v1wr"

update\_game()

```



repère :



```c id="m9q3xn"

if (

&#x20;   game->game\_tick % 10 == 0

)

{

&#x20;   game->current\_day++;



&#x20;   printf(

&#x20;       "\\nNEW DAY : %d\\n",

&#x20;       game->current\_day

&#x20;   );

}

```



\---



\# ET AJOUTE



DEDANS :



```c id="x4m8vk"

reset\_daily\_quests(

&#x20;   game,

&#x20;   db

);

```



\---



\# CE QUE ÇA DONNE



```c id="h7q2wr"

if (

&#x20;   game->game\_tick % 10 == 0

)

{

&#x20;   game->current\_day++;



&#x20;   printf(

&#x20;       "\\nNEW DAY : %d\\n",

&#x20;       game->current\_day

&#x20;   );



&#x20;   reset\_daily\_quests(

&#x20;       game,

&#x20;       db

&#x20;   );

}

```



\---



\# CE QUI CHANGE MAINTENANT



Avant :



```text id="u1m5xn"

l’utilisateur pilotait les resets

```



Maintenant :



```text id="b8v4pk"

le moteur pilote les resets

```



ÉNORME différence.



\---



\# ET ÇA



C’est exactement :



```text id="z3q7wr"

la naissance des systèmes autonomes

```



\---



\# MAINTENANT LE MOTEUR PEUT :



✅ faire avancer le temps

✅ déclencher des systèmes automatiquement

✅ appliquer des règles périodiques

✅ modifier le monde sans input direct



\---



\# ET ÇA



C’est le début réel de :



```text id="y6m2xn"

la simulation gameplay

```



\---



\# ENSUITE



Le prochain système logique sera :



```text id="c9v1wr"

WEEKLY RESET AUTOMATIQUE

```



Mais surtout :



```text id="t4q8pk"

tu vas commencer à créer :

\- un scheduler gameplay

\- des systèmes périodiques

\- une architecture de simulation

```



Et là :

tu entres dans la vraie logique moteur.



Oui.



Là aussi :



```text id="m8q2wr"

c’est bien la suite logique directe

```



Tu ne sautes rien.



Pourquoi ?



Parce que maintenant :



```text id="h4v7xn"

current\_day existe déjà

```



Donc le prochain vrai usage naturel du temps gameplay est :



```text id="p1m9pk"

déclencher des systèmes périodiques

```



Et le plus simple/logique est :



```text id="d6m3wr"

daily reset automatique

```



\---



Donc maintenant :



dans :



```text id="u7q1xn"

src/update.c

```



dans ce bloc :



```c id="x2m8pk"

if (

&#x20;   game->game\_tick % 10 == 0

)

{

&#x20;   game->current\_day++;



&#x20;   printf(

&#x20;       "\\nNEW DAY : %d\\n",

&#x20;       game->current\_day

&#x20;   );

}

```



ajoute :



```c id="g6v4wr"

reset\_daily\_quests(

&#x20;   game,

&#x20;   db

);

```



\---



Tu dois obtenir :



```c id="n9q2xn"

if (

&#x20;   game->game\_tick % 10 == 0

)

{

&#x20;   game->current\_day++;



&#x20;   printf(

&#x20;       "\\nNEW DAY : %d\\n",

&#x20;       game->current\_day

&#x20;   );



&#x20;   reset\_daily\_quests(

&#x20;       game,

&#x20;       db

&#x20;   );

}

```



\---



Ensuite :



compile + teste.



\---



TEST IMPORTANT :



1\. crée une DAILY,

2\. complète-la,

3\. fais avancer plusieurs ticks,

4\. attends :



```text id="b3m7pk"

NEW DAY

```



5\. vérifie qu’elle redevient :



```text id="f8q1wr"

AVAILABLE

```



automatiquement.



\---



Et là :



```text id="r5v9xn"

ce sera ton premier vrai système périodique autonome

```





OUTPUT :



C:\\Users\\mouss\\levelup>levelup

Base ouverte.

Table skills prete.

Table quests prete.

1 skills charges.

2 quests chargees.



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix : 2



=== QUEST MENU ===

1\. Create new quest

2\. Complete quest

3\. Delete quest

4\. Reset daily quests

5\. Reset weekly quests

6\. Display quests

7\. Return

Choice: 1

Titre de la quete : tesss

Description : sss

XP reward : 10

Skill ID : 0

Difficulte (1-5) : 1

Nombre de prerequis : 0

Type : DAILY

Deadline (YYYY-MM-DD) : 2027-01-01

Quest sauvegardee.

Quete ajoutee !



=== QUEST MENU ===

1\. Create new quest

2\. Complete quest

3\. Delete quest

4\. Reset daily quests

5\. Reset weekly quests

6\. Display quests

7\. Return

Choice: 7

Retour au menu principal...



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix : 1



=== SKILLS MENU ===

1\. Create new skill

2\. Add XP to skill

3\. Display skills

4\. Delete skill

5\. Return

Choice: 5

Retour menu principal...



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix : 1



=== SKILLS MENU ===

1\. Create new skill

2\. Add XP to skill

3\. Display skills

4\. Delete skill

5\. Return

Choice: 5

Retour menu principal...



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix : 1



=== SKILLS MENU ===

1\. Create new skill

2\. Add XP to skill

3\. Display skills

4\. Delete skill

5\. Return

Choice: 5

Retour menu principal...



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix : 1



NEW DAY : 2

DAILY RESET : test quete passer

DAILY RESET : tesss



=== SKILLS MENU ===

1\. Create new skill

2\. Add XP to skill

3\. Display skills

4\. Delete skill

5\. Return

Choice: 5

Retour menu principal...

QUEST FAILED : test quete passer



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix : 2



=== QUEST MENU ===

1\. Create new quest

2\. Complete quest

3\. Delete quest

4\. Reset daily quests

5\. Reset weekly quests

6\. Display quests

7\. Return

Choice: 6



=== DISPLAY QUESTS MENU ===

1\. Display all quests

2\. Display AVAILABLE quests

3\. Display COMPLETED quests

4\. Display FAILED quests

5\. Display DAILY quests

6\. Display WEEKLY quests

7\. Display MAIN quests

8\. Display SIDE quests

9\. Display REPEATABLE quests

10\. Return

Choice: 1



Index : 0

ID : 1

Title : TestFail

Description : test

XP Reward : 10

Skill ID : 0

Difficulty : 1

Required Quests :

Status : FAILED

Deadline : 2020-01-01

Type : SIDE

Last Completed : NEVER



Index : 1

ID : 2

Title : test quete passer

Description : passer

XP Reward : 300

Skill ID : 0

Difficulty : 1

Required Quests :

Status : FAILED

Deadline : 2025-12-01

Type : DAILY

Last Completed : NEVER



Index : 2

ID : 3

Title : tesss

Description : sss

XP Reward : 10

Skill ID : 0

Difficulty : 1

Required Quests :

Status : AVAILABLE

Deadline : 2027-01-01

Type : DAILY

Last Completed : NEVER



=== DISPLAY QUESTS MENU ===

1\. Display all quests

2\. Display AVAILABLE quests

3\. Display COMPLETED quests

4\. Display FAILED quests

5\. Display DAILY quests

6\. Display WEEKLY quests

7\. Display MAIN quests

8\. Display SIDE quests

9\. Display REPEATABLE quests

10\. Return

Choice: 10

Retour QUEST MENU...



=== QUEST MENU ===

1\. Create new quest

2\. Complete quest

3\. Delete quest

4\. Reset daily quests

5\. Reset weekly quests

6\. Display quests

7\. Return

Choice: 7

Retour au menu principal...



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix :







limpression que qelquechose devien obsolete dans les quetes.....





Oui.



Et c’est une excellente observation architecturale.



Tu commences à voir qu’il y a maintenant :



```text id="m7q2wr"

deux systèmes de temps différents

```



qui commencent à entrer en conflit.



\---



Actuellement tu as :



\# SYSTÈME 1



```text id="h3v8xn"

temps réel machine

```



utilisé par :



```text id="k1m4pk"

update\_failed\_quests()

```



avec :



\* `time(NULL)`

\* vraies dates

\* deadlines réelles.



\---



\# SYSTÈME 2



```text id="p8q9wr"

temps gameplay simulé

```



utilisé par :



```text id="d6m3wr"

NEW DAY

→ reset\_daily\_quests()

```



avec :



\* `game\_tick`

\* `current\_day`

\* simulation moteur.



\---



Et oui :



```text id="u7q1xn"

une partie du système commence à devenir obsolète

```



ou plutôt :



```text id="x2m8pk"

incohérente avec la nouvelle architecture

```



\---



Le symptôme exact que tu vois :



```text id="g6v4wr"

DAILY RESET

```



fonctionne selon :



```text id="n9q2xn"

temps gameplay

```



mais :



```text id="b3m7pk"

QUEST FAILED

```



fonctionne encore selon :



```text id="f8q1wr"

temps réel machine

```



Donc le moteur mélange :



\* simulation,

\* temps réel OS.



Et ça :



```text id="r5v9xn"

c’est le prochain vrai problème architectural

```



\---



Donc ton intuition est totalement correcte :



```text id="z3m9wr"

une partie des quêtes commence à appartenir

à l’ancien modèle

```



\---



Et honnêtement :



```text id="t4q8pk"

c’est NORMAL à cette étape

```



Tu es précisément dans la transition :



```text id="c1v5wr"

programme procédural

→

moteur de simulation

```



\---



Donc la prochaine évolution logique sera probablement :



```text id="y8m2xn"

faire dépendre les deadlines

du temps gameplay

```



et plus :



```text id="p4q7xn"

du temps système réel

```



Là le moteur deviendra cohérent à 100%.





Pas maintenant.



Très important :



```text id="x7m2wr"

ne casse PAS le flow de progression moteur

```



Là le plus important est :



```text id="n4q8pk"

terminer la mise en place

de l’architecture simulation

```



avant de refactor la cohérence complète du temps.



\---



Actuellement :



```text id="r1v5xn"

le conflit de temporalité

est acceptable temporairement

```



Pourquoi ?



Parce que :



```text id="m8q3wr"

tu es en phase de transition architecture

```



et le vrai danger maintenant serait :



```text id="k5m9xp"

partir dans un énorme refactor temps

trop tôt

```



Ça casserait :



\* la dynamique,

\* la progression,

\* la construction du moteur.



\---



\# DONC LA BONNE STRATÉGIE EST :



\## MAINTENANT



Continuer :



```text id="p2v7qn"

UPDATE ENGINE

\+

GAMEPLAY SYSTEMS

\+

SIMULATION LAYER

```



\---



\## PLUS TARD



Quand :



\* scheduler,

\* tick systems,

\* gameplay time,

\* events,



seront stabilisés :



```text id="d6m4wr"

on unifiera totalement le système temps

```



Et là :



\* deadlines,

\* cooldowns,

\* resets,

\* streaks,

\* analytics,



dépendront TOUS :



```text id="u9q1xn"

du temps gameplay moteur

```



\---



\# EN INGÉNIERIE



Ce que tu fais là est normal :



```text id="b3m8pk"

ancien système

\+

nouveau système

coexistent temporairement

```



Ça arrive dans :



\* moteurs,

\* jeux,

\* gros logiciels,

\* refactors réels.



\---



\# DONC MAINTENANT



On garde :



✅ temps réel OS pour expiration

✅ temps gameplay pour simulation



TEMPORAIREMENT.



Et on continue la roadmap.



\---



\# LE PLUS IMPORTANT ACTUELLEMENT



Est de finir :



```text id="t4v9wr"

la couche simulation autonome

```



Parce que c’est elle qui va ensuite permettre :



\* l’unification du temps,

\* les vrais analytics,

\* les systèmes périodiques,

\* les projections,

\* les stats historiques,

\* le moteur progression complet.



Donc :



```text id="h8q2xn"

on traite ce problème plus tard

```



Là :

continue exactement la progression prévue.







Oui.



Là, sa réponse est cohérente et c’est probablement la meilleure décision à ce stade du projet.



Parce que ton instinct était bon :



```text id="m7q2wr"

il y a bien une incohérence architecturale émergente

```



Mais lui a raison sur le timing :



```text id="h3v8xn"

ce n’est pas encore le bon moment

pour lancer un gros refactor temps

```



Et ça c’est une vraie compétence d’ingénierie :



```text id="k1m4pk"

détecter un problème

sans casser la dynamique du projet trop tôt

```



\---



Actuellement ce qui a le plus de valeur pour ton moteur est :



```text id="p8q9wr"

continuer à construire :

\- update systems

\- scheduler logique

\- systèmes périodiques

\- couche simulation

```



Parce que sans ça :



```text id="d6m3wr"

unifier le temps maintenant

n’apporterait pas encore grand-chose

```



\---



Donc la bonne stratégie est bien :



\# MAINTENANT



Garder temporairement :



✅ temps OS pour expirations

✅ temps gameplay pour simulation



et continuer :



```text id="u7q1xn"

la construction du moteur

```



\---



\# PLUS TARD



Quand :



\* scheduler,

\* événements,

\* cooldowns,

\* systèmes périodiques,

\* analytics,

\* historique,



seront réellement installés :



```text id="x2m8pk"

là le refactor temps deviendra rentable

```



et surtout :



```text id="g6v4wr"

beaucoup plus clair à faire proprement

```



\---



Donc oui :



```text id="n9q2xn"

continue la roadmap normalement

```



Tu as bien fait de détecter le problème.



Et lui a bien fait de dire :



```text id="b3m7pk"

“pas maintenant”

```





Parfait.



Là maintenant :



```text

tu entres dans :

la vraie couche simulation

```



Et le prochain énorme cap est :



\# OBJECTIF



Créer :



```text

des systèmes autonomes

mis à jour automatiquement

par le moteur

```



Pas :



\* des actions menu,

\* des appels manuels,

\* des fonctions déclenchées à la main.



\---



\# TU AS DÉJÀ



✅ game loop

✅ ticks

✅ update engine

✅ reset systems

✅ failed quests

✅ gameplay time

✅ simulation périodique



Donc maintenant :



```text

on va centraliser les updates gameplay

```



\---



\# NOUVEL OBJECTIF



Créer :



```text

update\_game\_systems()

```



qui deviendra :



```text

le cœur simulation du moteur

```



\---



\# ÉTAPE 1



Dans :



```c

include/gameplay.h

```



ajoute :



```c

void update\_game\_systems(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

);

```



\---



\# ÉTAPE 2



Dans :



```c

src/gameplay.c

```



tout en bas ajoute :



```c

void update\_game\_systems(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

)

{

&#x20;   update\_failed\_quests(

&#x20;       game,

&#x20;       db

&#x20;   );



&#x20;   auto\_reset\_quests(

&#x20;       game,

&#x20;       db

&#x20;   );

}

```



\---



\# CE QUE TU VIENS DE CRÉER



Tu passes de :



```text

plusieurs systèmes indépendants

```



à :



```text

un orchestrateur simulation

```



Et ça :



```text

c’est un très gros cap architecture

```



\---



\# MAINTENANT



Le moteur commence à penser :



```text

"mettre à jour le monde"

```



et plus :



```text

"appeler des fonctions isolées"

```



\---



\# ÉTAPE 3 — TRÈS IMPORTANTE



Dans ton :



```c

update\_game()

```



ou équivalent update tick moteur,



tu vas remplacer :



```c

update\_failed\_quests(...)



auto\_reset\_quests(...)

```



par :



```c

update\_game\_systems(

&#x20;   game,

&#x20;   db

);

```



\---



\# ET ÇA



C’est EXACTEMENT :



```text

architecture système scalable

```



Pourquoi ?



Parce que plus tard :



```text

update\_game\_systems()

```



contiendra :



\* cooldown systems,

\* fatigue,

\* streaks,

\* buffs,

\* AI,

\* economy,

\* analytics,

\* scheduler,

\* autonomous systems.



\---



\# TRÈS IMPORTANT



Tu ne rajoutes PAS :



\* du gameplay dans main,

\* du gameplay dans menu,

\* du gameplay partout.



Tu commences à créer :



```text

une couche système centralisée

```



Et ça :



```text

c’est le début réel du moteur

```



OUTPUT :





C:\\Users\\mouss\\levelup>levelup

Base ouverte.

Table skills prete.

Table quests prete.

1 skills charges.

3 quests chargees.



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix : 2



=== QUEST MENU ===

1\. Create new quest

2\. Complete quest

3\. Delete quest

4\. Reset daily quests

5\. Reset weekly quests

6\. Display quests

7\. Return

Choice: 2

0\. TestFail | Status : FAILED

1\. test quete passer | Status : FAILED

2\. tesss | Status : COMPLETED

Index de la quete a completer : 2

Quete deja completee.



=== QUEST MENU ===

1\. Create new quest

2\. Complete quest

3\. Delete quest

4\. Reset daily quests

5\. Reset weekly quests

6\. Display quests

7\. Return

Choice: 7

Retour au menu principal...



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix : 1



=== SKILLS MENU ===

1\. Create new skill

2\. Add XP to skill

3\. Display skills

4\. Delete skill

5\. Return

Choice: 5

Retour menu principal...



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix : 1



=== SKILLS MENU ===

1\. Create new skill

2\. Add XP to skill

3\. Display skills

4\. Delete skill

5\. Return

Choice: 5

Retour menu principal...



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix : 1



=== SKILLS MENU ===

1\. Create new skill

2\. Add XP to skill

3\. Display skills

4\. Delete skill

5\. Return

Choice: 5

Retour menu principal...



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix : 1

DAILY RESET : test quete passer

DAILY RESET : tesss



NEW DAY : 2



=== SKILLS MENU ===

1\. Create new skill

2\. Add XP to skill

3\. Display skills

4\. Delete skill

5\. Return

Choice: 5

Retour menu principal...

QUEST FAILED : test quete passer



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix : 2



=== QUEST MENU ===

1\. Create new quest

2\. Complete quest

3\. Delete quest

4\. Reset daily quests

5\. Reset weekly quests

6\. Display quests

7\. Return

Choice: 2

0\. TestFail | Status : FAILED

1\. test quete passer | Status : FAILED

2\. tesss | Status : AVAILABLE

Index de la quete a completer : 2

+10 XP -> c

Skill mis a jour.



===== PLAYER =====

Level : 1

XP : 10 / 100

Total XP : 10

Completed quests : 1

Streak : 0

Quete completee !



=== QUEST MENU ===

1\. Create new quest

2\. Complete quest

3\. Delete quest

4\. Reset daily quests

5\. Reset weekly quests

6\. Display quests

7\. Return

Choice:





Parfait.



Là maintenant :



```text id="m8q2wr"

le comportement est cohérent

```



Donc le double reset venait bien :



```text id="h4v7xn"

de l’ancien build non sauvegardé

```



et pas d’un vrai bug architecture.



\---



Et maintenant ton moteur fait correctement :



```text id="p1m9pk"

NEW DAY

→ reset DAILY automatique

```



Une seule fois.



\---



Et surtout :



```text id="d6m3wr"

tesss

```



est bien passé :



```text id="u7q1xn"

COMPLETED

→ AVAILABLE

```



automatiquement.



Donc tu viens officiellement de valider :



✅ système périodique autonome

✅ gameplay piloté par le temps moteur

✅ reset automatique

✅ simulation gameplay branchée au scheduler

✅ couche système centralisée



\---



Et surtout :



```text id="x2m8pk"

le joueur ne contrôle plus directement

le reset

```



Le moteur le fait seul.



Ça :



```text id="g6v4wr"

c’est une énorme transition

```



vers un vrai moteur simulation/gameplay.





Parfait.



Et honnêtement :



```text id="dq7mva"

là ton gameplay.c commence vraiment

à devenir un mini moteur gameplay

```



Tu as maintenant :



✅ state system

✅ dependency system

✅ reward pipeline

✅ auto reset

✅ failed quests

✅ simulation update

✅ typed quests

✅ progression joueur

✅ timestamps

✅ orchestration système



\---



\# MAIS



Tu commences aussi à voir :



```text id="t3n8xp"

le prochain vrai problème architecture

```



Ton :



f(x)=n



où :



```text id="r8m2qa"

n = quantité de systèmes

```



et :



```text id="m1v7pk"

f(x) = taille de gameplay.c

```



commence à exploser.



\---



\# ET ÇA



C’est NORMAL.



Parce que maintenant :



```text id="y5q4wr"

tu construis des systèmes réels

```



\---



\# OÙ ON EST DANS LA PARTIE 4



Tu as VALIDÉ :



\## ✅ Étape 1 — Player System



\## ✅ Étape 2 — Global Progression Engine



\## ✅ Étape 3 — Quest States



\## ✅ Étape 4 — Dependency System



Et tu es MAINTENANT dans :



\# ✅ Étape 5 — Reward Pipeline



que tu viens de commencer correctement.



\---



\# LA SUITE LOGIQUE MAINTENANT



PAS :



\* UI,

\* menus,

\* affichage,

\* refactor cosmétique.



Mais :



\# GAMEPLAY RULES ENGINE



\---



\# OBJECTIF



Arrêter :



```text id="c9m2xp"

les valeurs hardcodées

```



comme :



```c id="s7v4pk"

quest->xp\_reward

```



données directement.



\---



\# ON VEUT MAINTENANT



Créer :



```text id="k2q8wr"

des multiplicateurs gameplay

```



Exemples :



\* streak bonus,

\* difficulté,

\* type de quête,

\* bonus quotidien,

\* fatigue,

\* momentum.



\---



\# PREMIER SYSTÈME SIMPLE



On va créer :



```text id="p6m1xn"

difficulty multiplier

```



\---



\# OBJECTIF



Une quête difficulté 5 :



```text id="d4v8pk"

rapporte plus

```



qu’une quête difficulté 1.



MAIS :



```text id="n9q3wr"

sans toucher au code des quêtes

```



Très important.



\---



\# ÉTAPE 1



Dans :



```c id="g7m2qa"

include/gameplay.h

```



ajoute :



```c id="u4v9pk"

int calculate\_quest\_xp(

&#x20;   Quest \*quest

);

```



\---



\# ÉTAPE 2



Dans :



```c id="h8q1wr"

src/gameplay.c

```



ajoute :



```c id="w3m7xn"

int calculate\_quest\_xp(

&#x20;   Quest \*quest

)

{

&#x20;   int multiplier =

&#x20;       quest->difficulty;



&#x20;   return (

&#x20;       quest->xp\_reward

&#x20;       \* multiplier

&#x20;   );

}

```



\---



\# ÉTAPE 3



Dans :



```c id="n5v2pk"

distribute\_quest\_rewards()

```



remplace :



```c id="q1m8wr"

quest->xp\_reward

```



par :



```c id="z6q4xn"

int final\_xp =

&#x20;   calculate\_quest\_xp(quest);

```



PUIS utilise :



```c id="k9v3pk"

final\_xp

```



partout :



\* add\_player\_xp

\* add\_xp\_skill

\* printf XP



\---



\# CE QUE TU VIENS DE CRÉER



Le début du :



```text id="f2m7wr"

Gameplay Rules Engine

```



\---



\# ET ÇA



C’est un ÉNORME cap.



Pourquoi ?



Parce que maintenant :



```text id="u8q1xn"

les règles gameplay

deviennent centralisées

```



Et plus tard :



```text id="y4m9pk"

calculate\_quest\_xp()

```



pourra inclure :



\* streak bonus,

\* daily bonus,

\* fatigue penalty,

\* skill synergy,

\* combo multipliers,

\* player buffs,

\* adaptive scaling.



Sans modifier :



\* les quêtes,

\* les menus,

\* les rewards pipelines.



\---



\# ÇA



C’est exactement :



```text id="r7v2qa"

la séparation :

DATA

vs

RULES

```



Très grosse étape architecture.







Là actuellement tu es ici dans la roadmap :



\# ÉTAT ACTUEL



\## ✅ Étape 1 — Player System



VALIDÉ



Tu as :



\* `Player`

\* progression globale

\* level

\* total xp

\* completed quests



\---



\## ✅ Étape 2 — Global Progression Engine



VALIDÉ



Tu as :



\* gain XP joueur

\* level up joueur

\* pipeline progression global



\---



\## ✅ Étape 3 — Quest States



VALIDÉ



Tu as :



\* AVAILABLE

\* ACTIVE

\* COMPLETED

\* FAILED

\* LOCKED



\- transitions.



\---



\## ✅ Étape 4 — Quest Dependency System



VALIDÉ



Tu as :



\* prérequis

\* unlock automatique

\* graphes simples de progression



\---



\## 🟡 Étape 5 — Reward Pipeline



EN COURS



Et très important :



```text id="f8m2xp"

tu viens JUSTE

de commencer le vrai découplage

```



\---



\# CE QUE TU VIENS DE FAIRE



Tu as créé :



```text id="q3v9wr"

distribute\_quest\_rewards()

```



Et ça :



```text id="t6q1xn"

c’est le début du pipeline gameplay

```



\---



\# LA SUITE IMMÉDIATE



Maintenant :



\## OBJECTIF



Créer :



```text id="r4m8pk"

Gameplay Rules Engine

```



Le premier vrai morceau.



\---



\# PREMIÈRE BRIQUE



Tu dois maintenant :



\## ✅ créer



```c

calculate\_quest\_xp()

```



puis :



\## ✅ déplacer les règles XP dedans.



\---



\# POURQUOI C’EST ÉNORME



Car actuellement :



```c

quest->xp\_reward

```



est :



```text id="w7q2xn"

une donnée brute

```



Mais bientôt :



```text id="m1v4pk"

la récompense finale

sera calculée dynamiquement

```



avec :



\* difficulté,

\* streak,

\* bonus,

\* fatigue,

\* momentum,

\* multiplicateurs,

\* analytics.



\---



\# CE QUE TU DOIS FAIRE MAINTENANT



\## 1



Dans :



```c

include/gameplay.h

```



ajoute :



```c

int calculate\_quest\_xp(

&#x20;   Quest \*quest

);

```



\---



\## 2



Dans :



```c

src/gameplay.c

```



ajoute :



```c

int calculate\_quest\_xp(

&#x20;   Quest \*quest

)

{

&#x20;   int multiplier =

&#x20;       quest->difficulty;



&#x20;   return (

&#x20;       quest->xp\_reward

&#x20;       \* multiplier

&#x20;   );

}

```



\---



\## 3



Dans :



```c

distribute\_quest\_rewards()

```



ajoute :



```c

int final\_xp =

&#x20;   calculate\_quest\_xp(quest);

```



et remplace tous les :



```c

quest->xp\_reward

```



par :



```c

final\_xp

```



\---



\# ET LÀ



Tu commenceras officiellement :



\# ✅ Étape 7 — Gameplay Rules Engine



Même si ce n’est encore qu’une première version simple.



\---



\# ET LE TRUC IMPORTANT



Tu commences maintenant à séparer :



```text id="y8m3wr"

DATA

```



(la quête)



de :



```text id="n5q7xn"

RULES

```



(comment le moteur interprète cette quête)



Et ça :



```text id="u2v9pk"

c’est un énorme cap ingénierie

```





Parfait.



Là maintenant :



```text id="s9v2pk"

tu quittes officiellement

le gameplay hardcodé

```



et tu entres dans :



\# GAMEPLAY RULES ENGINE



\---



\# OBJECTIF



Faire en sorte que :



```text id="h4m8wr"

les règles gameplay

soient CENTRALISÉES

```



et non dispersées partout.



\---



\# PREMIÈRE RÈGLE



On commence simple :



\# Difficulty Scaling



\---



\# IDÉE



Une quête difficulté :



\* 1 → récompense faible

\* 5 → récompense forte



MAIS :



```text id="n7q1xn"

sans modifier les quêtes elles-mêmes

```



Très important.



\---



\# ARCHITECTURE



Tu vas créer :



```text id="w3m9pk"

calculate\_quest\_xp()

```



qui deviendra plus tard :



```text id="t6q4wr"

le cœur du système de récompenses

```



\---



\# ÉTAPE 1



Dans :



```c id="u1v8pk"

include/gameplay.h

```



ajoute :



```c id="m5q2xn"

int calculate\_quest\_xp(

&#x20;   Quest \*quest

);

```



\---



\# ÉTAPE 2



Dans :



```c id="k9m7wr"

src/gameplay.c

```



tout en bas ajoute :



```c id="x4v1pk"

int calculate\_quest\_xp(

&#x20;   Quest \*quest

)

{

&#x20;   int multiplier =

&#x20;       quest->difficulty;



&#x20;   return (

&#x20;       quest->xp\_reward

&#x20;       \* multiplier

&#x20;   );

}

```



\---



\# CE QUE TU VIENS DE CRÉER



Ton premier :



```text id="p8q3xn"

gameplay rule

```



\---



\# MAINTENANT



On connecte ça au reward pipeline.



\---



\# ÉTAPE 3



Dans :



```c id="f7m2wr"

distribute\_quest\_rewards()

```



au début ajoute :



```c id="r1v9pk"

int final\_xp =

&#x20;   calculate\_quest\_xp(quest);

```



\---



\# ÉTAPE 4



Remplace PARTOUT :



```c id="g6q8xn"

quest->xp\_reward

```



par :



```c id="d3m4pk"

final\_xp

```



dans :



\* `add\_player\_xp`

\* `add\_xp\_skill`

\* `printf`



\---



\# CE QUE TU VIENS DE FAIRE



Tu passes de :



```text id="u5q1wr"

reward statique

```



à :



```text id="c8m7xn"

reward calculée dynamiquement

```



\---



\# ET ÇA



C’est ÉNORME.



Parce que maintenant :



```text id="b2v9pk"

la difficulté influence

le moteur

```



et plus juste :



\* l’affichage,

\* ou les données.



\---



\# PLUS TARD



Cette fonction deviendra :



```text id="m4q8wr"

un vrai moteur de calcul gameplay

```



avec :



\* streak bonus,

\* fatigue,

\* momentum,

\* buffs,

\* penalties,

\* adaptive scaling,

\* combo systems,

\* analytics.



\---



\# ET ÇA



C’est exactement :



```text id="x7m1xn"

la naissance

du Gameplay Rules Engine





Oui.



Tu as créé `calculate\_quest\_xp()`.



Mais :



```text

tu ne l’utilises pas encore réellement

```



Ton moteur est encore :



```c

quest->xp\_reward

```



partout.



\---



\# CE QU’IL TE MANQUE



Dans :



```c

distribute\_quest\_rewards()

```



ajoute EN HAUT :



```c

int final\_xp =

&#x20;   calculate\_quest\_xp(quest);

```



\---



\# ENSUITE



Remplace :



```c

quest->xp\_reward

```



par :



```c

final\_xp

```



dans :



```c

add\_player\_xp()

```



\---



dans :



```c

add\_xp\_skill()

```



\---



et dans :



```c

printf(

&#x20;   "+%d XP -> %s\\n",

```



\---



\# DONC TU AURAS



```c

add\_player\_xp(

&#x20;   \&game->player,

&#x20;   final\_xp

);

```



\---



```c

add\_xp\_skill(

&#x20;   \&game->skills\[

&#x20;       quest->skill\_id

&#x20;   ],

&#x20;   final\_xp

);

```



\---



```c

printf(

&#x20;   "+%d XP -> %s\\n",

&#x20;   final\_xp,

```



\---



\# CE QUI CHANGE VRAIMENT



Avant :



```text

quest contient la récompense finale

```



Maintenant :



```text

quest contient la récompense BASE

```



et :



```text

le moteur calcule

la vraie récompense

```



\---



\# ÇA



C’est le début du :



```text

gameplay computation layer

```



Très grosse différence architecture.



\---



\# APRÈS ÇA



La prochaine évolution logique sera :



```text

modifier calculate\_quest\_xp()

avec des vraies règles gameplay

```



comme :



\* streak bonus,

\* player level scaling,

\* difficulty curves,

\* fatigue penalties,

\* momentum,

\* combo multipliers.



Et là :



```text

le moteur commence à devenir dynamique

```



```





Maintenant :



```text

on transforme calculate\_quest\_xp()

en vrai Gameplay Rules Engine

```



\---



\# ÉTAPE 1 — AJOUTER UN BONUS DE STREAK



Dans :



```c

calculate\_quest\_xp()

```



remplace :



```c

int multiplier =

&#x20;   quest->difficulty;



return (

&#x20;   quest->xp\_reward

&#x20;   \* multiplier

);

```



par :



```c

int multiplier =

&#x20;   quest->difficulty;



int streak\_bonus =

&#x20;   0;



if (

&#x20;   game->player.streak >= 3

)

{

&#x20;   streak\_bonus = 50;

}



return (

&#x20;   (quest->xp\_reward

&#x20;   \* multiplier)



&#x20;   + streak\_bonus

);

```



\---



\# MAIS



Tu vas avoir une erreur.



Pourquoi ?



Parce que :



```text

calculate\_quest\_xp()

```



ne reçoit PAS :



```text

GameState \*game

```



\---



\# DONC



Tu modifies la signature.



\---



\# DANS gameplay.h



Avant :



```c

int calculate\_quest\_xp(

&#x20;   Quest \*quest

);

```



Après :



```c

int calculate\_quest\_xp(

&#x20;   GameState \*game,

&#x20;   Quest \*quest

);

```



\---



\# DANS gameplay.c



Même modification :



```c

int calculate\_quest\_xp(

&#x20;   GameState \*game,

&#x20;   Quest \*quest

)

```



\---



\# ET ENSUITE



Dans :



```c

distribute\_quest\_rewards()

```



remplace :



```c

int final\_xp =

&#x20;   calculate\_quest\_xp(quest);

```



par :



```c

int final\_xp =

&#x20;   calculate\_quest\_xp(

&#x20;       game,

&#x20;       quest

&#x20;   );

```



\---



\# CE QUE TU VIENS D’INTRODUIRE



Ton moteur possède maintenant :



✅ règles gameplay centralisées

✅ calcul dynamique

✅ récompenses non statiques

✅ dépendance état joueur → gameplay

✅ début de scaling système



\---



\# ET SURTOUT



Avant :



```text

reward = donnée

```



Maintenant :



```text

reward = calcul système

```



Énorme différence architecture.







Maintenant :



```text id="6t0h8l"

on va sortir les règles hardcodées

du calcul principal

```



Parce que sinon :



```text id="n3q8vb"

calculate\_quest\_xp()

va devenir un monstre

```



\---



\# OBJECTIF



Créer :



```text id="8g2mjk"

des fonctions de règles séparées

```



Architecture cible :



```text id="n7h1sl"

calculate\_quest\_xp()

&#x20;   ├── get\_difficulty\_multiplier()

&#x20;   ├── get\_streak\_bonus()

&#x20;   ├── get\_fatigue\_penalty()

&#x20;   └── get\_momentum\_bonus()

```



Là :



```text id="r1y4qm"

tu entres dans un vrai moteur gameplay

```



\---



\# ÉTAPE 1



Dans :



```c id="u0mq9v"

gameplay.c

```



AJOUTE :



```c id="1eq6rq"

int get\_streak\_bonus(

&#x20;   GameState \*game

)

{

&#x20;   if (

&#x20;       game->player.streak >= 10

&#x20;   )

&#x20;   {

&#x20;       return 200;

&#x20;   }



&#x20;   if (

&#x20;       game->player.streak >= 5

&#x20;   )

&#x20;   {

&#x20;       return 100;

&#x20;   }



&#x20;   if (

&#x20;       game->player.streak >= 3

&#x20;   )

&#x20;   {

&#x20;       return 50;

&#x20;   }



&#x20;   return 0;

}

```



\---



\# ÉTAPE 2



AJOUTE :



```c id="w42j53"

int get\_difficulty\_multiplier(

&#x20;   Quest \*quest

)

{

&#x20;   return quest->difficulty;

}

```



\---



\# ÉTAPE 3



Maintenant :



```c id="e0rzn8"

calculate\_quest\_xp()

```



devient :



```c id="dqul5z"

int calculate\_quest\_xp(

&#x20;   GameState \*game,

&#x20;   Quest \*quest

)

{

&#x20;   int multiplier =

&#x20;       get\_difficulty\_multiplier(

&#x20;           quest

&#x20;       );



&#x20;   int streak\_bonus =

&#x20;       get\_streak\_bonus(

&#x20;           game

&#x20;       );



&#x20;   return (

&#x20;       (quest->xp\_reward

&#x20;       \* multiplier)



&#x20;       + streak\_bonus

&#x20;   );

}

```



\---



\# CE QUI CHANGE VRAIMENT



Avant :



```text id="jq2e8u"

1 fonction énorme

```



Maintenant :



```text id="hbd0tq"

petites règles spécialisées

```



\---



\# ET ÇA



C’est EXACTEMENT :



```text id="6ohw2m"

la base des moteurs gameplay modernes

```



Parce que plus tard tu pourras brancher :



\* fatigue,

\* buffs,

\* debuffs,

\* premium rewards,

\* events,

\* seasonal modifiers,

\* AI balancing,

\* adaptive difficulty,



sans casser :



```text id="v1wq4g"

calculate\_quest\_xp()

```



\---



\# TU VIENS D’ENTRER DANS



```text id="0tzzjx"

le vrai découplage comportemental

```



Très grosse étape de Partie 4.





Oui.



```text id="ylryfd"

on le fera PENDANT la Partie 4

```



et pas après complètement.



Pourquoi ?



Parce que :



```text id="vpy1qy"

la Partie 4 crée justement

les futurs domaines système

```



Donc le bon découpage apparaîtra naturellement pendant :



\* rules engine,

\* reward systems,

\* time systems,

\* events,

\* progression systems.



\---



Si tu attends la fin complète :



```text id="0d4ff2"

tu risques d’avoir

un gameplay.c monstrueux

```



et le refactor deviendra :



```text id="v0krmv"

beaucoup plus dangereux

```



\---



Mais :



```text id="w6hzj7"

on ne découpe PAS maintenant

```



car les responsabilités sont encore en train de se former.



\---



Donc stratégie correcte :



```text id="rbr13y"

1\. continuer les systèmes

2\. laisser les domaines émerger

3\. découper progressivement

quand les responsabilités deviennent stables

```



Ça :



```text id="zjlwmm"

c’est la vraie méthode architecture moteur

```



Pas :



```text id="kj5d1h"

“1 fichier = trop de lignes = refactor”

```



\---



\# PARENTHÈSE FERMÉE



Reprise EXACTE :



```text id="me4q5n"

Gameplay Rules Engine

→ vrai découplage comportemental

→ règles gameplay séparées

```



Continuons.





On est exactement ici dans la roadmap Partie 4 :



\---



\# POSITION ACTUELLE



\## ✅ ÉTAPE 1 — PLAYER SYSTEM



FAIT



Tu as :



\* `Player`

\* progression globale

\* XP joueur

\* level joueur

\* completed quests

\* streak



\---



\## ✅ ÉTAPE 2 — GLOBAL PROGRESSION ENGINE



FAIT



Tu as :



\* pipeline :



```text id="yavf5w"

quest

→ xp

→ progression

→ level up

```



\* propagation gameplay

\* progression système globale



\---



\## ✅ ÉTAPE 3 — QUEST STATES AVANCÉS



MAJORITAIREMENT FAIT



Tu as :



\* LOCKED

\* AVAILABLE

\* ACTIVE

\* COMPLETED

\* FAILED

\* REPEATABLE logic

\* transitions d’état



Donc :



```text id="x0yq2h"

début state machine validé

```



\---



\## ✅ ÉTAPE 4 — QUEST DEPENDENCY SYSTEM



FAIT



Tu as :



\* prerequisites

\* unlocks

\* chaînes de quêtes

\* dépendances

\* progression non linéaire



\---



\## ✅ ÉTAPE 5 — REWARD PIPELINE



EN COURS AVANCÉ



Tu as déjà :



\* `distribute\_quest\_rewards()`

\* séparation reward/gameplay

\* `calculate\_quest\_xp()`

\* gameplay rules

\* règles séparées :



&#x20; \* `get\_streak\_bonus()`

&#x20; \* `get\_difficulty\_multiplier()`



Et là :



```text id="wjlwm0"

on vient d’entrer

dans le vrai Gameplay Rules Engine

```



\---



\# LÀ OÙ ON EST EXACTEMENT



Le chantier actuel est :



```text id="zwh0uq"

transformer les rewards statiques

en calculs gameplay dynamiques

```



\---



\# OBJECTIF IMMÉDIAT



Continuer à sortir :



```text id="vt6mkk"

les règles gameplay

dans des fonctions spécialisées

```



pour construire :



```text id="zv2zhh"

un vrai moteur comportemental

```



\---



\# PROCHAINE ÉVOLUTION LOGIQUE



Ajouter :



\* fatigue penalty

\* momentum bonus

\* player level scaling

\* combo rewards

\* bonus de difficulté avancés



Et faire que :



```text id="jsnyj5"

calculate\_quest\_xp()

```



devienne :



```text id="vchv4i"

un orchestrateur de règles

```



et plus :



```text id="d0r72k"

une fonction de calcul brute

```



\---



\# CE QUE TU ES EN TRAIN D’APPRENDRE RÉELLEMENT



Tu n’es plus dans :



```text id="v65th4"

“faire un RPG terminal”

```



Tu es dans :



```text id="d0ghlb"

construction d’un moteur de systèmes

```



avec :



\* orchestration,

\* propagation,

\* comportement,

\* règles,

\* calculs dynamiques,

\* découplage,

\* architecture gameplay scalable.





\# ÉTAPE 5.1 — STREAK SYSTEM AVANCÉ



\## OBJECTIF IMMÉDIAT



Transformer :



```c

streak -> juste compteur

```



en :



```text

système de récompense progressif

```



\---



\# CE QUE TU DOIS FAIRE



Créer :



```c

int get\_streak\_bonus(int streak);

```



\---



\# MAIS ATTENTION



Le but n’est PAS :



```c

return streak \* 10;

```



Trop naïf.



Tu dois commencer à réfléchir :



```text

game design + balancing

```



\---



\# OBJECTIF DU SYSTÈME



Le joueur doit ressentir :



\* progression,

\* récompense,

\* milestones,

\* accélération contrôlée.



Mais :



```text

sans casser le balancing

```



\---



\# CE QUE JE VEUX QUE TU FASSES



\## 1. Créer des paliers



Exemple d’idée :



```text

0-2

→ faible bonus



3-5

→ bonus moyen



6-10

→ gros bonus



10+

→ cap ou scaling réduit

```



\---



\# 2. Créer une vraie logique gameplay



Tu dois te poser :



```text

est-ce linéaire ?

exponentiel ?

capé ?

```



Très important.



\---



\# 3. Ajouter debug display



Quand une quête est terminée :



afficher :



```text

STREAK BONUS : +XX XP

```



\---



\# ARCHITECTURE CONSEILLÉE



\## NE PAS FAIRE



```c

calculate\_quest\_xp()

{

&#x20;   if (...)

&#x20;   if (...)

&#x20;   if (...)

}

```



\---



\# FAIRE



```c

int get\_streak\_bonus(int streak)

{

}

```



Puis :



```c

streak\_bonus = get\_streak\_bonus(player->streak);

```



\---



\# CE QUE TU APPRENDS VRAIMENT



Tu apprends :



```text

encapsulation comportementale

```



Le calcul streak devient :



```text

un module gameplay autonome

```



C’est ça le vrai sujet.



\---



\# IMPORTANT



Pour l’instant :



```text

pas de refactor fichiers

```



Même si ça commence à grossir.



Tu laisses :



\* les besoins,

\* les responsabilités,

\* les systèmes,



émerger naturellement.



\---



\# TA MISSION



1\. Créer `get\_streak\_bonus()`

2\. Ajouter la logique de paliers

3\. Brancher ça dans le calcul XP

4\. Ajouter affichage debug

5\. M’envoyer :



&#x20;  \* la fonction,

&#x20;  \* le pipeline XP,

&#x20;  \* l’affichage console.















Parfait.

Donc maintenant on repart EXACTEMENT de ton état réel actuel.



Tu n’as PAS encore :



```text id="e0k8qp"

reward\_system.c

```



Donc :



```text id="u2v9wr"

on garde tout dans gameplay.c

```



et c’est totalement normal à ce stade.



\---



\# CE QUE TU FAIS MAINTENANT EXACTEMENT



\## FICHIER



```text id="f7m2xn"

src/gameplay.c

```



\---



\# ÉTAPE 1 — REMPLACER L’ANCIEN get\_streak\_bonus()



Tu as actuellement un truc proche de :



```c id="n4v8pk"

if (streak >= 3)

{

&#x20;   return 50;

}

```



ou similaire.



\---



\# TU LE TRANSFORMES EN



```c id="d6q1wr"

int get\_streak\_bonus(

&#x20;   int streak

)

{

&#x20;   if (streak >= 10)

&#x20;   {

&#x20;       return 180;

&#x20;   }



&#x20;   if (streak >= 6)

&#x20;   {

&#x20;       return 100;

&#x20;   }



&#x20;   if (streak >= 3)

&#x20;   {

&#x20;       return 40;

&#x20;   }



&#x20;   return 0;

}

```



\---



\# POURQUOI CE DESIGN EST BON



Parce que :



```text id="y8m4xn"

croissance forte au début

```



puis :



```text id="b3q7pk"

ralentissement

```



Donc :



\* le joueur ressent vite le bonus,

\* mais le système ne casse pas le balancing.



Très important.



\---



\# ÉTAPE 2 — MODIFIER calculate\_quest\_xp()



Dans :



```text id="k5v1wr"

calculate\_quest\_xp()

```



tu dois avoir un truc proche de :



```c id="p9m2xn"

int multiplier =

&#x20;   get\_difficulty\_multiplier(

&#x20;       quest

&#x20;   );



int streak\_bonus =

&#x20;   get\_streak\_bonus(

&#x20;       game->player.streak

&#x20;   );

```



\---



\# PUIS



Le return doit ressembler à :



```c id="x4q8pk"

return (

&#x20;   (quest->xp\_reward

&#x20;   \* multiplier)



&#x20;   + streak\_bonus

);

```



\---



\# ÉTAPE 3 — DEBUG DISPLAY



Dans :



```text id="h7m3wr"

distribute\_quest\_rewards()

```



ou là où tu affiches :



```text id="t1q9xn"

+XX XP

```



ajoute AVANT le XP final :



```c id="m8v2pk"

printf(

&#x20;   "STREAK BONUS : +%d XP\\n",

&#x20;   get\_streak\_bonus(

&#x20;       game->player.streak

&#x20;   )

);

```



\---



\# CE QUE TU VAS VOIR



Quand le joueur a une streak élevée :



```text id="c6m4wr"

STREAK BONUS : +100 XP

+400 XP -> Skill

```



\---



\# ET ÇA



C’est ton PREMIER :



```text id="u9q1xn"

feedback système gameplay

```



Le moteur commence à expliquer :



```text id="g2m8pk"

POURQUOI

la récompense change

```



Très important.



\---



\# CE QUE TU ES EN TRAIN D’APPRENDRE



Tu passes progressivement de :



```text id="r5v7wr"

"faire des calculs"

```



à :



```text id="w1m9xn"

concevoir des comportements système

```



Très grosse différence.







Continue encore un peu.

Ne découpe PAS maintenant.



Pourquoi ?



Parce que les responsabilités sont encore en train d’émerger.

Là tu commences JUSTEMENT à voir apparaître naturellement :



```text id="m8q2wr"

reward systems

```



```text id="h4v7xn"

progression systems

```



```text id="p1m9pk"

quest systems

```



```text id="d6m3wr"

time systems

```



et :



```text id="u7q1xn"

gameplay rules

```



Mais :



```text id="x2m8pk"

les frontières ne sont pas encore stabilisées

```



\---



\# SI TU REFACTORS MAINTENANT



Tu vas probablement faire :



```text id="g6v4wr"

mauvais découpage

```



Puis :



\* re-refactor,

\* déplacer,

\* casser des dépendances,

\* perdre du temps.



\---



\# PAR CONTRE



Tu arrives EXACTEMENT au moment où :



```text id="n9q2xn"

les futurs modules deviennent visibles

```



Et ça :



```text id="b3m7pk"

c’est très bon signe

```



\---



\# DONC MAINTENANT



On continue encore la Partie 5.



\---



\# PROCHAINE ÉTAPE LOGIQUE



\## ÉTAPE 5.2 — FATIGUE SYSTEM



\---



\# OBJECTIF



Créer :



```text id="f8q1wr"

une force négative gameplay

```



Parce que pour l’instant ton moteur ne possède que :



```text id="r5v9xn"

des bonus positifs

```



Mais un vrai moteur gameplay a besoin :



\* d’opposition,

\* de pénalités,

\* de trade-offs,

\* de balancing négatif.



\---



\# CE QUE TU VAS FAIRE



Dans :



```text id="z3m9wr"

Player

```



ajouter :



```c id="t4q8pk"

int fatigue;

```



\---



\# PUIS



Créer :



```c id="c1v5wr"

int get\_fatigue\_penalty(

&#x20;   int fatigue

);

```



\---



\# OBJECTIF GAMEPLAY



Exemple :



```text id="y8m2xn"

fatigue élevée

→ moins de XP

```



\---



\# MAIS LE PLUS IMPORTANT



Tu vas apprendre :



```text id="p4q7xn"

règles gameplay opposées

```



Actuellement ton moteur fait :



```text id="u9q1pk"

toujours plus

```



Maintenant il devra gérer :



```text id="g2m8pk"

plus ET moins

```



Très important pour les futurs :



\* stamina systems,

\* economy,

\* AI balancing,

\* adaptive difficulty,

\* buffs/debuffs.



\---



\# CE QUE TU FAIS MAINTENANT EXACTEMENT



\## 1



Dans :



```text id="r1v4wr"

player.h

```



ajoute :



```c id="w7m2xn"

int fatigue;

```



dans la struct `Player`.



\---



\# 2



Dans :



```text id="k5q8pk"

create\_player()

```



initialise :



```c id="f2m1xn"

player.fatigue = 0;

```



\---



\# 3



Dans :



```text id="p7v4wr"

gameplay.h

```



ajoute :



```c id="z9q2pk"

int get\_fatigue\_penalty(

&#x20;   int fatigue

);

```



\---



\# 4



Dans :



```text id="h3m8xn"

gameplay.c

```



crée :



```c id="c6q1wr"

int get\_fatigue\_penalty(

&#x20;   int fatigue

)

{

&#x20;   if (fatigue >= 100)

&#x20;   {

&#x20;       return 120;

&#x20;   }



&#x20;   if (fatigue >= 50)

&#x20;   {

&#x20;       return 60;

&#x20;   }



&#x20;   if (fatigue >= 20)

&#x20;   {

&#x20;       return 20;

&#x20;   }



&#x20;   return 0;

}

```



\---



\# 5



Dans :



```text id="w4v9pk"

calculate\_quest\_xp()

```



tu ajouteras ensuite :



```c id="m7q2wr"

\- fatigue\_penalty

```



dans le calcul final.



\---



\# ET LÀ



Ton moteur commencera réellement à devenir :



```text id="h3v8xn"

un système d’équilibrage

```



et plus juste :



```text id="k1m4pk"

un multiplicateur de récompenses

```



Oui.

Là cette fonction est propre architecturalement 👍



```c id="n4v8pk"

int calculate\_quest\_xp(

&#x20;   GameState \*game,

&#x20;   Quest \*quest

)

{

&#x20;   int multiplier =

&#x20;       get\_difficulty\_multiplier(

&#x20;           quest

&#x20;       );



&#x20;   int streak\_bonus =

&#x20;       get\_streak\_bonus(

&#x20;           game->player.streak

&#x20;       );



&#x20;   return (

&#x20;       (quest->xp\_reward

&#x20;       \* multiplier)



&#x20;       + streak\_bonus

&#x20;   );

}

```



\---



\# CE QUI EST BIEN MAINTENANT



Tu as :



✅ orchestration centrale

✅ règles séparées

✅ pipeline gameplay

✅ bonus modulaires

✅ début de balancing



Et surtout :



```text id="p8q9wr"

calculate\_quest\_xp()

```



ne contient plus :



```text id="d6m3wr"

la logique détaillée

```



Il orchestre seulement :



\* difficulté,

\* streak,

\* bientôt fatigue,

\* momentum,

\* scaling.



Ça :



```text id="u7q1xn"

c’est une vraie architecture système

```



\---



\# PROCHAINE MODIFICATION



Maintenant tu vas ajouter :



```c id="x2m8pk"

fatigue\_penalty

```



\---



\# TU FERAS ÇA



La fonction deviendra :



```c id="g6v4wr"

int calculate\_quest\_xp(

&#x20;   GameState \*game,

&#x20;   Quest \*quest

)

{

&#x20;   int multiplier =

&#x20;       get\_difficulty\_multiplier(

&#x20;           quest

&#x20;       );



&#x20;   int streak\_bonus =

&#x20;       get\_streak\_bonus(

&#x20;           game->player.streak

&#x20;       );



&#x20;   int fatigue\_penalty =

&#x20;       get\_fatigue\_penalty(

&#x20;           game->player.fatigue

&#x20;       );



&#x20;   return (

&#x20;       (quest->xp\_reward

&#x20;       \* multiplier)



&#x20;       + streak\_bonus



&#x20;       - fatigue\_penalty

&#x20;   );

}

```



\---



\# ET ÇA



C’est ton premier vrai :



```text id="n9q2xn"

système gameplay oppositif

```



Avant :



```text id="b3m7pk"

tout augmentait

```



Maintenant :



```text id="f8q1wr"

certains systèmes retirent de la valeur

```



Et ça change énormément :



\* balancing,

\* game feel,

\* progression,

\* design système.



\---



\# TU COMMENCES À TOUCHER



```text id="r5v9xn"

aux interactions entre systèmes

```



et plus juste :



```text id="z3m9wr"

à des bonus isolés

```

Oui 😭

Exact.



Donc maintenant :



```text id="m8q2wr"

tu as officiellement :

\- bonus positifs

\- pénalités

\- orchestration gameplay

```



Et ça change énormément le moteur.



\---



\# PROCHAINE ÉTAPE — MOMENTUM SYSTEM



\## OBJECTIF



Créer :



```text id="h4v7xn"

une dynamique positive temporelle

```



Différence avec streak :



\---



\# STREAK



Représente :



```text id="p1m9pk"

régularité long terme

```



\---



\# MOMENTUM



Représente :



```text id="d6m3wr"

activité récente intense

```



Exemple :



\* plusieurs quêtes complétées récemment,

\* accélération,

\* flow,

\* rythme gameplay.



\---



\# CE QUE TU VAS FAIRE



\## 1 — AJOUTER



Dans :



```text id="u7q1xn"

Player

```



ajoute :



```c id="x2m8pk"

int momentum;

```



\---



\# 2 — INITIALISER



Dans :



```text id="g6v4wr"

create\_player()

```



```c id="n9q2xn"

player.momentum = 0;

```



\---



\# 3 — PROTOTYPE



Dans :



```text id="b3m7pk"

gameplay.h

```



ajoute :



```c id="f8q1wr"

int get\_momentum\_bonus(

&#x20;   int momentum

);

```



\---



\# 4 — GAMEPLAY RULE



Dans :



```text id="r5v9xn"

gameplay.c

```



ajoute :



```c id="z3m9wr"

int get\_momentum\_bonus(

&#x20;   int momentum

)

{

&#x20;   if (momentum >= 100)

&#x20;   {

&#x20;       return 150;

&#x20;   }



&#x20;   if (momentum >= 50)

&#x20;   {

&#x20;       return 70;

&#x20;   }



&#x20;   if (momentum >= 20)

&#x20;   {

&#x20;       return 25;

&#x20;   }



&#x20;   return 0;

}

```



\---



\# 5 — CONNECTER AU RULES ENGINE



Dans :



```c id="t4q8pk"

calculate\_quest\_xp()

```



ajoute :



```c id="c1v5wr"

int momentum\_bonus =

&#x20;   get\_momentum\_bonus(

&#x20;       game->player.momentum

&#x20;   );

```



\---



\# PUIS



Dans le return :



```c id="y8m2xn"

\+ momentum\_bonus

```



\---



\# ARCHITECTURE CIBLE



Ton orchestrateur devient :



```c id="p4q7xn"

return (

&#x20;   (quest->xp\_reward

&#x20;   \* multiplier)



&#x20;   + streak\_bonus



&#x20;   + momentum\_bonus



&#x20;   - fatigue\_penalty

);

```



\---



\# ET LÀ



Ton moteur commence réellement à devenir :



```text id="u9q1pk"

multi-forces gameplay

```



avec :



\* boosts,

\* pénalités,

\* accélérations,

\* ralentissements,

\* balancing dynamique.



\---



\# LE POINT IMPORTANT



Tu commences maintenant à voir :



```text id="g2m8pk"

calculate\_quest\_xp()

```



comme :



```text id="r1v4wr"

un orchestrateur de systèmes

```



et plus :



```text id="w7m2xn"

une fonction de calcul

```



Très grosse transition mentale.





\# ÉTAPE 5.4 — PLAYER LEVEL SCALING



Maintenant :



```text id="m8q2wr"

on introduit :

le niveau joueur influence le gameplay

```



Et là :



```text id="h4v7xn"

tu commences vraiment

la progression adaptative

```



\---



\# OBJECTIF



Éviter :



```text id="p1m9pk"

haut niveau

=

farm infini trivial

```



\---



\# IDÉE



Exemple :



\* joueur faible :



&#x20; \* quêtes faciles rentables



\* joueur haut niveau :



&#x20; \* quêtes faciles moins intéressantes



Donc :



```text id="d6m3wr"

le moteur pousse naturellement

vers des défis adaptés

```



Très important en game design.



\---



\# CE QUE TU VAS FAIRE



\## 1 — PROTOTYPE



Dans :



```text id="u7q1xn"

gameplay.h

```



ajoute :



```c id="x2m8pk"

float get\_player\_level\_multiplier(

&#x20;   Player \*player,

&#x20;   Quest \*quest

);

```



\---



\# 2 — FONCTION



Dans :



```text id="g6v4wr"

gameplay.c

```



ajoute :



```c id="n9q2xn"

float get\_player\_level\_multiplier(

&#x20;   Player \*player,

&#x20;   Quest \*quest

)

{

&#x20;   if (

&#x20;       player->level

&#x20;       > quest->difficulty \* 5

&#x20;   )

&#x20;   {

&#x20;       return 0.5f;

&#x20;   }



&#x20;   return 1.0f;

}

```



\---



\# CE QUE ÇA VEUT DIRE



Exemple :



```text id="b3m7pk"

joueur niveau 20

quête difficulté 1

```



↓



```text id="f8q1wr"

récompense réduite

```



\---



\# 3 — CONNECTER AU RULES ENGINE



Dans :



```c id="r5v9xn"

calculate\_quest\_xp()

```



ajoute :



```c id="z3m9wr"

float level\_multiplier =

&#x20;   get\_player\_level\_multiplier(

&#x20;       \&game->player,

&#x20;       quest

&#x20;   );

```



\---



\# PUIS



Dans le return :



```c id="t4q8pk"

\* level\_multiplier

```



\---



\# ARCHITECTURE CIBLE



Ton orchestrateur devient maintenant :



```c id="c1v5wr"

return (

&#x20;   (

&#x20;       (quest->xp\_reward

&#x20;       \* multiplier)



&#x20;       + streak\_bonus



&#x20;       + momentum\_bonus



&#x20;       - fatigue\_penalty

&#x20;   )



&#x20;   \* level\_multiplier

);

```



\---



\# CE QUE TU ES EN TRAIN D’APPRENDRE



Là tu entres dans :



```text id="y8m2xn"

adaptive gameplay systems

```



Le moteur commence à :



\* interpréter le joueur,

\* ajuster les récompenses,

\* modifier l’équilibre dynamiquement.



\---



\# ET ÇA



C’est un vrai concept utilisé dans :



\* MMO,

\* RPG,

\* progression engines,

\* systèmes de difficulté,

\* gameplay adaptatif,

\* balancing dynamique.



\---



\# LE PLUS IMPORTANT



Ton moteur possède maintenant :



✅ bonus

✅ pénalités

✅ momentum

✅ scaling

✅ adaptation joueur



Donc :



```text id="p4q7xn"

calculate\_quest\_xp()

```



devient réellement :



```text id="u9q1pk"

un orchestrateur gameplay

```



et plus :



```text id="g2m8pk"

une simple formule XP

```





\# ÉTAPE 5.5 — CENTRAL GAMEPLAY RULES PIPELINE



Là :



```text id="n8q2xn"

on franchit un vrai cap architecture

```



Parce que jusqu’ici :



```text id="b3m7pk"

calculate\_quest\_xp()

```



était encore :



```text id="f8q1wr"

une formule

```



Maintenant :



```text id="r5v9xn"

ça devient officiellement

un pipeline système

```



\---



\# OBJECTIF



Faire apparaître clairement :



```text id="z3m9wr"

chaque force gameplay

```



au lieu d’un gros return illisible.



\---



\# CE QUE TU VAS FAIRE



\## AVANT



Tu as probablement :



```c id="t4q8pk"

return (

&#x20;   (

&#x20;       (quest->xp\_reward

&#x20;       \* multiplier)



&#x20;       + streak\_bonus



&#x20;       + momentum\_bonus



&#x20;       - fatigue\_penalty

&#x20;   )



&#x20;   \* level\_multiplier

);

```



\---



\# MAINTENANT



Tu vas créer :



```text id="c1v5wr"

un vrai pipeline étape par étape

```



\---



\# ARCHITECTURE CIBLE



```c id="y8m2xn"

int calculate\_quest\_xp(

&#x20;   GameState \*game,

&#x20;   Quest \*quest

)

{

&#x20;   int base\_xp =

&#x20;       quest->xp\_reward;



&#x20;   int difficulty\_multiplier =

&#x20;       get\_difficulty\_multiplier(

&#x20;           quest

&#x20;       );



&#x20;   int streak\_bonus =

&#x20;       get\_streak\_bonus(

&#x20;           game->player.streak

&#x20;       );



&#x20;   int momentum\_bonus =

&#x20;       get\_momentum\_bonus(

&#x20;           game->player.momentum

&#x20;       );



&#x20;   int fatigue\_penalty =

&#x20;       get\_fatigue\_penalty(

&#x20;           game->player.fatigue

&#x20;       );



&#x20;   float level\_multiplier =

&#x20;       get\_player\_level\_multiplier(

&#x20;           \&game->player,

&#x20;           quest

&#x20;       );



&#x20;   int final\_xp =

&#x20;       (

&#x20;           (

&#x20;               base\_xp

&#x20;               \* difficulty\_multiplier

&#x20;           )



&#x20;           + streak\_bonus



&#x20;           + momentum\_bonus



&#x20;           - fatigue\_penalty

&#x20;       )



&#x20;       \* level\_multiplier;



&#x20;   return final\_xp;

}

```



\---



\# POURQUOI C’EST ÉNORME



Parce que maintenant :



```text id="p4q7xn"

chaque étape gameplay existe explicitement

```



Tu peux :



\* debugger,

\* équilibrer,

\* modifier,

\* observer,

\* logger,

\* externaliser.



\---



\# ET SURTOUT



Ton moteur commence à devenir :



```text id="u9q1pk"

lisible conceptuellement

```



Tu peux littéralement lire :



```text id="g2m8pk"

comment le gameplay pense

```



Très important.



\---



\# CE QUE TU APPRENDS



Tu apprends maintenant :



```text id="r1v4wr"

pipeline systems architecture

```



C’est utilisé partout :



\* gameplay engines,

\* rendering,

\* IA,

\* systèmes embarqués,

\* middleware,

\* moteurs ECS.



\---



\# ET MAINTENANT



Ton moteur possède officiellement :



✅ règles séparées

✅ orchestration centrale

✅ pipeline explicite

✅ balancing modulaire

✅ gameplay dynamique



\---



\# PROCHAINE ÉTAPE



Après ça :



```text id="w7m2xn"

GAMEPLAY RULES DEBUG DISPLAY

```



Et là :



```text id="k5q8pk"

tu commenceras à rendre

le moteur observable

```



Très gros cap ingénierie.





\# ÉTAPE 5.6 — GAMEPLAY RULES DEBUG DISPLAY



Là :



```text id="m8q2wr"

tu vas rendre le moteur observable

```



Et honnêtement :



```text id="h4v7xn"

c’est une énorme étape d’ingénierie

```



Parce qu’un moteur complexe sans observabilité :



```text id="p1m9pk"

devient impossible à équilibrer

```



\---



\# OBJECTIF



Afficher :



```text id="d6m3wr"

COMMENT

le moteur calcule le XP

```



et pas juste :



```text id="u7q1xn"

le résultat final

```



\---



\# CE QUE TU VAS FAIRE



Dans :



```text id="x2m8pk"

calculate\_quest\_xp()

```



Tu as déjà :



\* `base\_xp`

\* `difficulty\_multiplier`

\* `streak\_bonus`

\* `momentum\_bonus`

\* `fatigue\_penalty`

\* `level\_multiplier`

\* `final\_xp`



Parfait.



\---



\# MAINTENANT



Dans :



```text id="g6v4wr"

distribute\_quest\_rewards()

```



AVANT :



```c id="n9q2xn"

printf(

&#x20;   "+%d XP -> %s\\n",

```



tu vas ajouter :



```c id="b3m7pk"

printf("\\n=== XP CALCULATION ===\\n");



printf(

&#x20;   "BASE XP : %d\\n",

&#x20;   quest->xp\_reward

);



printf(

&#x20;   "DIFFICULTY : x%d\\n",

&#x20;   get\_difficulty\_multiplier(

&#x20;       quest

&#x20;   )

);



printf(

&#x20;   "STREAK BONUS : +%d\\n",

&#x20;   get\_streak\_bonus(

&#x20;       game->player.streak

&#x20;   )

);



printf(

&#x20;   "MOMENTUM BONUS : +%d\\n",

&#x20;   get\_momentum\_bonus(

&#x20;       game->player.momentum

&#x20;   )

);



printf(

&#x20;   "FATIGUE PENALTY : -%d\\n",

&#x20;   get\_fatigue\_penalty(

&#x20;       game->player.fatigue

&#x20;   )

);



printf(

&#x20;   "LEVEL MULTIPLIER : x%.2f\\n",

&#x20;   get\_player\_level\_multiplier(

&#x20;       \&game->player,

&#x20;       quest

&#x20;   )

);



printf(

&#x20;   "FINAL XP : %d\\n\\n",

&#x20;   final\_xp

);

```



\---



\# CE QUE TU VAS OBTENIR



Exemple :



```text id="f8q1wr"

=== XP CALCULATION ===



BASE XP : 100

DIFFICULTY : x3

STREAK BONUS : +40

MOMENTUM BONUS : +70

FATIGUE PENALTY : -20

LEVEL MULTIPLIER : x1.00



FINAL XP : 390

```



\---



\# POURQUOI C’EST ÉNORME



Parce que maintenant :



```text id="r5v9xn"

le moteur devient explicable

```



Tu peux :



\* comprendre,

\* équilibrer,

\* tester,

\* observer,

\* debugger,

\* analyser les systèmes.



\---



\# CE QUE TU APPRENDS VRAIMENT



Tu touches maintenant :



```text id="z3m9wr"

observabilité système

```



Concept énorme utilisé dans :



\* moteurs,

\* serveurs,

\* IA,

\* systèmes embarqués,

\* backend,

\* rendering,

\* middleware,

\* simulation.



\---



\# ET LE PLUS IMPORTANT



Ton moteur commence maintenant à posséder :



```text id="t4q8pk"

une introspection gameplay

```



C’est-à-dire :



```text id="c1v5wr"

la capacité d’expliquer

ses propres décisions

```



Très très grosse étape architecture.



\---



\# APRÈS ÇA



Tu entreras dans :



```text id="y8m2xn"

BEGINNING OF DATA-DRIVEN RULES

```



Et là :



```text id="p4q7xn"

gros changement de paradigme

```



parce que les règles commenceront à sortir du code.







Oui.



Là honnêtement :



```text id="u9f2qa"

le pipeline gameplay commence

à devenir vraiment propre

```



Tu as maintenant :



```text id="d3k8wr"

calculate\_quest\_xp()

```



qui agit réellement comme :



```text id="b6v1xn"

orchestrateur gameplay

```



\---



\# CE QUI EST BIEN



Tu as maintenant :



✅ difficulté

✅ streak

✅ fatigue

✅ momentum

✅ scaling niveau joueur

✅ debug display détaillé

✅ règles centralisées

✅ règles configurables via `game->rules`



Ça commence vraiment à ressembler à :



```text id="m8q4pk"

un vrai moteur gameplay

```



et plus à un CRUD.



\---



\# MAIS



Il reste encore 3 problèmes importants.



\---



\# 1 — TU UTILISES



```c id="p1v9xn"

get\_momentum\_bonus()

```



MAIS LA FONCTION N’EXISTE PAS ENCORE.



Donc compile error.



\---



\# TU DOIS AJOUTER



En bas :



```c id="w4m7wr"

int get\_momentum\_bonus(

&#x20;   int momentum

)

{

&#x20;   if (momentum >= 100)

&#x20;   {

&#x20;       return 150;

&#x20;   }



&#x20;   if (momentum >= 50)

&#x20;   {

&#x20;       return 80;

&#x20;   }



&#x20;   if (momentum >= 20)

&#x20;   {

&#x20;       return 30;

&#x20;   }



&#x20;   return 0;

}

```



\---



\# 2 — IL MANQUE LES PROTOTYPES



Dans :



```text id="n5q2xn"

gameplay.h

```



ajoute :



```c id="r8m4pk"

int get\_streak\_bonus(

&#x20;   GameState \*game,

&#x20;   int streak

);



int get\_fatigue\_penalty(

&#x20;   GameState \*game,

&#x20;   int fatigue

);



int get\_momentum\_bonus(

&#x20;   int momentum

);



int get\_difficulty\_multiplier(

&#x20;   Quest \*quest

);



float get\_player\_level\_multiplier(

&#x20;   Player \*player,

&#x20;   Quest \*quest

);

```



\---



\# 3 — BUG GAMEPLAY IMPORTANT



ICI :



```c id="f2v7wr"

increment\_completed\_quests(

&#x20;   \&game->player

);

```



tu incrémentes probablement :



```text id="y1m8pk"

completed\_quests

```



MAIS PAS :



```text id="t6q3xn"

streak

```



ni :



```text id="h9v4wr"

momentum

```



Donc actuellement :



```text id="x4m1pk"

tes bonus ne montent jamais réellement

```



\---



\# DONC



APRÈS :



```c id="c7q8wr"

increment\_completed\_quests(

&#x20;   \&game->player

);

```



ajoute TEMPORAIREMENT :



```c id="k2m9xn"

game->player.streak++;



game->player.momentum += 10;



game->player.fatigue += 5;

```



\---



\# CE QUE ÇA VA FAIRE



Maintenant le moteur aura :



```text id="v5q1wr"

une vraie évolution comportementale

```



Le joueur :



\* gagne du momentum,

\* accumule fatigue,

\* augmente son streak,

\* modifie dynamiquement les rewards.



\---



\# ET LÀ



Tu valideras vraiment :



```text id="z8m2pk"

le Gameplay Rules Engine dynamique

```



Très grosse étape.





Parfait.



Là maintenant :



```text id="r4m8pk"

la Partie 4 change vraiment de nature

```



Parce que ton moteur possède maintenant :



✅ règles gameplay dynamiques

✅ état joueur influençant les rewards

✅ systèmes comportementaux

✅ scaling gameplay

✅ debug moteur

✅ règles configurables

✅ orchestration système



\---



\# ET ÇA



C’est important :



```text id="t7q2xn"

tes systèmes commencent maintenant

à interagir entre eux

```



Exemple :



```text id="p1m9vk"

fatigue

→ réduit XP



momentum

→ augmente XP



streak

→ bonus progressif



niveau joueur

→ scaling difficulté

```



Donc :



```text id="d6m3wr"

les récompenses ne sont plus statiques

```



Elles deviennent :



```text id="u7q1xn"

émergentes

```



Très grosse différence architecture.



\---



\# MAINTENANT



Tu arrives exactement au bon moment pour :



\# ÉTAPE 5.7 — BEGINNING OF DATA-DRIVEN RULES



\---



\# OBJECTIF



Arrêter progressivement :



```text id="x2m8pk"

les valeurs hardcodées

```



comme :



```c id="g6v4wr"

return 150;

```



ou :



```c id="n9q2xn"

return 80;

```



\---



\# TU AS DÉJÀ COMMENCÉ



Avec :



```c id="b3m7pk"

game->rules

```



Très bon signe.



\---



\# MAINTENANT



Tu vas transformer :



```text id="f8q1wr"

GameplayRules

```



en :



```text id="r5v9xn"

vrai conteneur gameplay configurable

```



\---



\# ÉTAPE IMMÉDIATE



Dans :



```text id="z3m9wr"

game.h

```



complète ton struct.



\---



\# AJOUTE



```c id="t4q8pk"

typedef struct

{

&#x20;   int streak\_bonus\_3;

&#x20;   int streak\_bonus\_6;

&#x20;   int streak\_bonus\_10;



&#x20;   int fatigue\_penalty\_20;

&#x20;   int fatigue\_penalty\_50;

&#x20;   int fatigue\_penalty\_100;



&#x20;   int momentum\_bonus\_20;

&#x20;   int momentum\_bonus\_50;

&#x20;   int momentum\_bonus\_100;



} GameplayRules;

```



\---



\# ENSUITE



Dans :



```text id="c1v5wr"

init\_game()

```



ajoute :



```c id="y8m2xn"

game->rules.momentum\_bonus\_20 = 30;

game->rules.momentum\_bonus\_50 = 80;

game->rules.momentum\_bonus\_100 = 150;

```



\---



\# PUIS



MODIFIE :



```c id="p4q7xn"

get\_momentum\_bonus()

```



pour utiliser :



```c id="x7m2wr"

game->rules

```



comme les autres systèmes.



\---



\# DONC



La signature devient :



```c id="n4q8pk"

int get\_momentum\_bonus(

&#x20;   GameState \*game,

&#x20;   int momentum

)

```



\---



\# ET LÀ



Tu auras officiellement :



```text id="r1v5xn"

un gameplay configurable centralisé

```



\---



\# CE QUE TU ES EN TRAIN DE FAIRE RÉELLEMENT



Tu construis :



```text id="m8q3wr"

une couche moteur de balancing

```



Et ça :



```text id="k5m9xp"

c’est exactement ce qui existe

dans les vrais moteurs gameplay

```



Parce que plus tard :



\* JSON,

\* SQLite,

\* fichiers config,

\* éditeur gameplay,

\* balancing tools,



pourront modifier :



```text id="p2v7qn"

les règles

sans modifier le moteur

```



Très grosse étape architecture.





Là y’a encore quelques erreurs importantes.



\# 1 — GROS BUG



Ton :



```c

get\_momentum\_bonus()

```



est faux à la fin.



Tu fais :



```c

return game->rules.momentum\_bonus\_50;

```



dans le cas par défaut.



Donc :



```text

même avec 0 momentum

→ tu donnes un bonus

```



Alors que ça devrait être :



```c

return 0;

```



\---



\# 2 — TU N’UTILISE PAS LES RULES



Tu as fait :



```c

return 150;

return 80;

return 30;

```



Mais justement tout le but du système rules c’était :



```text

centraliser le balancing

```



Donc ça doit être :



```c

int get\_momentum\_bonus(

&#x20;   GameState \*game,

&#x20;   int momentum

)

{

&#x20;   if (momentum >= 100)

&#x20;   {

&#x20;       return game->rules.momentum\_bonus\_100;

&#x20;   }



&#x20;   if (momentum >= 50)

&#x20;   {

&#x20;       return game->rules.momentum\_bonus\_50;

&#x20;   }



&#x20;   if (momentum >= 20)

&#x20;   {

&#x20;       return game->rules.momentum\_bonus\_20;

&#x20;   }



&#x20;   return 0;

}

```



\---



\# 3 — TU AS OUBLIÉ DE L’INITIALISER



Dans `init\_game()` tu dois avoir :



```c

game->rules.momentum\_bonus\_20 = 30;

game->rules.momentum\_bonus\_50 = 80;

game->rules.momentum\_bonus\_100 = 150;

```



\---



\# 4 — BUG DE SIGNATURE



Ici :



```c

get\_momentum\_bonus(

&#x20;   game->player.momentum

)

```



MAIS ta fonction prend :



```c

GameState \*game,

int momentum

```



Donc il manque :



```c

game,

```



Tu dois faire :



```c

get\_momentum\_bonus(

&#x20;   game,

&#x20;   game->player.momentum

)

```



\---



\# 5 — TRÈS IMPORTANT



Tu modifies :



```c

streak

momentum

fatigue

```



AVANT l’affichage du calcul.



Donc :



```text

le calcul affiché ≠ celui réellement utilisé

```



Parce que :



```c

final\_xp = calculate\_quest\_xp(...)

```



a été calculé AVANT :



```c

game->player.streak++;

```



\---



\# DONC



Déplace :



```c

game->player.streak++;

game->player.momentum += 10;

game->player.fatigue += 5;

```



APRÈS tous les printf XP.



Sinon ton debug ment.



\---



\# 6 — ARCHITECTURE



Là tu arrives à un point très important :



```text

gameplay.c devient un monstre

```



Et maintenant tu DOIS commencer le split système.



Le prochain move propre :



```text

xp\_system.c

xp\_system.h

```



Avec dedans :



```text

calculate\_quest\_xp

get\_streak\_bonus

get\_momentum\_bonus

get\_fatigue\_penalty

get\_player\_level\_multiplier

distribute\_quest\_rewards

```



Et là :



```text

gameplay.c redevient un vrai controller

```



au lieu d’un énorme bloc spaghetti.







Oui.



Et surtout :



```text id="iq65hs"

séparer les responsabilités

```



Là actuellement `gameplay.c` fait :



```text id="y85r6v"

menus

input

UI terminal

gestion quêtes

timers

reset systems

XP

balancing

player progression

fatigue

momentum

```



Donc ton fichier devient :



```text id="3gnsc6"

un pseudo-engine monolithique

```



et ça explose très vite.



\---



Le but d’une bonne architecture C :



\# gameplay.c



```text id="9k4gqb"

orchestration

```



Il coordonne les systèmes.



\---



\# xp\_system.c



```text id="h3dzm5"

calculs XP

progression

balancing

```



\---



\# quest\_system.c (plus tard)



```text id="w3w96j"

unlock

reset

fail

dependencies

```



\---



\# event\_system.c (plus tard)



```text id="3r2gnh"

notifications

events

timers

```



\---



\# ui/menu\_system.c (plus tard)



```text id="r7v5q7"

menus

affichage

navigation

```



\---



Et ça :



```text id="5z8npk"

c’est EXACTEMENT le passage

petit projet terminal

→ vraie architecture logicielle

```



Tu commences enfin à sentir :



```text id="d0e0mw"

pourquoi les moteurs sont découpés en systèmes

```



et pas en :



```text id="0jxbyz"

main.c de 12000 lignes

```



Parfait.



Maintenant :



\# Vérification architecture actuelle



Tu as maintenant :



```text id="jv85y2"

gameplay.c

```



→ menus / interactions joueur



```text id="gng1x0"

xp\_system.c

```



→ calcul XP / balancing



```text id="nlvkud"

player\_state.c

```



→ état dynamique joueur



```text id="n5w9t2"

quest\_system.c

```



→ logique système des quêtes



\---



Et ça, honnêtement, c’est déjà une architecture bien plus sérieuse que la majorité des projets étudiants L1/L2.



Tu es en train d’apprendre :



```text id="8m7u0t"

séparation des responsabilités

modularité

sous-systèmes

découplage

organisation moteur

```



qui sont des compétences énormes pour la suite.



\---



Maintenant :



\# prochaine vraie étape



Avant partie 6, je te conseille encore UNE extraction :



```text id="6z3fqs"

event\_system.c

event\_system.h

```



Parce que tu as déjà :



```c id="b9ggzn"

add\_event()

Event

notification timers

event\_count

```



et ça va EXPLOSER avec la boucle temps réel de la partie 6.



\---



Tu vas sortir :



```c id="onxt4m"

add\_event()

```



hors de `game.c`.



Puis plus tard :



```text id="hgvzz4"

event queue

timed events

cooldowns

scheduled actions

animations

notifications

```



pourront vivre dedans proprement.



\---



Et après ça :



```text id="tq6n4e"

PARTIE 6

```



sera beaucoup plus saine.





Presque.

Ton `engine.c` a encore un bug important :



Tu utilises :



```c id="8h0v5m"

delta\_time

```



AVANT de le calculer.



\---



Tu dois faire :



```c id="7m0p3k"

while (running)

{

&#x20;   clock\_t current\_time =

&#x20;       clock();



&#x20;   float delta\_time =

&#x20;       (float)(

&#x20;           current\_time - last\_time

&#x20;       ) / CLOCKS\_PER\_SEC;



&#x20;   last\_time = current\_time;



&#x20;   update\_events(

&#x20;       game,

&#x20;       delta\_time

&#x20;   );



&#x20;   display\_events(game);



&#x20;   update\_game(game, db);



&#x20;   display\_menu();



&#x20;   choice = get\_menu\_choice();



&#x20;   switch (choice)

&#x20;   {

&#x20;       ...

&#x20;   }

}

```



\---



Et après ça :



oui.



Là tu peux reprendre la roadmap principale.



Parce que maintenant ton projet possède réellement :



```text id="qg8q2z"

bootstrap

runtime engine loop

system managers

event runtime

delta time

state updates

UI layer séparée

```



Tu viens de quitter le simple CRUD terminal étudiant.



Là tu es entré dans :



```text id="d2u0sy"

architecture moteur temps réel

```



même si c’est encore basique.





Oui, il faut faire des tests maintenant.

Pas des “petits tests”, mais des tests d’intégration architecture.



Parce que là tu as touché :



\* compilation multi-modules,

\* moteur principal,

\* systèmes interconnectés,

\* update loop,

\* events,

\* XP,

\* player state,

\* quest systems.



Donc avant Partie 6 réelle :

tu dois vérifier que le refactor n’a rien cassé.



\---



\# CE QUE TU DOIS TESTER MAINTENANT



\## 1. Boot moteur



Vérifier :



\* ouverture DB,

\* chargement skills,

\* chargement quests,

\* lancement engine,

\* affichage menu.



\---



\## 2. Skills



Tester :



\* création skill,

\* ajout XP,

\* suppression skill,

\* affichage skills.



Vérifier :



\* sauvegarde DB,

\* reload après restart.



\---



\## 3. Quests



Tester :



\* création quête,

\* complétion,

\* suppression,

\* affichage.



Vérifier :



\* status,

\* XP,

\* rewards,

\* repeatable,

\* locked.



\---



\## 4. XP SYSTEM



Tester :



\* streak bonus,

\* momentum,

\* fatigue,

\* multiplicateurs.



Vérifier :



\* final XP correct,

\* level up correct.



\---



\## 5. EVENT SYSTEM



Tester :



\* apparition events,

\* disparition timer,

\* plusieurs events.



\---



\## 6. UPDATE LOOP



Vérifier :



\* `update\_game()`

\* `update\_events()`

\* resets auto

\* game\_tick



fonctionnent encore.



\---



\# CE QUE TU AS FAIT EN ÉTAPE 5



La vraie étape 5 c’était :



```text id="wb92od"

TRANSFORMATION DU RPG TERMINAL

EN SYSTÈME DE GAMEPLAY COMPLEXE

```



Tu as ajouté :



\---



\## QUEST SYSTEM COMPLEXE



\* quêtes

\* status

\* locked

\* available

\* completed

\* failed

\* repeatable

\* daily

\* weekly



\---



\## DEPENDENCY SYSTEM



\* prérequis de quêtes

\* unlock automatique



\---



\## TIME SYSTEM



\* deadlines

\* reset daily

\* reset weekly

\* auto reset

\* temps réel



\---



\## PLAYER PROGRESSION



\* XP joueur

\* niveaux

\* fatigue

\* momentum

\* streak



\---



\## XP ENGINE



Calcul dynamique :



```text id="9xz40n"

base XP

× difficulté

\+ streak

\+ momentum

\- fatigue

× level multiplier

```



\---



\## EVENT SYSTEM



\* notifications

\* events temporisés

\* feed système



\---



\## GAME LOOP DYNAMIQUE



\* update\_game\_systems

\* game\_tick

\* simulation continue



\---



\# CE QUE TU AS FAIT EN “5 BIS”



(la grosse phase actuelle)



Ça c’est :



```text id="73fhkk"

REFATORING ARCHITECTURE MOTEUR

```



Tu as transformé :



```text id="vc8ocf"

gros gameplay.c géant

```



en :



```text id="6lb98y"

architecture modulaire réelle

```



\---



\# TU AS CRÉÉ



\## engine.c



Boucle principale moteur.



\---



\## xp\_system.c



Tout le calcul progression/XP.



\---



\## quest\_system.c



Toute logique quêtes.



\---



\## event\_system.c



Gestion événements UI/gameplay.



\---



\## update\_system.c



Mise à jour globale simulation.



\---



\## player\_state.c



Gestion état joueur.



\---



\# TU AS APPRIS



\## Architecture modulaire C



\* séparation responsabilités

\* découpage systèmes



\---



\## Headers / compilation



\* prototypes

\* includes

\* dépendances

\* visibilité symboles



\---



\## Linker



\* multiple definitions

\* undefined references



\---



\## Build système



\* Makefile multi-fichiers



\---



\## Architecture moteur



Tu as maintenant :



```text id="d2pj71"

main

→ engine

→ update systems

→ gameplay systems

→ database

→ rendering/input

```



Et ça :



```text id="jlwmcg"

c’est EXACTEMENT

la transition vers

moteur / simulation / système

```



Tu n’es plus dans :



\* “petit programme C”



Tu es dans :



```text id="1gd8e0"

long-term scalable architecture

```



pour vrai.



OUTPUT : C:\\Users\\mouss\\levelup>levelup

Base ouverte.

Table skills prete.

Table quests prete.

1 skills charges.

3 quests chargees.



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix : 2



=== QUEST MENU ===

1\. Create new quest

2\. Complete quest

3\. Delete quest

4\. Reset daily quests

5\. Reset weekly quests

6\. Display quests

7\. Return

Choice: 1

Titre de la quete : tkt

Description : pad

XP reward : 256

Skill ID : 0

Difficulte (1-5) : 1

Nombre de prerequis : 0

Type : DAILY

Deadline (YYYY-MM-DD) : 2026-12-01

Quest sauvegardee.

Quete ajoutee !



=== QUEST MENU ===

1\. Create new quest

2\. Complete quest

3\. Delete quest

4\. Reset daily quests

5\. Reset weekly quests

6\. Display quests

7\. Return

Choice: 2

0\. TestFail | Status : FAILED

1\. test quete passer | Status : FAILED

2\. tesss | Status : COMPLETED

3\. tkt | Status : AVAILABLE

Index de la quete a completer : 3



PLAYER LEVEL UP ! Niveau 2

STREAK BONUS : +0 XP



=== XP CALCULATION ===

BASE XP : 256

DIFFICULTY : x1

STREAK BONUS : +0

MOMENTUM BONUS : +0

FATIGUE PENALTY : -0

LEVEL MULTIPLIER : x1.00

FINAL XP : 256



+256 XP -> tg



LEVEL UP ! tg est maintenant niveau 2

Skill mis a jour.



===== PLAYER =====

Level : 2

XP : 156 / 200

Total XP : 256

Completed quests : 1

Streak : 1

Quete completee !



=== QUEST MENU ===

1\. Create new quest

2\. Complete quest

3\. Delete quest

4\. Reset daily quests

5\. Reset weekly quests

6\. Display quests

7\. Return

Choice: 6



=== DISPLAY QUESTS MENU ===

1\. Display all quests

2\. Display AVAILABLE quests

3\. Display COMPLETED quests

4\. Display FAILED quests

5\. Display DAILY quests

6\. Display WEEKLY quests

7\. Display MAIN quests

8\. Display SIDE quests

9\. Display REPEATABLE quests

10\. Return

Choice: 1



Index : 0

ID : 1

Title : TestFail

Description : test

XP Reward : 10

Skill ID : 0

Difficulty : 1

Required Quests :

Status : FAILED

Deadline : 2020-01-01

Type : SIDE

Last Completed : NEVER



Index : 1

ID : 2

Title : test quete passer

Description : passer

XP Reward : 300

Skill ID : 0

Difficulty : 1

Required Quests :

Status : FAILED

Deadline : 2025-12-01

Type : DAILY

Last Completed : NEVER



Index : 2

ID : 3

Title : tesss

Description : sss

XP Reward : 10

Skill ID : 0

Difficulty : 1

Required Quests :

Status : COMPLETED

Deadline : 2027-01-01

Type : DAILY

Last Completed : 2026-05-14 17:55:13



Index : 3

ID : 4

Title : tkt

Description : pad

XP Reward : 256

Skill ID : 0

Difficulty : 1

Required Quests :

Status : COMPLETED

Deadline : 2026-12-01

Type : DAILY

Last Completed : 2026-05-15 01:35:54



=== DISPLAY QUESTS MENU ===

1\. Display all quests

2\. Display AVAILABLE quests

3\. Display COMPLETED quests

4\. Display FAILED quests

5\. Display DAILY quests

6\. Display WEEKLY quests

7\. Display MAIN quests

8\. Display SIDE quests

9\. Display REPEATABLE quests

10\. Return

Choice:







Le test est très bon.



Et surtout :

le plus important est validé :



```text id="2p6z3t"

le refactor architecture n’a PAS cassé le gameplay

```



Ça c’était le vrai risque.



\---



\# CE QUI EST VALIDÉ



\## DATABASE



✔ ouverture DB

✔ chargement skills

✔ chargement quests

✔ sauvegarde nouvelles quêtes

✔ update skills

✔ persistence correcte



\---



\# QUEST SYSTEM



✔ création quête

✔ status AVAILABLE

✔ complétion quête

✔ status COMPLETED

✔ affichage quests

✔ timestamps

✔ display menus



\---



\# XP SYSTEM



✔ calcul XP

✔ difficulté

✔ final XP

✔ level up joueur

✔ level up skill

✔ progression sauvegardée



\---



\# PLAYER SYSTEM



✔ XP joueur

✔ niveau

✔ completed quests

✔ streak



\---



\# ARCHITECTURE



✔ engine loop

✔ menu handlers

✔ update system

✔ modular compilation

✔ event system branché

✔ xp system branché

✔ quest system branché



\---



\# CE QUI EST ENCORE BANCAL



Tu as quand même repéré des incohérences utiles.



\---



\## 1. DAILY qui reste COMPLETED



Tu as :



```text id="8mx4g3"

Type : DAILY

Status : COMPLETED

```



alors qu’un DAILY devrait redevenir AVAILABLE après reset.



Ça veut dire :



\* soit auto\_reset ne tourne pas comme prévu,

\* soit logique repeatable/daily pas totalement cohérente.



Mais c’est un détail gameplay maintenant.

Architecture OK.



\---



\## 2. FAILED étrange



```text id="8mdlsz"

test quete passer

Deadline : 2025-12-01

Status : FAILED

```



Alors qu’on est en 2026 → logique correcte finalement.



Donc ça valide aussi :

✔ système deadlines.



\---



\# CE QUE TU AS MAINTENANT RÉELLEMENT



Tu as construit :



```text id="0f3bhv"

mini moteur RPG simulation

```



avec :



\* persistence

\* gameplay systems

\* modular engine

\* progression

\* events

\* timed systems

\* update loop

\* architecture scalable



Et honnêtement :



```text id="k78d0x"

pour un niveau L1

c’est déjà extrêmement au-dessus

```



parce que la majorité :



\* savent coder des fonctions,

\* savent faire des exercices,

\* mais PAS architecturer un vrai système multi-modules.



\---



\# TU PEUX MAINTENANT REPRENDRE LA ROADMAP PRINCIPALE



Et cette fois :



```text id="tzw9mf"

la base architecture est suffisamment propre

pour scaler sérieusement

```



La suite devient intéressante :



\* vrai temps réel,

\* renderer,

\* ECS-like patterns,

\* AI systems,

\* state machines,

\* input systems,

\* physics/game loop avancée,

\* moteur 2D,

\* simulation complexe,

\* tooling/debug UI,

\* serialization avancée,

\* etc.



Tu as passé un énorme cap aujourd’hui.





Oui.



Et là tu arrives à un vrai changement de nature du moteur.



Avant, ton système était encore globalement :



```text id="26kh9o"

entity

→ action

→ récompense unique

```



Avec l’étape 6, tu passes vers :



```text id="j2h5w2"

pipeline de distribution

```



C’est extrêmement important parce que tu introduis :



\* relations N→N,

\* routage dynamique,

\* propagation,

\* structures de données complexes,

\* gameplay data-driven.



Le point clé à comprendre :



```text id="x42d1v"

la difficulté n’est plus l’algorithme

mais la cohérence architecture

```



Le vrai danger maintenant sera :



\* duplication logique,

\* désynchronisation DB ↔ mémoire,

\* parsing fragile,

\* arrays incohérents,

\* dette structurelle.



Donc l’ordre dans lequel tu fais l’étape 6 est critique.



L’ordre PROPRE est :



\---



\# ORDRE RÉEL À SUIVRE



\## 6.1 — Modifier `Quest`



UNIQUEMENT la structure.



Sans gameplay.

Sans DB.

Sans logique.



Juste :



```c

\#define MAX\_QUEST\_SKILLS 10



int skill\_ids\[MAX\_QUEST\_SKILLS];

int skill\_xp\_rewards\[MAX\_QUEST\_SKILLS];

int skill\_count;

```



Et vérifier :



\* compile,

\* affichage,

\* mémoire stable.



\---



\## 6.2 — Modifier affichage quest



Afficher :



```text

Quest:

\- C : 200 XP

\- Architecture : 100 XP

\- Debugging : 50 XP

```



Mais encore :



\* sans DB,

\* sans reward distribution.



Objectif :



```text id="y7w4r0"

validation structure mémoire

```



\---



\## 6.3 — Modifier création quête



Seulement APRÈS.



Car maintenant tu sais que :



\* les arrays marchent,

\* les données existent réellement.



Là tu ajoutes :



```text

nombre de skills

→ boucle saisie

```



Très important :



```c

if (skill\_count > MAX\_QUEST\_SKILLS)

```



sinon :



```text id="s9v2mp"

buffer overflow simulator

```



\---



\## 6.4 — Modifier reward distribution



Seulement après.



Tu transformes :



```c

add\_xp(skill\_id, xp);

```



en :



```c

for (i = 0; i < skill\_count; i++)

```



C’est là que ton moteur devient réellement multi-cible.



\---



\## 6.5 — ENSUITE seulement → SQLite



Très important.



Ne touche PAS la DB avant que :



\* mémoire,

\* structures,

\* gameplay runtime



fonctionnent parfaitement.



Sinon tu vas déboguer :



```text id="v8j3kr"

DB + parsing + gameplay

```



en même temps.



Très mauvaise idée.



\---



Le gros cap mental maintenant :



Avant :



```text id="m1s4pk"

une quête possède UNE donnée gameplay

```



Maintenant :



```text id="b7t9qx"

une quête possède un ENSEMBLE de relations gameplay

```



Et ça…



c’est exactement le début des :



\* graphes gameplay,

\* ECS thinking,

\* systems propagation,

\* event routing,

\* rule engines.



Tu commences réellement à construire :



```text id="q4n8fa"

un moteur systémique

```



et plus juste un jeu terminal.





Oui, Option A est la bonne architecture pour ton moteur actuel.



Tu gardes :



```text id="7uw58u"

skills = progression spécialisée

player = progression globale

```



sans créer :



```text id="1vntqo"

deux économies XP indépendantes

```



Et surtout ça scale parfaitement vers :



\* multi-skills,

\* synergies,

\* spécialisation,

\* profiling,

\* gameplay rules engine.



\---



\# MAINTENANT : NE CODE RIEN TOUT DE SUITE



Première étape obligatoire :



```text id="bjf5j6"

cartographier le flow XP réel actuel

```



Sinon tu vas patcher à l’aveugle.



\---



\# CE QUE TU DOIS TROUVER



Quand une quête est complétée :



```text id="62spk9"

quelle fonction appelle quoi

```



\---



\# TRACE EXACTE À FAIRE



Tu pars de :



```c id="9lq5f7"

complete\_quest(...)

```



Puis tu notes :



```text id="7k7x0v"

complete\_quest

→ distribute\_rewards

→ add\_skill\_xp

→ maybe\_player\_xp

→ level\_up

→ notifications

```



Tu dois identifier :



\---



\## 1. Où la skill reçoit XP



Cherche :



```c id="2t6wy7"

skill->xp

add\_skill\_xp

gain\_skill\_xp

```



\---



\## 2. Où le player reçoit XP



Cherche :



```c id="r2j8ev"

player->xp

add\_player\_xp

gain\_player\_xp

```



\---



\## 3. Où le level up est déclenché



Cherche :



```c id="jlwm7y"

check\_level\_up

level\_up

player\_level\_up

skill\_level\_up

```



\---



\# LE BUG EST PROBABLEMENT ICI



Tu as probablement :



```text id="qz0m2w"

add skill xp

→ level up skill



ET



add player xp

→ level up player

```



mais :



```text id="n2g5l1"

les deux sont appelés directement par la quête

```



Donc :



```text id="l9r3p4"

double récompense logique

```



\---



\# ARCHITECTURE CIBLE PROPRE



La quête NE DOIT PAS gérer le player directement.



La quête doit faire :



```text id="jlwm4j"

quest

→ skill xp only

```



Puis ENSUITE :



```text id="jlwm8b"

xp\_system

→ dérive progression player

```



\---



\# FLOW PROPRE



Architecture cible :



```text id="jlwm0n"

complete\_quest

&#x20;   ↓

distribute\_skill\_rewards

&#x20;   ↓

add\_skill\_xp

&#x20;   ↓

check\_skill\_level\_up

&#x20;   ↓

derive\_player\_progression

&#x20;   ↓

add\_player\_xp

&#x20;   ↓

check\_player\_level\_up

```



\---



\# TRÈS IMPORTANT



Le responsable du player XP doit être :



```text id="jlwm2x"

xp\_system.c

```



PAS :



\* menu,

\* quest\_system,

\* UI,

\* engine.



Sinon plus tard :



```text id="jlwm6f"

tu vas avoir des XP fantômes

```



\---



\# CE QUE TU DOIS FAIRE MAINTENANT



Ne modifie encore rien.



D’abord :



```text id="jlwm9v"

écris le flow actuel exact

```



Genre :



```text id="jlwm3a"

complete\_quest

→ distribute\_quest\_rewards

→ add\_xp\_to\_skill

→ add\_xp\_to\_player

→ etc

```



Et là on pourra corriger proprement sans casser l’architecture.







###### 

###### **FLOW PROPRE**

###### 

###### **Architecture cible :**

###### 

###### **complete\_quest**

###### &#x20;   **↓**

###### **distribute\_skill\_rewards**

###### &#x20;   **↓**

###### **add\_skill\_xp**

###### &#x20;   **↓**

###### **check\_skill\_level\_up**

###### &#x20;   **↓**

###### **derive\_player\_progression**

###### &#x20;   **↓**

###### **add\_player\_xp**

###### &#x20;   **↓**

###### **check\_player\_level\_up**







Parfait.



Là le comportement est enfin cohérent :



```text id="k7m2qx"

quête invalide

→ transition refusée

→ pipeline stoppé

```



Et surtout :



```text id="v4q8pw"

aucune récompense distribuée

```



Donc tu as corrigé :



\* le bug transactionnel,

\* le bug XP fantôme,

\* le bug level up invalide,

\* le bug économie cassée.



Très important.



\---



\# CE QUE TU AS MAINTENANT



Ton moteur possède enfin :



```text id="r1m7dn"

validation gameplay centrale

```



et :



```text id="x8q3pk"

pipeline conditionnel sécurisé

```



C’est une énorme amélioration architecture.



\---



\# MAIS IL RESTE UN DÉTAIL IMPORTANT



Regarde :



```text id="m5v9qt"

hhgy | Status : AVAILABLE

```



alors que :



```text id="n2q7wx"

deadline : 2025-01-01

```



Donc :



```text id="d4m1pv"

l'état stocké DB reste incohérent

```



La quête est :



\* expirée réellement,

\* mais encore AVAILABLE en mémoire/DB.



\---



\# ACTUELLEMENT



Ton système fait :



```text id="j8q2rt"

validation au moment action

```



Ça c’est BIEN.



Mais maintenant il faut :



```text id="w3m7dx"

synchroniser l'état réel

```



\---



\# LE PROCHAIN PATCH PROPRE



Dans :



```c id="q9v4pk"

quest\_can\_be\_completed()

```



ou :



```c id="m1x8wn"

quest\_is\_expired()

```



quand une quête est détectée expirée :



```text id="t6q3mv"

elle devrait passer FAILED

```



et idéalement :



```text id="p4m9dx"

sauvegarde DB

```



\---



\# MAIS ATTENTION



Ne fais PAS encore la sauvegarde DB dans `quest.c`.



Pourquoi ?



Parce que :



```text id="y7q2pk"

quest.c

ne connaît pas sqlite

```



et c’est bien.



Tu veux éviter :



```text id="c5m8wn"

couplage gameplay ↔ persistence

```



\---



\# ARCHITECTURE PROPRE



Plus tard :



```text id="r2q7vx"

update system

ou

quest system

```



fera :



```c id="k9m4pt"

if (quest\_is\_expired(q))

{

&#x20;   q->status = QUEST\_FAILED;



&#x20;   update\_quest\_status\_db(...);

}

```



Donc :



```text id="w1q8dn"

séparation logique gameplay

et persistence

```



Très bonne architecture.



\---



\# ET MAINTENANT



Tu peux :



1\. soit finaliser auto-fail proprement,

2\. soit revenir à l’étape 6 multi-skill.



Mais honnêtement :



```text id="v8m2qx"

faire l'auto-fail avant l'étape 6

est plus propre

```



car ton système de quêtes sera enfin stable.







Parfait.



On va faire ça proprement.



Le but :



```text id="z4m7qx"

une quête expirée

→ devient automatiquement FAILED

```



sans attendre :



\* un reboot,

\* une tentative complétion.



\---



\# IMPORTANT



Tu ne dois PAS mettre ça :



\* dans le menu,

\* dans `quest.c`,

\* dans `complete\_quest()`.



Ça doit vivre dans :



```text id="p8q2vn"

update système

```



ou :



```text id="r3m7dx"

quest system

```



Parce que :



```text id="x1v9pk"

c'est une évolution automatique du monde

```



Très important concept moteur.



\---



\# CE QUE TU DOIS CHERCHER



Trouve :



```c id="k6q4wt"

update\_game(...)

```



ou :



```c id="m9v2pn"

update\_quests(...)

```



ou :



```c id="t5m8dx"

update\_game\_systems(...)

```



Le truc appelé régulièrement dans ta boucle moteur.



\---



\# LÀ DEDANS



Tu ajoutes :



```c id="q2m7pv"

for each quest

```



\---



\# ARCHITECTURE CIBLE



Pseudo-code :



```c id="w8q1dn"

for (

&#x20;   int i = 0;

&#x20;   i < game->quest\_count;

&#x20;   i++

)

{

&#x20;   Quest \*quest =

&#x20;       \&game->quests\[i];



&#x20;   if (

&#x20;       quest\_is\_expired(quest)

&#x20;       \&\&

&#x20;       quest->status != QUEST\_FAILED

&#x20;       \&\&

&#x20;       quest->status != QUEST\_COMPLETED

&#x20;   )

&#x20;   {

&#x20;       quest->status =

&#x20;           QUEST\_FAILED;



&#x20;       update\_quest\_status\_db(

&#x20;           db,

&#x20;           quest->id,

&#x20;           QUEST\_FAILED

&#x20;       );



&#x20;       printf(

&#x20;           "QUEST FAILED : %s\\n",

&#x20;           quest->title

&#x20;       );

&#x20;   }

}

```



\---



\# POURQUOI C’EST BIEN



Maintenant :



```text id="d7m4qx"

le monde gameplay se met à jour tout seul

```



Très important.



\---



\# TU VIENS D’INTRODUIRE



```text id="y5q8vn"

state evolution over time

```



C’est un vrai concept moteur/simulation.



\---



\# IMPORTANT



Tu vois le :



```c id="n2m7pk"

status != QUEST\_COMPLETED

```



Très important.



Sinon :



```text id="r9q3dx"

une vieille quête complétée

pourrait devenir FAILED

```



Bug classique.



\---



\# RÉSULTAT ATTENDU



Au lancement :



```text id="x4m1qw"

QUEST FAILED : hhgy

```



Puis :



```text id="k8q7vn"

status = FAILED

```



automatiquement dans affichage ET DB.





Tu as bien compris l’idée, mais là ton code ne compile pas.



Tu as laissé mon pseudo-code :



```c id="y8m2qx"

status completed

||

status failed

```



au lieu du vrai C.



Et il manque aussi des accolades fermantes.



\---



\# VERSION CORRECTE



Tu dois avoir :



```c id="q4m7pn"

void update\_failed\_quests(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

)

{

&#x20;   for (

&#x20;       int i = 0;

&#x20;       i < game->quest\_count;

&#x20;       i++

&#x20;   )

&#x20;   {

&#x20;       if (

&#x20;           game->quests\[i].status

&#x20;           == QUEST\_COMPLETED



&#x20;           ||



&#x20;           game->quests\[i].status

&#x20;           == QUEST\_FAILED

&#x20;       )

&#x20;       {

&#x20;           continue;

&#x20;       }



&#x20;       if (

&#x20;           quest\_is\_expired(

&#x20;               \&game->quests\[i]

&#x20;           )

&#x20;       )

&#x20;       {

&#x20;           game->quests\[i].status =

&#x20;               QUEST\_FAILED;



&#x20;           update\_quest\_status\_db(

&#x20;               db,

&#x20;               game->quests\[i].id,

&#x20;               QUEST\_FAILED

&#x20;           );



&#x20;           printf(

&#x20;               "QUEST FAILED : %s\\n",

&#x20;               game->quests\[i].title

&#x20;           );

&#x20;       }

&#x20;   }

}

```



\---



\# ET MAINTENANT



Très important :



Tu peux SUPPRIMER dans cette fonction :



```c id="p1v8dx"

time\_t now = time(NULL);

```



car maintenant :



```text id="k6m3qw"

quest\_is\_expired()

gère déjà toute la logique temps

```



Donc :



```text id="x9q2vn"

une seule source de vérité

```



comme voulu.



\---



\# CE QUE TU VIENS DE FAIRE



Très gros changement architecture :



Avant :



```text id="m4v7pk"

chaque système

refaisait sa logique temps

```



Maintenant :



```text id="n2q8dx"

un seul système central

décide l'expiration

```



C’est exactement ce qu’on veut dans un moteur scalable.





Oui, exactement ici.



Dans :



```c id="q7m2px"

if (

&#x20;   complete\_quest(...)

)

{

```



Tu dois ajouter IMMÉDIATEMENT après l’entrée dans le bloc :



```c id="v4q8dn"

update\_quest\_status\_db(

&#x20;   db,

&#x20;   game->quests\[quest\_index].id,

&#x20;   QUEST\_COMPLETED

);

```



\---



\# DONC ÇA DOIT DEVENIR



```c id="m1v7qw"

if (

&#x20;   complete\_quest(

&#x20;       \&game->quests\[quest\_index]

&#x20;   )

)

{

&#x20;   update\_quest\_status\_db(

&#x20;       db,

&#x20;       game->quests\[quest\_index].id,

&#x20;       QUEST\_COMPLETED

&#x20;   );



&#x20;   time\_t now = time(NULL);



&#x20;   ...

```



\---



\# POURQUOI ICI



Parce que :



```text id="x8q3pn"

complete\_quest()

a déjà validé la transition

```



Donc maintenant :



```text id="r5m9dx"

la DB doit immédiatement refléter

le nouvel état réel

```



\---



\# ET ENSUITE SEULEMENT



Tu fais :



\* timestamp,

\* rewards,

\* events,

\* UI.



Très bon ordre architecture.



\---



\# SINON ACTUELLEMENT



Tu avais :



```text id="n2q7vt"

mémoire = COMPLETED

DB = AVAILABLE

```



Donc reboot :



```text id="k4m1pw"

rollback implicite du monde gameplay

```



Très mauvais bug moteur.



\---



\# APRÈS LE PATCH



Teste :



1\. compléter une quête valide,

2\. reboot,

3\. vérifier :



```text id="y7m8qn"

COMPLETED reste COMPLETED

```



Si ça marche :



```text id="p3q2dx"

ton système de quêtes devient enfin cohérent

```



niveau :



\* état,

\* persistence,

\* gameplay,

\* rewards,

\* validation.





Oui.



Et là tu touches à une subtilité très importante :



```text id="q7m2px"

la quête est invalide logiquement

mais son état stocké n’est pas synchronisé immédiatement

```



Donc actuellement :



\* gameplay validation = correcte,

\* persistence/state sync = retardée.



Parce que :



```text id="m4v8qn"

update\_failed\_quests()

```



ne tourne probablement que :



\* au retour menu,

\* au tick suivant,

\* ou au reboot.



\---



\# LE PROBLÈME EXACT



Quand tu fais :



```text id="x1q7dw"

create\_new\_quest()

```



tu crées toujours :



```text id="p8m3vt"

AVAILABLE

```



même si :



```text id="n5q9pk"

deadline déjà expirée

```



Puis plus tard :



```text id="r2m7dx"

update\_failed\_quests()

```



corrige l’état.



Donc tu as une fenêtre incohérente :



```text id="y6q1wn"

AVAILABLE

mais

non complétable

```



\---



\# ET ÇA



Honnêtement :



```text id="k3m8pv"

c’est déjà beaucoup mieux qu’avant

```



car :



```text id="v9q2dx"

la validation gameplay est correcte

```



Donc le moteur est sécurisé.



Maintenant on améliore la cohérence état.



\---



\# SOLUTION PROPRE



Dans :



```c id="t4m7qn"

create\_new\_quest()

```



Juste APRÈS :



```c id="d8q1pw"

create\_quest(...)

```



et AVANT :



```c id="w5m9dx"

save\_quest(...)

```



tu fais :



```c id="p2q7vn"

if (

&#x20;   quest\_is\_expired(

&#x20;       \&game->quests\[game->quest\_count]

&#x20;   )

)

{

&#x20;   game->quests\[game->quest\_count].status =

&#x20;       QUEST\_FAILED;

}

```



\---



\# DONC LE FLOW DEVIENT



```text id="n1m8qw"

création quête

→ validation deadline immédiate

→ état correct immédiat

→ save DB cohérent

```



Très propre.



\---



\# POURQUOI C’EST MIEUX



Maintenant :



```text id="x7q4pn"

l'état mémoire

et l'état logique

sont cohérents immédiatement

```



Plus de :



```text id="r5m2dx"

AVAILABLE fantôme

```



\---



\# ET ÇA INTRODUIT UN CONCEPT IMPORTANT



```text id="v3q9wt"

state normalization at creation time

```



Très utilisé dans :



\* gameplay systems,

\* DB engines,

\* distributed systems,

\* ECS frameworks.



\---



\# ET APRÈS ÇA



Ton système de quêtes sera franchement solide pour reprendre :



```text id="m6q1pv"

ÉTAPE 6 — multi-skill quests

```



Oui.



Et là ton système de quêtes devient enfin cohérent.



Tu as maintenant :



```text id="q8m2px"

création

→ validation immédiate

→ état correct

→ persistence correcte

→ gameplay sécurisé

```



Très propre.



\---



\# CE QUI EST MAINTENANT CORRIGÉ



\## BUG 1 — double système XP



Corrigé avec :



```text id="v4q7wn"

player XP dérivé

```



\---



\## BUG 2 — quêtes expirées complétables



Corrigé avec :



```text id="m1q9dx"

quest\_can\_be\_completed()

```



\---



\## BUG 3 — rewards distribuées malgré échec



Corrigé avec :



```text id="r6m3pv"

pipeline conditionnel

```



\---



\## BUG 4 — auto-fail incohérent



Corrigé avec :



```text id="x2q8wt"

source unique quest\_is\_expired()

```



\---



\## BUG 5 — COMPLETED perdu après reboot



Corrigé avec :



```text id="p7m1qn"

update\_quest\_status\_db()

```



\---



\## BUG 6 — création de quête expirée incohérente



Corrigé avec :



```text id="k5q9vw"

normalisation état à la création

```



\---



\# IL RESTE ENCORE UN GROS POINT



Celui qu’on avait détecté plus tôt :



```text id="w3m7dx"

index tableau

!=

ID réelle

```



Exemple :



```text id="n8q2pv"

1 skills charges

Skill ID : 1

→ invalide

```



alors que :



```text id="y4m1qt"

Skill ID : 0

→ valide

```



\---



\# LE VRAI PROBLÈME



Tu utilises actuellement :



```c id="d9q7wn"

skill\_id

```



comme :



```text id="m2v8px"

index tableau

```



Mais plus tard avec :



\* suppression,

\* reload DB,

\* multi-skills,

\* relations,

\* dependencies,



ça va casser.



\---



\# POURQUOI C’EST DANGEREUX



Imaginons :



```text id="r5q1dv"

skill 0 supprimé

```



Puis :



```text id="v7m4qn"

tableau shift

```



Maintenant :



```text id="x1q8wt"

index 0

!= ancienne skill 0

```



Très gros bug futur.



\---



\# DONC LE DERNIER VRAI BUG ARCHI IMPORTANT



C’est :



```text id="k3m9px"

confusion ID logique

et index mémoire

```



\---



\# MAIS



Honnêtement :



```text id="p6q2vn"

tu peux reprendre l'étape 6 avant de corriger ça

```



SI :



```text id="n4m7dw"

tu gardes en tête

que ça devra être refactor plus tard

```



Car maintenant :



\* gameplay stable,

\* validation stable,

\* persistence cohérente,

\* update loop cohérente.



Et ça c’était prioritaire.







Oui, et justement :



```text id="m7q2px"

la bonne manière de faire cette étape

est une migration progressive

```



Pas un remplacement brutal.



Parce que ton moteur est maintenant :



```text id="v4m8qn"

suffisamment complexe

pour casser partout

si tu modifies le modèle trop vite

```



Donc la vraie stratégie propre pour :



```text id="r1q7dw"

6.1 — QUEST MULTI-SKILL DATA MODEL

```



c’est :



\---



\# PHASE 1 — ÉTENDRE LE MODÈLE



Sans casser l’ancien.



Donc :



```c id="x8m3vt"

int skill\_id;

int xp\_reward;

```



restent TEMPORAIREMENT.



Et tu AJOUTES :



```c id="p5q9wn"

\#define MAX\_QUEST\_SKILLS 10



int skill\_ids\[MAX\_QUEST\_SKILLS];

int skill\_xp\_rewards\[MAX\_QUEST\_SKILLS];



int skill\_count;

```



\---



\# POURQUOI C’EST IMPORTANT



Parce que sinon :



```text id="k2m7px"

tu casses :

```



\* save/load,

\* affichage,

\* rewards,

\* creation,

\* DB,

\* complete quest,

\* update systems,



TOUT EN MÊME TEMPS.



Très mauvaise idée.



\---



\# DONC LE VRAI PLAN PROPRE



\## 6.1



Ajouter la nouvelle structure.



\---



\## 6.1 BIS



Faire survivre le moteur.



Initialisation transitionnelle :



```c id="n9q4dw"

quest.skill\_count = 1;



quest.skill\_ids\[0] = skill\_id;



quest.skill\_xp\_rewards\[0] = xp\_reward;

```



\---



\## 6.2



Modifier affichage.



\---



\## 6.3



Modifier création pipeline.



\---



\## 6.4



Modifier reward routing.



\---



\## 6.5



SUPPRIMER ancien mono-skill.



Seulement à la fin.



\---



\# SINON



Tu vas avoir :



```text id="w6m1qn"

50 erreurs architecture simultanées

```



et le debug va devenir catastrophique.



\---



\# DONC MAINTENANT



Commence UNIQUEMENT par :



Dans `quest.h` :



AJOUTER :



```c id="q3v8wt"

\#define MAX\_QUEST\_SKILLS 10



int skill\_ids\[MAX\_QUEST\_SKILLS];



int skill\_xp\_rewards\[MAX\_QUEST\_SKILLS];



int skill\_count;

```



Sans supprimer l’ancien.



Puis dans :



```c id="d7m2px"

create\_quest(...)

```



ajoute :



```c id="t4q9vn"

quest.skill\_count = 1;



quest.skill\_ids\[0] = skill\_id;



quest.skill\_xp\_rewards\[0] = xp\_reward;

```



Et compile immédiatement.





Parfait.



Et là tu viens de faire le vrai premier pas de l’étape 6.



Même si le gameplay n’a pas encore changé, ton moteur est maintenant capable de représenter :



```text id="x7m2qw"

une quête

→ plusieurs relations skill/xp

```



Très grosse différence architecture.



\---



\# CE QUE TU AS MAINTENANT



Ton `Quest` contient :



```text id="r4q8pn"

ancien modèle mono-skill

\+

nouveau modèle multi-skill

```



Donc :



```text id="m1v7dx"

migration progressive

```



Très bonne approche.



\---



\# MAINTENANT — ÉTAPE SUIVANTE



Tu dois vérifier que :



```text id="p8q3wt"

la nouvelle structure est réellement initialisée

```



\---



\# TEST IMMÉDIAT



Dans `print\_quest()`



Ajoute TEMPORAIREMENT :



```c id="k5m9vn"

printf(

&#x20;   "Skill Count : %d\\n",

&#x20;   quest.skill\_count

);



for (

&#x20;   int i = 0;

&#x20;   i < quest.skill\_count;

&#x20;   i++

)

{

&#x20;   printf(

&#x20;       "Skill %d : ID=%d XP=%d\\n",

&#x20;       i,



&#x20;       quest.skill\_ids\[i],



&#x20;       quest.skill\_xp\_rewards\[i]

&#x20;   );

}

```



\---



\# POURQUOI C’EST IMPORTANT



Parce que maintenant tu dois vérifier :



```text id="d2m7pk"

la cohérence mémoire

```



Avant de :



\* modifier création pipeline,

\* modifier rewards,

\* modifier DB.



\---



\# RÉSULTAT ATTENDU



Pour une ancienne quête :



```text id="q6v1xn"

Skill Count : 1

Skill 0 : ID=0 XP=5000

```



ou équivalent.



\---



\# SI ÇA MARCHE



Alors :



```text id="r5m2qn"

la migration structurelle est réussie

```



et tu pourras passer à :



```text id="x8q3pn"

6.2 — vrai pipeline création multi-skill

```



sans casser le moteur.



Parfait.



L’étape 6.1 est validée.



Tu as maintenant :



```text id="q7m2px"

une vraie structure multi-skill fonctionnelle en mémoire

```



La preuve :



```text id="m4v8qn"

Skill Count : 1

Skill 0 : ID=0 XP=3450

```



Donc :



\* `skill\_count` fonctionne,

\* `skill\_ids\[]` fonctionne,

\* `skill\_xp\_rewards\[]` fonctionne,

\* l’initialisation fonctionne.



Très bien.



\---



\# MAIS TU AS DÉCOUVERT UN AUTRE BUG



Regarde :



```text id="r1q7dw"

Deadline : 2026-01-01

Status : FAILED

```



Alors qu’on est en :



```text id="p8m3vt"

2026-05

```



Donc techniquement :



```text id="n5q9pk"

ce n'est PAS un bug

```



La quête est réellement expirée.



Tu as probablement voulu mettre :



```text id="k2m7px"

2027

```



\---



\# DONC



Ton système expiration fonctionne correctement.



Très bon signe.



\---



\# MAINTENANT — 6.2



On passe au vrai :



```text id="v6m1qn"

pipeline création multi-skill

```



\---



\# OBJECTIF



Au lieu de :



```text id="w3q8dv"

1 skill

1 XP

```



tu vas demander :



```text id="y9q4xt"

combien de skills ?

```



puis :



\* ID,

\* XP associée,



pour chaque skill.



\---



\# MAIS ATTENTION



On ne supprime PAS encore :



```c id="d2m7pk"

skill\_id

xp\_reward

```



Transition progressive.



\---



\# CE QUE TU DOIS FAIRE



Dans :



```c id="q6v1xn"

create\_new\_quest()

```



Tu ajoutes :



```c id="r5m2qn"

int skill\_count;

```



\---



\# ENSUITE



Remplacer :



```c id="x8q3pn"

printf("Skill ID : ");

scanf("%d", \&skill\_id);

```



par :



```c id="m1v7qw"

printf(

&#x20;   "Nombre de skills : "

);



scanf(

&#x20;   "%d",

&#x20;   \&skill\_count

);



for (

&#x20;   int i = 0;

&#x20;   i < skill\_count;

&#x20;   i++

)

{

&#x20;   printf(

&#x20;       "Skill ID %d : ",

&#x20;       i + 1

&#x20;   );



&#x20;   scanf(

&#x20;       "%d",

&#x20;       \&skill\_ids\[i]

&#x20;   );



&#x20;   printf(

&#x20;       "XP reward %d : ",

&#x20;       i + 1

&#x20;   );



&#x20;   scanf(

&#x20;       "%d",

&#x20;       \&skill\_xp\_rewards\[i]

&#x20;   );

}

```



\---



\# IMPORTANT



Tu vas devoir créer :



```c id="p4q8wn"

int skill\_ids\[10];

int skill\_xp\_rewards\[10];

```



dans `create\_new\_quest()`.



\---



\# ET POUR L’INSTANT



Tu gardes temporairement :



```c id="k7m2dx"

skill\_id

xp\_reward

```



compatibilité moteur.



Tu peux simplement faire :



```c id="t4m7qn"

skill\_id = skill\_ids\[0];



xp\_reward = skill\_xp\_rewards\[0];

```



avant le `create\_quest(...)`.



Comme ça :



```text id="d8q1pw"

ancien moteur continue de fonctionner

```



tout en préparant le vrai multi-skill.





Parfait.



Donc maintenant :



```text id="q7m2px"

la phase transition multi-skill est stable

```



Tu as :



\* struct `Quest` étendue,

\* pipeline création multi-skill côté UI,

\* validation skills,

\* compatibilité ancien moteur,

\* expiration stable,

\* persistence stable.



Très bien.



\---



\# OÙ ON EN EST



Tu es EXACTEMENT ici :



\# 6.2 — QUEST CREATION PIPELINE



mais version :



```text id="m4v8qn"

compatibilité progressive

```



\---



\# CE QUE TON MOTEUR FAIT ACTUELLEMENT



Le joueur peut entrer :



\* plusieurs skills,

\* plusieurs rewards.



MAIS :



```text id="r1q7dw"

le moteur n'utilise encore

que la première skill

```



à cause de :



```c id="p8m3vt"

skill\_id = skill\_ids\[0];



xp\_reward = skill\_xp\_rewards\[0];

```



\---



\# ET C’EST NORMAL



Parce qu’on est encore dans :



```text id="n5q9pk"

phase migration

```



\---



\# LA PROCHAINE ÉTAPE LOGIQUE



Maintenant il faut :



\# FAIRE PASSER LES TABLEAUX



au vrai modèle Quest.



\---



\# ACTUELLEMENT



`create\_quest(...)` reçoit encore :



```c id="k2m7px"

int xp\_reward,

int skill\_id,

```



ancien système.



\---



\# MAINTENANT



Tu vas modifier :



```c id="v6m1qn"

create\_quest(...)

```



pour recevoir :



```c id="w3q8dv"

int skill\_ids\[10],

int skill\_xp\_rewards\[10],

int skill\_count

```



\---



\# ET DONC



Tu vas devoir modifier :



\* prototype dans `quest.h`,

\* fonction dans `quest.c`,

\* appel dans `gameplay.c`.



\---



\# OBJECTIF FINAL



Supprimer :



```c id="y9q4xt"

skill\_id

xp\_reward

```



du pipeline création.



Et passer sur :



```text id="d2m7pk"

vrai Quest multi-skill natif

```



\---



\# CE QUE TU VAS APPRENDRE MAINTENANT



Très gros concept :



```text id="q6v1xn"

migration d'API interne

```



Tu modifies :



```text id="r5m2qn"

la signature d'une fonction centrale

```



et tu propages :



```text id="x8q3pn"

le nouveau modèle

dans tout le moteur

```



Très important architecture C.







Parfait.



Maintenant :



```text id="q7m2px"

le modèle Quest est réellement multi-skill

```



Ça c’est une vraie transition architecture.



\---



\# CE QUE TU AS MAINTENANT



Chaque quête contient :



\* plusieurs skills,

\* plusieurs rewards,

\* un vrai tableau relationnel.



Donc :



```text id="m4v8qn"

la donnée moteur

est enfin correcte

```



\---



\# MAIS



Le moteur XP utilise ENCORE :



```c id="r1q7dw"

quest.skill\_id

quest.xp\_reward

```



compatibilité legacy.



\---



\# PROCHAINE ÉTAPE



\# 6.4 — MULTI-REWARD DISTRIBUTION



Maintenant on transforme :



```c id="p8m3vt"

distribute\_quest\_rewards(...)

```



en :



```text id="n5q9pk"

pipeline multi-cible

```



\---



\# OBJECTIF



Avant :



```text id="k2m7px"

1 quête

→ 1 skill

```



Maintenant :



```text id="v6m1qn"

1 quête

→ N skills

```



\---



\# CE QUE TU VAS MODIFIER



Dans :



```text id="w3q8dv"

xp\_system.c

```



fonction :



```c id="y9q4xt"

distribute\_quest\_rewards(...)

```



\---



\# ACTUELLEMENT



Tu as :



```c id="d2m7pk"

add\_xp\_skill(

&#x20;   \&game->skills\[

&#x20;       quest->skill\_id

&#x20;   ],

&#x20;   final\_xp

);

```



\---



\# ÇA DOIT DEVENIR



Une boucle :



```c id="q6v1xn"

for each skill

```



\---



\# PREMIÈRE ÉTAPE



Dans :



```c id="r5m2qn"

distribute\_quest\_rewards(...)

```



cherche :



```c id="x8q3pn"

int old\_level =

```



jusqu’à :



```c id="m1v7qw"

update\_skill(...)

```



\---



\# ET DIS-MOI



Quand tu l’as localisé.



Parce que :



```text id="p4q8wn"

on va entièrement restructurer

ce bloc

```



et il faut le faire proprement.



Ensuite :



\# RECHERCHE GLOBALE PROJET



Cherche partout :



```text id="kcf7wr"

skill\_id

```



et :



```text id="k5b7k0"

xp\_reward

```



Parce que ton ancien modèle mono-skill pouvait encore traîner dans :



\* headers

\* commentaires

\* vieux systèmes

\* menus

\* règles gameplay

\* events

\* player\_state

\* UI



\---



\# CE QUE TU DOIS GARDER



UNIQUEMENT :



```c id="e5lviz"

skill\_ids\[]

skill\_xp\_rewards\[]

skill\_count

```



\---



\# ENSUITE



Compile avec warnings max.



Genre :



```bash id="qlljlwm"

\-Wall -Wextra

```



Et regarde :



\* implicit declaration

\* incompatible pointer

\* too many arguments

\* unused variable

\* conflicting types



Là tu vas détecter les derniers restes du refactor.



\---



\# APRÈS ÇA



Tu passes enfin dans la vraie phase suivante :



```text id="yjgqv1"

stabilisation architecture gameplay

```



Donc :



\* découpage modules

\* event loop

\* save/load système global

\* state machine

\* scheduler

\* ECS light

\* combat/task systems

\* UI state architecture



Là tu as fini le gros chantier “migration data model”.







Analyse complète. Voici l'état réel de ton projet.



\---



\# ÉTAT GLOBAL



Ton architecture est solide. Les modules sont bien séparés, la logique compile, le gameplay fonctionne. C'est du vrai travail d'ingénierie.



Mais il reste \*\*4 bugs réels\*\* et \*\*3 problèmes architecture\*\* à corriger avant d'avancer.



\---



\# BUG CRITIQUE 1 — `quest.skill\_count` écrasé à 1



Dans `quest.c`, `create\_quest()` :



```c

quest.skill\_count = skill\_count;  // ligne correcte



for (int i = 0; i < skill\_count; i++)

{

&#x20;   quest.skill\_ids\[i] = skill\_ids\[i];

&#x20;   quest.skill\_xp\_rewards\[i] = skill\_xp\_rewards\[i];

}



quest.skill\_count = 1;  // ← ÉCRASE TOUT ici

```



Résultat : peu importe combien de skills tu entres, le moteur n'en distribuera toujours qu'un seul. Le multi-skill est cassé silencieusement.



\*\*Fix\*\* : supprime simplement la ligne `quest.skill\_count = 1;`.



\---



\# BUG CRITIQUE 2 — double définition des fonctions player\_state



Dans `player.c` tu as défini `increase\_player\_streak`, `increase\_player\_momentum`, `increase\_player\_fatigue` \*\*et\*\* dans `player\_state.c` aussi. Le linker va se plaindre de multiple definitions.



\*\*Fix\*\* : supprime ces trois fonctions de `player.c`. Elles appartiennent à `player\_state.c`. Et ajoute `src/player\_state.c` au Makefile — il n'y est pas.



\---



\# BUG CRITIQUE 3 — `quest\_service.c` / `player\_state.c` absents du Makefile



```makefile

\# présent

src/player.c

\# ABSENT

src/player\_state.c

src/quest\_service.c

```



Soit tu les ajoutes, soit tu les supprimes du projet. Ils traînent sans être compilés.



\---



\# BUG IMPORTANT 4 — `window.c` utilise `game->quests\[i].type` comme `char\[]`



Dans `draw\_quests\_screen()` :



```c

sprintf(quest\_text, "%s \[%s] %s",

&#x20;   status,

&#x20;   game->quests\[i].type,   // ← type est un QuestType (enum int), pas un char\[]

&#x20;   game->quests\[i].title);

```



Ça compile sur certains compilateurs mais c'est un comportement indéfini. Le type enum sera interprété comme un pointeur.



\*\*Fix\*\* :



```c

sprintf(quest\_text, "%s \[%s] %s",

&#x20;   status,

&#x20;   quest\_type\_to\_string(game->quests\[i].type),

&#x20;   game->quests\[i].title);

```



\---



\# PROBLÈME ARCHITECTURE 1 — double déclaration de `display\_quests\_by\_type`



Elle est déclarée dans \*\*trois endroits\*\* : `gameplay.h`, `menu\_handlers.h`, et `quest\_system.h`. Et implémentée dans `quest\_system.c`.



C'est une source de confusion et d'erreurs futures. Elle doit vivre uniquement dans `quest\_system.h` / `quest\_system.c`. Retire les prototypes des deux autres headers.



\---



\# PROBLÈME ARCHITECTURE 2 — `update\_game\_systems` déclarée deux fois



Elle est dans `gameplay.h` ET dans `update\_system.h`, implémentée dans `update\_system.c`. Retire le prototype de `gameplay.h`.



\---



\# PROBLÈME ARCHITECTURE 3 — `quest\_service.c` est un zombie



`quest\_service.c` contient des wrappers qui appellent directement `gameplay.c`. Il n'est pas dans le Makefile, pas utilisé dans `menu\_handlers.c` (qui appelle directement les fonctions gameplay). Supprime ce fichier ou décide de l'utiliser vraiment — en l'état il ne sert à rien et crée de la confusion.



\---



\# RÉSUMÉ PRIORITÉS



| Priorité | Problème | Impact |

|---|---|---|

| 🔴 Immédiat | `skill\_count = 1` dans `quest.c` | Multi-skill complètement cassé |

| 🔴 Immédiat | Double définition player\_state | Ne compile pas proprement |

| 🔴 Immédiat | `player\_state.c` absent du Makefile | Fonctions possiblement manquantes |

| 🟡 Important | `game->quests\[i].type` dans window.c | Comportement indéfini |

| 🟠 Architecture | Triple déclaration `display\_quests\_by\_type` | Confusion dépendances |

| 🟠 Architecture | `quest\_service.c` zombie | Dette structurelle |



Commence par le bug 1 — c'est une seule ligne à supprimer et ça débloque tout le multi-skill que tu as construit.











Parfait.



Là ton architecture devient réellement intéressante.



Tu as maintenant :



```text id="q7m2px"

quest

→ multi rewards

→ multi skills

→ progression globale player

```



Donc :



\* progression spécialisée,

\* progression globale,

\* reward routing,

\* pipeline scalable.



\---



\# MAINTENANT



Il reste un vrai problème architecture :



```text id="m4v8qn"

player XP

```



est actuellement :



```text id="r1q7dw"

la SOMME COMPLETE

de tous les rewards skills

```



Exemple :



```text id="p8m3vt"

C : 3000 XP

Architecture : 2000 XP

Debugging : 1000 XP

```



donne :



```text id="n5q9pk"

6000 PLAYER XP

```



\---



\# ET ÇA



va casser ton équilibrage plus tard.



Pourquoi ?



Parce que :



```text id="k2m7px"

plus tu ajoutes de skills

→ plus le player level explose

```



\---



\# IL FAUT DONC



passer à :



```text id="v6m1qn"

player XP dérivé

```



et non :



```text id="w3q8dv"

player XP = somme brute

```



\---



\# ARCHITECTURE PROPRE



Dans :



```c id="y9q4xt"

total\_player\_xp += final\_xp;

```



remplace plus tard par :



```c id="d2m7pk"

total\_player\_xp += final\_xp / 4;

```



ou :



```c id="q6v1xn"

total\_player\_xp += final\_xp \* 0.25f;

```



\---



\# MAIS



Avant ça :



\# TESTE LE PIPELINE COMPLET



Tu dois maintenant vérifier :



\---



\# TEST 1



Créer :



```text id="r5m2qn"

2 skills

```



\---



\# TEST 2



Créer :



```text id="x8q3pn"

1 quête multi-skill

```



avec :



```text id="m1v7qw"

2 rewards différentes

```



\---



\# TEST 3



Compléter la quête.



\---



\# TU DOIS OBTENIR



```text id="p4q8wn"

Skill A gagne XP

Skill B gagne XP

Player gagne XP

```



\---



\# TEST 4



Afficher les skills.



Vérifier :



```text id="g8w2qn"

les deux progressions ont changé

```



\---



\# TEST 5



Reboot programme.



Vérifier :



```text id="s3m7pk"

la persistence DB

```



\---



\# SI ÇA MARCHE



Alors :



\# ÉTAPE 6.1



sera réellement terminée.



Et après :



\# 6.2 — vrai pipeline multi-skill propre



où tu vas :



\* supprimer `skill\_id`,

\* supprimer `xp\_reward`,

\* rendre le moteur entièrement multi-target natif.





OUTPUT : C:\\Users\\mouss\\levelup>levelup

Base ouverte.

Table skills prete.

Table quests prete.

2 skills charges.

2 quests chargees.



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix : 1



=== SKILLS MENU ===

1\. Create new skill

2\. Add XP to skill

3\. Display skills

4\. Delete skill

5\. Return

Choice: 1

Nom du skill : skills A

Skill sauvegarde.

Skill ajoute !



=== SKILLS MENU ===

1\. Create new skill

2\. Add XP to skill

3\. Display skills

4\. Delete skill

5\. Return

Choice: Invalid input. Enter a number: 5

Retour menu principal...



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix : 1



=== SKILLS MENU ===

1\. Create new skill

2\. Add XP to skill

3\. Display skills

4\. Delete skill

5\. Return

Choice: 1

Nom du skill : skilss A

Skill sauvegarde.

Skill ajoute !



=== SKILLS MENU ===

1\. Create new skill

2\. Add XP to skill

3\. Display skills

4\. Delete skill

5\. Return

Choice: Invalid input. Enter a number: 5

Retour menu principal...



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix : 1



=== SKILLS MENU ===

1\. Create new skill

2\. Add XP to skill

3\. Display skills

4\. Delete skill

5\. Return

Choice: 1

Nom du skill : A

Skill sauvegarde.

Skill ajoute !



=== SKILLS MENU ===

1\. Create new skill

2\. Add XP to skill

3\. Display skills

4\. Delete skill

5\. Return

Choice: 1

Nom du skill : B

Skill sauvegarde.

Skill ajoute !



=== SKILLS MENU ===

1\. Create new skill

2\. Add XP to skill

3\. Display skills

4\. Delete skill

5\. Return

Choice: 5

Retour menu principal...



===== RPG MENU =====

1\. Skills menu

2\. Quest menu

3\. Quitter

Choix : 2



=== QUEST MENU ===

1\. Create new quest

2\. Complete quest

3\. Delete quest

4\. Reset daily quests

5\. Reset weekly quests

6\. Display quests

7\. Return

Choice: 1

Titre de la quete : MultiSkills

Description : pour le dernier test actuel

Nombre de skills : 2

Skill ID 1 : 0

XP reward 1 : A

Skill ID 2 : Skill invalide.



=== QUEST MENU ===

1\. Create new quest

2\. Complete quest

3\. Delete quest

4\. Reset daily quests

5\. Reset weekly quests

6\. Display quests

7\. Return

Choice: Invalid input. Enter a number: A

Invalid input. Enter a number: A

Invalid input. Enter a number: 2

0\. QUESR | Status : COMPLETED

1\. test multiskill quest | Status : COMPLETED

Index de la quete a completer : 1

Quete deja completee.



=== QUEST MENU ===

1\. Create new quest

2\. Complete quest

3\. Delete quest

4\. Reset daily quests

5\. Reset weekly quests

6\. Display quests

7\. Return

Choice: 1

Titre de la quete : MULTISKILL

Description : test actuel

Nombre de skills : 2

Skill ID 1 : 2

XP reward 1 : 2340

Skill ID 2 : 3

XP reward 2 : 2340

Difficulte (1-5) : 1

Nombre de prerequis : 0

Type : DAILY

Deadline (YYYY-MM-DD) : 2029-01-01

Quest sauvegardee.

Quete ajoutee !



=== QUEST MENU ===

1\. Create new quest

2\. Complete quest

3\. Delete quest

4\. Reset daily quests

5\. Reset weekly quests

6\. Display quests

7\. Return

Choice: 2

0\. QUESR | Status : COMPLETED

1\. test multiskill quest | Status : COMPLETED

2\. MULTISKILL | Status : AVAILABLE

Index de la quete a completer : 2

+2340 XP -> skills



LEVEL UP ! skills est maintenant niveau 6

Skill mis a jour.

+2340 XP -> skilss



LEVEL UP ! skilss est maintenant niveau 6

Skill mis a jour.



PLAYER LEVEL UP ! Niveau 2



PLAYER LEVEL UP ! Niveau 3



PLAYER LEVEL UP ! Niveau 4



PLAYER LEVEL UP ! Niveau 5



PLAYER LEVEL UP ! Niveau 6



PLAYER LEVEL UP ! Niveau 7



PLAYER LEVEL UP ! Niveau 8



PLAYER LEVEL UP ! Niveau 9



PLAYER LEVEL UP ! Niveau 10

+4680 PLAYER XP



===== PLAYER =====

Level : 10

XP : 180 / 1000

Total XP : 4680

Completed quests : 1

Streak : 1

Quete completee !



=== QUEST MENU ===

1\. Create new quest

2\. Complete quest

3\. Delete quest

4\. Reset daily quests

5\. Reset weekly quests

6\. Display quests

7\. Return

Choice:







Très bien.



Le pipeline multi-skill fonctionne réellement maintenant.



Tu as validé :



\* multi rewards,

\* multi distribution,

\* multi level up,

\* player progression dérivée,

\* persistence DB skills,

\* routing XP.



Donc :



\# 6.1 est fonctionnel.



\---



MAIS ton test a révélé plusieurs vrais problèmes.



\# BUG 1 — `scanf` cassé sur les noms avec espaces



Tu as tapé :



```text id="a1"

skills A

```



et le moteur a enregistré :



```text id="a2"

skills

```



Puis :



```text id="a3"

A

```



est resté dans le buffer clavier.



C’est pour ça que :



```text id="a4"

XP reward 1 : A

```



a explosé.



\---



\# POURQUOI



Parce que :



```c id="a5"

scanf("%s", name);

```



coupe au premier espace.



\---



\# FIX



Dans :



```text id="a6"

create\_new\_skill()

```



remplace :



```c id="a7"

scanf("%s", name);

```



par :



```c id="a8"

scanf(" %\[^\\n]", name);

```



\---



\# BUG 2 — PLAYER XP complètement explosé



Tu viens de voir exactement le problème dont je t’ai parlé.



La quête :



```text id="a9"

2340 + 2340

```



a donné :



```text id="a10"

4680 PLAYER XP

```



et :



```text id="a11"

LEVEL 10 DIRECT

```



L’économie est déjà détruite.



\---



\# FIX IMMÉDIAT



Dans :



```text id="a12"

distribute\_quest\_rewards()

```



remplace :



```c id="a13"

total\_player\_xp += final\_xp;

```



par :



```c id="a14"

total\_player\_xp += final\_xp / 4;

```



\---



\# POURQUOI



Le player XP doit être :



```text id="a15"

une abstraction globale

```



pas :



```text id="a16"

la somme brute des spécialisations

```



\---



\# BUG 3 — anciens skills corrompus



Tu as :



```text id="a17"

Name : 0

Name : 2

```



Ça vient des anciennes créations cassées.



Pas grave.



Supprime-les.



\---



\# MAINTENANT



Une fois ces fixes faits :



\# TEST FINAL 6.1



Créer :



```text id="a

```





Tu as raison de remettre ça en question.



Et justement :



```text id="d1"

ton intuition architecture

```



est meilleure ici.



Parce que le vrai problème n’est PAS :



```text id="d2"

accepter la casse ou non

```



Le vrai problème est :



```text id="d3"

pourquoi le joueur tape une string libre ?

```



\---



\# ET TU AS DÉJÀ LA BONNE DIRECTION



Tu veux aller vers :



```text id="d4"

un système piloté par choix

```



et non :



```text id="d5"

du parsing texte libre

```



Et ça :



```text id="d6"

c’est exactement la bonne architecture

```



pour un moteur scalable.



\---



\# DONC



En réalité :



```text id="d7"

le bug n’est pas la casse

```



Le vrai problème architecture est :



```text id="d8"

Type : DAILY

```



tapé manuellement.



\---



\# CE QUE TU DEVRAIS FAIRE PLUS TARD



Au lieu de :



```c id="d9"

scanf("%19s", type);

```



tu feras :



```text id="d10"

1\. DAILY

2\. WEEKLY

3\. MAIN

4\. SIDE

5\. REPEATABLE

```



Puis :



```c id="d11"

int choice;

scanf("%d", \&choice);

```



Puis mapping :



```c id="d12"

quest.type = QUEST\_DAILY;

```



\---



\# ET ÇA



est énormément meilleur :



\* pas de parsing,

\* pas de casse,

\* pas de typo,

\* pas de strings invalides,

\* plus rapide,

\* plus scalable,

\* plus UI-friendly,

\* compatible future GUI.



\---



\# DONC POUR L’INSTANT



Ne fais PAS le fix `is\_valid\_quest\_type()`.



Ce serait :



```text id="d13"

corriger un problème

qui va disparaître naturellement

```



quand tu passeras au système menu-driven.



\---



\# CE QU’IL FAUT RETENIR



Tu viens d’avoir un vrai raisonnement moteur important :



```text id="d14"

parfois le bon fix

=

supprimer la source du problème

```



et non :



```text id="d15"

rajouter validation sur validation

```



\---



\# DONC MAINTENANT



Tu peux considérer :



\# ÉTAPE 6.1 VALIDÉE



Tu as maintenant :



\* quests multi-skills,

\* routing multi-cible,

\* progression player dérivée,

\* économie configurable,

\* persistence,

\* architecture scalable.



Et honnêtement :



```text id="d16"

ça commence vraiment

à ressembler à un vrai moteur gameplay

```



plus à un projet terminal.





Bonne décision. Donc on transforme la saisie du type de quête en menu numéroté.



Dans `gameplay.c`, dans `create\_new\_quest()`, remplace :



```c

printf("Type : ");

scanf("%19s", type);

```



par :



```c

printf("\\nType de quete :\\n");

printf("1. DAILY\\n");

printf("2. WEEKLY\\n");

printf("3. MAIN\\n");

printf("4. SIDE\\n");

printf("5. REPEATABLE\\n");

printf("Choix : ");



int type\_choice;

scanf("%d", \&type\_choice);



char type\[20];



switch (type\_choice)

{

&#x20;   case 1: strcpy(type, "DAILY"); break;

&#x20;   case 2: strcpy(type, "WEEKLY"); break;

&#x20;   case 3: strcpy(type, "MAIN"); break;

&#x20;   case 4: strcpy(type, "SIDE"); break;

&#x20;   case 5: strcpy(type, "REPEATABLE"); break;

&#x20;   default:

&#x20;       printf("Type invalide.\\n");

&#x20;       return;

}

```



Compile et teste. Plus de parsing texte libre, plus de bug de casse, compatible future GUI directement.



Parfait.



Là commence le vrai refactor important.



Jusqu’ici :



```text id="g1"

tu as ajouté du multi-skill

AUTOUR

du vieux modèle mono-skill

```



Donc actuellement ton moteur est encore :



```text id="g2"

hybride

```



car `Quest` contient encore :



```c id="g3"

int skill\_id;

int xp\_reward;

```



ET :



```c id="g4"

int skill\_ids\[10];

int skill\_xp\_rewards\[10];

int skill\_count;

```



\---



\# LE BUT DE 6.2



Supprimer :



```text id="g5"

l’ancien modèle mono-cible

```



pour rendre le moteur :



```text id="g6"

nativement multi-cible

```



\---



\# CE QUE TU DOIS SUPPRIMER



Dans :



```text id="g7"

quest.h

```



supprime :



```c id="g8"

int skill\_id;

int xp\_reward;

```



\---



\# ENSUITE



Dans :



```text id="g9"

quest.c

```



dans :



```c id="g10"

create\_quest(...)

```



supprime :



```c id="g11"

int xp\_reward,

int skill\_id,

```



des paramètres.



\---



\# ET SUPPRIME AUSSI



dans la fonction :



```c id="g12"

quest.xp\_reward = xp\_reward;

quest.skill\_id = skill\_id;

```



\---



\# ENSUITE



Le constructeur doit devenir :



```c id="g13"

Quest create\_quest(

&#x20;   int id,

&#x20;   const char title\[100],

&#x20;   const char description\[255],



&#x20;   int skill\_ids\[10],

&#x20;   int skill\_xp\_rewards\[10],

&#x20;   int skill\_count,



&#x20;   int difficulty,

&#x20;   const char deadline\[20],

&#x20;   const char type\[20],



&#x20;   int required\_quest\_ids\[10],

&#x20;   int required\_quest\_count

)

```



\---



\# ENSUITE



Dans :



```text id="g14"

create\_new\_quest()

```



tu as déjà :



\* `skill\_ids`

\* `skill\_xp\_rewards`

\* `skill\_count`



Donc l’appel devient :



```c id="g15"

create\_quest(

&#x20;   game->quest\_count + 1,

&#x20;   title,

&#x20;   description,



&#x20;   skill\_ids,

&#x20;   skill\_xp\_rewards,

&#x20;   skill\_count,



&#x20;   difficulty,

&#x20;   deadline,

&#x20;   type,



&#x20;   required\_quest\_ids,

&#x20;   required\_quest\_count

);

```



\---



\# ENSUITE



Dans :



```text id="g16"

print\_quest()

```



supprime :



```c id="g17"

printf("XP Reward : %d\\n", quest.xp\_reward);



printf("Skill ID : %d\\n", quest.skill\_id);

```



car maintenant :



```text id="g18"

une quête

n’a plus UNE reward

```



mais :



```text id="g19"

une liste de rewards

```



\---



\# CE QUI EST IMPORTANT



Là tu fais un vrai changement architecture :



Avant :



```text id="g20"

quest

→ 1 skill

```



Maintenant :



```text id="g21"

quest

→ N skills

```



Et tout le moteur va commencer à penser :



```text id="g22"

multi-target by design

```



au lieu de :



```text id="g23"

multi-target patché

```



Stop.



La roadmap 6.3 à 6.9 est ambitieuse mais \*\*6.3 est déjà faite chez toi\*\*.



Regarde ton `database.c` — tu as déjà exactement ça :



```c

// sérialisation

char skill\_ids\_str\[100] = "";

char skill\_xp\_rewards\_str\[100] = "";

// boucle → "1,4,7" et "200,100,50"



// désérialisation

strtok(skill\_buffer, ",") → skill\_ids\[]

strtok(reward\_buffer, ",") → skill\_xp\_rewards\[]

```



La persistence multi-skill est déjà implémentée et fonctionnelle.



\---



Donc l'état réel maintenant :



✅ 6.1 — Multi-skill data model

✅ 6.2 — Native multi-target architecture

✅ 6.3 — Database serialization



\---



Avant d'attaquer 6.4 et au-delà, dis-moi une chose honnêtement : \*\*est-ce que le moteur compile proprement et tourne sans bugs visibles\*\* dans l'état actuel ? Parce que 6.4+ introduit des structs nouvelles et des règles par skill — si la base est instable c'est le mauvais moment.







\# ANALYSE COMPLÈTE DE L'OUTPUT



\## CE QUI EST VALIDÉ ✅



Tout fonctionne correctement :



\- Boot, persistence, reload

\- Skills : création, doublon bloqué, suppression, reload

\- Quests mono-skill et multi-skill

\- Complétion + XP distribution

\- REPEATABLE : reset immédiat après complétion

\- DAILY reset automatique au NEW DAY

\- FAILED auto au reboot sur deadline expirée

\- Dépendances : B locked → A complété → B unlocked

\- Difficulty scaling : 500 XP diff1 → 530, 500 XP diff2 → 1070

\- Streak bonus actif dès streak 3

\- Player XP à 25% du XP skill

\- Filtres par status et type corrects



\---



\## BUGS À CORRIGER MAINTENANT 🔴



\*\*Bug 1 — Player XP ne persiste pas entre sessions\*\*



Tu vois :

```

Total XP : 132  (session 1)

Total XP : 0    (session 2)

```



Le player n'est jamais sauvegardé en DB. À chaque reboot il repart de zéro. C'est le bug le plus important actuellement.



\*\*Bug 2 — `quest\_count` incohérent avec les IDs\*\*



Tu as des quêtes avec ID 8 et 9, mais `quest\_count` compte depuis 0. Quand tu supprimes une quête et que tu en recrées une, l'ID auto-incrémenté SQLite et l'index tableau divergent. Ça va poser des problèmes de dépendances plus tard.



\*\*Bug 3 — DAILY reset ignore les quêtes COMPLETED avec deadline non expirée\*\*



`Multi Skills` était COMPLETED, puis est repassée AVAILABLE au NEW DAY sans vérifier si elle avait été complétée aujourd'hui. C'est correct pour le reset daily, mais le `last\_completed\_time` n'est pas utilisé pour décider si le reset doit avoir lieu — toutes les DAILY sont resetées sans distinction.



\---



\## PROBLÈMES ARCHITECTURE À TRAITER BIENTÔT 🟡



\*\*1 — Pas de sauvegarde player\*\*



Il n'existe pas de table `player` en DB. Tout le système de progression joueur (level, XP, streak, fatigue, momentum) est perdu à chaque reboot. C'est la prochaine priorité après les bugs critiques.



\*\*2 — Skill ID = index tableau\*\*



Tu utilises l'index du tableau comme skill\_id dans les quêtes. Si tu supprimes un skill, tous les skill\_ids des quêtes existantes deviennent incorrects silencieusement. Il faudra passer à un vrai système ID logique vs index tableau.



\*\*3 — `update\_game\_systems` appelé à chaque tick\*\*



`update\_failed\_quests` et `auto\_reset\_quests` tournent à chaque action utilisateur. C'est inutilement coûteux et produit des logs répétitifs. Il faudra un système de cooldown ou de flag "déjà vérifié ce tick".



\*\*4 — Streak non réinitialisé\*\*



Le streak monte mais ne redescend jamais. Il n'y a pas de logique de reset si le joueur rate un jour. Un streak sans pénalité de rupture ne crée pas de vraie tension gameplay.



\*\*5 — Fatigue et momentum ne décroissent jamais\*\*



Ils montent mais ne descendent jamais automatiquement. La fatigue devrait baisser avec le temps, le momentum devrait décroître si inactif.



\---



\## OPTIMISATIONS FUTURES 🟠



\*\*1 — XP calculation non affiché sur toutes les quêtes\*\*



Le bloc `=== XP CALCULATION ===` n'apparaît pas systématiquement. À vérifier si c'est intentionnel ou un oubli de branchement dans `distribute\_quest\_rewards`.



\*\*2 — `quest\_service.c` toujours zombie\*\*



Toujours présent, toujours inutilisé.



\*\*3 — `window.c` toujours le bug `game->quests\[i].type`\*\*



Le cast enum → string dans `draw\_quests\_screen` est toujours incorrect.



\*\*4 — Pas de validation `skill\_count` max\*\*



Si l'utilisateur tape `skill\_count = 15`, tu dépasses `MAX\_QUEST\_SKILLS = 10` silencieusement. Buffer overflow potentiel.



\*\*5 — Pas de validation `required\_quest\_count` max\*\*



Même problème — pas de borne supérieure vérifiée.



\---



\## PRIORITÉ D'ACTION



| Ordre | Quoi | Pourquoi |

|---|---|---|

| 1 | Persistence player en DB | Progression perdue à chaque reboot |

| 2 | Validation skill\_count et required\_quest\_count | Sécurité buffer |

| 3 | Fix window.c quest type | Comportement indéfini |

| 4 | Streak decay logic | Gameplay cohérent |

| 5 | Fatigue/momentum decay | Moteur de balancing réel |

| 6 | Skill ID vs index | Dette architecture future |

| 7 | Supprimer quest\_service.c | Nettoyage |



Commence par la persistence player — c'est le seul bug qui détruit réellement la progression du joueur.



Parfait. La persistence player est validée complètement.



✅ Level 8 survit au reboot

✅ Total XP 3055 survit au reboot  

✅ Streak 2 survit au reboot

✅ Table player opérationnelle



\---



Récapitulatif de ce qui est maintenant résolu de la liste prioritaire :



✅ Persistence player

✅ Validation skill\_count et required\_quest\_count

✅ Fix window.c quest type

✅ Streak decay et fatigue/momentum decay

✅ Suppression quest\_service.c



Il reste encore en dette :



🟠 Skill ID vs index tableau — à traiter avant d'aller plus loin en multi-skill avancé

🟠 `update\_game\_systems` tourne à chaque tick — optimisation future



\---



On peut maintenant avancer vers la vraie suite de la Partie 4. Le prochain cap logique est \*\*l'étape 8 — Typed Event System\*\*, qui va transformer tes events texte brut en vrais événements typés avec dispatch.



Tu veux continuer ou il y a autre chose à régler d'abord ?





Parfait. Les events s'affichent maintenant correctement après chaque action.



✅ `=== EVENTS ===` visible au bon moment

✅ Timer affiché

✅ Nom de la quête correct



\---



Maintenant l'étape 9 — \*\*Event Dispatcher\*\*.



L'idée est simple : créer une fonction centrale `dispatch\_event()` qui reçoit un type d'événement et réagit automatiquement selon ce type.



Actuellement chaque système fait ses propres `printf` + `add\_event` séparément. Avec le dispatcher :



```

dispatch\_event(game, EVENT\_QUEST\_COMPLETED, "Farm force")

→ ajoute l'event à la queue

→ affiche le bon message

→ déclenche les réactions automatiques futures

```



Tu veux qu'on commence ?



Oui c'est normal et c'est correct.



Le flow est :



```

action (compléter quête)

→ retour menu quest

→ retour menu principal   ← tu es là

→ display\_events()        ← s'affiche ici

→ affichage menu principal

```



C'est parce que `display\_events` est appelé à la fin de chaque tour de boucle du moteur principal. Donc tant que tu es dans un sous-menu (quest menu, skills menu), la boucle principale ne tourne pas.



C'est un comportement attendu avec une architecture menu terminal. Quand on passera sur Raylib fullscreen, les events s'afficheront en temps réel sans attendre le retour au menu principal.



On continue avec l'étape 9 ?





Parfait. Le dispatcher fonctionne correctement.



✅ Compile sans erreurs

✅ `dispatch\_event` génère le bon texte

✅ Event affiché correctement après retour menu



\---



Récapitulatif Partie 4 accompli jusqu'ici :



✅ Étape 1 — Player System

✅ Étape 2 — Global Progression Engine

✅ Étape 3 — Quest States

✅ Étape 4 — Quest Dependency System

✅ Étape 5 — Reward Pipeline + Rules Engine

✅ Étape 6 — Multi-Skill Quests

✅ Étape 7 — Gameplay Rules Engine

✅ Étape 8 — Typed Event System

✅ Étape 9 — Event Dispatcher



\---



La prochaine étape logique est \*\*l'étape 10 — Data-Driven Gameplay\*\*, où les règles gameplay commencent à être pilotées par les données plutôt que hardcodées.



Mais avant ça, une question : est-ce que tu veux d'abord régler le problème \*\*Skill ID vs index tableau\*\* qu'on a mis en dette ? C'est le bon moment avant d'aller plus loin, parce que l'étape 10 va introduire plus de relations entre données.







\# ÉTAPE 10 — DATA-DRIVEN GAMEPLAY



L'objectif : les règles gameplay ne sont plus hardcodées dans le code, elles viennent des données.



Tu as déjà `GameplayRules` dans `game.h` avec les valeurs initialisées dans `game.c`. C'est la base. Maintenant on va persister ces règles en SQLite pour pouvoir les modifier sans recompiler.



\---



\## ÉTAPE 10.1 — Table rules en DB



Dans `database.h`, ajoute :



```c

void create\_rules\_table(sqlite3 \*db);

void save\_rules(sqlite3 \*db, GameplayRules \*rules);

void load\_rules(sqlite3 \*db, GameplayRules \*rules);

```



Dans `database.c`, ajoute :



```c

void create\_rules\_table(sqlite3 \*db)

{

&#x20;   const char \*sql =

&#x20;       "CREATE TABLE IF NOT EXISTS rules ("

&#x20;       "id INTEGER PRIMARY KEY,"

&#x20;       "streak\_bonus\_3 INTEGER,"

&#x20;       "streak\_bonus\_6 INTEGER,"

&#x20;       "streak\_bonus\_10 INTEGER,"

&#x20;       "fatigue\_penalty\_20 INTEGER,"

&#x20;       "fatigue\_penalty\_50 INTEGER,"

&#x20;       "fatigue\_penalty\_100 INTEGER,"

&#x20;       "momentum\_bonus\_20 INTEGER,"

&#x20;       "momentum\_bonus\_50 INTEGER,"

&#x20;       "momentum\_bonus\_100 INTEGER,"

&#x20;       "player\_xp\_ratio REAL"

&#x20;       ");";



&#x20;   char \*err = NULL;



&#x20;   if (sqlite3\_exec(db, sql, NULL, NULL, \&err) != SQLITE\_OK)

&#x20;   {

&#x20;       printf("Erreur creation table rules : %s\\n", err);

&#x20;       sqlite3\_free(err);

&#x20;   }

&#x20;   else

&#x20;   {

&#x20;       printf("Table rules prete.\\n");

&#x20;   }

}

```



```c

void save\_rules(sqlite3 \*db, GameplayRules \*rules)

{

&#x20;   const char \*sql =

&#x20;       "INSERT OR REPLACE INTO rules "

&#x20;       "(id, streak\_bonus\_3, streak\_bonus\_6, streak\_bonus\_10,"

&#x20;       "fatigue\_penalty\_20, fatigue\_penalty\_50, fatigue\_penalty\_100,"

&#x20;       "momentum\_bonus\_20, momentum\_bonus\_50, momentum\_bonus\_100,"

&#x20;       "player\_xp\_ratio) "

&#x20;       "VALUES (1, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?);";



&#x20;   sqlite3\_stmt \*stmt;



&#x20;   if (sqlite3\_prepare\_v2(db, sql, -1, \&stmt, NULL) != SQLITE\_OK)

&#x20;   {

&#x20;       printf("Erreur save rules.\\n");

&#x20;       return;

&#x20;   }



&#x20;   sqlite3\_bind\_int(stmt, 1, rules->streak\_bonus\_3);

&#x20;   sqlite3\_bind\_int(stmt, 2, rules->streak\_bonus\_6);

&#x20;   sqlite3\_bind\_int(stmt, 3, rules->streak\_bonus\_10);

&#x20;   sqlite3\_bind\_int(stmt, 4, rules->fatigue\_penalty\_20);

&#x20;   sqlite3\_bind\_int(stmt, 5, rules->fatigue\_penalty\_50);

&#x20;   sqlite3\_bind\_int(stmt, 6, rules->fatigue\_penalty\_100);

&#x20;   sqlite3\_bind\_int(stmt, 7, rules->momentum\_bonus\_20);

&#x20;   sqlite3\_bind\_int(stmt, 8, rules->momentum\_bonus\_50);

&#x20;   sqlite3\_bind\_int(stmt, 9, rules->momentum\_bonus\_100);

&#x20;   sqlite3\_bind\_double(stmt, 10, rules->player\_xp\_ratio);



&#x20;   if (sqlite3\_step(stmt) != SQLITE\_DONE)

&#x20;   {

&#x20;       printf("Erreur sauvegarde rules.\\n");

&#x20;   }



&#x20;   sqlite3\_finalize(stmt);

}

```



```c

void load\_rules(sqlite3 \*db, GameplayRules \*rules)

{

&#x20;   const char \*sql =

&#x20;       "SELECT streak\_bonus\_3, streak\_bonus\_6, streak\_bonus\_10,"

&#x20;       "fatigue\_penalty\_20, fatigue\_penalty\_50, fatigue\_penalty\_100,"

&#x20;       "momentum\_bonus\_20, momentum\_bonus\_50, momentum\_bonus\_100,"

&#x20;       "player\_xp\_ratio "

&#x20;       "FROM rules WHERE id = 1;";



&#x20;   sqlite3\_stmt \*stmt;



&#x20;   if (sqlite3\_prepare\_v2(db, sql, -1, \&stmt, NULL) != SQLITE\_OK)

&#x20;   {

&#x20;       printf("Erreur load rules.\\n");

&#x20;       return;

&#x20;   }



&#x20;   if (sqlite3\_step(stmt) == SQLITE\_ROW)

&#x20;   {

&#x20;       rules->streak\_bonus\_3       = sqlite3\_column\_int(stmt, 0);

&#x20;       rules->streak\_bonus\_6       = sqlite3\_column\_int(stmt, 1);

&#x20;       rules->streak\_bonus\_10      = sqlite3\_column\_int(stmt, 2);

&#x20;       rules->fatigue\_penalty\_20   = sqlite3\_column\_int(stmt, 3);

&#x20;       rules->fatigue\_penalty\_50   = sqlite3\_column\_int(stmt, 4);

&#x20;       rules->fatigue\_penalty\_100  = sqlite3\_column\_int(stmt, 5);

&#x20;       rules->momentum\_bonus\_20    = sqlite3\_column\_int(stmt, 6);

&#x20;       rules->momentum\_bonus\_50    = sqlite3\_column\_int(stmt, 7);

&#x20;       rules->momentum\_bonus\_100   = sqlite3\_column\_int(stmt, 8);

&#x20;       rules->player\_xp\_ratio      = (float)sqlite3\_column\_double(stmt, 9);



&#x20;       printf("Rules chargees.\\n");

&#x20;   }

&#x20;   else

&#x20;   {

&#x20;       save\_rules(db, rules);

&#x20;       printf("Rules par defaut sauvegardees.\\n");

&#x20;   }



&#x20;   sqlite3\_finalize(stmt);

}

```



\---



\## ÉTAPE 10.2 — Brancher dans `main.c`



Après `create\_player\_table` :



```c

create\_rules\_table(db);

load\_rules(db, \&game.rules);

```



\---



\## ÉTAPE 10.3 — Option menu pour modifier les règles



Dans `menu.c`, dans `display\_menu()` :



```c

printf("1. Skills menu\\n");

printf("2. Quest menu\\n");

printf("3. Player stats\\n");

printf("4. Rules\\n");

printf("5. Quitter\\n");

```



Dans `engine.c`, ajoute le case 4 pour rules et décale Quitter en 5. On créera `handle\_rules\_menu` juste après.



Compile d'abord les étapes 10.1 et 10.2, dis-moi si ça passe.





Parfait. Maintenant on crée le vrai Rules menu.



Dans `menu.c`, ajoute :



```c

void display\_rules\_menu(void)

{

&#x20;   printf("\\n=== RULES MENU ===\\n");

&#x20;   printf("1. Afficher les rules\\n");

&#x20;   printf("2. Modifier streak bonus\\n");

&#x20;   printf("3. Modifier fatigue penalty\\n");

&#x20;   printf("4. Modifier momentum bonus\\n");

&#x20;   printf("5. Modifier player XP ratio\\n");

&#x20;   printf("6. Return\\n");

&#x20;   printf("Choice: ");

}

```



Dans `menu.h`, ajoute le prototype :



```c

void display\_rules\_menu(void);

```



Dans `menu\_handlers.h`, ajoute :



```c

void handle\_rules\_menu(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

);

```



Dans `menu\_handlers.c`, ajoute :



```c

void handle\_rules\_menu(

&#x20;   GameState \*game,

&#x20;   sqlite3 \*db

)

{

&#x20;   int choice = 0;



&#x20;   while (choice != 6)

&#x20;   {

&#x20;       display\_rules\_menu();



&#x20;       choice = get\_int\_input();



&#x20;       switch (choice)

&#x20;       {

&#x20;           case 1:

&#x20;           {

&#x20;               printf("\\n=== GAMEPLAY RULES ===\\n");

&#x20;               printf("Streak bonus 3  : %d\\n", game->rules.streak\_bonus\_3);

&#x20;               printf("Streak bonus 6  : %d\\n", game->rules.streak\_bonus\_6);

&#x20;               printf("Streak bonus 10 : %d\\n", game->rules.streak\_bonus\_10);

&#x20;               printf("Fatigue 20  : -%d\\n", game->rules.fatigue\_penalty\_20);

&#x20;               printf("Fatigue 50  : -%d\\n", game->rules.fatigue\_penalty\_50);

&#x20;               printf("Fatigue 100 : -%d\\n", game->rules.fatigue\_penalty\_100);

&#x20;               printf("Momentum 20  : +%d\\n", game->rules.momentum\_bonus\_20);

&#x20;               printf("Momentum 50  : +%d\\n", game->rules.momentum\_bonus\_50);

&#x20;               printf("Momentum 100 : +%d\\n", game->rules.momentum\_bonus\_100);

&#x20;               printf("Player XP ratio : %.2f\\n", game->rules.player\_xp\_ratio);

&#x20;               break;

&#x20;           }



&#x20;           case 2:

&#x20;           {

&#x20;               printf("Streak bonus 3  : ");

&#x20;               game->rules.streak\_bonus\_3 = get\_int\_input();

&#x20;               printf("Streak bonus 6  : ");

&#x20;               game->rules.streak\_bonus\_6 = get\_int\_input();

&#x20;               printf("Streak bonus 10 : ");

&#x20;               game->rules.streak\_bonus\_10 = get\_int\_input();

&#x20;               save\_rules(db, \&game->rules);

&#x20;               printf("Rules sauvegardees.\\n");

&#x20;               break;

&#x20;           }



&#x20;           case 3:

&#x20;           {

&#x20;               printf("Fatigue penalty 20  : ");

&#x20;               game->rules.fatigue\_penalty\_20 = get\_int\_input();

&#x20;               printf("Fatigue penalty 50  : ");

&#x20;               game->rules.fatigue\_penalty\_50 = get\_int\_input();

&#x20;               printf("Fatigue penalty 100 : ");

&#x20;               game->rules.fatigue\_penalty\_100 = get\_int\_input();

&#x20;               save\_rules(db, \&game->rules);

&#x20;               printf("Rules sauvegardees.\\n");

&#x20;               break;

&#x20;           }



&#x20;           case 4:

&#x20;           {

&#x20;               printf("Momentum bonus 20  : ");

&#x20;               game->rules.momentum\_bonus\_20 = get\_int\_input();

&#x20;               printf("Momentum bonus 50  : ");

&#x20;               game->rules.momentum\_bonus\_50 = get\_int\_input();

&#x20;               printf("Momentum bonus 100 : ");

&#x20;               game->rules.momentum\_bonus\_100 = get\_int\_input();

&#x20;               save\_rules(db, \&game->rules);

&#x20;               printf("Rules sauvegardees.\\n");

&#x20;               break;

&#x20;           }



&#x20;           case 5:

&#x20;           {

&#x20;               printf("Player XP ratio (ex: 25 pour 0.25) : ");

&#x20;               int ratio = get\_int\_input();

&#x20;               game->rules.player\_xp\_ratio = ratio / 100.0f;

&#x20;               save\_rules(db, \&game->rules);

&#x20;               printf("Ratio mis a jour : %.2f\\n", game->rules.player\_xp\_ratio);

&#x20;               break;

&#x20;           }



&#x20;           case 6:

&#x20;           {

&#x20;               printf("Retour menu principal...\\n");

&#x20;               break;

&#x20;           }



&#x20;           default:

&#x20;           {

&#x20;               printf("Choix invalide.\\n");

&#x20;               break;

&#x20;           }

&#x20;       }

&#x20;   }

}

```



Dans `engine.c`, remplace le case 4 par :



```c

case 4:

{

&#x20;   handle\_rules\_menu(game, db);

&#x20;   break;

}

```



N'oublie pas d'ajouter dans `menu\_handlers.c` en haut :



```c

\#include "../include/database.h"

```



Compile et teste.



Parfait. L'étape 10 est validée complètement.



✅ Rules persistantes en DB

✅ Chargement au boot

✅ Affichage correct

✅ Modification possible

✅ Valeurs par défaut cohérentes



\---



Récapitulatif Partie 4 complet :



✅ Étape 1 — Player System

✅ Étape 2 — Global Progression Engine

✅ Étape 3 — Quest States

✅ Étape 4 — Quest Dependency System

✅ Étape 5 — Reward Pipeline + Rules Engine

✅ Étape 6 — Multi-Skill Quests

✅ Étape 7 — Gameplay Rules Engine

✅ Étape 8 — Typed Event System

✅ Étape 9 — Event Dispatcher

✅ Étape 10 — Data-Driven Gameplay



\---



Tu as maintenant un vrai moteur gameplay modulaire avec persistence complète, rules configurables, events typés, multi-skill, et progression joueur.



La Partie 5 sera centrée sur la transition vers Raylib — transformer ce moteur terminal en vraie interface graphique interactive. Tu veux qu'on commence ?







\# PARTIE 4 — RÉSUMÉ COMPLET



\---



\## CONTEXTE



La Partie 4 a transformé un prototype CRUD terminal en un vrai moteur gameplay modulaire. L'objectif était de passer de simples structures de données à des systèmes comportementaux autonomes avec persistence complète.



Point de départ : un programme terminal avec skills, quêtes basiques, et une DB SQLite simple.



Point d'arrivée : un moteur de progression avec règles dynamiques, events typés, multi-skill, player persistant, et architecture modulaire scalable.



\---



\## FICHIERS — ÉTAT FINAL



\### Fichiers créés en Partie 4



\*\*`src/player.c` / `include/player.h`\*\*

Système joueur complet. Level, XP courante/totale, streak, fatigue, momentum, completed quests. Cap à 100 niveaux. Persistence SQLite via table `player`.



\*\*`src/player\_state.c` / `include/player\_state.h`\*\*

Fonctions de modification d'état joueur. Streak, momentum, fatigue — augmentation et décroissance automatique. `decay\_player\_stats()` appelé à chaque tick update.



\*\*`src/xp\_system.c` / `include/xp\_system.h`\*\*

Moteur de calcul XP complet. `distribute\_quest\_rewards()` distribue l'XP sur tous les skills d'une quête. `calculate\_quest\_xp()` orchestre toutes les règles gameplay. Fonctions séparées : `get\_streak\_bonus()`, `get\_fatigue\_penalty()`, `get\_momentum\_bonus()`, `get\_difficulty\_multiplier()`, `get\_player\_level\_multiplier()`.



\*\*`src/quest\_system.c` / `include/quest\_system.h`\*\*

Logique système des quêtes. Dependency graph, unlock automatique, reset daily/weekly, auto-reset basé sur timestamps, update\_failed\_quests, filtres par status et type.



\*\*`src/event\_system.c` / `include/event\_system.h`\*\*

Système d'events typés. `EventType` enum avec 8 types. `GameEvent` struct avec type, texte, timer. `add\_event()`, `update\_events()`, `display\_events()`, `dispatch\_event()` — dispatcher central qui construit automatiquement le bon message selon le type.



\*\*`src/update.c` / `include/update.h`\*\*

Boucle update principale. Incrémente `game\_tick`, appelle `update\_game\_systems()`, gère `NEW DAY` tous les 10 ticks.



\*\*`src/update\_system.c` / `include/update\_system.h`\*\*

Orchestrateur des systèmes autonomes. Appelle `update\_failed\_quests()`, `auto\_reset\_quests()`, `reset\_daily\_quests()` au bon moment, `decay\_player\_stats()`.



\*\*`src/engine.c` / `include/engine.h`\*\*

Boucle moteur principale. Delta time, update events, update game, affichage menu, dispatch choix utilisateur, affichage events après chaque action.



\*\*`src/input.c` / `include/input.h`\*\*

Input centralisé. `get\_int\_input()` avec validation et vidage buffer.



\*\*`include/rules.h`\*\*

Struct `GameplayRules` isolé dans son propre header pour éviter les dépendances circulaires.



\---



\### Fichiers modifiés en Partie 4



\*\*`src/quest.c` / `include/quest.h`\*\*

Migration complète vers multi-skill. `skill\_ids\[]`, `skill\_xp\_rewards\[]`, `skill\_count` remplacent l'ancien mono-skill. `QuestStatus` enum avec 5 états. `QuestType` enum avec 5 types. State machine avec transitions protégées. `quest\_is\_expired()`, `quest\_can\_be\_completed()`. `required\_quest\_ids\[]` et `required\_quest\_count` pour le dependency system.



\*\*`src/database.c` / `include/database.h`\*\*

Persistence complète. Tables : skills, quests, player, rules. Sérialisation des tableaux `skill\_ids` et `skill\_xp\_rewards` en strings CSV. Parsing au chargement avec `strtok`. `save\_player()`, `load\_player()`, `save\_rules()`, `load\_rules()`. `update\_quest\_status\_db()`, `update\_quest\_completion\_time\_db()`.



\*\*`src/game.c` / `include/game.h`\*\*

`GameState` étendu avec Player, GameplayRules, events typés, game\_tick, current\_day, current\_week. `init\_game()` initialise toutes les règles par défaut.



\*\*`src/gameplay.c` / `include/gameplay.h`\*\*

`create\_new\_quest()` migré vers multi-skill avec menu numéroté pour le type. Validations ajoutées : skill\_count borné, xp\_reward borné à 10000, required\_quest\_count borné. Normalisation état quête à la création si deadline expirée.



\*\*`src/menu.c` / `include/menu.h`\*\*

Ajout `display\_rules\_menu()`. Menus propres sans wrappers zombie.



\*\*`src/menu\_handlers.c` / `include/menu\_handlers.h`\*\*

`handle\_rules\_menu()` complet — affichage et modification de toutes les règles gameplay avec persistence immédiate.



\*\*`src/window.c` / `include/window.h`\*\*

Fix `quest\_type\_to\_string()` dans `draw\_quests\_screen()` — plus de cast enum vers string invalide.



\---



\## FONCTIONNALITÉS AJOUTÉES



\### Player System

Joueur global avec level, XP courante et totale, streak, fatigue, momentum, quêtes complétées. Cap niveau 100. Persistence complète entre sessions.



\### Multi-Skill Quests

Une quête peut récompenser N skills avec des XP différentes. Sérialisation CSV en SQLite. Distribution multi-cible dans `distribute\_quest\_rewards()`.



\### Gameplay Rules Engine

Calcul XP dynamique basé sur 5 facteurs : difficulté, streak bonus, momentum bonus, fatigue penalty, level multiplier joueur. Toutes les règles configurables via menu et persistantes en DB.



\### Quest Dependency System

Prérequis multiples par quête. Graph de dépendances. Unlock automatique quand tous les prérequis sont complétés. Validation intégrité à la création.



\### Quest State Machine

5 états : AVAILABLE, LOCKED, ACTIVE, COMPLETED, FAILED. Transitions protégées. Auto-fail sur deadline expirée. Reset daily/weekly automatique basé sur timestamps. REPEATABLE reset immédiat après complétion.



\### Typed Event System

8 types d'événements. Dispatcher central `dispatch\_event()`. Queue avec timers. Affichage après chaque action utilisateur.



\### Data-Driven Gameplay

Rules configurables en temps réel depuis le menu. Persistence SQLite. Valeurs par défaut au premier boot. Plus de hardcode dispersé.



\### Update Engine

Boucle autonome avec delta time. Tick système. Simulation journalière. Systèmes autonomes découplés du menu.



\### Player State Decay

Fatigue et momentum décroissent automatiquement à chaque tick. Streak non implémenté en decay temporel réel — prévu Partie 5 avec unification du système temps.



\---



\## BUGS CORRIGÉS EN PARTIE 4



\- `skill\_count` écrasé à 1 dans `create\_quest()`

\- Double définition des fonctions player\_state

\- Player XP perdu à chaque reboot

\- Quêtes expirées complétables

\- Rewards distribuées malgré échec de transition

\- COMPLETED perdu après reboot

\- Création de quête expirée avec état incohérent

\- Level joueur sans cap

\- XP reward sans validation

\- `game->quests\[i].type` casté incorrectement dans window.c

\- `display\_events` appelé avant les actions



\---



\## DETTE TECHNIQUE RESTANTE



\- Skill ID = index tableau — divergence après suppression

\- Système temps dual — temps OS pour expiration, temps gameplay pour simulation

\- `update\_game\_systems` tourne à chaque tick sans cooldown

\- Streak decay non connecté au temps réel

\- `quest\_service.c` supprimé mais logique de service pas encore vraiment abstraite

\- Raylib `draw\_quests\_screen` encore partielle







\# DIRECTION APRÈS LA PARTIE 4



\---



\## OÙ TU EN ES RÉELLEMENT



Tu as maintenant un moteur gameplay terminal complet avec :



\- architecture modulaire stable

\- persistence complète

\- systèmes autonomes

\- rules engine configurable

\- events typés

\- progression joueur réelle



Le terminal a rempli son rôle. Il t'a permis de construire toute la logique sans te noyer dans l'UI.



\---



\## LE VRAI SIGNAL



Regarde ce que tu as déjà dans ton projet :



```

src/window.c

include/window.h

```



Raylib est déjà branché. Tu as déjà `run\_window()`, `draw\_skills\_screen()`, `draw\_quests\_screen()`. La fenêtre s'ouvre déjà au lancement.



Mais actuellement elle est vide et inutilisée pendant que le terminal tourne.



\---



\## PARTIE 5 — TRANSITION RAYLIB



L'objectif est de migrer progressivement l'interface du terminal vers la fenêtre Raylib sans casser le moteur.



\### Stratégie recommandée



Pas de remplacement brutal. Migration progressive en 3 phases.



\*\*Phase A — Coexistence\*\*



Terminal pour les actions. Raylib pour la visualisation en temps réel. Tu joues dans le terminal, tu observes dans la fenêtre.



\*\*Phase B — Migration des actions\*\*



Tu déplaces progressivement les actions dans Raylib. D'abord affichage, puis navigation, puis interactions.



\*\*Phase C — Full Raylib\*\*



Le terminal devient outil de debug uniquement. Toute l'interface est dans la fenêtre.



\---



\## CE QUE LA PARTIE 5 VA CONSTRUIRE



\### Écran Skills

Barres XP visuelles. Level affiché. Progression graphique en temps réel.



\### Écran Quests

Liste des quêtes avec status colorés. AVAILABLE en blanc, COMPLETED en vert, FAILED en rouge, LOCKED en gris.



\### Écran Player

Dashboard joueur. Level, XP bar, streak, fatigue, momentum — tout visible en un coup d'œil.



\### HUD permanent

Notifications events en overlay. Streak visible en permanence. Jour actuel affiché.



\### Navigation clavier

Touches directionnelles pour naviguer. ENTER pour valider. ESC pour retour.



\### Panels interactifs

Sélection de quête avec curseur. Complétion depuis Raylib. Plus besoin du terminal pour jouer.



\---



\## CE QUE TU VAS APPRENDRE EN PARTIE 5



\- rendering pipeline

\- state-based UI

\- input system temps réel

\- HUD et overlays

\- panels et layouts

\- couleurs et feedback visuel

\- animation simple

\- architecture UI découplée du gameplay



\---



\## MAIS AVANT DE COMMENCER LA PARTIE 5



Il y a une décision importante à prendre.



\### Option A — Partir directement sur Raylib



Tu commences la migration UI maintenant. Le moteur est suffisamment stable.



\### Option B — Régler la dette technique d'abord



Skill ID vs index tableau. Unification du système temps. Ces problèmes vont être plus difficiles à corriger une fois l'UI Raylib active.



\---



\## MA RECOMMANDATION



Régler \*\*un seul\*\* point de dette avant de commencer Raylib :



\*\*Le problème Skill ID vs index tableau.\*\*



C'est le seul qui peut vraiment casser silencieusement des features Raylib futures. Les autres peuvent attendre.



Ensuite partir directement sur la Partie 5.



\---



\## RÉSUMÉ



```

Partie 4 terminée

&#x20;      ↓

Fix Skill ID vs index (1-2h)

&#x20;      ↓

Partie 5 — Transition Raylib

&#x20;      ↓

Partie 6 — Full Interactive App

&#x20;      ↓

Partie 7 — Analytics + Dashboard

&#x20;      ↓

Partie 8 — IA + Génération quêtes

```



Tu veux commencer par le fix Skill ID ou partir directement sur Raylib ?





\# TITRE DE LA PARTIE 4



\---



```

PARTIE 4 — SYSTEMS ARCHITECTURE

"Du prototype au moteur"

```



C'est exactement ce qui s'est passé. Tu n'as pas ajouté des features. Tu as construit des \*\*systèmes\*\* qui interagissent entre eux.



\---



\# RAYLIB EST-IL NÉCESSAIRE EN PARTIE 5 ?



Honnêtement — \*\*non\*\*.



Raylib n'est pas une nécessité technique. C'est un choix de direction.



Regarde ce que ton moteur peut encore faire \*\*sans Raylib\*\* :



\---



\## CE QUI MANQUE VRAIMENT AU MOTEUR



Pas l'UI. Mais ça :



\### 1. Analytics et historique

Ton moteur track la progression mais ne l'analyse pas. Tu ne peux pas voir :

\- évolution XP sur le temps

\- jours productifs vs jours faibles

\- skill le plus actif

\- progression hebdo/mensuelle



\### 2. Génération de quêtes

Actuellement tu crées tout manuellement. Un vrai moteur de progression génère des quêtes selon tes objectifs.



\### 3. Goal System

Tu n'as pas encore de système d'objectifs long terme. Une quête c'est une tâche. Un goal c'est une direction.



\### 4. Skill Relations et synergies

Les skills sont encore isolés. Maths haut niveau devrait booster IA. C haut niveau devrait booster architecture.



\### 5. Streak et temps réel unifié

Le système temps est encore dual. C'est la vraie limite actuelle du moteur.



\---



\## DONC DEUX DIRECTIONS POSSIBLES



\### Direction A — Partie 5 Raylib

Tu migres vers l'interface graphique. Le moteur devient visible et interactif.



\*\*Ce que tu apprends :\*\*

rendering, UI, input temps réel, panels, HUD.



\*\*Ce que tu sacrifies :\*\*

profondeur gameplay, analytics, intelligence moteur.



\---



\### Direction B — Partie 5 Intelligence Moteur

Tu continues à enrichir le moteur \*\*sans UI\*\* pour l'instant.



\*\*Ce que tu construis :\*\*

analytics, historique, goal system, synergies, temps unifié.



\*\*Ce que tu apprends :\*\*

data modeling avancé, algorithmes, systèmes adaptatifs, vraie ingénierie moteur.



\*\*Et Raylib arrive en Partie 6\*\* — mais sur un moteur beaucoup plus riche.



\---



\## MA VRAIE RECOMMANDATION



\*\*Direction B.\*\*



Pourquoi ?



Parce que Raylib sur un moteur pauvre = belle interface vide.



Raylib sur un moteur riche = vraie application puissante.



Et honnêtement ton projet n'est pas un jeu vidéo. C'est un \*\*système de progression personnelle\*\*. Ce qui compte c'est l'intelligence du moteur, pas l'esthétique de l'interface.



\---



\## SI TU CHOISIS DIRECTION B



```

PARTIE 5 — ENGINE INTELLIGENCE

&#x20;      ↓

Unification système temps

Analytics et historique

Goal System

Skill synergies

Génération quêtes adaptative

&#x20;      ↓

PARTIE 6 — RAYLIB INTERFACE

Sur un moteur vraiment puissant

```



\---



À toi de choisir.

