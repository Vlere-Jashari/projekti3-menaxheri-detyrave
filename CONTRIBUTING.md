# Udhëzues për kontribut

Ky dokument përshkruan si punojmë si ekip në këtë repository.

## Rregullat bazë

1. Nuk bëjmë push drejtpërdrejt në `main`.
2. Çdo punë bëhet në një branch të veçantë, i krijuar nga `main` i përditësuar.
3. Çdo branch hyn në `main` vetëm përmes pull request (PR).
4. Çdo PR duhet të ketë review nga të paktën një anëtar tjetër para merge.

## Rrjedha e punës hap pas hapi

```bash
# 1. Merrni versionin e fundit
git checkout main
git pull origin main

# 2. Krijoni branch-in tuaj
git checkout -b feature/emri-i-funksionalitetit

# 3. Punoni dhe bëni commits të vogla e të qarta
git add .
git commit -m "feat: shton fshirjen e detyrave"

# 4. Dërgoni branch-in në GitHub
git push -u origin feature/emri-i-funksionalitetit

# 5. Hapni pull request në GitHub drejt main
```

Pas aprovimit, PR bashkohet (merge) në `main`. Pastaj të gjithë sinkronizojnë me `git pull origin main`.

Nëse `main` ka ndryshuar ndërkohë, sillni ndryshimet në branch-in tuaj para PR:

```bash
git checkout feature/emri-i-funksionalitetit
git merge main
```

## Emërtimi i branches

| Prefiksi | Përdorimi | Shembull |
|---|---|---|
| `feature/` | funksionalitet i ri | `feature/storage` |
| `fix/` | rregullim gabimi | `fix/crash-ne-ngarkim` |
| `docs/` | dokumentim | `docs/readme` |

## Mesazhet e commits

Formati: `lloji: përshkrim i shkurtër në kohën e tashme`

| Lloji | Kur përdoret |
|---|---|
| `feat` | funksionalitet i ri |
| `fix` | rregullim gabimi |
| `docs` | ndryshime në dokumentim |
| `test` | shtim ose ndryshim testesh |
| `chore` | konfigurim, ndërtim, CI |

Mirë: `feat: shton ruajtjen e detyrave në skedar`
Keq: `ndryshime`, `punova pak`, `fix`

## Pull requests dhe review

- Përdorni template-in që ngarkohet automatikisht dhe plotësoni përshkrimin.
- Reviewer-i lë komente në rreshtat e koduar dhe përdor "Approve" ose "Request changes".
- Autori i përgjigjet komenteve me commits të reja në të njëjtin branch.
- Pas aprovimit, merge e bën autori ose reviewer-i dhe branch-i fshihet.

## Stili i kodit

- C++17, indentim me 4 hapësira.
- Emra të qartë për klasat (`TaskManager`) dhe funksionet (`saveTasks`).
- Çdo header ka `#pragma once`.
- Çdo modul ka testet e veta në `tests/`.

## Ndërtimi dhe testimi

```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
```
