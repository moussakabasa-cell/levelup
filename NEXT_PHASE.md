\# LEVELUP — NEXT PHASE

> Feuille de route mise à jour — Pivot architectural validé



\---



\## PHRASE DIRECTRICE



> "Tracker la réalité, pas simuler un jeu."



\---



\## PIVOT ARCHITECTURAL — VALIDÉ



\### Ce qu'on supprime

\- Niveaux de skills (level, XP rewards)

\- Synergies entre skills

\- Player level basé sur XP

\- Fatigue/momentum liés aux skills

\- Balancing XP complexe



\### Ce qu'on garde

\- Skills comme domaines de suivi (maths, algo, sport...)

\- Lien quête → domaine pour les analytics uniquement

\- Tout le Daily Core inchangé

\- LTG + sous-objectifs manuels

\- Sessions de travail

\- Analytics comportementales



\### Ce qu'on ajoute

\- Système de jalons de compétences par skill

\- Jalons définis et cochés manuellement par l'utilisateur

\- Exemple : maths → "Maîtriser suites récurrentes", "Valider ARF partiel"

\- Même logique que les sous-objectifs LTG, attachés à un domaine



\---



\## PHASE 9 — REFACTOR SKILLS + JALONS



\*\*Objectif : remplacer le système abstrait par des jalons réels\*\*



\### 9.1 Supprimer la couche gamification abstraite

\- Supprimer XP, niveaux, synergies du système

\- Garder la table skills comme catalogue de domaines

\- Supprimer les rewards XP des quêtes

\- Simplifier la complétion de quête : cocher = fait, pas de calcul XP



\### 9.2 Nouveau système de jalons

\- Nouvelle table `skill\_milestones`

\- Structure : id, skill\_id, title, checked, checked\_date

\- Menu pour ajouter/cocher/décocher des jalons par domaine

\- Même UX que les sous-objectifs LTG



\### 9.3 Simplifier le player

\- Supprimer current\_xp, total\_xp, level du player

\- Garder : streak, completed\_quests, fatigue légère, momentum léger

\- Fatigue et momentum basés uniquement sur le comportement quotidien



\### 9.4 Analytics recentrées sur le comportement

\- Nombre de séances par domaine cette semaine

\- Régularité par domaine (heatmap future)

\- Jalons cochés par domaine

\- Plus de "XP par skill"



\---



\## PHASE 10 — SIMULATION LÉGÈRE



\*\*Objectif : rendre le système "vivant" sur des données réelles\*\*



\### 10.1 États du joueur simplifiés

\- Burnout — si Daily Core < 50% plusieurs jours consécutifs

\- Momentum — basé sur régularité des quêtes et fondations

\- Discipline score — basé sur Daily Core sur 7 jours



\### 10.2 Dérive détectée

\- Si un domaine n'a pas eu de quête depuis 10j → alerte dérive

\- Si Daily Core < 50% 3 jours de suite → alerte équilibre

\- Si streak cassé → recommandation quête facile



\### 10.3 Cohérence objectifs/actions

\- Vérifier si les quêtes complétées correspondent aux LTG actifs

\- Score de cohérence — est-ce que tu travailles sur ce qui compte vraiment ?



\---



\## PHASE 11 — MIGRATION LANGAGE



\*\*Objectif : passer à une stack moderne cross-platform\*\*



\### Options envisagées

\- Python + SQLite (même DB) + Flutter ou Tkinter

\- C++ + Qt (desktop + mobile)

\- Python backend + React Native frontend



\### Ce qui doit être préservé

\- Toute la logique métier (fondations, jalons, analytics, LTG)

\- La base SQLite — elle reste inchangée

\- Les algorithmes adaptatifs comportementaux



\### Ce qui sera refait

\- UI complète — accents, animations, responsive

\- Raylib remplacé par UI native

\- Terminal remplacé par interface graphique propre



\### Contraintes

\- Cross-platform : Windows + Android minimum

\- Accents UTF-8 correct partout

\- Performance mobile acceptable



\---



\## PHASE 12 — AUTOMATION AVANCÉE



\*\*Objectif : coach comportemental léger\*\*



\### 12.1 Recommandations intelligentes

\- Suggère des quêtes basées sur les domaines négligés

\- Basé sur LTG actifs et jalons non cochés

\- Adapte selon fatigue et Daily Core



\### 12.2 Planning hebdomadaire auto

\- Suggère un planning réaliste pour la semaine

\- Basé sur historique de régularité réelle



\### 12.3 Détection patterns

\- Jours les plus productifs (heatmap)

\- Cycles énergie personnels

\- Domaines en dérive



\---



\## PHASE 13 — IA LÉGÈRE (TRÈS LOIN)



\*\*Objectif : assistant adaptatif réel\*\*



⚠️ Ne pas commencer avant Phase 12 terminée.



\- Prédiction risque d'échec sur un LTG basée sur comportement réel

\- Optimisation automatique du planning

\- Détection burnout avant qu'il arrive

\- Recommandations basées sur historique long terme



\---



\## ORDRE DE PRIORITÉ IMMÉDIAT



```

1\. Refactor skills → jalons         ← prochain sprint

2\. Simplifier player (supprimer XP)

3\. Recentrer analytics sur comportement

4\. Simulation légère (dérive, cohérence)

5\. Migration langage

6\. Automation avancée

7\. IA légère

```



\---



\## CRITÈRES POUR SAVOIR QU'ON EST PRÊT À MIGRER



\- \[ ] Système de jalons opérationnel et utilisé au quotidien

\- \[ ] Analytics comportementales solides (régularité par domaine)

\- \[ ] Simulation légère (dérive, cohérence) opérationnelle

\- \[ ] Aucun bug critique en base de données

\- \[ ] Architecture propre — logique séparée de l'UI

\- \[ ] Documentation à jour



\---



\## NOTE FINALE



Le projet LevelUp n'est pas un side project.

C'est un moteur de progression réelle.



La vraie valeur n'est pas dans le code —

elle est dans les données accumulées sur toi-même

au fil des mois.



Le système traque ce que tu fais réellement.

Les jalons montrent où tu en es réellement.

Les LTG montrent où tu vas réellement.



Plus tu l'utilises, plus il devient puissant.

