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
