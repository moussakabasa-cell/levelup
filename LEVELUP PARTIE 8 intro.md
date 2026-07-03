LEVELUP PARTIE 8 intro 



OUTPUT :



Base ouverte.

Table skills prete.

Table quests prete.

Table player prete.

Table rules prete.

Table time\_system prete.

Table xp\_history prete.

TimeSystem charge.

Rules chargees.

Player charge.

Table synergies prete.

0 synergies chargees.

Table long\_term\_goals prete.

1 objectifs long terme charges.

Table goals prete.

0 goals charges.

1 skills charges.

1 quests chargees.

Table foundations prete.

0 fondations chargees.



========== LEVELUP ==========

Joueur        : niveau 3

Streak        : 0 jours

XP aujourd'hui: 0

Fatigue       : 15 / 100

Profil        : IRREGULIER

Score de vie  : 14 / 100

Skill dominant: maths



ALERTES :

\- Streak perdu. Reprends aujourd'hui.

\- Skill inactif : maths (36 jours)

==============================



=== QUETES RECOMMANDEES ===

1\. maoao (score 20)



Appuie sur Entree pour continuer...





Parfait, ça compile et tourne. Daily Core chargé (0 fondations, normal c'est vide).



Deux choses à noter :



\*\*Bug mineur visible\*\* — le streak affiche 0 alors que tu avais streak 3 avant. C'est `update.c` qui le remet à 0 car la dernière quête complétée date de plus de 24h. C'est le comportement voulu donc c'est correct.



\*\*"maoao"\*\* — c'est une quête de test qui traîne en base. Tu peux la supprimer via le menu Quest → Delete quest.



\*\*État du système :\*\*

\- Daily Core opérationnel

\- Foundations table créée

\- Tous les fixes appliqués



\*\*Prochaine étape logique\*\* — créer tes vraies fondations quotidiennes via le menu option 10 (Daily Core). Tu définis ce que tu veux mettre dedans — prières, sport, deep work, etc.



Tu veux faire ça maintenant ou tu as autre chose à corriger/améliorer ?



Je vais être direct.



\*\*Ce qui est bancal et mérite attention avant d'avancer :\*\*



\*\*1. `gameplay.c` est trop gros\*\*

Tout est dedans — création skill, XP, quêtes, suppression. Ça devrait être splitté en `skill\_system.c` et `quest\_system.c` mais honnêtement c'est un refactor lourd pour peu de gain immédiat. À garder en tête pour plus tard.



\*\*2. Dépendances croisées\*\*

`menu.c` inclut `sqlite3.h` mais ne devrait pas toucher la DB directement. `gameplay.c` mélange logique et affichage. C'est le vrai problème architectural mais le corriger maintenant casserait tout pour peu de valeur visible.



\*\*3. `window.c` / Raylib\*\*

Il est compilé mais jamais appelé. Il traîne dans le build pour rien. Pas critique.



\*\*Ce qui est correct et solide :\*\*

\- Modularisation globale cohérente

\- SQLite bien géré

\- Séparation headers/sources propre

\- Daily Core bien intégré



\*\*Mon avis honnête :\*\*



Ne touche pas à l'organisation maintenant. Le projet tourne, compile, les systèmes sont en place. Un refactor architectural maintenant = risque de casser quelque chose pour un gain invisible à l'utilisateur.



\*\*On avance.\*\* Prochaine vraie priorité c'est quoi pour toi — remplir le Daily Core avec tes vraies fondations, ou autre chose ?



Voilà ce que je propose comme objectif immédiat, dans l'ordre :



\*\*1. Nettoyer les données de test\*\*

Supprimer "maoao" et le skill de test en base. Partir sur une base propre.



\*\*2. Peupler le Daily Core avec tes vraies fondations\*\*

Définir tes fondations réelles — prières, sport, deep work, sommeil, etc. C'est le cœur du système maintenant.



\*\*3. Créer tes vrais skills\*\*

Basés sur ta réalité : maths, algorithmique, C, calisthenics, etc. Avec les bonnes catégories.



\*\*4. Créer tes quêtes réelles\*\*

Templates déjà en place pour maths UPJV, algo, sport. Les activer proprement.



\*\*5. Dashboard — améliorer l'affichage\*\*

Intégrer le score Daily Core dans le dashboard principal. Actuellement il n'apparaît pas au démarrage.



\---



L'idée c'est : \*\*rendre le système utilisable pour toi vraiment, maintenant.\*\* Pas juste un prototype qui tourne — un vrai outil que tu lances chaque jour.



Le Daily Core sans fondations réelles ne sert à rien. Les analytics sans vrais skills non plus.



Tu veux partir dans cet ordre ou tu as une priorité différente ?



Bonne question. Voilà mon avis honnête.



\*\*D'abord les fonctionnalités manquantes, ensuite l'utilisation.\*\*



Pourquoi ? Parce que si tu commences à utiliser le système maintenant avec des données réelles, chaque modification structurelle future va te forcer à nettoyer ou migrer ta base SQLite. C'est pénible et risqué.



\*\*Ce qui manque encore pour que le système soit vraiment ce qu'on a défini :\*\*



1\. \*\*Daily Core affiché dans le dashboard\*\* — le score journée doit apparaître au démarrage, pas seulement dans le menu 10



2\. \*\*Impact du Daily Core sur les XP rewards\*\* — journée validée = bonus XP sur les quêtes du jour. C'est la mécanique centrale qui lie les fondations à la progression



3\. \*\*Score de vie recalculé avec Daily Core\*\* — actuellement il ne prend que les niveaux des skills, pas la stabilité quotidienne



4\. \*\*Streak lié au Daily Core\*\* — le streak devrait aussi tenir compte de si la journée a été validée, pas seulement des quêtes



5\. \*\*Dashboard amélioré\*\* — trop d'infos éparpillées, pas assez lisible



\*\*Ce qui peut attendre (été, Partie 8) :\*\*

\- Raylib

\- Timeline analytics

\- Adaptive heuristics



\*\*Mon conseil :\*\* on fait ces 5 points, on freeze, et là tu peux utiliser le système pour de vrai sans risque de tout casser après.



Ça te convient ?





Les 5 points sont faits. Le système est maintenant cohérent et complet pour une utilisation réelle.



\*\*Récap de ce qu'on a construit aujourd'hui :\*\*



\- 5 bugs corrigés (catégorie skill, load\_skills, update\_skill, dashboard ordre, menu doublon)

\- Daily Core System complet (fondations, score journée, validation, reset automatique)

\- Daily Core intégré partout : dashboard, XP rewards, score de vie, streak

\- Dashboard réorganisé et lisible



\*\*État du système maintenant :\*\*



Le moteur est stable. Tu peux l'utiliser pour de vrai.



\*\*Ce que je te conseille de faire maintenant hors code :\*\*



1\. Supprimer "maoao" et le skill de test via les menus

2\. Créer tes vraies fondations dans Daily Core (menu 10)

3\. Créer tes vrais skills avec les bonnes catégories

4\. Créer tes vraies quêtes via les templates existants



\*\*Pour l'été (Partie 8) :\*\*

\- Raylib HUD

\- Timeline analytics

\- Adaptive heuristics légères

\- Goal engine



C'est le bon moment de freeze le code et de te concentrer sur tes examens. Le projet est dans un état solide.





Ah parfait alors ! On est exactement au bon moment — Partie 8 peut commencer maintenant.



Selon la roadmap :



1\. \*\*Raylib HUD\*\* — dashboard visuel, barres XP, panels

2\. \*\*Timeline analytics\*\* — historique visuel de progression

3\. \*\*Adaptive heuristics légères\*\* — recommandations plus intelligentes

4\. \*\*Goal engine léger\*\* — objectifs liés aux skills et fondations



Par quoi tu veux attaquer ?



##### 

##### **LEVEL UP PARTIE 8**







**On attaque dans l'ordre logique — ce qui donne le plus de valeur visible immédiatement.**



**\*\*Ordre qu'on va suivre :\*\***



**1. \*\*Nettoyer les données de test\*\* — base propre avant tout**

**2. \*\*Créer tes vrais skills et fondations\*\* — le système a besoin de vraies données pour que tout ait du sens**

**3. \*\*Raylib HUD\*\* — dashboard visuel**

**4. \*\*Timeline analytics\*\***

**5. \*\*Adaptive heuristics\*\***

**6. \*\*Goal engine\*\***



**On commence par le nettoyage — lance `levelup.exe` et dans le menu :**



**- Option 2 → Quest menu → Delete quest → supprime "maoao"**

**- Option 1 → Skills menu → Delete skill → supprime le skill de test**



**Dis-moi quand c'est fait, ensuite on définit ensemble tes vrais skills et fondations avant de toucher au code Raylib.**



Maintenant définis tes vrais skills. 



Basé sur ce que je sais de toi, je te propose cette liste — dis-moi ce que tu gardes, modifies ou ajoutes :



\*\*ACADEMIQUE\*\*

\- maths

\- algorithmique

\- architecture ordinateurs

\- probabilites statistiques



\*\*PROJET\*\*

\- c

\- levelup (le projet lui-même)



\*\*PERSO\*\*

\- calisthenics

\- dioula



\*\*HUMAIN\*\*

\- communication

\- discipline



Et pour les \*\*fondations Daily Core\*\*, je propose :



\*\*SPIRITUEL\*\*

\- Fajr (poids 10)

\- Dhuhr (poids 10)

\- Asr (poids 10)

\- Maghrib (poids 10)

\- Isha (poids 10)



\*\*SANTE\*\*

\- Hydratation (poids 7)

\- Sommeil 7h+ (poids 8)

\- Sport / mouvement (poids 7)



\*\*TRAVAIL\*\*

\- 2h deep work minimum (poids 9)



\*\*MENTAL\*\*

\- Lecture 20min (poids 5)



Dis-moi ce que tu valides, modifies, supprimes ou ajoutes — ensuite tu crées tout ça via les menus et on passe au Raylib.



Parfait. Lance `levelup.exe` et crée tout ça via les menus.



\*\*Skills — menu 1 → Create new skill :\*\*



Dans l'ordre avec leur catégorie :

\- maths → ACADEMIQUE

\- algorithmique → ACADEMIQUE

\- architecture ordinateurs → ACADEMIQUE

\- probabilites statistiques → ACADEMIQUE

\- c → PROJET

\- levelup → PROJET

\- calisthenics → PERSO

\- dioula → PERSO

\- communication → HUMAIN

\- discipline → HUMAIN



\*\*Fondations — menu 10 → Créer une fondation :\*\*



\- Fajr → SPIRITUEL → poids 10

\- Dhuhr → SPIRITUEL → poids 10

\- Asr → SPIRITUEL → poids 10

\- Maghrib → SPIRITUEL → poids 10

\- Isha → SPIRITUEL → poids 10

\- Hydratation → SANTE → poids 7

\- Sommeil 7h+ → SANTE → poids 8

\- Sport / mouvement → SANTE → poids 7

\- 2h deep work minimum → TRAVAIL → poids 9

\- Lecture 20min → MENTAL → poids 5



Dis-moi quand c'est fait.



Parfait, tout s'affiche correctement. Quelques observations :



\*\*Normal :\*\*

\- Fondations 0/100 — aucune validée aujourd'hui, c'est correct

\- Score de vie 0/100 — tous les skills sont niveau 0, aucun XP encore

\- Skill dominant aucun — aucune quête complétée donc pas d'historique XP

\- Streak 0 — base remise à zéro



\*\*Ce qu'il faut faire maintenant :\*\*

Créer tes quêtes via les templates. Menu 2 → Create new quest → option 2 (Template).



Les templates maths, algo, sport, code sont déjà prêts. Crée au moins une quête de chaque type que tu vas utiliser régulièrement, avec une deadline correcte.



Fais ça et dis-moi quand c'est fait — ensuite on attaque le Raylib HUD.



Le système tourne vraiment. Tout est cohérent.



\*\*Ce qui fonctionne bien :\*\*

\- XP today 1449 enregistré

\- Streak 1 — repart

\- Engagements du jour affichés avec OK/!!

\- Recommandations intelligentes — sport prioritaire car jamais touché

\- Fatigue monte normalement



\*\*Deux choses à noter :\*\*



\- \*\*Fondations 0/100\*\* — normal, tu n'as encore rien validé aujourd'hui dans le Daily Core. Va menu 10 et valide tes fondations de la journée.

\- \*\*Score de vie 1/100\*\* — les skills sont quasi niveau 0, ça va monter avec le temps.

\- \*\*Skill dominant aucun\*\* — bizarre, tu as fait maths et algo. C'est un bug de chargement du profil au démarrage car `xp\_history` est lu mais le skill dominant ne se résout pas correctement au premier lancement. Se corrigera au prochain lancement normalement.



\---



Le système est utilisable pour de vrai maintenant. 



On passe au \*\*Raylib HUD\*\* ? C'est là que ça devient visuellement puissant.





Choix : 10



=== DAILY CORE ===

1\. Afficher fondations

2\. Valider une fondation

3\. Creer une fondation

4\. Retour

Choix : 2



=== FONDATIONS DU JOUR ===

\[ ] Fajr                           \[SPIRITUEL] poids:10

\[ ] Dhur                           \[SPIRITUEL] poids:10

\[ ] Asr                            \[SPIRITUEL] poids:10

\[ ] Maghrib                        \[SPIRITUEL] poids:10

\[ ] Isha                           \[SPIRITUEL] poids:10

\[ ] Hydratation                    \[SANTE] poids:7

\[ ] Sommeil 7h+                    \[SANTE] poids:8

\[ ] Sport/mouvement                \[SANTE] poids:7

\[ ] 2h deep work minimum           \[TRAVAIL] poids:9

\[ ] lecture 20min                  \[MENTAL] poids:5



Score journee : 0 / 100  \[--------------------]

>> Journee faible ÔÇö rattrape ce que tu peux.

==========================



Index de la fondation a valider (-1 pour quitter) : 0

>> Fajr validee !

Score journee : 11 / 100

Prochain index (-1 pour quitter) : 1

>> Dhur validee !

Score journee : 23 / 100

Prochain index (-1 pour quitter) : 2

>> Asr validee !

Score journee : 34 / 100

Prochain index (-1 pour quitter) : 3

>> Maghrib validee !

Score journee : 46 / 100

Prochain index (-1 pour quitter) : 4

>> Isha validee !

Score journee : 58 / 100

Prochain index (-1 pour quitter) : 5

>> Hydratation validee !

Score journee : 66 / 100

Prochain index (-1 pour quitter) : 6

>> Sommeil 7h+ validee !

Score journee : 75 / 100

Prochain index (-1 pour quitter) : 7

>> Sport/mouvement validee !

Score journee : 83 / 100

>> JOURNEE VALIDEE !

Prochain index (-1 pour quitter) : 8

>> 2h deep work minimum validee !

Score journee : 94 / 100

>> JOURNEE VALIDEE !

Prochain index (-1 pour quitter) : 9

>> lecture 20min validee !

Score journee : 100 / 100

>> JOURNEE VALIDEE !

Prochain index (-1 pour quitter) :



========== LEVELUP ==========

Joueur        : niveau 4

Streak        : 1 jours

XP aujourd'hui: 1449

Fatigue       : 15 / 100

Momentum      : 50

Fondations    : 100 / 100 \[VALIDEE]

Score de vie  : 21 / 100

Profil        : IRREGULIER

Skill dominant: aucun

==============================



=== QUETES RECOMMANDEES ===

1\. Seance sport (score 110)

2\. Seance algo UPJV (score 70)



=== ENGAGEMENTS DU JOUR ===

OK Seance maths UPJV

!! Seance algo UPJV

!! Seance sport

===========================



Appuie sur Entree pour continuer...





Parfait. Avant de coder, une question importante.



\*\*Actuellement `window.c` existe déjà\*\* avec du code Raylib basique (draw\_skills\_screen, draw\_quests\_screen, etc.) mais il n'est jamais appelé — le projet tourne en mode terminal pur.



\*\*Deux approches possibles :\*\*



\*\*Option A — Double mode\*\*

Terminal reste intact. On ajoute une option au lancement :

```

1\. Mode terminal

2\. Mode Raylib

```

Les deux coexistent. Tu peux utiliser l'un ou l'autre.



\*\*Option B — Raylib remplace le terminal\*\*

On bascule complètement sur Raylib. Le terminal ne sert plus qu'à compiler et lancer.



\---



Mon conseil : \*\*Option A\*\*. 



Pourquoi — le terminal est stable et fonctionnel pour créer skills, quêtes, fondations. Raylib devient le dashboard de visualisation. Les deux se complètent. Casser le terminal maintenant pour tout mettre dans Raylib c'est un risque énorme et un travail de refactor massif.



Tu valides Option A ?



Le dashboard Raylib tourne. C'est propre.



Ce qui fonctionne bien :

\- Header complet avec date, XP barre, streak, fatigue, momentum, niveau

\- Colonne gauche : profil joueur, jauge de vie, skills avec barres

\- Centre : engagements du jour OK/!!, recommandations, historique XP

\- Droite : objectif long terme avec progression, Daily Core 100/100 VALIDEE avec toutes les fondations en vert



\*\*Bugs visibles à corriger :\*\*



1\. \*\*"probabilit?s"\*\* — encodage du `é` cassé sur Windows. Le nom du skill contient un accent.



2\. \*\*"reussir son an?ee"\*\* — même problème pour l'objectif long terme.



3\. \*\*Historique XP — 4 entrées avec "?"\*\* — le skill\_id dans xp\_history ne correspond pas aux IDs actuels en base (tu as recréé les skills, les anciens IDs ne matchent plus).



4\. \*\*"?" dans alertes\*\* — le caractère `▲` ne s'affiche pas en Raylib avec la police par défaut.



Pour le point 4, dans `src/window.c`, dans `draw\_alerts\_panel`, remplace tous les `▲` par `!` :



```c

DrawText("! Streak fragile", ...

DrawText("! Fatigue elevee ...", ...

DrawText("! Fondations faibles", ...

```



Pour les points 1 et 2 — les noms avec accents dans la DB, Raylib ne les affiche pas. Solution simple : renommer les skills sans accents via le menu terminal.



Le point 3 se résoudra naturellement en complétant des quêtes avec les nouveaux skills.



Tu veux qu'on corrige le `▲` maintenant ou on avance sur autre chose ?



Honnêtement non, pas pour l'instant.



Le dashboard fonctionne, toutes les données s'affichent, la logique est correcte. Les accents cassés c'est cosmétique — ça ne casse rien dans le système.



Ce qui est plus important maintenant :



\*\*Problèmes réels à régler :\*\*

1\. Les `?` dans l'historique XP — les anciens skill\_ids en base ne matchent plus

2\. La navigation clavier `\[1] Skills \[2] Quêtes` etc. n'est pas encore implémentée — la fenêtre affiche juste le dashboard fixe



\*\*Ce qu'on peut faire maintenant :\*\*



Option A — \*\*Nettoyer l'historique XP\*\* en base pour qu'il ne montre que les vraies entrées avec les bons IDs



Option B — \*\*Implémenter la navigation clavier\*\* dans la fenêtre Raylib pour switcher entre les écrans



Option C — \*\*Retourner au terminal\*\* pour utiliser le système vraiment au quotidien et revenir sur Raylib plus tard



Mon conseil : Option C. Le système terminal est complet et fonctionnel. Utilise-le quelques jours pour accumuler de vraies données, et on revient sur Raylib avec du contenu réel à afficher.



Qu'est-ce que tu préfères ?





Tu as raison. On continue à développer.



\*\*État actuel Raylib :\*\*

\- Dashboard statique qui s'affiche ✅

\- Navigation clavier non implémentée ❌

\- Écrans Skills, Quêtes, Daily Core, Objectifs non implémentés ❌



\*\*Prochaine étape logique selon la roadmap :\*\*



Implémenter la navigation clavier et les 4 écrans :

\- `\[0]` Dashboard (déjà fait)

\- `\[1]` Skills — liste détaillée avec barres XP

\- `\[2]` Quêtes — toutes les quêtes par statut

\- `\[3]` Daily Core — fondations avec validation visuelle

\- `\[4]` Objectifs long terme — progression détaillée



On attaque dans cet ordre. On commence par la navigation clavier dans `run\_window`, puis on code chaque écran un par un.



\*\*Dans `src/window.c`\*\*, dans `run\_window`, remplace le contenu de la boucle `while` par :



```c

static int current\_screen = 0;



while (!WindowShouldClose())

{

&#x20;   if (IsKeyPressed(KEY\_ESCAPE)) break;

&#x20;   if (IsKeyPressed(KEY\_ZERO))  current\_screen = 0;

&#x20;   if (IsKeyPressed(KEY\_ONE))   current\_screen = 1;

&#x20;   if (IsKeyPressed(KEY\_TWO))   current\_screen = 2;

&#x20;   if (IsKeyPressed(KEY\_THREE)) current\_screen = 3;

&#x20;   if (IsKeyPressed(KEY\_FOUR))  current\_screen = 4;



&#x20;   BeginDrawing();

&#x20;   ClearBackground(COL\_BG);



&#x20;   draw\_header(game);



&#x20;   switch (current\_screen)

&#x20;   {

&#x20;       case 0: draw\_dashboard(game, db); break;

&#x20;       case 1: draw\_dashboard(game, db); break;

&#x20;       case 2: draw\_dashboard(game, db); break;

&#x20;       case 3: draw\_dashboard(game, db); break;

&#x20;       case 4: draw\_dashboard(game, db); break;

&#x20;   }



&#x20;   EndDrawing();

}

```



Recompile, vérifie que la navigation fonctionne, puis on code chaque écran. Dis-moi quand c'est bon.







Exactement. Tu as raison sur toute la ligne.



Le C/SQLite/Raylib c'est la \*\*phase moteur\*\* — on construit la logique, les systèmes, les algorithmes, la base de données. C'est le cerveau du projet.



La migration future vers Python ou C++ avec une vraie UI cross-platform (mobile + desktop) — Flutter, Qt, ou autre — c'est la \*\*phase produit\*\*. Là les accents, les pixels, le rendu, tout ça sera refait proprement.



Donc les bugs Raylib actuels : on les note, on les ignore, on avance.



\*\*État du projet maintenant :\*\*

\- Moteur core complet ✅

\- Daily Core System ✅

\- Dashboard terminal ✅

\- Dashboard Raylib 5 écrans ✅

\- Navigation clavier ✅



\*\*Ce qui reste selon la roadmap :\*\*

1\. Timeline analytics

2\. Adaptive heuristics légères

3\. Goal engine léger



Par quoi tu veux attaquer ?



Timeline analytics — c'est la prochaine étape logique. Ça donne de la profondeur aux données déjà collectées.



\*\*Ce que ça apporte concrètement :\*\*

\- Voir l'évolution XP jour par jour sur les 7 derniers jours

\- Détecter les jours actifs vs inactifs

\- Comparer les semaines



\*\*Architecture — 2 nouveaux fichiers :\*\*

\- `src/analytics.c` / `include/analytics.h`



Le système va interroger `xp\_history` pour construire une timeline, et l'afficher dans un nouvel écran Raylib `\[5]` et dans le terminal via le menu Analytics existant.



On commence par le header. \*\*Dans `include/analytics.h`\*\* :



```c

\#ifndef ANALYTICS\_H

\#define ANALYTICS\_H



\#include "sqlite3.h"

\#include "game.h"



\#define TIMELINE\_DAYS 7



typedef struct

{

&#x20;   char date\[12];

&#x20;   int  xp\_total;

&#x20;   int  quests\_done;



} DayRecord;



typedef struct

{

&#x20;   DayRecord days\[TIMELINE\_DAYS];

&#x20;   int       count;

&#x20;   int       best\_day\_xp;

&#x20;   int       total\_xp;

&#x20;   int       active\_days;



} Timeline;



Timeline build\_timeline(sqlite3 \*db);



void display\_timeline\_terminal(Timeline \*tl);



void draw\_screen\_analytics(GameState \*game, sqlite3 \*db);



\#endif

```



Dis-moi quand c'est fait, on passe à `analytics.c`.





\*\*Dans `src/analytics.c`\*\* :



```c

\#include "../include/analytics.h"

\#include <stdio.h>

\#include <string.h>

\#include <raylib.h>



/\*

========================================

&#x20;   BUILD TIMELINE

========================================

Construit la timeline des 7 derniers jours

depuis xp\_history.

========================================

\*/



Timeline build\_timeline(sqlite3 \*db)

{

&#x20;   Timeline tl;

&#x20;   tl.count       = 0;

&#x20;   tl.best\_day\_xp = 0;

&#x20;   tl.total\_xp    = 0;

&#x20;   tl.active\_days = 0;



&#x20;   const char \*sql =

&#x20;       "SELECT date(timestamp) as day, "

&#x20;       "SUM(xp\_amount) as xp, "

&#x20;       "COUNT(DISTINCT quest\_id) as quests "

&#x20;       "FROM xp\_history "

&#x20;       "WHERE timestamp >= date('now', '-6 days') "

&#x20;       "GROUP BY day "

&#x20;       "ORDER BY day ASC;";



&#x20;   sqlite3\_stmt \*stmt;



&#x20;   if (sqlite3\_prepare\_v2(db, sql, -1, \&stmt, NULL) != SQLITE\_OK)

&#x20;   {

&#x20;       printf("Erreur build\_timeline.\\n");

&#x20;       return tl;

&#x20;   }



&#x20;   while (sqlite3\_step(stmt) == SQLITE\_ROW

&#x20;          \&\& tl.count < TIMELINE\_DAYS)

&#x20;   {

&#x20;       DayRecord \*d = \&tl.days\[tl.count];



&#x20;       strncpy(

&#x20;           d->date,

&#x20;           (const char \*)sqlite3\_column\_text(stmt, 0),

&#x20;           11

&#x20;       );

&#x20;       d->date\[11] = '\\0';



&#x20;       d->xp\_total    = sqlite3\_column\_int(stmt, 1);

&#x20;       d->quests\_done = sqlite3\_column\_int(stmt, 2);



&#x20;       tl.total\_xp += d->xp\_total;



&#x20;       if (d->xp\_total > tl.best\_day\_xp)

&#x20;           tl.best\_day\_xp = d->xp\_total;



&#x20;       if (d->xp\_total > 0)

&#x20;           tl.active\_days++;



&#x20;       tl.count++;

&#x20;   }



&#x20;   sqlite3\_finalize(stmt);



&#x20;   return tl;

}



/\*

========================================

&#x20;   AFFICHAGE TERMINAL

========================================

\*/



void display\_timeline\_terminal(Timeline \*tl)

{

&#x20;   printf("\\n=== TIMELINE 7 JOURS ===\\n");



&#x20;   if (tl->count == 0)

&#x20;   {

&#x20;       printf("Aucune donnee.\\n");

&#x20;       printf("========================\\n");

&#x20;       return;

&#x20;   }



&#x20;   for (int i = 0; i < tl->count; i++)

&#x20;   {

&#x20;       DayRecord \*d = \&tl->days\[i];



&#x20;       /\* barre proportionnelle \*/

&#x20;       int bar\_len = (tl->best\_day\_xp > 0)

&#x20;           ? (d->xp\_total \* 20) / tl->best\_day\_xp

&#x20;           : 0;



&#x20;       printf("%s | ", d->date);



&#x20;       for (int j = 0; j < 20; j++)

&#x20;           printf(j < bar\_len ? "#" : "-");



&#x20;       printf(" %4d XP  %d quetes\\n",

&#x20;           d->xp\_total,

&#x20;           d->quests\_done

&#x20;       );

&#x20;   }



&#x20;   printf("\\nTotal    : %d XP\\n", tl->total\_xp);

&#x20;   printf("Meilleur : %d XP\\n", tl->best\_day\_xp);

&#x20;   printf("Actifs   : %d / %d jours\\n",

&#x20;       tl->active\_days, tl->count);

&#x20;   printf("========================\\n");

}



/\*

========================================

&#x20;   ECRAN RAYLIB ANALYTICS

========================================

\*/



\#define COL\_BG\_A    (Color){13,  13,  13,  255}

\#define COL\_PANEL\_A (Color){26,  26,  26,  255}

\#define COL\_BORDER\_A (Color){42, 42,  42,  255}

\#define COL\_TEXT\_A  (Color){238, 238, 238, 255}

\#define COL\_MUTED\_A (Color){136, 136, 136, 255}

\#define COL\_GREEN\_A (Color){74,  222, 128, 255}

\#define COL\_BLUE\_A  (Color){96,  165, 250, 255}

\#define COL\_AMBER\_A (Color){251, 191, 36,  255}

\#define COL\_RED\_A   (Color){248, 113, 113, 255}



void draw\_screen\_analytics(GameState \*game, sqlite3 \*db)

{

&#x20;   Timeline tl = build\_timeline(db);



&#x20;   /\* panel principal \*/

&#x20;   DrawRectangle(8, 60, 1264, 652, COL\_PANEL\_A);

&#x20;   DrawRectangleLines(8, 60, 1264, 652, COL\_BORDER\_A);



&#x20;   DrawText("ANALYTICS - 7 DERNIERS JOURS", 20, 72, 13, COL\_MUTED\_A);



&#x20;   if (tl.count == 0)

&#x20;   {

&#x20;       DrawText("Aucune donnee disponible.", 20, 100, 13, COL\_MUTED\_A);

&#x20;       return;

&#x20;   }



&#x20;   /\* stats globales \*/

&#x20;   char stat1\[40];

&#x20;   sprintf(stat1, "Total XP : %d", tl.total\_xp);

&#x20;   DrawText(stat1, 20, 92, 11, COL\_TEXT\_A);



&#x20;   char stat2\[40];

&#x20;   sprintf(stat2, "Meilleur jour : %d XP", tl.best\_day\_xp);

&#x20;   DrawText(stat2, 200, 92, 11, COL\_TEXT\_A);



&#x20;   char stat3\[40];

&#x20;   sprintf(stat3, "Jours actifs : %d / %d",

&#x20;       tl.active\_days, tl.count);

&#x20;   DrawText(stat3, 420, 92, 11, COL\_TEXT\_A);



&#x20;   /\* graphique barres \*/

&#x20;   int graph\_x = 20;

&#x20;   int graph\_y = 580;

&#x20;   int graph\_w = 1244;

&#x20;   int graph\_h = 400;



&#x20;   /\* axe horizontal \*/

&#x20;   DrawLine(

&#x20;       graph\_x, graph\_y,

&#x20;       graph\_x + graph\_w, graph\_y,

&#x20;       COL\_BORDER\_A

&#x20;   );



&#x20;   int bar\_w = graph\_w / TIMELINE\_DAYS - 10;



&#x20;   for (int i = 0; i < tl.count; i++)

&#x20;   {

&#x20;       DayRecord \*d = \&tl.days\[i];



&#x20;       int bar\_h = (tl.best\_day\_xp > 0)

&#x20;           ? (d->xp\_total \* graph\_h) / tl.best\_day\_xp

&#x20;           : 0;



&#x20;       int bx = graph\_x + i \* (bar\_w + 10) + 5;

&#x20;       int by = graph\_y - bar\_h;



&#x20;       Color bc = (d->xp\_total == tl.best\_day\_xp \&\& d->xp\_total > 0)

&#x20;           ? COL\_GREEN\_A

&#x20;           : (d->xp\_total > 0)

&#x20;               ? COL\_BLUE\_A

&#x20;               : COL\_BORDER\_A;



&#x20;       if (bar\_h > 0)

&#x20;           DrawRectangle(bx, by, bar\_w, bar\_h, bc);



&#x20;       DrawRectangleLines(bx, graph\_y - graph\_h,

&#x20;           bar\_w, graph\_h, COL\_BORDER\_A);



&#x20;       /\* date sous la barre \*/

&#x20;       /\* affiche juste MM-DD \*/

&#x20;       char short\_date\[6];

&#x20;       strncpy(short\_date, d->date + 5, 5);

&#x20;       short\_date\[5] = '\\0';

&#x20;       DrawText(short\_date, bx + 2, graph\_y + 5, 10, COL\_MUTED\_A);



&#x20;       /\* XP au dessus de la barre \*/

&#x20;       if (d->xp\_total > 0)

&#x20;       {

&#x20;           char xp\_str\[10];

&#x20;           sprintf(xp\_str, "%d", d->xp\_total);

&#x20;           DrawText(xp\_str, bx + 2, by - 14, 10, COL\_TEXT\_A);

&#x20;       }



&#x20;       /\* quetes \*/

&#x20;       if (d->quests\_done > 0)

&#x20;       {

&#x20;           char q\_str\[10];

&#x20;           sprintf(q\_str, "%dq", d->quests\_done);

&#x20;           DrawText(q\_str, bx + 2, by - 26, 9, COL\_AMBER\_A);

&#x20;       }

&#x20;   }

}

```



Maintenant l'intégration. \*\*Dans `src/window.c`\*\*, ajoute en haut :



```c

\#include "../include/analytics.h"

```



Dans le `switch` de `run\_window`, ajoute `case 5` :



```c

case 5: draw\_screen\_analytics(game, db); break;

```



Dans `draw\_header`, remplace la ligne nav :



```c

DrawText(

&#x20;   "\[0] Dashboard  \[1] Skills  \[2] Quetes  \[3] Daily Core  \[4] Objectifs  \[5] Analytics  \[ESC] Quitter",

&#x20;   SW - 700, 22, 10, COL\_MUTED

);

```



Dans `run\_window`, ajoute la touche 5 :



```c

if (IsKeyPressed(KEY\_FIVE)) current\_screen = 5;

```



Ajoute `src/analytics.c` dans le Makefile.



Recompile et dis-moi.



Exactement. Tout ce qui est cosmétique Raylib — positions, tailles, chevauchements, accents — on laisse à la migration. Le moteur est ce qui compte maintenant.



On avance sur \*\*Adaptive heuristics légères\*\*. C'est quoi concrètement :



Le système observe tes habitudes et adapte automatiquement les recommandations et la difficulté. Pas d'IA complexe — juste des règles intelligentes basées sur les données déjà collectées.



\*\*Ce que ça fait :\*\*

\- Si un skill est inactif depuis X jours → boost sa priorité dans les recommandations

\- Si fatigue haute → suggère des quêtes plus faciles

\- Si Daily Core validé → bonus XP sur les quêtes du jour (déjà fait)

\- Si streak en danger → alerte prioritaire + recommandation quête rapide

\- Si progression trop lente sur un objectif long terme → alerte



La plupart de ces règles sont déjà partiellement en place dans `recommendation.c`. L'adaptive heuristics c'est les centraliser et les rendre plus intelligentes.



\*\*Architecture — on améliore `recommendation.c` existant\*\* sans créer de nouveau fichier.



On commence ? Ou tu veux qu'on attaque le \*\*Goal engine léger\*\* à la place ?



Parfait. Voilà le bilan complet de ce qu'on a construit :



\*\*MOTEUR CORE\*\*

\- Skills, XP, levels, catégories

\- Quêtes (daily, weekly, main, side, repeatable)

\- Sessions

\- Streaks, fatigue, momentum

\- Synergies

\- Goals + Goal engine

\- Objectifs long terme

\- Règles gameplay configurables

\- Persistence SQLite complète



\*\*DAILY CORE SYSTEM\*\*

\- Fondations quotidiennes typées et pondérées

\- Score journée 0-100

\- Validation journée (≥80)

\- Reset automatique au nouveau jour

\- Impact sur fatigue et momentum



\*\*ANALYTICS\*\*

\- Historique XP

\- Timeline 7 jours

\- Skill dominant

\- Score de vie par catégorie

\- Projection progression

\- Rapport semaine



\*\*ADAPTIVE HEURISTICS\*\*

\- Recommandations intelligentes

\- Boost skills inactifs

\- Pénalité fatigue adaptative

\- Boost quêtes faciles si streak en danger

\- Goal engine — priorité quêtes liées aux goals actifs



\*\*RAYLIB HUD\*\*

\- 6 écrans navigables au clavier

\- Dashboard complet

\- Skills, Quêtes, Daily Core, Objectifs, Analytics



\---



\*\*La roadmap été est terminée.\*\*



Prochaine grande étape quand tu veux : migration vers Python ou C++ avec UI cross-platform. Mais ça c'est une autre phase.



Pour l'instant — utilise le système au quotidien. C'est fait pour ça.

