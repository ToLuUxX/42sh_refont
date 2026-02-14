# 42sh_refont

- **Description:** Projet de ré-implémentation d'un shell (42sh) POSIX-like, éducatif et orienté robustesse.
- **État:** Initialisation / Prototype

**Quick Start**

- **Pré-requis:** `cmake` >= 3.10, `make`, `gcc`/`clang`.

- Build (Debug):

# 42sh_refont

- **Description:** Projet de ré-implémentation d'un shell (42sh) POSIX-like, éducatif et orienté robustesse.
- **État:** Initialisation / Prototype

**Quick Start**

- **Pré-requis:** `cmake` >= 3.10, `make`, `gcc`/`clang`.

- Build (Debug):

```bash
mkdir -p build && cd build
cmake -DCMAKE_BUILD_TYPE=Debug ..
make -j
```

- Build (Release):

```bash
mkdir -p build && cd build
cmake -DCMAKE_BUILD_TYPE=Release ..
make -j
```

- Lancer (exemple):

```bash
./build/42sh        # si l'exécutable s'appelle 42sh
```

**Structure recommandée**

- `Source/` : code source C/C++.
- `Includes/` : headers publics.
- `tests/` : tests unitaires et d'intégration.
- `docs/` : documentation, spécifications, diagrammes.
- `examples/` : scripts d'exemples et fixtures.
- `tools/` : scripts utilitaires (run-dev, run-tests, docker).

**Objectifs & fonctionnalités prioritaires**

- Parser robuste : lexing, quoting, expansions, heredoc.
- Redirections & pipes.
- Job control (foreground/background, signals, pipelines).
- Builtins essentiels (`cd`, `echo`, `exit`, `export`, `unset`, `env`).
- Gestion des variables & environnement, exit codes.
- Sécurité : éviter `system()`, traiter erreurs de `fork/exec`.

**Tests & qualité**

- Ajouter des builds ASan/UBSan et un job Valgrind en CI.
- Utiliser un framework de tests (Criterion / Check / custom harness).
- Configurer `clang-format` et `clang-tidy` + `pre-commit` hooks.

**CI / Release**

- Exemple : GitHub Actions matrix (Linux/macOS, gcc/clang), jobs : build, tests, format check, sanitizers.
- Tag & CHANGELOG pour les releases.

**Contribuer**

- Voir `CONTRIBUTING.md` pour le style de code, workflow Git et conventions de commit.
- Ouvrir des issues claires et petites PRs pour features/tests.

**Docs & spécification**

- Ajouter `docs/SPEC.md` décrivant la grammaire et cas limites.
- Documenter l'architecture dans `docs/ARCHITECTURE.md` (lexer → parser → AST → executor → job-control).

**Commandes utiles**

```bash
# Nettoyer build
rm -rf build && mkdir build
# Build debug + tests
cmake -DCMAKE_BUILD_TYPE=Debug -S . -B build && cmake --build build -- -j
# Run tests (si cible test définie)
cmake --build build --target test
```

**Licence**

- Ajouter un fichier `LICENSE` (MIT/BSD recommandés pour projets étudiants/publics).

**Contact**

- Mainteneur: mm (voir repo)

---

Si tu veux, je peux :
- Générer un `CMakeLists.txt` minimal d'exemple.
- Ajouter un `CONTRIBUTING.md` et des templates PR/Issue.
- Proposer un workflow GitHub Actions de CI prêt à l'emploi.

Dites-moi ce que tu veux que je fasse ensuite.