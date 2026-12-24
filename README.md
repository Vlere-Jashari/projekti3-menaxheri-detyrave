# Menaxheri i Detyrave

Aplikacion konsol në C++ për menaxhimin e detyrave: shtim, shfaqje, shënim si i kryer dhe fshirje, me ruajtje automatike në skedar.

Projekti është ndërtuar nga një ekip prej **4 personash** dhe shërben si demonstrim i punës me Git dhe GitHub: version control me commits të qarta, zhvillim bashkëpunues me branches dhe merge në `main`, dhe pull requests për code review.

## Ekipi

| Anëtari | GitHub | Roli dhe moduli | Branch | Skedarët |
|---|---|---|---|---|
| Anëtari 1 | [Vlere-Jashari](https://github.com/Vlere-Jashari) | Baza e projektit: modeli `Task`, ndërtimi me CMake, pika hyrëse | `main` (commit-et fillestare të repository-t) | `.gitignore`, `include/task.hpp`, `CMakeLists.txt`, `src/main.cpp` |
| Anëtari 2 | [urtinakrasniqi1-design](https://github.com/urtinakrasniqi1-design) | Logjika e detyrave (`TaskManager`) dhe dokumentimi | `feature/task-manager`, `docs/readme-contributing` | `include/task_manager.hpp`, `src/task_manager.cpp`, `README.md`, `CONTRIBUTING.md` |
| Anëtari 3 | [yllzaxhinovci-lab](https://github.com/yllzaxhinovci-lab) | Ruajtja në skedar dhe menuja | `feature/storage`, `feature/menu` | `include/storage.hpp`, `src/storage.cpp`, `include/menu.hpp`, `src/menu.cpp` |
| Anëtari 4 | [vleraferati1](https://github.com/vleraferati1) | Integrimi, testet dhe CI | `feature/integration-tests` | `src/main.cpp`, `CMakeLists.txt`, `tests/test_main.cpp`, `.github/workflows/ci.yml` |

Secili anëtar ka kontribuar nga llogaria e vet në GitHub; historiku i plotë shihet te Commits dhe Pull requests.

## Funksionalitetet

- Shtimi i detyrave të reja me titull
- Shfaqja e listës (`[x]` e kryer, `[ ]` e papërfunduar)
- Shënimi i një detyre si e kryer
- Fshirja e një detyre
- Ruajtja dhe ngarkimi automatik nga skedari `tasks.txt`

## Struktura e projektit

```text
.
├── CMakeLists.txt
├── CONTRIBUTING.md
├── README.md
├── include/        # header-at (task, task_manager, storage, menu)
├── src/            # implementimet dhe main.cpp
├── tests/          # testet automatike
└── .github/        # template për PR dhe CI
```

## Si ta nisni projektin lokalisht

Kërkesat: Git, një kompajler C++17 (g++, clang ose MSVC) dhe CMake 3.10 ose më i ri.

```bash
git clone https://github.com/Vlere-Jashari/projekti3-menaxheri-detyrave.git
cd projekti3-menaxheri-detyrave

cmake -S . -B build
cmake --build build

./build/menaxheri
```

Në Windows (Visual Studio) ekzekutohet `build\Debug\menaxheri.exe`.

## Testet

```bash
ctest --test-dir build --output-on-failure
```

Testet ekzekutohen automatikisht edhe në GitHub Actions për çdo push dhe pull request.

## Si të kontribuoni

Dega `main` ruan gjithmonë versionin që punon. Çdo ndryshim bëhet në një branch të veçantë dhe hyn në `main` vetëm përmes pull request me review nga një anëtar tjetër.

Hapat e plotë, emërtimi i branches dhe formati i commits gjenden në [CONTRIBUTING.md](CONTRIBUTING.md).
