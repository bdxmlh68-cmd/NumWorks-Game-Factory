# NumWorks Game Factory

Base de départ pour créer des applications natives C pour NumWorks et compiler automatiquement un fichier `.nwa` avec GitHub Actions.

## Utilisation

1. Téléverse le contenu de cette archive dans ton dépôt `bdxmlh68-cmd/NumWorks-Game-Factory`.
2. Ouvre l'onglet **Actions** du dépôt.
3. À chaque modification poussée sur `main`, le workflow **Build NWA** compile automatiquement l'application.
4. Ouvre le dernier lancement du workflow et télécharge l'artefact **NumWorks-NWA**.
5. Décompresse l'archive pour récupérer `app.nwa`.

Tu peux aussi lancer une compilation manuelle depuis **Actions → Build NWA → Run workflow**.

## Modifier le jeu

Le code principal est `src/main.c`. C'est du C natif utilisant l'API EADK de NumWorks, pas un script Python.

Le workflow récupère le modèle officiel C de NumWorks, y copie ton `src/main.c`, puis lance sa compilation.

## Quota

Cette méthode utilise GitHub Actions, pas Codespaces. Le quota Codespaces et celui des Actions sont distincts. Avec un dépôt public, les runners GitHub hébergés sont gratuits selon les règles actuelles de GitHub.

## Références

- [Modèle officiel C NumWorks](https://github.com/numworks/epsilon-sample-app-c)
- [Documentation officielle des applications externes](https://github.com/numworks/epsilon/blob/master/epsilon/external_apps/README.md)
