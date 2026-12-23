# FARMING ONLINE --- Proposition de projet ft_transcendence

> **Document de discussion pour constituer l'équipe et définir le
> projet.**
>
> Ce document présente une proposition de jeu de farming multijoueur et
> un plan de travail inspirés du sujet officiel **ft_transcendence
> v21.1**. Les fonctionnalités du jeu, les technologies et la sélection
> de modules sont des propositions à discuter : elles ne sont pas encore
> des décisions définitives ni une validation garantie par l'évaluation.

------------------------------------------------------------------------

## Sommaire

1.  [Présentation du projet](#1-présentation-du-projet)
2.  [Pourquoi ce concept est compatible avec le
    sujet](#2-pourquoi-ce-concept-est-compatible-avec-le-sujet)
3.  [Concept et gameplay proposés](#3-concept-et-gameplay-proposés)
4.  [Fonctionnalités envisagées](#4-fonctionnalités-envisagées)
5.  [Mode compétitif indispensable pour le module
    Gaming](#5-mode-compétitif-indispensable-pour-le-module-gaming)
6.  [Architecture et technologies
    proposées](#6-architecture-et-technologies-proposées)
7.  [Multijoueur et synchronisation](#7-multijoueur-et-synchronisation)
8.  [Base de données envisagée](#8-base-de-données-envisagée)
9.  [Sécurité et anti-triche](#9-sécurité-et-anti-triche)
10. [Modules ft_transcendence et estimation des
    points](#10-modules-ft_transcendence-et-estimation-des-points)
11. [Exigences obligatoires du
    sujet](#11-exigences-obligatoires-du-sujet)
12. [Organisation de l'équipe](#12-organisation-de-léquipe)
13. [Structure de fichiers
    envisagée](#13-structure-de-fichiers-envisagée)
14. [Étapes de développement](#14-étapes-de-développement)
15. [Risques et points à faire
    valider](#15-risques-et-points-à-faire-valider)
16. [Questions à trancher en équipe](#16-questions-à-trancher-en-équipe)
17. [Références](#17-références)

------------------------------------------------------------------------

## 1. Présentation du projet

### Nom de travail

**Farming Online** --- nom provisoire, à choisir ensemble.

### Pitch

Créer un jeu de farming multijoueur jouable directement depuis un
navigateur. Chaque joueur développe sa propre ferme persistante, cultive
des plantes, élève des animaux, fabrique des objets et échange des
ressources. Les joueurs peuvent également se retrouver dans un village
et des zones communes, visiter leurs fermes, discuter, commercer et
participer à des compétitions agricoles.

L'objectif est de créer une véritable petite plateforme de jeu en ligne,
et pas seulement une page de jeu avec un chat ajouté à côté.

### Objectifs du projet

-   Concevoir une application web complète avec frontend, backend et
    base de données.
-   Créer un jeu 2D accessible depuis un navigateur.
-   Sauvegarder durablement les comptes, fermes, inventaires et
    progressions.
-   Permettre à plusieurs utilisateurs de se connecter et d'interagir
    simultanément.
-   Synchroniser les actions multijoueurs en temps réel.
-   Mettre en place une économie et des échanges sécurisés.
-   Intégrer un mode de jeu compétitif avec des règles et des conditions
    de victoire/défaite.
-   Atteindre au minimum les **14 points de modules** demandés par
    ft_transcendence.

### Direction artistique proposée

-   Jeu 2D en vue de dessus ou isométrique.
-   Style pixel art ou dessin 2D chaleureux.
-   Interface moderne et lisible autour du jeu.
-   Univers coloré, saisons, météo, bâtiments et personnages
    personnalisables.

Le choix graphique reste libre et doit être discuté avec l'équipe.

------------------------------------------------------------------------

## 2. Pourquoi ce concept est compatible avec le sujet

Le sujet officiel v21.1 indique que le contenu du projet est libre, sous
réserve de respecter les exigences générales et les modules choisis. Il
cite plusieurs exemples (Pong, échecs, Tic-Tac-Toe, plateforme
collaborative, réseau social, etc.) et autorise aussi toute autre
application web créative qui satisfait les contraintes.

**Le farming n'est pas cité nommément dans le sujet.** Il entre
néanmoins dans le cadre d'un projet créatif possible. Le point essentiel
est de ne pas supposer que le simple fait d'avoir un monde agricole
multijoueur valide automatiquement le module « jeu web complet ».

Pour le module Gaming majeur, le sujet demande notamment : - un jeu web
complet ; - des joueurs qui peuvent jouer les uns contre les autres ; -
des parties en direct ; - des règles claires ; - des conditions de
victoire et de défaite ; - un jeu 2D ou 3D.

### Conséquence pour notre conception

Le projet peut avoir un grand monde agricole coopératif et persistant,
mais il est prudent d'y intégrer un **mode compétitif clairement
défini**. Par exemple : une compétition « Harvest Rush » où deux
fermiers doivent récolter un objectif dans un temps limité.

Il faudra présenter ce mode comme un vrai jeu jouable, avec matchmaking
ou invitations, règles, score, résultat et gestion des déconnexions. La
conformité finale du concept et des modules devra être discutée avec
l'équipe pédagogique/les évaluateurs avant de s'engager.

------------------------------------------------------------------------

## 3. Concept et gameplay proposés

### 3.1 Deux espaces complémentaires

**Ferme personnelle** - Chaque joueur possède une parcelle
sauvegardée. - Il peut planter, récolter, construire et organiser son
terrain. - Les cultures et les constructions persistent après sa
déconnexion. - Les autres joueurs peuvent éventuellement visiter la
ferme, selon les permissions choisies.

**Monde partagé** - Village central et lieux communs. - Marché,
boutique, zones de rencontre et lieux d'événements. - Présence visible
des autres joueurs. - Activités et compétitions accessibles à plusieurs
joueurs.

Cette séparation permet de préserver la progression individuelle tout en
donnant une vraie dimension communautaire au jeu.

### 3.2 Boucle de gameplay principale

1.  Récupérer ou acheter des graines.
2.  Préparer une parcelle.
3.  Planter et entretenir les cultures.
4.  Attendre leur croissance.
5.  Récolter les ressources.
6.  Stocker, transformer ou vendre les produits.
7.  Gagner de l'argent et de l'expérience.
8.  Acheter de nouveaux objets et améliorer la ferme.
9.  Débloquer de nouvelles cultures, zones et constructions.
10. Participer aux activités et compétitions avec les autres joueurs.

### 3.3 Cultures

États possibles d'une parcelle : - terrain vide ; - terrain labouré ; -
graine plantée ; - culture en croissance ; - culture prête à récolter
; - parcelle récoltée.

Exemples de cultures : carottes, blé, maïs, tomates, fraises et autres
variétés à définir.

Chaque culture pourra avoir : - une durée de croissance ; - un prix
d'achat de graine ; - une valeur de vente ; - une saison adaptée ; - un
besoin éventuel en eau ; - un rendement.

Les valeurs d'équilibrage seront décidées pendant le game design.

**Règle technique :** la croissance doit être calculée à partir
d'horodatages enregistrés côté serveur. Elle ne doit pas dépendre du
fait que le navigateur du joueur reste ouvert.

### 3.4 Animaux et élevage

Animaux envisageables : - poules : œufs ; - vaches : lait ; - moutons :
laine ; - chèvres : lait ; - cochons, lapins ou autres animaux selon le
temps disponible.

Chaque animal pourrait avoir un propriétaire, un type, un état, des
besoins et une production. L'alimentation, le soin et la reproduction
sont des extensions possibles, pas des fonctionnalités à promettre dès
la première version.

### 3.5 Inventaire et stockage

-   Inventaire personnel.
-   Objets empilables et quantités.
-   Coffres et espaces de stockage.
-   Outils, graines, récoltes, ressources et objets fabriqués.
-   Déplacement, séparation et suppression d'objets.
-   Limites de capacité et améliorations éventuelles.

Toutes les quantités et opérations doivent être contrôlées côté serveur.

### 3.6 Artisanat et bâtiments

Bâtiments envisageables : - maison ; - grange et entrepôt ; - poulailler
; - étable ; - moulin ; - serre ; - atelier.

Les constructions peuvent demander des ressources, de l'argent, un
niveau minimum ou un délai. Il faudra limiter le nombre de bâtiments et
de recettes de la première version pour garder un périmètre réalisable.

### 3.7 Économie et marché

**Boutiques gérées par le jeu** - acheter des graines, outils, animaux
et matériaux ; - vendre des récoltes ; - acheter des améliorations.

**Marché entre joueurs** - publier une annonce ; - définir un prix ; -
acheter ou annuler une annonce ; - consulter les transactions passées.

Les achats et transferts doivent être atomiques en base de données : pas
de débit sans livraison, pas de double vente du même stock, pas de
création d'argent côté client.

### 3.8 Progression

Progression possible : - niveau général et expérience ; - compétences
agriculture, élevage, artisanat, commerce et exploration ; - déblocage
de graines, outils, bâtiments et zones ; - succès, badges et défis.

Pour le module Gamification, il faudra implémenter au moins trois
éléments parmi les succès, badges, classements, XP/niveaux, défis
quotidiens et récompenses. Le système doit être persistant en base de
données, avoir des règles claires et fournir un retour visuel.

### 3.9 Saisons et météo

Extensions envisageables : - printemps, été, automne, hiver ; - pluie et
effets sur l'arrosage ; - cultures saisonnières ; - événements
temporaires ; - changements visuels du monde.

Ces systèmes doivent être pilotés par une référence temporelle côté
serveur afin que tous les joueurs voient un état cohérent.

------------------------------------------------------------------------

## 4. Fonctionnalités envisagées

  -----------------------------------------------------------------------
  Domaine                 Fonctionnalités         Priorité proposée
                          envisagées              
  ----------------------- ----------------------- -----------------------
  Comptes                 Inscription, connexion, Indispensable
                          déconnexion, sessions   

  Profils                 Pseudo, avatar, profil  Haute
                          public                  

  Ferme                   Création, sauvegarde,   Indispensable
                          parcelles               

  Cultures                Labourer, planter,      Indispensable
                          croissance, récolter    

  Inventaire              Objets, quantités,      Indispensable
                          stockage                

  Monde                   Carte, déplacements,    Indispensable
                          collisions              

  Multijoueur             Présence et             Indispensable
                          déplacements            
                          synchronisés            

  Économie                Boutique, argent, vente Haute

  Social                  Amis, profils, chat     Haute

  Marché                  Échanges et ventes      Moyenne
                          entre joueurs           

  Animaux                 Élevage et production   Moyenne

  Bâtiments               Construction et         Moyenne
                          améliorations           

  Compétitions            Matchs agricoles avec   Indispensable pour le
                          résultats               module Gaming visé

  Tournois                Inscriptions,           Moyenne
                          rencontres, tableau     

  Gamification            XP, succès, badges ou   Haute si module retenu
                          classement              

  Saisons/météo           Cycles et effets de     Extension
                          gameplay                

  Administration          Modération et gestion   À définir
                          des joueurs             
  -----------------------------------------------------------------------

### Périmètre conseillé pour une première version jouable

Ne pas développer toutes les fonctionnalités en même temps. Le premier
prototype devrait contenir : 1. inscription et connexion ; 2. création
d'une ferme ; 3. carte 2D et déplacement ; 4. quelques parcelles ; 5.
plantation, croissance et récolte ; 6. inventaire et monnaie ; 7. deux
joueurs connectés qui voient les changements ; 8. un mode compétitif
simple avec début, fin et résultat.

Les animaux, l'artisanat complexe, les saisons, les grandes cartes et le
marché complet peuvent arriver ensuite.

------------------------------------------------------------------------

## 5. Mode compétitif indispensable pour le module Gaming

### Proposition : « Harvest Rush »

Un mode de compétition agricole chronométré.

**Exemple de règles à tester :** - Deux joueurs rejoignent une même
partie. - Chaque joueur commence avec les mêmes ressources et
conditions. - Une durée fixe est définie. - Les joueurs doivent récolter
le plus de ressources ou atteindre un objectif. - Les actions sont
validées par le serveur. - À la fin, le serveur calcule le score. - Le
joueur avec le meilleur score gagne ; une égalité est possible si les
règles le prévoient.

Autres variantes possibles : - course à la récolte d'un objectif ; -
concours de production ; - défi de collecte de ressources ; - mini-jeu
de gestion agricole.

### Fonctionnalités à prévoir pour ce mode

-   création ou recherche d'une partie ;
-   invitations ou matchmaking ;
-   règles et paramètres affichés avant le départ ;
-   état de partie synchronisé ;
-   validation serveur des actions ;
-   score et chronomètre ;
-   conditions de victoire, défaite et égalité ;
-   fin de partie et sauvegarde du résultat ;
-   gestion de l'abandon et des déconnexions ;
-   historique des parties si le module correspondant est choisi.

Le sujet exige, pour le module « Remote players », que deux personnes
sur des ordinateurs séparés jouent au même jeu en temps réel, avec
gestion de la latence, des déconnexions et une logique de reconnexion.

Le module « Multiplayer game (more than two players) » est distinct et
demande au moins trois joueurs simultanément. Il n'est pas inclus dans
la sélection initiale proposée ci-dessous.

------------------------------------------------------------------------

## 6. Architecture et technologies proposées

### Stack envisagée

  Partie            Technologie proposée             Utilisation
  ----------------- -------------------------------- ----------------------------------------
  Frontend          React + TypeScript               Application et interfaces
  Styling           Tailwind CSS                     Mise en forme responsive
  Moteur 2D         Phaser                           Carte, sprites, collisions, animations
  Backend           Node.js + Express + TypeScript   API et logique serveur
  Temps réel        Socket.IO / WebSocket            Synchronisation
  Base de données   PostgreSQL                       Données persistantes
  ORM               Prisma                           Accès à la base de données
  Conteneurs        Docker Compose                   Lancement du projet
  Reverse proxy     Nginx                            HTTPS et routage
  Versioning        Git + GitHub                     Travail en équipe

Cette stack est une proposition, pas une obligation du sujet. Le choix
définitif doit être fait ensemble et documenté.

### Pourquoi Phaser ?

Phaser est adapté à un jeu 2D navigateur et fournit notamment : -
sprites et animations ; - tilemaps ; - collisions ; - caméra ; -
contrôles clavier et souris ; - rendu Canvas/WebGL.

React peut gérer les menus, profils, inventaires et pages web, tandis
que Phaser gère la scène de jeu.

### Architecture logique

``` text
Navigateur
├── Application React
│   ├── Connexion / Profil
│   ├── Inventaire / Marché
│   └── Interface du jeu
│       └── Phaser (monde 2D)
│
├── HTTPS / API REST
└── WebSocket sécurisé
        |
        v
Backend Node.js / Express
├── Authentification et sessions
├── Utilisateurs et permissions
├── Fermes et parcelles
├── Cultures et animaux
├── Inventaire et économie
├── Matchmaking et compétitions
└── Serveur temps réel
        |
        v
PostgreSQL
├── Comptes et profils
├── Fermes et monde
├── Inventaires et objets
├── Transactions
└── Parties et progression
```

### Principe serveur-authoritative

Le serveur doit être la source de vérité pour toutes les actions
sensibles.

Exemple de récolte : 1. Le client envoie une demande de récolte pour une
parcelle. 2. Le serveur vérifie l'identité du joueur. 3. Il vérifie que
le joueur a le droit d'agir sur cette parcelle. 4. Il calcule si la
culture est arrivée à maturité. 5. Il met à jour la parcelle et
l'inventaire en base. 6. Il diffuse le nouvel état aux clients
concernés.

Le client ne doit jamais pouvoir déclarer lui-même qu'une récolte est
prête, qu'il possède un objet ou qu'il a gagné de l'argent.

------------------------------------------------------------------------

## 7. Multijoueur et synchronisation

### Fonctionnalités temps réel

-   connexion et déconnexion des joueurs ;
-   présence en ligne ;
-   déplacements des personnages ;
-   synchronisation des actions visibles ;
-   mises à jour des parcelles ;
-   événements de partie ;
-   notifications et chat ;
-   reconnexion après une coupure.

### Points techniques à anticiper

-   rooms ou espaces de jeu séparés ;
-   validation de chaque événement entrant ;
-   limitation du nombre de messages ;
-   gestion des joueurs déconnectés ;
-   reprise de l'état après reconnexion ;
-   synchronisation cohérente entre les clients ;
-   contrôle des actions concurrentes ;
-   prévention des doubles récoltes et doubles achats.

Il faudra définir quelles données sont diffusées à tous les joueurs,
uniquement aux joueurs d'une partie ou seulement au propriétaire d'une
ferme.

------------------------------------------------------------------------

## 8. Base de données envisagée

Schéma conceptuel initial à ajuster pendant la conception :

  Table                  Rôle
  ---------------------- ------------------------------------------
  `users`                Comptes et authentification
  `profiles`             Pseudo, avatar et informations publiques
  `farms`                Fermes des joueurs
  `farm_plots`           Parcelles de chaque ferme
  `crop_types`           Catalogue des cultures
  `planted_crops`        Cultures plantées et dates de croissance
  `animal_types`         Catalogue des animaux
  `animals`              Animaux possédés
  `items`                Catalogue des objets
  `inventories`          Inventaires des joueurs
  `inventory_items`      Objets et quantités possédés
  `buildings`            Catalogue des bâtiments
  `farm_buildings`       Bâtiments construits
  `friends`              Relations d'amitié
  `messages`             Messages de chat
  `notifications`        Notifications
  `market_listings`      Annonces du marché
  `transactions`         Achats et transferts
  `matches`              Parties compétitives
  `match_players`        Participants et résultats
  `tournaments`          Tournois
  `tournament_players`   Inscriptions aux tournois
  `achievements`         Catalogue des succès
  `user_achievements`    Succès débloqués
  `user_stats`           Statistiques et progression
  `sessions`             Sessions de connexion

### Relations principales

-   Un utilisateur possède un profil.
-   Un utilisateur possède une ou plusieurs fermes selon la règle
    retenue.
-   Une ferme contient plusieurs parcelles.
-   Une parcelle peut contenir une culture plantée.
-   Une ferme peut contenir plusieurs animaux et bâtiments.
-   Un inventaire contient plusieurs objets avec des quantités.
-   Les transactions enregistrent les opérations entre acheteur et
    vendeur.
-   Une partie possède plusieurs participants.
-   Un tournoi regroupe des participants et des parties.

### Données temporelles

Pour les cultures, stocker au minimum : - le type de culture ; - la
parcelle ; - l'heure de plantation ; - la durée de croissance ou la date
de maturité calculée ; - l'état utile à l'affichage.

Les dates doivent être gérées de manière cohérente, idéalement en UTC.
La maturité doit être calculée côté serveur.

------------------------------------------------------------------------

## 9. Sécurité et anti-triche

### Authentification et application

-   Mots de passe hashés et salés.
-   Sessions sécurisées et expiration adaptée.
-   Cookies protégés (`HttpOnly`, `Secure`, `SameSite` selon le
    déploiement).
-   Validation des entrées côté frontend et backend.
-   Protection contre les injections SQL, XSS et CSRF selon le mécanisme
    utilisé.
-   Contrôle d'accès aux fermes et ressources privées.
-   Limitation des tentatives de connexion et du spam.
-   Secrets et clés dans `.env`, jamais dans Git.

### Jeu et économie

-   L'argent est calculé et modifié côté serveur.
-   Les objets et quantités sont contrôlés côté serveur.
-   Les temps de croissance ne viennent pas du client.
-   Le score d'une compétition est calculé par le serveur.
-   Les transactions économiques sont atomiques.
-   Les événements WebSocket sont authentifiés, validés et limités.
-   Les actions concurrentes ne doivent pas créer de duplication ou de
    perte de données.

### HTTPS

Le sujet impose HTTPS pour toute connexion au backend venant d'un
navigateur, d'un script ou d'une API externe. Les communications
internes entre services du backend peuvent rester non chiffrées selon le
sujet.

------------------------------------------------------------------------

## 10. Modules ft_transcendence et estimation des points

Le sujet v21.1 demande **14 points minimum** : - module majeur : 2
points ; - module mineur : 1 point.

Il recommande de viser plus de 14 points, car un module incomplet ou non
validé ne rapporte aucun point. Les modules doivent être démontrés
pendant l'évaluation.

### Sélection proposée : 15 points

Cette sélection est une **hypothèse de travail** adaptée au concept.
Elle devra être vérifiée avec les critères exacts de chaque module et
discutée avec les évaluateurs. Les points ne sont pas garantis
simplement parce qu'une fonctionnalité porte le même nom.

  -----------------------------------------------------------------------------
  Module officiel                   Type               Points Application
                                                              envisagée
  ----------------- -------------------- -------------------- -----------------
  Framework                       Majeur                    2 React et Express
  frontend +                                                  utilisés comme
  backend                                                     frameworks

  Fonctionnalités                 Majeur                    2 Synchronisation
  temps réel                                                  du monde et des
  WebSocket                                                   parties

  Interaction entre               Majeur                    2 Chat de base,
  utilisateurs                                                profils et amis

  Jeu web complet                 Majeur                    2 Mode compétitif
  entre                                                       agricole avec
  utilisateurs                                                règles et
                                                              résultats

  Joueurs à                       Majeur                    2 Deux joueurs sur
  distance                                                    des ordinateurs
                                                              distincts

  ORM                             Mineur                    1 Prisma avec
                                                              PostgreSQL

  Gamification                    Mineur                    1 Au moins trois
                                                              éléments
                                                              persistants

  Tournois                        Mineur                    1 Inscriptions,
                                                              matchmaking et
                                                              tableau

  Chat avancé                     Mineur                    1 Blocage,
                                                              historique,
                                                              invitations,
                                                              indicateurs

  Notifications                   Mineur                    1 Notifications des
  complètes                                                   actions et
                                                              événements

  **Total                                              **15** **1 point
  envisagé**                                                  au-dessus du
                                                              minimum**
  -----------------------------------------------------------------------------

### Dépendances à respecter

-   Le chat avancé améliore le chat de base du module « Interaction
    entre utilisateurs » : il faut donc implémenter ce dernier.
-   Le tournoi nécessite au moins un jeu fonctionnel.
-   Les fonctionnalités de personnalisation, le mode spectateur, le
    multijoueur à trois joueurs ou plus, l'IA opposante et l'ajout d'un
    second jeu nécessitent également un jeu fonctionnel.
-   Les statistiques de jeu nécessitent un jeu implémenté.
-   Seuls les modules complets et démontrables sont comptabilisés.

### Attention aux recouvrements

Plusieurs modules utilisent les mêmes données ou écrans (profil, amis,
chat, notifications). Il faut satisfaire séparément tous les critères
officiels de chaque module et éviter de compter deux fois une
fonctionnalité qui ne répond qu'à un seul critère. La sélection de 15
points doit donc être considérée comme **prévisionnelle** jusqu'à
validation.

### Autres modules possibles à la place ou en bonus

  Module                                      Type       Points
  ------------------------------------------- -------- --------
  Multijoueur à 3 joueurs ou plus             Majeur          2
  Personnalisation du jeu                     Mineur          1
  Mode spectateur                             Mineur          1
  Statistiques et historique de jeu           Mineur          1
  Support de 3 langues minimum                Mineur          1
  Upload et gestion de fichiers               Mineur          1
  Health check, sauvegardes et restauration   Mineur          1
  Dashboard analytique avancé                 Majeur          2

Les modules supplémentaires ne doivent être envisagés qu'après avoir
sécurisé les 14 points obligatoires et le cœur du jeu.

------------------------------------------------------------------------

## 11. Exigences obligatoires du sujet

Cette section reprend les exigences générales du sujet officiel v21.1,
indépendamment des modules choisis.

### Application et dépôt

-   [ ] Le projet est une application web.
-   [ ] Il contient un frontend, un backend et une base de données.
-   [ ] Git est utilisé avec des messages de commit clairs.
-   [ ] Les commits de tous les membres sont visibles.
-   [ ] La répartition du travail est identifiable dans le dépôt.
-   [ ] Le déploiement utilise Docker, Podman ou équivalent.
-   [ ] Le projet démarre avec une seule commande.

### Navigateur et interface

-   [ ] Compatibilité avec la dernière version stable de Google Chrome.
-   [ ] Aucun warning ou erreur dans la console du navigateur.
-   [ ] Interface claire, responsive et accessible sur différents
    appareils.
-   [ ] Utilisation d'un framework CSS ou d'une solution de styling.

### Utilisateurs et données

-   [ ] Inscription et connexion par e-mail et mot de passe au minimum.
-   [ ] Mots de passe hashés et salés.
-   [ ] Validation des formulaires côté frontend et backend.
-   [ ] Schéma de base de données clair avec relations définies.
-   [ ] Plusieurs utilisateurs peuvent être actifs simultanément.
-   [ ] Les actions concurrentes sont gérées sans conflit ni corruption.
-   [ ] Les mises à jour temps réel sont répercutées lorsque nécessaire.

### Configuration et réseau

-   [ ] Les secrets et variables de configuration sont dans `.env`.
-   [ ] `.env` est ignoré par Git.
-   [ ] Un `.env.example` est fourni.
-   [ ] Toute connexion au backend depuis un navigateur, script ou API
    externe utilise HTTPS.

### Pages légales

-   [ ] Une page Privacy Policy est accessible.
-   [ ] Une page Terms of Service est accessible.
-   [ ] Les deux pages contiennent un contenu pertinent et ne sont pas
    des placeholders.
-   [ ] Les pages sont facilement accessibles depuis l'application, par
    exemple via le footer.

**Le sujet précise que le non-respect des exigences générales peut
entraîner le rejet du projet.**

------------------------------------------------------------------------

## 12. Organisation de l'équipe

Le sujet indique que ft_transcendence est un projet d'équipe de **4 à 5
personnes**. Les rôles suivants doivent être attribués et documentés
dans le README final.

### Rôles requis

  -----------------------------------------------------------------------
  Rôle                                Responsabilités
  ----------------------------------- -----------------------------------
  Product Owner (PO)                  Vision du produit, priorités,
                                      backlog et validation des
                                      fonctionnalités

  Project Manager / Scrum Master (PM) Réunions, suivi, délais,
                                      coordination et blocages

  Technical Lead / Architect          Architecture, choix techniques,
                                      qualité et revues des changements
                                      importants

  Developers                          Développement, tests, revues de
                                      code et documentation
  -----------------------------------------------------------------------

Avec quatre personnes, certains rôles peuvent être cumulés. Avec cinq
personnes, ils peuvent être davantage spécialisés. Tous les membres
doivent contribuer à la partie obligatoire et aux modules.

### Répartition indicative pour cinq personnes

  Personne   Domaine principal proposé
  ---------- -------------------------------------------------
  Membre 1   PO + frontend et interface
  Membre 2   Développement du jeu 2D et gameplay
  Membre 3   Backend, API et logique du jeu
  Membre 4   WebSocket, multijoueur et compétitions
  Membre 5   Base de données, sécurité, intégration et tests

Cette répartition n'est qu'un exemple. Les rôles officiels et les
responsabilités réelles devront être décidés ensemble.

### Organisation recommandée par le sujet

-   Réunions régulières, par exemple chaque semaine ou toutes les deux
    semaines.
-   Tâches suivies dans GitHub Issues, Trello ou un outil équivalent.
-   Travail découpé en tâches petites et vérifiables.
-   Revues de code par un autre membre pour les changements importants.
-   Documentation des décisions techniques.
-   Canal de communication commun, par exemple Discord ou Slack.

Pendant l'évaluation, l'équipe devra expliquer la répartition des rôles,
l'organisation du travail, la communication et la contribution de chaque
membre. Tous doivent être capables d'expliquer le projet et leur propre
travail.

------------------------------------------------------------------------

## 13. Structure de fichiers envisagée

Exemple d'organisation possible, à ajuster selon la stack et les
décisions de l'équipe :

``` text
ft_transcendence/
├── docker-compose.yml
├── .env
├── .env.example
├── .gitignore
├── README.md
│
├── frontend/
│   ├── Dockerfile
│   ├── public/
│   │   ├── assets/
│   │   ├── sprites/
│   │   ├── tilesets/
│   │   └── audio/
│   └── src/
│       ├── app/
│       ├── components/
│       ├── pages/
│       ├── styles/
│       ├── hooks/
│       ├── services/
│       ├── sockets/
│       └── game/
│           ├── scenes/
│           ├── entities/
│           ├── maps/
│           ├── systems/
│           └── animations/
│
├── backend/
│   ├── Dockerfile
│   └── src/
│       ├── config/
│       ├── routes/
│       ├── controllers/
│       ├── middleware/
│       ├── services/
│       ├── modules/
│       │   ├── auth/
│       │   ├── users/
│       │   ├── farms/
│       │   ├── crops/
│       │   ├── animals/
│       │   ├── inventory/
│       │   ├── economy/
│       │   ├── market/
│       │   ├── friends/
│       │   ├── chat/
│       │   └── tournaments/
│       ├── websocket/
│       ├── game/
│       └── server.ts
│
├── database/
│   ├── migrations/
│   ├── seeds/
│   └── schema.prisma
│
├── nginx/
│   └── nginx.conf
│
└── docs/
    ├── architecture.md
    ├── database.md
    ├── modules.md
    ├── gameplay.md
    └── security.md
```

------------------------------------------------------------------------

## 14. Étapes de développement

### Phase 1 --- Décisions et fondations

-   [ ] Confirmer l'équipe et les rôles.
-   [ ] Valider le concept et le périmètre.
-   [ ] Faire confirmer la stratégie de modules.
-   [ ] Choisir les technologies.
-   [ ] Créer le dépôt Git et les règles de branches.
-   [ ] Préparer Docker et les variables d'environnement.
-   [ ] Mettre en place frontend, backend et base de données.

### Phase 2 --- Comptes et structure du jeu

-   [ ] Inscription, connexion et déconnexion.
-   [ ] Sessions sécurisées.
-   [ ] Profils.
-   [ ] Création et sauvegarde d'une ferme.
-   [ ] Première carte 2D.
-   [ ] Personnage et déplacements.
-   [ ] Collisions et interactions de base.

### Phase 3 --- Prototype agricole

-   [ ] Parcelles et terrain labourable.
-   [ ] Plantation.
-   [ ] Croissance calculée côté serveur.
-   [ ] Récolte.
-   [ ] Inventaire.
-   [ ] Monnaie et première boutique.

### Phase 4 --- Multijoueur

-   [ ] Connexion WebSocket sécurisée.
-   [ ] Présence des joueurs.
-   [ ] Synchronisation des déplacements.
-   [ ] Synchronisation des actions agricoles.
-   [ ] Gestion des déconnexions.
-   [ ] Reconnexion et récupération de l'état.
-   [ ] Tests depuis plusieurs ordinateurs.

### Phase 5 --- Mode compétitif

-   [ ] Définir les règles de Harvest Rush.
-   [ ] Créer/rejoindre une partie.
-   [ ] Synchroniser les actions et le score.
-   [ ] Définir victoire, défaite et égalité.
-   [ ] Gérer abandon et déconnexion.
-   [ ] Sauvegarder les résultats.
-   [ ] Tester une vraie partie à distance.

### Phase 6 --- Fonctionnalités sociales et progression

-   [ ] Profils et amis.
-   [ ] Chat de base.
-   [ ] Chat avancé si retenu.
-   [ ] Notifications.
-   [ ] XP, succès, badges ou classement.
-   [ ] Tournois si le jeu est suffisamment stable.

### Phase 7 --- Extensions du farming

-   [ ] Animaux.
-   [ ] Bâtiments et améliorations.
-   [ ] Artisanat.
-   [ ] Marché entre joueurs.
-   [ ] Saisons et météo.
-   [ ] Événements et nouvelles cultures.

### Phase 8 --- Stabilisation et évaluation

-   [ ] Tests fonctionnels et multijoueurs.
-   [ ] Tests de concurrence et anti-triche.
-   [ ] Vérification de la sécurité.
-   [ ] Vérification Chrome et console.
-   [ ] Responsive et accessibilité.
-   [ ] Privacy Policy et Terms of Service.
-   [ ] Docker fonctionnel sur installation propre.
-   [ ] README final en anglais.
-   [ ] Démonstration de chaque module revendiqué.
-   [ ] Préparation aux modifications de code demandées en évaluation.

------------------------------------------------------------------------

## 15. Risques et points à faire valider

### Risque 1 --- Le farming seul ne suffit pas forcément pour le module Gaming

Le sujet demande un jeu où les utilisateurs jouent les uns contre les
autres, avec des règles et conditions de victoire/défaite. Un monde
partagé dans lequel chacun cultive de son côté ne démontre pas
clairement cette exigence.

**Réponse proposée :** construire un mode compétitif agricole séparé,
comme Harvest Rush, et le faire examiner avant de baser les points
dessus.

### Risque 2 --- Trop de fonctionnalités

Un farming complet peut vite devenir un projet énorme : cultures,
animaux, bâtiments, économie, monde, social, tournois et événements.

**Réponse proposée :** sortir d'abord un prototype jouable avec une
seule boucle agricole et un mode compétitif simple. Ajouter les
extensions uniquement lorsque le cœur est stable.

### Risque 3 --- Économie et triche

Les échanges, inventaires et achats sont sensibles aux bugs de
concurrence et à la triche.

**Réponse proposée :** logique serveur-authoritative, validations
strictes et transactions SQL atomiques.

### Risque 4 --- Synchronisation temps réel

Les déplacements et actions visibles par plusieurs joueurs demandent une
architecture cohérente.

**Réponse proposée :** définir tôt les événements WebSocket, les rooms,
les permissions et les règles de reconnexion.

### Risque 5 --- Points de modules non validés

Une liste de modules sur le papier ne suffit pas. Chaque module doit
être entièrement fonctionnel et démontrable.

**Réponse proposée :** créer une checklist de démonstration pour chaque
module et conserver une marge au-dessus de 14 points.

### Validation pédagogique à demander

Présenter le concept et poser explicitement ces questions : 1. Un jeu de
farming persistant avec un mode compétitif agricole peut-il être accepté
pour le module « complete web-based game » ? 2. Le mode Harvest Rush
proposé répond-il aux exigences de jeu entre utilisateurs et de joueurs
à distance ? 3. Les modules envisagés sont-ils cohérents et suffisamment
distincts pour être comptabilisés séparément ?

------------------------------------------------------------------------

## 16. Questions à trancher en équipe

Ces décisions doivent être prises avant de lancer le développement
complet.

### Vision du jeu

-   [ ] Nom définitif du jeu.
-   [ ] Univers graphique : pixel art, dessin 2D ou autre.
-   [ ] Vue de dessus ou isométrique.
-   [ ] Ferme individuelle + village commun, ou monde entièrement
    partagé.
-   [ ] Farming paisible, compétitif, ou mélange des deux.
-   [ ] Mode compétitif retenu et règles précises.

### Périmètre de la première version

-   [ ] Cultures retenues au lancement.
-   [ ] Animaux présents dès la première version ou plus tard.
-   [ ] Inventaire et capacité de stockage.
-   [ ] Boutique NPC.
-   [ ] Marché entre joueurs dès le départ ou en extension.
-   [ ] Taille du monde et nombre de joueurs visé.
-   [ ] Système de progression.

### Technique

-   [ ] React + TypeScript confirmé ?
-   [ ] Phaser confirmé ?
-   [ ] Express + TypeScript confirmé ?
-   [ ] Socket.IO confirmé ?
-   [ ] PostgreSQL + Prisma confirmés ?
-   [ ] Organisation du serveur de jeu et des WebSockets.
-   [ ] Hébergement et certificat HTTPS.

### Équipe et modules

-   [ ] Équipe de 4 ou 5 personnes constituée.
-   [ ] PO, PM et Tech Lead désignés.
-   [ ] Responsabilités de chaque membre définies.
-   [ ] Modules choisis et critères de démonstration compris.
-   [ ] Concept et module Gaming discutés avec l'équipe pédagogique.

------------------------------------------------------------------------

## 17. Références

### Sujet officiel

-   **ft_transcendence --- subject version 21.1** : document officiel
    fourni pour cadrer ce projet.
-   Les exigences générales se trouvent dans la partie III.
-   Les modules et leurs critères se trouvent dans la partie IV.
-   Les exemples de projets se trouvent dans la partie V.
-   Les exigences de README se trouvent dans la partie VI.
-   Le bonus et la peer-evaluation se trouvent dans les parties VII et
    VIII.

### Documentation technique à consulter

-   React : https://react.dev/
-   TypeScript : https://www.typescriptlang.org/docs/
-   Phaser : https://docs.phaser.io/
-   Node.js : https://nodejs.org/docs/
-   Express : https://expressjs.com/
-   Socket.IO : https://socket.io/docs/v4/
-   PostgreSQL : https://www.postgresql.org/docs/
-   Prisma : https://www.prisma.io/docs/
-   Docker Compose : https://docs.docker.com/compose/
-   Tailwind CSS : https://tailwindcss.com/docs

### Utilisation de l'IA

Le sujet demande de documenter honnêtement l'utilisation de l'IA dans le
README final : tâches concernées et parties du projet concernées.

Toute proposition ou tout code généré avec une IA doit être relu, testé,
compris et discuté avec les autres membres. Aucun membre ne doit
présenter comme sien un code qu'il ne sait pas expliquer ou modifier.

------------------------------------------------------------------------

## Conclusion

**Farming Online** est une proposition de projet web multijoueur
construite autour d'un jeu agricole persistant. Le concept peut
correspondre à la liberté créative du sujet ft_transcendence v21.1, à
condition de respecter toutes les exigences obligatoires et de démontrer
les modules choisis.

La priorité est de se mettre d'accord sur un périmètre réalisable, de
faire valider le mode compétitif pour le module Gaming, puis de
développer un prototype jouable avant d'ajouter toutes les extensions.

> **Décision à prendre ensemble :** est-ce que l'équipe souhaite
> réellement construire ce farming multijoueur, et quel est le périmètre
> minimum que tout le monde est prêt à réaliser ?
