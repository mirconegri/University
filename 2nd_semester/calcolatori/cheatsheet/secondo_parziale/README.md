## Cheat Sheet: Calcolatori — Secondo Parziale

Sintesi operativa del secondo parziale: tabelle ed esempi numerici verificati per x86-64 e ARM, toolchain, datapath e controllo, pipeline, cache, memoria virtuale, I/O ed eccezioni.

Sorgente: [cheat_sheet_calcolatori_2.tex](cheat_sheet_calcolatori_2.tex) — ricompilabile con `pdflatex cheat_sheet_calcolatori_2.tex`
(la versione dark si ottiene rimuovendo la riga `\def\islight{true}`; servono i file `logo_unitn_chiaro.png` e `logo_unitn_scuro.png` nella stessa cartella, come negli altri schemi).

| Argomento | Pagine | Contenuti principali | Link |
| :--- | :---: | :--- | :--- |
| **Intel x86-64 e ARM: Registri e Indirizzamento** | 3 | Registri, suffissi e indirizzamento x86-64 con esempi di lea, registri ARM con operando shiftato e write-back, accesso ad array nelle tre architetture | [Apri PDF](cheat_sheet_calcolatori_2.pdf#page=3) |
| **Toolchain** | 3 | Fasi di generazione dell'eseguibile, file oggetto e tabella di rilocazione, esempio di linking con offset, layout di memoria RISC-V | [Apri PDF](cheat_sheet_calcolatori_2.pdf#page=3) |
| **Datapath e Unita' di Controllo (Ciclo Singolo)** | 3 | Fetch e PC+4, immediati estesi in segno, tabella dei segnali di controllo, decodifica ALU a due livelli, cammino critico | [Apri PDF](cheat_sheet_calcolatori_2.pdf#page=3) |
| **Pipeline** | 4 | Stadi, clock e speedup con esempi numerici, analogia del bucato, hazard e forwarding con conteggio degli stalli, CPI con stalli da load-use e branch | [Apri PDF](cheat_sheet_calcolatori_2.pdf#page=4) |
| **Gerarchia di Memoria e Cache** | 4 | SRAM e DRAM, campi Tag/Index/Offset con esempi direct-mapped e set-associativi, AMAT, CPI con miss penalty, traccia hit/miss, costo in bit e politiche di scrittura | [Apri PDF](cheat_sheet_calcolatori_2.pdf#page=4) |
| **Memoria Virtuale, I/O ed Eccezioni** | 5 - 6 | Paginazione, page table e TLB con traduzione svolta, tempi di accesso ai dischi, bus, polling e interrupt, eccezioni RISC-V e registri CSR | [Apri PDF](cheat_sheet_calcolatori_2.pdf#page=5) |

> **Versione dark:** [cheat_sheet_calcolatori_2_darkV.pdf](cheat_sheet_calcolatori_2_darkV.pdf) (stesse pagine, sfondo scuro)
