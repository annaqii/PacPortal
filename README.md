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
| Ghost | Pretinieks | 	Pārvietojas pa labirintu un mēģina noķert spēlētāju |
| Pellet | Punktu objekts | Pazūd, kad spēlētājs to savāc |
| Portal | Teleportācija | 	Pārvieto spēlētāju uz citu atbilstošas krāsas portālu |
| PowerUp | Speed / Freeze / Shield | Uz īsu brīdi piešķir spēlētājam kādu spēju |

### Power-Ups:
- Shield: pasargā no vienas sadursmes ar spoku.
- Ghost Freeze: uz 5 sekundēm aptur spokus.
- Speed Boost: palielina spēlētāja kustības ātrumu.

**Sadursmes piemērs:** Ja Pac-Man pieskaras spokam, viņš zaudē vienu dzīvību un atgriežas sākuma pozīcijā. Ja spēlētājam ir aktīvs *Shield* papildinājums, sadursme nepatērē dzīvību, bet deaktivizē vairogu.

# Spēles ekrāna makets
Makets parāda spēles galveno ekrānu ar labirintu, Pac-Man, spokiem, punktiem, portāliem un rezultāta informāciju.
