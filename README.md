\# LevelUp — Personal Progression Tracker



> "Tracker la réalité, pas simuler un jeu."



LevelUp est un système de suivi de progression personnelle développé en C avec SQLite. Conçu pour tracker les habitudes quotidiennes, les compétences et les objectifs long terme à travers une interface terminal et une interface graphique Raylib.



\---



\## Motivation



L'idée de départ était de créer un RPG de la vraie vie — un système où chaque action quotidienne (séance de maths, sport, lecture) alimente une progression mesurable. Au fil du développement, le projet a subi un pivot architectural majeur : exit les niveaux et l'XP abstraits, place à un système ancré dans la réalité — jalons de compétences, fondations quotidiennes, alertes comportementales.



\---



\## Fonctionnalités



\### Daily Core

\- 7 à 10 fondations quotidiennes (prière, sommeil, sport, travail...)

\- Score journalier pondéré 0-100

\- Reset automatique chaque matin

\- Détection de journées faibles



\### Quêtes

\- Quêtes DAILY — reset automatique chaque jour

\- Quêtes PONCTUELLES — tâches événementielles

\- Lien quête → domaine de compétence pour les analytics

\- Tracking des complétion via table `quest\_completions`



\### Skills \& Jalons

\- Domaines de suivi : Académique, Projet, Perso, Humain

\- Jalons de compétences définis et cochés manuellement

\- Progression basée sur la réalité, pas sur des calculs abstraits



\### Objectifs Long Terme (LTG)

\- Objectifs avec deadlines

\- Sous-objectifs manuels cochables

\- Progression visible en pourcentage



\### Simulation légère (Phase 10)

\- Discipline score sur 7 jours

\- Détection de dérive par domaine (7j sans séance)

\- Détection burnout comportemental

\- Alerte cohérence LTG/actions



\### Interface

\- Mode terminal (menus navigables)

\- Mode Raylib (HUD graphique 1280x720, 6 écrans)



\---



\## Architecture



```

levelup/

├── src/

│   ├── main.c              — point d'entrée, initialisation

│   ├── database.c          — couche SQLite (CRUD)

│   ├── game.c              — état global du jeu

│   ├── engine.c            — boucle principale terminal

│   ├── window.c            — interface Raylib

│   ├── dashboard.c         — affichage terminal dashboard

│   ├── daily\_core.c/       — logique fondations

│   ├── daily\_core\_system.c — menus Daily Core

│   ├── quest.c             — struct et logique quête

│   ├── quest\_system.c      — reset, auto-reset, display

│   ├── skill.c             — struct skill + jalons

│   ├── gameplay.c          — menus création/complétion

│   ├── ltg\_system.c        — objectifs long terme

│   ├── profiling\_system.c  — profil joueur comportemental

│   ├── recommendation.c    — recommandations quêtes

│   ├── life\_score.c        — score de vie par catégorie

│   ├── player.c            — struct joueur

│   ├── player\_state.c      — streak, fatigue, momentum

│   ├── session.c           — sessions de travail

│   ├── event\_system.c      — système d'événements

│   └── xp\_system.c         — rewards complétion quêtes

├── include/                — headers correspondants

├── lib/                    — Raylib (Windows)

├── assets/                 — police TTF

└── skills.db               — base SQLite (générée automatiquement)

```



\---



\## Stack technique



| Composant | Technologie |

|-----------|-------------|

| Langage | C (C11) |

| Base de données | SQLite 3 (embarqué) |

| Interface graphique | Raylib 5 |

| Compilateur | GCC via MinGW-w64 |

| Plateforme | Windows 10/11 |



\---



\## Base de données



```sql

\-- Tables principales

skills              -- domaines de compétences

skill\_milestones    -- jalons par skill

quests              -- quêtes DAILY/PONCTUELLE

quest\_completions   -- historique des complétion (source de vérité)

long\_term\_goals     -- objectifs long terme

ltg\_sub\_objectives  -- sous-objectifs des LTG

foundations         -- fondations Daily Core

player              -- état du joueur (streak, fatigue, momentum)

time\_system         -- système de temps

```



\---



\## Compilation



```bash

\# Prérequis : MinGW-w64, Raylib dans lib/

mingw32-make

./levelup.exe

```



\---



\## Pivot architectural



Le projet a subi deux pivots majeurs documentés :



\*\*Phase 9 — Suppression XP/niveaux\*\*

Les niveaux de skills ne reflétaient rien dans la réalité. "Niveau 50 par rapport à quoi ?" Remplacement par un système de jalons définis manuellement par l'utilisateur.



\*\*Pivot quêtes\*\*

Les quêtes avaient 12 champs (description, difficulté, prérequis, rewards XP...). Réduit à 5 champs essentiels : titre, skill associé, type, statut, dernière complétion.



\---



\## Roadmap



\- \[x] Phase 9 — Refactor skills + jalons

\- \[x] Phase 10 — Simulation légère (dérive, burnout, cohérence)

\- \[ ] Phase 11 — Migration Python + interface web

\- \[ ] Phase 12 — Automation avancée (recommandations intelligentes)

\- \[ ] Phase 13 — IA légère (prédiction, optimisation planning)



\---



\## Auteur



Moussa Kaba — étudiant en Maths-Info, UPJV Amiens  

Objectif : ingénieur en mathématiques appliquées



\---



\*Ce projet est un moteur de progression réelle. La vraie valeur n'est pas dans le code — elle est dans les données accumulées sur soi-même au fil des mois.\*



