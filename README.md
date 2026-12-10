# 1-uzduotis

## Releases

* **v0.1:** Sudaro pagrindine programa *pradinis.cpp*, testinis studentu failas nuskaitymui *kursiokai.txt*, laikinai tuscias *README.md* failas tolimesnei dokumentacijai ir failas papildomu failu ignoravimui *.gitignore*.

* **v0.2:** Sudaro ankstesnio release failai (pradetas pildyti *README.md* ir pratestas *pradinis.cpp*) ir nauji antrastiniai failai *funkcijos.h* ir *studentas.h* bei funkciju implementacijos failas *funkcijos.cpp*.

* **v0.3:** Sudaro ankstesnio release failai (papildyti *README.md*, *pradinis.cpp*, *funkcijos.cpp* ir *funkcijos.h*) ir naujas nuotrauku albumas *nuotraukos*, naudojamas programos rezultatu dokumentacijai.

* **v1.0:** Sudaro ankstesnio release failai (papildyti *README.md*, *pradinis.cpp*, *funkcijos.cpp*, *funkcijos.h* ir albumas *nuotraukos*) ir naujas *CMakeLists.txt* failas.

* **v1.1:** Sudaro ankstesnio release failai (papildyti *README.md*, *pradinis.cpp*, *funkcijos.cpp*, *funkcijos.h* failai) ir prideti nauji failai *mediana.cpp* (medianos ir vidurkio skaiciavimo funkciju implementacija), antrastinis failas *mediana.h* ir *studentas.cpp* su Class tipo studento implementacija.

* **v1.2:** Sudaro ankstesnio release failai (papildyti *README.md*, *pradinis.cpp*, *funkcijos.cpp*, *studentas.h*, *studentas.cpp*, *CMakeLists.txt*) ir unit testu failas *studentas_testai.cpp*.

* **v1.5:** Sudaro ankstesnio release failai (papildyti *README.md*, *pradinis.cpp*, *funkcijos.cpp*, *studentas.h*, *studentas.cpp*, *mediana.h*, *mediana.cpp*) ir pridetas naujas antrastinis failas *zmogus.h* su abstrakcios bazines klases *zmogus* implementacija.

* **v2.0:** Sudaro ankstesnio release failai (papildyti README.md, *studentas.h*, *mediana.h*, *zmogus.h*) ir pridetas naujas aplankas *doxygen* su dokumentacija.

## Naudojimosi instrukcija

Programa veikia naudotojui pateikiant trumpus atsakymus i pateiktas uzklausas, t.y. tam tikrais atvejais tai gali buti ivedama raide "t" ("taip") arba "n" ("ne"), norimo skaityti failo pavadinimas, studento vardas ir pavarde arba skaicius, atitinkantis norimo pasirinkimo kategorija.

Programos vykdymo pavyzdys:

![Programos pavyzdys](nuotraukos/prog_pvz.png)

Pirmame meniu pasirinkus "t", galima rinktis studentu dalijimo strategiju analize arba bendra programos spartos analize. Jei pasirenkama spartos analize, trukstami duomenu failai sugeneruojami ir parodomas ju kurimo laikas:

![Programos pavyzdys2](nuotraukos/prog_pvz2.png)

Kitu atveju, neskaitant duomenu is failo, naudotojui leidziama pasirinkti viena is dvieju studentu duomenu konteineriu (Vector arba List) ir nurodyti studentu skaiciu sarase (jei zinomas; priesingu atveju naudotojas gali ivesti kiek nori daug studentu duomenu, iki ives raide "q"). Veliau galima pasirinkti arba sugeneruoti studentu pazymius, arba ivesti juos ranka:

Programos vykdymo pavyzdys su zinomu studentu skaiciumi:

![Programos pavyzdys3](nuotraukos/prog_pvz3.png)

Programos vykdymo pavyzdys su nezinomu studentu skaiciumi:

![Programos pavyzdys4](nuotraukos/prog_pvz4.png)

Galiausiai naudotojui leidziama pasirinkti viena is triju galutinio balo skaiciavimo budu (pagal vidurki, mediana arba abu):

![Programos pavyzdys5](nuotraukos/prog_pvz5.png)

Rezultatas: pateikiami studentu duomenys ir kiekvieno is ju, kaip objekto, adresas atmintyje:

![Programos rezultato pavyzdys](nuotraukos/prog_rez_pvz.png)


### Kompiliavimas ir paleidimas su CMake

Reikalingi irankiai: CMake 3.14 arba naujesne versija ir C++11 palaikantis kompiliatorius (pvz. GCC, Clang arba MSVC).
Noredami sukonfiguruoti ir sukompiliuoti programa, projekto root direktorijos terminale ivykdykite sias komandas:

```
cmake -S . -B build
cmake --build build --config Release
```

Vykdomojo failo vieta priklauso nuo CMake generatoriaus. Priklausomai nuo jo, projekto root direktorijoje iveskite:

* **MinGW Makefiles generatoriui:**
```
build/studentu_programa.exe
```

* **Visual Studio generatoriui:**
```
build/Release/studentu_programa.exe 
```

## Testavimo aplinka

* CPU: Intel Core i5-7200U
* RAM: 8 GB
* Diskas: 256 GB Micron 1100 SATA SSD

## Failu kurimas

Programa atsitiktinai generuoja penkis tekstinius studentu sarasu failus is atitinkamai 1000, 10000, 100000, 1000000 ir 10000000 irasu. Kiekviena ju sudaro vardo, pavardes stulpeliai ir atsitiktinai parinktas kiekis namu darbu pazymiu stulpeliu (nuo 7 iki 20 imtinai). Namu darbu ir egzamino pazymiai generuojami atsitiktinai nuo 1 iki 10 imtinai.

Studentu saraso failo pavyzdys:

![Sugeneruoto studentu saraso failo pavyzdys](nuotraukos/stud_sar_pvz.png)

### Failu kurimo laikas:

|Failas|Laikas (s)|
|---|---|
|1000 irasu (10 ND)|0.016536|
|10000 irasu (7 ND)|0.125006|
|100000 irasu (10 ND)|0.827061|
|1000000 irasu (19 ND)|12.645660|
|10000000 irasu (17 ND)|114.053876|
---

## Programos spartos analize

Spartos analizes testo vykdymo pavyzdys:

![Spartos analizes testo vykdymo pavyzdys](nuotraukos/test_pvz.png)

Zemiau pateikiami programos spartos analizes rezultatu ***vidurkiai*** Vector ir List atvejais, apskaiciuoti atlikus tris testus, naudojant tuos pacius sugeneruotus failus (rusiuota pagal galutinio balo, apskaiciuoto pagal vidurki, didejimo tvarka):

### Programos sparta (Vector):

|Failas|Nuskaitymas, s|Studentu dalijimas, s|Rusiavimas didejimo tvarka su sort, s|Vargsiuku isvedimas, s|Kietiaku isvedimas, s|Is viso, s|
|---|---|---|---|---|---|---|
|1000 irasu (10 ND)|0.006688|0.0012397|0.002567|0.0040737|0.011083|0.025651|
|10000 irasu (7 ND)|0.056445|0.010307|0.041292|0.056131|0.039894|0.204068|
|100000 irasu (10 ND)|0.440908|0.099296|0.418183|0.348743|0.459762|1.766892|
|1000000 irasu (19 ND)|6.887332|0.793486|4.529689|3.080861|3.925973|19.217341|
|10000000 irasu (17 ND)|52.865884|8.911304|56.613534|32.336232|43.816994|194.543947|
---
**Isvada:** Siuo atveju sparciausiai vykdoma studentu dalijimo funkcija, o kitu funkciju spartos tendencijas sunkiau izvelgti nei List konteinerio atveju.

### Programos sparta (List):

|Failas|Nuskaitymas, s|Studentu dalijimas, s|Rusiavimas didejimo tvarka su sort, s|Vargsiuku isvedimas, s|Kietiaku isvedimas, s|Is viso, s|
|---|---|---|---|---|---|---|
|1000 irasu (10 ND)|0.009657|0.000831|0.000864|0.005196|0.004801|0.021349|
|10000 irasu (7 ND)|0.060239|0.006945|0.007101|0.043280|0.042421|0.159986|
|100000 irasu (10 ND)|0.682869|0.074323|0.125628|0.394981|0.454135|1.731935|
|1000000 irasu (19 ND)|8.367813|0.624856|1.328955|3.657743|4.594591|18.573957|
|10000000 irasu (17 ND)|62.052814|6.931588|17.658217|33.601936|42.680251|162.924806|
---
**Isvada:** Siuo atveju sparciausiai vykdomas studentu dalijimas, o leciausiai - nuskaitymas. Skirtumas tarp funkciju vykdymo spartos List konteinerio atveju yra labiau pastebimas nei Vector tipo, be to, bendras operaciju vykdymo laikas yra trumpesnis nei Vector atveju.

## 3 studentu dalijimo strategiju spartos analize

Naudotojas taip pat gali pasirinkti vykdyti tik studentu dalijimo funkcijos spartos analize pagal 3 strategijas:

1. Bendro studentu konteinerio (Vector ir List) skaidymas i du naujus to paties tipo konteinerius: "vargsiuku" ir "kietiaku";

2. Bendro studentu konteinerio (Vector ir List) skaidymas panaudojant tik viena nauja konteineri: "vargsiukai";

3. Bendro studentu konteinerio (Vector ir List) skaidymas panaudojant greiciau veikiancia 2 strategija, itraukiant i ja efektyvu Partition metoda.

Studentu dalijimo strategiju spartos analizes vykdymo pavyzdys:

![Strategiju testo vykdymo pavyzdys](nuotraukos/strat_test_pvz.png)

Zemiau pateikiami 3 studentu dalijimo strategiju spartos analizes rezultatu ***vidurkiai*** Vector ir List atvejais, apskaiciuoti atlikus tris testus, naudojant tuos pacius sugeneruotus failus:

### 3 studentu dalijimo strategiju sparta (Vector):

|Failas|1 strategija, s|2 strategija, s|3 strategija, s|
|---|---|---|---|
|1000 irasu (10 ND)|0.000811|0.000495|0.000355|
|10000 irasu (7 ND)|0.008551|0.005814|0.003515|
|100000 irasu (10 ND)|0.060238|0.051621|0.034660|
|1000000 irasu (19 ND)|0.703370|0.497072|0.379706|
|10000000 irasu (17 ND)|7.443739|5.724879|3.906062|
---
**Isvada:** Siuo atveju leciausia yra 1 strategija, 2 strategija yra spartesne uz 1 strategija, o 3 strategija (2 strategija su Partition metodu) yra sparciausia.

### 3 studentu dalijimo strategiju sparta (List):

|Failas|1 strategija, s|2 strategija, s|3 strategija, s|
|---|---|---|---|
|1000 irasu (10 ND)|0.000874|0.000348|0.001098|
|10000 irasu (7 ND)|0.004945|0.003822|0.005035|
|100000 irasu (10 ND)|0.052069|0.041634|0.054542|
|1000000 irasu (19 ND)|0.558411|0.427090|0.576835|
|10000000 irasu (17 ND)|6.355367|4.551922|5.734487|
---
**Isvada:** Siuo atveju dominuojancias tendencijas izvelgti sunkiau, taciau beveik visu testu (isskyrus didziausio failo) metu leciausia yra 3 strategija, t.y. 2 strategija su Partition metodu (priesingai nei Vector atveju), o sparciausia - 2 strategija.

## Programos spartos analize naudojant Class tipo studentus

Zemiau pateikiami programos spartos analizes rezultatu ***vidurkiai*** Vector atveju, naudojant Class tipo studentus, apskaiciuoti atlikus tris testus su tais paciais sugeneruotais 100000 ir 1000000 irasu dydziu studentu failais (rusiuota pagal galutinio balo, apskaiciuoto pagal vidurki, didejimo tvarka):

### Programos sparta (Vector su Class tipo studentais ir 3 dalijimo strategija):

|Failas|Nuskaitymas, s|Studentu dalijimas naudojant 3 strategija, s|Rusiavimas didejimo tvarka su sort, s|Vargsiuku isvedimas, s|Kietiaku isvedimas, s|Is viso, s|
|---|---|---|---|---|---|---|
|100000 irasu (10 ND)|6.296003|0.197057|2.787434|2.275643|2.451675|14.007812|
|1000000 irasu (19 ND)|107.149467|2.755014|29.307767|19.719642|23.030106|181.961997|
---

**Isvada:** Siuo atveju sparciausiai vykdoma studentu dalijimo funkcija, o leciausiai – nuskaitymo. Bendras programos veikimo laikas yra zymiai (keliolika kartu) ilgesnis nei naudojant Struct tipo studentus.

Noredami isbandyti kompiliatoriaus optimizavimo lygius, projekto root direktorijoje naudokite siuos flagus:

* **-O1:**
```
g++ -std=c++11 -O1 .\pradinis.cpp .\funkcijos.cpp .\studentas.cpp .\mediana.cpp -o .\studentai_O1.exe

.\studentai_O1.exe
```
* **-O2:**
```
g++ -std=c++11 -O2 .\pradinis.cpp .\funkcijos.cpp .\studentas.cpp .\mediana.cpp -o .\studentai_O2.exe

.\studentai_O2.exe
```
* **-O3:**
```
g++ -std=c++11 -O3 .\pradinis.cpp .\funkcijos.cpp .\studentas.cpp .\mediana.cpp -o .\studentai_O3.exe

.\studentai_O3.exe
```
**Pastaba:** jei iskiltu problemu del atminties trukumo, gali padeti zemiau pateiktos komandos su '-Wl,--large-address-aware' flagais:

* **-O1:**
```
g++ -std=c++11 -O1 '-Wl,--large-address-aware' .\pradinis.cpp .\funkcijos.cpp .\studentas.cpp .\mediana.cpp -o .\studentai_O1.exe

.\studentai_O1.exe
```
* **-O2:**
```
g++ -std=c++11 -O2 '-Wl,--large-address-aware' .\pradinis.cpp .\funkcijos.cpp .\studentas.cpp .\mediana.cpp -o .\studentai_O2.exe

.\studentai_O2.exe
```
* **-O3:**
```
g++ -std=c++11 -O3 '-Wl,--large-address-aware' .\pradinis.cpp .\funkcijos.cpp .\studentas.cpp .\mediana.cpp -o .\studentai_O3.exe

.\studentai_O3.exe
```

## Programos spartos analize naudojant kompiliatoriaus optimizavimo flagus

Zemiau pateikiami ankstesneje v1.2 versijoje gauti bendros programos trukmes ***vidurkiai***, naudojant tuos pacius sugeneruotus failus, Class tipo studentus ir atlikus tris testus (rusiuota pagal galutinio balo, apskaiciuoto pagal vidurki, didejimo tvarka). Vykdomuju failu dydziai ir laikai yra to bandymo rezultatai, o ne nauji v1.5 matavimai.

### -O1:

|Vykdomasis failas (dydis)|Duomenu failas|Greitis, s (Vector)|Greitis, s (List)|
|-------------------------|---------------|-------------------|-----------------|
|studentai_O1.exe (188.13 KB)|1000 irasu (10 ND)|0.105823|0.123510|
|studentai_O1.exe (188.13 KB)|10000 irasu (7 ND)|0.685453|0.715875|
|studentai_O1.exe (188.13 KB)|100000 irasu (10 ND)|9.101261|9.497077|
|studentai_O1.exe (188.13 KB)|1000000 irasu (19 ND)|133.412286|132.333844|
|studentai_O1.exe (188.13 KB)|10000000 irasu (17 ND)|1113.429239|1102.799795|
---
**Isvada:** Programa beveik visais atvejais (isskyrus du didziausius failus) yra spartesne su Vector tipo konteineriu, taciau bendrai yra net kelis kartus letesne nei Struct tipo studentu atveju.

### -O2:

|Vykdomasis failas (dydis)|Duomenu failas|Greitis, s (Vector)|Greitis, s (List)|
|-------------------------|---------------|-------------------|-----------------|
|studentai_O2.exe (158.34 KB)|1000 irasu (10 ND)|0.098539|0.109100|
|studentai_O2.exe (158.34 KB)|10000 irasu (7 ND)|0.804540|0.680534|
|studentai_O2.exe (158.34 KB)|100000 irasu (10 ND)|10.393875|9.660976|
|studentai_O2.exe (158.34 KB)|1000000 irasu (19 ND)|142.919106|133.480459|
|studentai_O2.exe (158.34 KB)|10000000 irasu (17 ND)|1122.266712|1106.673886|
---
**Isvada:** Palyginus su -O1, cia beveik visais atvejais (isskyrus maziausia faila) programa yra spartesne su List tipo konteineriu, taciau bendrai yra net kelis kartus letesne nei Struct tipo studentu atveju. Be to, palyginus su -O1, cia didesnis programos trukmes skirtumas Vector atveju nei List.

### -O3:

|Vykdomasis failas (dydis)|Duomenu failas|Greitis, s (Vector)|Greitis, s (List)|
|-------------------------|---------------|-------------------|-----------------|
|studentai_O3.exe (153.03 KB)|1000 irasu (10 ND)|0.100553|0.099134|
|studentai_O3.exe (153.03 KB)|10000 irasu (7 ND)|0.660687|0.713337|
|studentai_O3.exe (153.03 KB)|100000 irasu (10 ND)|8.275639|7.928190|
|studentai_O3.exe (153.03 KB)|1000000 irasu (19 ND)|152.055659|151.822027|
|studentai_O3.exe (153.03 KB)|10000000 irasu (17 ND)|1227.615319|1197.330483|
---
**Isvada:** Siuo atveju ivertinti kurio nors konteinerio pranasuma yra sunku, taciau programos trukmes skirtumas palyginus su -O2 cia yra zenkliai didesnis List atveju nei Vector atveju. Kaip ir pries tai aptartais optimizavimo lygiu atvejais, Class tipo studentu atveju programa trunka zymiai ilgiau nei su Struct tipo studentais.

## v1.2 – Studentas klases perdengti metodai

### Rule of Three

**Destruktorius** *~studentas()* – sunaikina objekta;

**Kopijavimo konstruktorius** – sukuria nauja objekta, nukopijuodamas studento varda, pavarde, namu darbu ir egzamino pazymi;

**Kopijavimo priskyrimo operatorius** – nukopijuoja duomenis i jau egzistuojanti objekta.

### Duomenu ivedimo ir isvedimo metodai

|Scenarijus|Metodai arba funkcijos|Aprasymas|
|---|---|---|
|Ivedimas rankiniu budu|`sukurti_studenta`, `studentas(std::istream&)`, `skaityti_studenta`|Naudotojas iveda varda, pavarde ir pazymius, duomenys perduodami *studentas* objektui|
|Atsitiktiniu pazymiu generavimas|`sukurti_studenta`, `skaityti_studenta`|Programa sugeneruoja namu darbu ir egzamino pazymius, tada sukuria studento objekta|
|Ivedimas is failo| `failo_skaitymas`, `studentas(std::istream&)`, `skaityti_studenta`|Programa praleidzia failo antraste ir kiekviena studento duomenu eilute perduoda nuskaityti objektui|
|Ivedimas per *operator>>*| `operator>>`|Kviesdamas funkcija *skaityti_studenta*, nuskaito viena studento eilute|
|Isvedimas i ekrana|`printas(std::cout, &studentas, ...)`|Studentas spausdinamas per pointeri. Adresas rodomas pagal pasirinkta programos scenariju|
|Isvedimas i faila| `studentu_isvedimas`|I rezultatu faila irasomas studento vardas, pavarde ir apskaiciuoti galutiniai balai|
|Isvedimas per *operator<<*| `operator<<`|Studentas isvedamas kaip vardo, pavardes, namu darbu ir egzamino pazymiu irasas|

**Pastaba:** skaitant is vartotojo pasirinkto failo ir rezultatu failuose objekto adresas nerodomas. Ivedant duomenis rankiniu budu arba juos generuojant, ekrano isvedime objekto adresas rodomas.

## v1.5 – Abstrakti bazine klase *zmogus* ir isvestine klase *studentas*

*zmogus* yra abstrakti bazine klase, kurioje saugomi bendri zmogaus duomenys – vardas ir pavarde. Ji abstrakti, nes turi grynai virtualu metoda:

`virtual void spausdinti(std::ostream& out, int pasirinkimas) const = 0`

**Pastaba:** `= 0` reiskia, kad bazine klase sio metodo neigyvendina, todel negalima sukurti tiesioginio *zmogus* objekto – klase apibrezia bendra sasaja, bet ne konkretaus zmogaus atvaizdavima. Klase *studentas* paveldi *zmogus* ir pateikia savo spausdinti metodo implementacija, todel galima kurti *studentas* objektus. Bandant sukurti klases *zmogus* objekta, kompiliatorius pateikia klaida, nes negalima kurti abstrakcios klases objekto:

![Objekto kurimo klaida](nuotraukos/error_pvz.png)

**Klasė *studentas* ir polimorfizmas:**

*studentas* paveldi varda ir pavarde is *zmogus*, o pati saugo namu darbu bei egzamino pazymius. Isvedant studenta per bazines klases pointeri, iskvieciamas tikrasis objekto metodas – `studentas::spausdinti`. Taip isvedime implementuojamas polimorfizmas.

**Rule of Three:**

Klaseje *studentas* rankiniu budu igyvendinti kopijavimo konstruktorius, kopijavimo priskyrimo operatorius ir destruktorius. Kopijavimo operacijos nukopijuoja ir bazines klases *zmogus* varda bei pavarde, ir *studentas* namu darbu bei egzamino pazymius. Destruktoriaus turinys tuscias, nes `std::string` ir `std::vector` automatiskai atlaisvina savo resursus.

Metodas `identiskas` palygina dvieju objektu varda, pavarde ir pazymius. Konstruktoriai, kopijavimo operacijos, galutinio balo skaiciavimas, ivedimas/isvedimas ir polimorfinis spausdinimas tikrinami automatizuotais Catch2 vienetiniais testais.

### Metodu ir konstruktoriu testavimas

Testai naudoja Catch2. Is projekto root direktorijos juos sukompiliuokite ir paleiskite taip:

```powershell
cmake -S . -B build -DBUILD_TESTING=ON
cmake --build build --config Release --target studentas_testai
ctest --test-dir build -C Release --output-on-failure
```