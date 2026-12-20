# 🎬 Sistemi i Rezervimit të Biletave në Kinema

Ky projekt ka për qëllim krijimin e një sistemi të thjeshtë në **C++** për shfaqjen e filmave,
zgjedhjen e një filmi dhe rezervimin e biletës në kinema. Programi punon në konsolë përmes një menyje.

Projekti është zhvilluar në grup, duke përdorur **GitHub** për menaxhimin e kodit:
repository të përbashkët, **branches** për zhvillim paralel, **commits** të qarta dhe
**pull requests** për rishikimin e kodit (code review) para bashkimit në `main`.

---

## ✨ Funksionalitetet

| Opsioni në meny | Funksioni | Çfarë bën |
|---|---|---|
| 1. Shfaq filmat | `showMovies()` | Liston filmat dhe lejon zgjedhjen e një filmi |
| 2. Rezervo biletën | `bookTicket()` | Rezervon biletën për filmin e zgjedhur (statusi `NE_PROCES`) |
| 3. Konfirmo rezervimin | `confirmBooking()` | Konfirmon rezervimin (statusi `KONFIRMUAR`) |
| 0. Dil | – | Mbyll programin |

Statusi i rezervimit ruhet me `enum StatusiRezervimit { ASGJE, NE_PROCES, KONFIRMUAR }`.

---

## 👥 Ekipi dhe ndarja e punës

| Anëtari | Roli | Branch-i | Pjesa e kodit |
|---|---|---|---|
| Fluture | Team Lead / Setup | `feature/menu-and-setup` | `enum`, variablat globale, deklarimet, `main()`, README, `.gitignore` |
| Elton | Movies Module | `feature/movies-list` | `showMovies()` |
| Elmir | Booking Logic | `feature/ticket-booking` | `bookTicket()` |
| Ensar | Confirmation & QA | `feature/confirm-booking` | `confirmBooking()`, testimi |

---

## 🚀 Si ta nisni projektin lokalisht

### 1. Kërkesat
- Një kompajler C++ (p.sh. **g++** / MinGW, ose Visual Studio)
- **Git**

### 2. Shkarkoni projektin
```bash
git clone https://github.com/fluturee/Sistemi-Rezervimit.git
cd Sistemi-Rezervimit
```

### 3. Kompilimi dhe ekzekutimi
```bash
g++ Main.cpp -o kinema
./kinema          # në Windows: kinema.exe
```
Ose hapeni `Main.cpp` në Visual Studio / Code::Blocks dhe shtypni **Run**.

---

## 🤝 Si të kontribuoni

1. **Merrni versionin më të ri** të `main`:
   ```bash
   git checkout main
   git pull
   ```
2. **Krijoni branch-in tuaj** (asnjëherë mos punoni direkt në `main`):
   ```bash
   git checkout -b feature/emri-i-detyres
   ```
3. **Bëni ndryshimet** dhe ruajini me commit-e të qarta:
   ```bash
   git add Main.cpp
   git commit -m "Shto listën e filmave te showMovies()"
   ```
4. **Dërgojini në GitHub (push):**
   ```bash
   git push -u origin feature/emri-i-detyres
   ```
5. **Hapni një Pull Request** drejt `main` në GitHub.
6. Të paktën **një anëtar tjetër e rishikon** kodin (code review) dhe lë komente.
7. Pas aprovimit, Team Lead-i bën **merge** në `main`.

### Rregullat e commit-eve
- Shkruani mesazhe të shkurtra që tregojnë **çfarë** ndryshoi, p.sh. `Shto kontrollin e zgjedhjes së pavlefshme`.
- Një commit = një ndryshim logjik.
- Bëni `git pull` para se të filloni punën, për të shmangur konfliktet.

---

## 📁 Struktura e projektit

```
Sistemi-Rezervimit/
├── Main.cpp      # i gjithë kodi i programit
├── README.md     # dokumentimi
└── .gitignore    # skedarët që nuk ngarkohen në GitHub (.exe, build, etj.)
```

---

## 🛠️ Mjetet e përdorura

- **C++** – gjuha e programimit
- **Git** – kontrolli i versioneve (commit, branch, merge)
- **GitHub** – repository i përbashkët, pull requests dhe code review
- **Visual Studio Code** – editori i kodit
