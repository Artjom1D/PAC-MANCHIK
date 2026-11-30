# PAC-MANCHIK

## Author: Artjoms Daškevičs *loxnebot*  

### Iedvesmas spēle ir PAC-MAN no Toru Ivatani  岩谷 徹

*More info about **PAC-MAN**(https://www.pacman.com/en/).*


## Spēles ideja

PAC-MANCHIK ir labirinta arkādes spēle. 
**Spēlētāja uzdevums/loma** ir savākt visas monetas labirintā, pirms viņu noķer parādu piedzinēji. Šī spēle ir paredzēta visu vecumu cilvēkiem.
Idejas, kas saglabātas no oriģinālās spēles:
* Veidi, kā NPC mijiedarbojas ar spēlētāju. Viņu kustība.
* Spēles žanrs.
* Galvenā ideja/mērķis.

*Oriģinālās spēles funkcijas netiks vienkāršotas*

**Mērķis, noteikumi un spēles cikls**

## Spēlētāja mērķis -- savākt visas monētas, kas ir pieejamas labirintā.
Punktu iegūšana -- katra monēta dod 15 punktus, katrs *boost* dod 5 punktus.

### Kā var uzvarēt/zaudēt
Lai uzvarētu, spēlētājam ir jāsavāc visas monētas, tomēr zaudējums tiek piešķirts, ja spēlētājs saduras ar ienaidnieku.

*Lai sāktu jaunu mēģinājumu, spēlētājam jānospiež "Mēģināt vēlreiz" (**R**) vai **P**, ja spēle ir beigusies. **Esc + nospiediet "Mēģināt vēlreiz"**, ja spēle turpinās un spēlētājs nav miris.*

### Spēles cikla piemērs
    
1. Spēle sākas
2. Spēlētājs skrien cauri labirintam un vāc monētas
3. Ja spēlētājs savāc visas monētas -- **UZVARA**. / Ja spēlētājs tiek pieķerts (saduroties ar ienaidnieka trāpījuma lodziņu) -- **ZAUDĒ**

## Vadība

| Darbība  | Taustiņš | Rezultāts  |
| ------------- | ------------- | ------------- |
| Sākt spēli (uzspiest pogu)  | Poga **START** / Nospiež **P**| Sākas spēle  |
| Restartēt spēli(uzpiest restārt) | Poga **Mēģināt vēlreiz** / Nospiež **R** | Sākas jaunais mēģinājums|
| Kustēties pa labi(uzpiest pogu)  | Poga **D** | Kustēšana pa labi |
| Kustēties pa kreisi(uzpiest pogu)  | Poga **A** | Kustēšana pa kreisi |
| Kustēties uz augšu(uzpiest pogu)  | Poga **W** | Kustēšana uz augšu |
| Kustēties uz lēju(uzpiest pogu)  | Poga **S** | Kustēšana uz lēju |   
| Atvert settings(uzpiest pogu)  | Poga **ESC** | Atvēras settings |   

## Spēles objekti un mehānikas
| Objekts  | Uzdevums | Uzvedība / Mehānikas |
| ------------- | ------------- | ------------- |
| Player  | Savākt monētas | Sadursme ar monētu -> savāc monētu / Sadursme ar ienaidnieku -> Player nomirst|
| Ienaidnieki *parādu piedzinēji* | Noķert Player | Sadursme ar Player -> Player nomirst |
| Monētas | Nav | Sadursme ar Player -> savāc monētu  |


## Spēles ekrāna makets

![alt text](makets.png)

## Īss tehniskais plāns C++

Objekti tiks sadalīti dažādās klasēs: spēlētājs, ienaidnieks, boost, monēta.

- **Rezultāts** - int
- **Spēlētāja_pozīcija**
- **Ienaidnieka_pozīcija**
- **Tile_map** - kartes_augstums un kartes_platums

Pseidokods
```c++
void collision(int player_x, int player_y, int obj_x, int obj_y, sting class,int score){
    if(player_x == obj_x && player_y == obj_y){
        if(class == "enemy"){
            gameover();
        }
        else if(class == "coin"){
            score+=10;
        }
    }
}
```
*Kods pārbauda, ​​vai sastaptais objekts ir ienaidnieks vai monēta, un pēc tam vai nu izraisa spēles beigas, vai piešķir punktus.*


## MVP Funckijas
1. Player pārvietošana
2. Enemy pārvietošanās
3. Monētu savākšana
4. Player nevar iet caur sienam , tostarp aiz spēles laukumam
5. Kad visas monētas savāktas -> Uzvare
6. Kad sadursme ar ienaidnieku -> Zaudē

### Secīgi posmi
| Posms  | Sasniedzamais rezultāts |
| ------------- | ------------- | 
| Klašu izveide | Katrai klasei tiek izveidotas pamatfunkcijas (pārvietošanās, reakcija uz sadursmēm, īpašības) |
| Spēles laukums | Tiek izveidots spēles laukums un tajā esošās sienas |
| Spraitu izveide | Tiek izveidoti visi spraiti | 
| Integrācija vienotā spēlē | Tiek izstrādāta spēle |

### Papildu idejas
- Random laukuma izveide (laukums cik uz cik rūtiņam tas ir un sienu izveidošana).
- Ļauj spēlēt līdz 2 spēlētājiem.

## Pārbaudes plāns
| Tests | Situācija | Spēlētaja darbība | Rezultāts |
| ------------- | ------------- | ------------- | ------------- |
| **1** | Player movement | Spēlētājais uzspiež A/S/W/D | Player spraitam jākustas attiecīga virziena |
| **2** | Player mijiedarbība ar Coin | Player saduras ar monēti | Monēta tiek nodzēsta no laukuma un pievienoti punkti pie score |
| **3** | Spēles beigas *Game over* pārbaude|  Player saduras ar Enemy | Programmai/spēlei jāizvada **Game Over** |

## Avoti

- Skolotāja repozitorijs(https://github.com/TeimursAmirovs2/PD_11/blob/main/11_klase_README_parbaudes_darbs.md)
- Commit name change(https://docs.github.com/en/pull-requests/how-tos/commit-changes/changing-a-commit-message)
- Markdown un README(https://www.geeksforgeeks.org/git/what-is-readme-md-file/) 