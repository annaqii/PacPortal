# Pac-Portal
Autors: Annija Karule
# Spēles ideja
Pac-Portal ir vienkāršota 2D spēle, kas balstīta uz klasisko [Pac-Man](https://en.wikipedia.org/wiki/Pac-Man) spēli. Spēlētājs kontrolē Pac-Man, kuram jāvāc punkti labirintā un jāizvairās no spokiem.

Pac-Portal atšķiras ar to, ka tajā ir teleportācijas portāli. Tie ļauj spēlētājam pārvietoties no vienas uz citu labirinta vietu. Spēlē ir arī "power-ups", kas uz īsu laiku piešķir dažādas spējas.

Spēles mērķauditorija ir jebkura vecuma cilvēki, kuriem patīk vienkāršas arkādes spēles.

Oriģinālajā spēlē saglabāšu labirintu, punktu vākšanu un spokus, bet pievienošu portālus.
# Mērķis, noteikumi un spēles cikls
**Mērķis:** Savākt visus punktus labirintā, izvairoties no spokiem un izmantojot portālus.

### Noteikumi:
- Spēlētājs iegūst punktus, savācot mazās lodītes.
- Lielākas lodītes dod īpašas spējas.
- Portāli teleportē spēlētāju uz citu portālu.
- Ja spoks pieskaras spēlētājam, spēlētājs zaudē vienu dzīvību.
- Ja visas dzīvības ir zaudētas, spēle beidzas.

### Uzvara un zaudējums:
- Uzvara – savākti visi punkti labirintā.
- Zaudējums – zaudētas visas trīs dzīvības.

### Spēles cikls:
1. Spēlētājs sāk spēli un parādās labirintā.
2. Viņš pārvietojas pa labirintu un vāc punktus.
3. Izvairās no spokiem.
4. Savāc visus punktus vai zaudē visas dzīvības.
5. Parādās **Game Over** ekrāns un ir iespēja sākt spēli no jauna.
# Vadība

| Darbība  | Taustiņš | Rezultāts |
| ------------- | ------------- | ------------- |
| Pārvietoties uz augšu | W / ↑ | Pac-Man kustas uz augšu |
| Pārvietoties uz leju | S / ↓ | Pac-Man kustas uz leju |
| Pārvietoties pa labi | D / → | Pac-Man kustas pa labi |
| Pārvietoties pa kreisi | A / ← | Pac-Man kustas pa kreisi |
| Pauze | Space | Nopauzē spēli |
| Sākt / restartēt | Enter | Sāk vai restartē spēli |

# Spēles objekti un mehānikas

| Objekts  | Uzdevums | Uzvedība |
| ------------- | ------------- | ------------- |
| Pac-Man | Spēlētājs | Pārvietojas pa labirintu un vāc punktus |
| Ghost | Pretinieks | Pārvietojas pa labirintu un mēģina noķert spēlētāju |
| Pellet | Punktu objekts | Pazūd, kad spēlētājs to savāc |
| Portal | Teleportācija | Pārvieto spēlētāju uz citu atbilstošas krāsas portālu |
| PowerUp | Speed / Freeze / Shield | Uz īsu brīdi piešķir spēlētājam kādu spēju |

### Power-Ups:
- Shield: pasargā no vienas sadursmes ar spoku.
- Ghost Freeze: uz 5 sekundēm aptur spokus.
- Speed Boost: palielina spēlētāja kustības ātrumu.

**Sadursmes piemērs:** Ja Pac-Man pieskaras spokam, viņš zaudē vienu dzīvību un atgriežas sākuma pozīcijā. Ja spēlētājam ir aktīvs *Shield* papildinājums, sadursme nepatērē dzīvību, bet deaktivizē vairogu.

# Spēles ekrāna makets
Makets parāda spēles galveno ekrānu ar labirintu, Pac-Man, spokiem, punktiem, portāliem un rezultāta informāciju.
- **Zilā lodīte:** Shield
- **Sarkanā lodīte:** Speed
- **Zaļā lodīte:** Freeze
- **Lielā Violetā lodīte:** Portāls
  
![Pac-Portal makets](images/pac-portal-makets.png)

# Īss tehniskais plāns C++
Spēli plānoju izveidot programmēšanas valodā C++. Spēles objektus veidošu, izmantojot klases, atribūtus un metodes.

### Galvenie mainīgie

| Mainīgais  | Datu tips | Uzdevums |
| ------------- | ------------- | ------------- |
| Score | int | Saglabā spēlētāja punktus |
| Lives | int | Saglabā atlikušās dzīvības |
| PlayerSpeed | float | Nosaka spēlētāja ātrumu |
| IsGameOver | bool | Nosaka, vai spēle ir beigusies |
| IsPoweredUp | bool | Nosaka, vai darbojas *Power Up* |

### Pseidokods - teleportēšanās
```text
IF PacMan touches a portal
    FIND the matching portal
    MOVE PacMan to the matching portal
    START teleport cooldown
END IF
```
**Loģikas apraksts:** Kad spēlētājs pieskaras portālam, programma atrod otru tādas pašas krāsas portālu un pārvieto Pac-Man uz tā atrašanās vietu. Pēc teleportēšanās uz īsu brīdi tiek aktivizēts gaidīšanas laiks, jeb *cooldown*, lai spēlētājs netiktu nepārtraukti teleportēts.

# Minimālā spēlējamā versija un darba plāns

## MVP funkcijas

Pirmajā spēlējamajā versijā būs:

1. Pac-Man kustība pa labirintu.
2. Punktu savākšana un rezultāta skaitīšana.
3. Viens spoks, no kura jāizvairās.
4. Divi portālu pāri teleportācijai.
5. Viens *power up* – Ghost Freeze.
6. Uzvaras, zaudējuma un restartēšanas iespēja.

| Posms  | Darbs | Rezultāts |
| ------------- | ------------- | ------------- |
| 1. Posms | Izveidot labirintu un Pac-Man kustību | Spēlētājs var pārvietoties pa labirintu |
| 2. Posms | Pievienot spoku un punktus | Var vākt punktus un izvairīties no spokiem |
| 3. Posms | Pievienot portālus un Ghost Freeze | Darbojas teleportācija un papildinājums |
| 4. Posms | Pievienot rezultātu un spēles beigas | Spēli var pilnībā izspēlēt un restartēt |

### Papildu idejas nākotnei
- Pievienot atlikušos spokus un power ups.
- Pievienot vairākus labirinta līmeņus.
- Iespēja izvēlēties Pac-Man izskatu.

# Pārbaudes plāns

| Pārbaudes situācija  | Spēlētāja darbība | Sagaidāmais rezultāts |
| ------------- | ------------- | ------------- |
| Spēles sākums | Nospiež `Enter` | Spēle sākas |
| Punktu savākšana | Pieskaras punktam | Punkti tiek pieskaitīti rezultātam |
| Teleportācija | Ieiet portālā | Pac-Man parādās pie otra tādas pašas krāsas portāla |
| Sadursme ar spoku | Pieskaras spokam bez vairoga | Tiek zaudēta viena dzīvība |
| Ghost Freeze | Savāc *Power Up* | Spoks uz piecām sekundēm pārstāj kustēties |
| Spēles beigas | Savāc visus punktus vai zaudē visas dzīvības | Parādās uzvaras vai zaudējuma paziņojums |

# Avoti

- https://en.wikipedia.org/wiki/Pac-Man
- https://docs.github.com/en/get-started/writing-on-github/getting-started-with-writing-and-formatting-on-github/basic-writing-and-formatting-syntax
- https://www.geeksforgeeks.org/git/what-is-readme-md-file/
