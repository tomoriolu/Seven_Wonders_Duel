# LO21-TD2-groupe1

## Build et compiler le projet

### Visual Studio community

Pour compiler le projet sur visual, il suffit de cloner le projet dans un dossier local :
- *Git clone https://gitlab.utc.fr/lamyleo/lo21-td2-groupe1.git*
Ensuite, ouvrez le répertoire dans visual, une fenêtre Cmake s'ouvrira et vous demandera d'ouvrir un fichier "CMakelist.txt". Il se trouve dans le dossier "src" du projet, ouvrez le et visual se chargera de généré les dossiers nécessaire au build du projet. Vous pouvez ensuite exécuter le code. 
### Vs code

Pour compiler le projet sur vscode, il vous faudra d'abord installer "cmake" sur votre machine avec le lien suivant, faites attention à download une "binary distribution" et non une "Source distribution" :
- https://cmake.org/download/
Dans le téléchargement, faite attention à bien cocher la case "Ajouter aux variables d'environnements" quand vous aurez le choix

Ensuite vous devrez installer les 3 extensions suivantes sur vscode :
- C/C++
- CMake
- CMake tools

Ouvrez ensuite le répertoire du projet dans vs code, il vous demandera de sélectionner votre fichier CMakelist, sélectionnez le, puis il vous demandera de sélectionner un compilateur, si vous avez visual studio community d'installer sur votre machine, il vous proposera plusieurs compilateurs, prenez le plus récents, x64 ou x86 en release ou debug.

Et normalement vous aurez dans la barre du bas la possibilité de build ou de run le projet.
### Clion

(?)
### Fichier CMakelist.txt

Le fichier CMakelist est normalement le seul fichier lié au build nécessaire pour build le projet.
Si vous n'ajoutez pas de fichier vous n'avez pas besoin d'y toucher.
Par contre si vous ajoutez des fichiers au projets, leur chemin doivent y être répertorié.
Seul les .cpp ont besoin d'être indiqué, et si le fichier est dans le dossier "game" il sera automatiquement répertorier grâce à la ligne :
- `file(GLOB SOURCES "game/*.cpp")`


*Si malgré tout vous avez des problèmes pour build le projet demandez à Bastien*

## Link / Inlcude / Dependance circulaire

On a des multitudes de fichiers qui ont besoin d'être inclue les uns dans les autres. Dans chaque cas appliquez rigoureusement les règles suivantes pour éviter tous les problèmes lié aux dépendances circulaires.

1. "#Pragma once" doit figurer en haut de tous les fichiers (".h" surtout), il permet d'empêcher lors du préprocessing que des fichiers s'incluent mutuellement. Cependant les fichiers que vous voulez inclure ne seront pas inclue dans le cas d'une dépendance circulaire et vous ne pourrez pas utilisez les classes.
2. Il faut donc faire une "déclaration avancé" (dans les .h uniquement) des classes qui ne sont pas inclue dans votre fichier pour pouvoir déclarer des attributs de la classe en question ou des paramètres de méthodes. Pour ça en dessous de vos instructions de preprocessing (les commandes "#") déclarez les classes de la manière suivante pour Plateau par exemple : *class Plateau;*
3. Néanmoins de cette manière vous pourrez pas faire appel aux attributs ou méthodes de ces classes dans le .h. Dans le cas figure de la définition d'une méthode ou d'un constructeur, vous devrez la ou le déclarer dans le .h puis la définir dans le .cpp associé où vous pouvez, sans souci de dépendance circulaire, inclure les fichiers nécessaire (!! Pas besoin de faire de déclaration avancé dans les .cpp !!)

*Si vous avez un cas particulier d'inclusion non solvable avec la méthode ci-dessus envoyez un message dans le groupe*
## Convention de nommage

Faut qu'on définisse une convention de nommage unique pour les cas suivants :
Et également il faut bannir absolument tous les accents même dans les commentaires, au bout de 2/3 échanges de fichiers ils finissent toujours par être mal encodé et à poser des problèmes
### Variables / Attributs de classe
### Fonctions / Méthodes 

### Classes / Enumération
## Aide Git 

### Push son travail 
Pour push votre travail sur le git, ouvrez un terminal dans votre dossier du projet qui contient le ".git" (si vous n'avez pas les fichiers cachés d'affiché allez dans votre explorateur puis : "Afficher" -> Afficher -> Eléments masqués)
1. Ensuite faîtes un *git status* pour vérifier que vous êtes bien dans le bon répertoire
2. Puis un *git branch* pour vérifier que vous êtes bien dans la branche que vous souhaitez push
3. Ensuite faîtes un *git pull* pour récupérer les éléments qui ont pu être push par quelqu'un d'autre depuis la dernière fois que vous avez pull. 
4. Puis *git add <chemin_du_fichier>* Ex : *git add .\src\game\plateau.cpp* . Pour chaques fichiers que vous avez modifié et que vous souhaitez push sur votre branche. 
	Attention!! Si vous faîtes *git add .* pour ajouter tous les fichiers, vous allez push tous les dossier/fichiers de build sur le git, ces fichiers ne doivent pas être push!! 
5. Une fois que vous avez add vos fichiers, faîtes un *git status* et les fichiers ajoutez et modifier doivent apparaitre en vert en dessous de la ligne "Changes to be commited"
6. Faîtes donc un *git commit -m "Mon message de commit"* ( Attention *-am* va commit tous les fichers dont les fichiers de build)
7. Vous pouvez ensuite faire *git push* pour push votre travail sur votre branche

### Clone une branche spécifique

Pour cloner directement le projet d'une branche vous pouvez faire la commande suivante :
*git clone -b (Le nom de la branche) --single-branch [https://gitlab.utc.fr/lamyleo/lo21-td2-groupe1.git](https://gitlab.utc.fr/lamyleo/lo21-td2-groupe1.git)*
Exemple :
*git clone -b Bastien --single-branch [https://gitlab.utc.fr/lamyleo/lo21-td2-groupe1.git](https://gitlab.utc.fr/lamyleo/lo21-td2-groupe1.git)*

### Clone une branche spécifique
Vidéo pour installation de Qt creator : https://www.youtube.com/watch?v=OoVNt-KJ96w&t=312s
