## Schemi: Calcolatori — Secondo Parziale

Schemi completi del secondo parziale di Calcolatori: assembly x86-64 e ARM, toolchain, datapath e controllo, pipeline, gerarchia di memoria e cache, memoria virtuale, I/O ed eccezioni, con esercizi di riepilogo, soluzioni mockup e preparazione all'esame orale. I valori numerici sono stati ricalcolati e verificati; le sezioni su AMAT e tracce di cache, CPI con stalli, memoria virtuale e tempi di accesso ai dischi integrano gli argomenti trattati senza esempi quantitativi negli appunti originali.

Sorgente: [schemi_calcolatori_secondo_parziale.tex](schemi_calcolatori_secondo_parziale.tex) — ricompilabile con `pdflatex schemi_calcolatori_secondo_parziale.tex`
(la versione dark si ottiene rimuovendo la riga `\def\islight{true}`; servono i file `logo_unitn_chiaro.png` e `logo_unitn_scuro.png` nella stessa cartella, come negli altri schemi).

| Argomento | Pagine | Contenuti principali | Link |
| :--- | :---: | :--- | :--- |
| **Cenni ad Assembly Intel** | 6 - 8 | Registri x86-64 e sottoregistri, ABI System V, modalità di indirizzamento, istruzione lea, confronti e salti | [Apri PDF](schemi_calcolatori_secondo_parziale.pdf#page=6) |
| **Cenni ad Assembly ARM** | 9 - 11 | Registri r0-r15 e registro CPSR, ABI, operando shiftato, accesso alla memoria con write-back pre e post-indexed | [Apri PDF](schemi_calcolatori_secondo_parziale.pdf#page=9) |
| **Esempi di Programmi Assembly: RISC-V, Intel x86-64 e ARM** | 12 - 17 | Traduzioni a confronto degli stessi programmi C nelle tre architetture: aritmetica, memoria, cicli, funzioni e array | [Apri PDF](schemi_calcolatori_secondo_parziale.pdf#page=12) |
| **Toolchain e Generazione degli Eseguibili** | 18 - 20 | Compilatore, assemblatore e pseudo-istruzioni, file oggetto, linker, librerie statiche e dinamiche, esempio pratico di linking | [Apri PDF](schemi_calcolatori_secondo_parziale.pdf#page=18) |
| **Il Processore: Architettura e Datapath** | 21 - 23 | Fasi di esecuzione, fetch e aggiornamento del PC, datapath per istruzioni tipo R, load/store e branch, shift di branch RISC-V e MIPS a confronto | [Apri PDF](schemi_calcolatori_secondo_parziale.pdf#page=21) |
| **L'Unità di Controllo e l'Implementazione del Datapath** | 24 - 26 | Segnali di controllo principali, decodifica ALU a due livelli, esecuzione passo-passo, limiti del ciclo singolo e cammino critico | [Apri PDF](schemi_calcolatori_secondo_parziale.pdf#page=24) |
| **La Pipeline** | 27 - 30 | Analogia della catena di montaggio, stadi e speedup, hazard strutturali, sui dati e di controllo, CPI con stalli e tempistiche del forwarding | [Apri PDF](schemi_calcolatori_secondo_parziale.pdf#page=27) |
| **La Gerarchia di Memoria** | 31 - 33 | Località temporale e spaziale, SRAM, DRAM e DDR con prefetch 2n, interfaccia MAR/MDR, latenza e banda | [Apri PDF](schemi_calcolatori_secondo_parziale.pdf#page=31) |
| **Memoria Cache: Organizzazione e Funzionamento** | 34 - 37 | Politiche di mappatura, campi Tag/Index/Offset, AMAT a uno e due livelli, traccia di accessi con cause 3C, costo in bit e politiche di scrittura | [Apri PDF](schemi_calcolatori_secondo_parziale.pdf#page=34) |
| **Memoria Virtuale e TLB** | 38 | Paginazione a 4 KB, page table a uno e due livelli, esempio di traduzione, TLB, page fault e tempo medio di accesso | [Apri PDF](schemi_calcolatori_secondo_parziale.pdf#page=38) |
| **Sistemi di Input/Output e Interfacciamento** | 38 - 42 | Dischi magnetici e SSD con tempi di accesso numerici, bus sincroni e asincroni, memory-mapped I/O, polling e valutazione del suo costo | [Apri PDF](schemi_calcolatori_secondo_parziale.pdf#page=38) |
| **Gestione delle Interruzioni e delle Eccezioni** | 43 - 46 | Interrupt e trap, handler diretto e vettorizzato, registri CSR RISC-V con codici scause, transizione di privilegio, eccezioni nella pipeline | [Apri PDF](schemi_calcolatori_secondo_parziale.pdf#page=43) |
| **Esercizi di Riepilogo** | 47 - 48 | Semplificazione booleana, cache a mappatura diretta, calcolo del CPI reale con miss penalty | [Apri PDF](schemi_calcolatori_secondo_parziale.pdf#page=47) |
| **Tutorato: Esercizi di Traduzione C-Assembly (RISC-V, Intel x86-64, ARM)** | 49 - 52 | Esercizi guidati di traduzione, ottimizzazione dei salti in forma branchless e manipolazione bit a bit | [Apri PDF](schemi_calcolatori_secondo_parziale.pdf#page=49) |
| **Soluzioni Mockup Complete** | 53 - 87 | Domande di simulazione su datapath, pipeline, cache e CPI con risposta corretta e analisi dei distrattori | [Apri PDF](schemi_calcolatori_secondo_parziale.pdf#page=53) |
| **Preparazione all'Esame Orale: Domande Teoriche e Approfondimenti** | 88 - 92 | Risposte strutturate su gerarchia di memoria, pipeline e hazard, interrupt e trap, polling, schema del processore, lea, toolchain e write-back ARM | [Apri PDF](schemi_calcolatori_secondo_parziale.pdf#page=88) |

> **Versione dark:** [schemi_calcolatori_secondo_parziale_darkV.pdf](schemi_calcolatori_secondo_parziale_darkV.pdf) (stesse pagine, sfondo scuro)
