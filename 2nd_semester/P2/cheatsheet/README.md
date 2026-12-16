## Cheat Sheet: Programmazione 2 — Guida rapida d'esame

Cheat sheet densa dell'intero corso di Programmazione 2: tabelle e regole operative su memoria, dispatch, generics, eccezioni, contratti, pattern e JavaFX, con le correzioni della verifica degli schemi gia incorporate. Pensata per la revisione finale prima dell'esame.
Sorgente: [cheat_sheet_p2.tex](cheat_sheet_p2.tex) — ricompilabile con `pdflatex cheat_sheet_p2.tex`
(la versione dark si ottiene rimuovendo la riga `\def\islight{true}`; servono i file `logo_unitn_chiaro.png` e `logo_unitn_scuro.png` nella stessa cartella, come negli altri schemi).

| Argomento | Pagine | Contenuti principali | Link |
| :--- | :---: | :--- | :--- |
| **Memoria, riferimenti e passaggio dei parametri** | 3 | Stack e heap, passaggio per valore, aliasing, valori di default e assegnazione definita; confronto con C++ | [Apri PDF](cheat_sheet_p2.pdf#page=3) |
| **Classi, modificatori, static e final** | 3 | Tabella di visibilita con regola protected, static, final, costruttori e ordine di inizializzazione, var | [Apri PDF](cheat_sheet_p2.pdf#page=3) |
| **Ereditarieta e dispatch: la regola in due fasi** | 4 | Tipo statico e dinamico, firma a compilazione e implementazione a runtime, hiding dei campi | [Apri PDF](cheat_sheet_p2.pdf#page=4) |
| **Overloading e overriding** | 4 | Fasi di risoluzione, ambiguita, vincoli dell'override, hiding dei metodi static | [Apri PDF](cheat_sheet_p2.pdf#page=4) |
| **Classi astratte e interfacce** | 5 | Metodi astratti, default e static, precedenze del diamante, typing nominale | [Apri PDF](cheat_sheet_p2.pdf#page=5) |
| **Eccezioni** | 5 | Checked e unchecked, finally, multi-catch, try-with-resources e soppressione, cause chaining | [Apri PDF](cheat_sheet_p2.pdf#page=5) |
| **Generics e Collections** | 6 | Erasure, invarianza, wildcard e PECS, Iterator e fail-fast, Set, Map e costi delle liste | [Apri PDF](cheat_sheet_p2.pdf#page=6) |
| **Uguaglianza e ordinamento** | 6 | Proprieta di equals, hashCode, getClass contro instanceof, compareTo senza overflow | [Apri PDF](cheat_sheet_p2.pdf#page=6) |
| **Enum, switch, lambda e stream** | 7 | Metodi degli enum, switch expression esaustiva, interfacce funzionali, pipeline degli stream | [Apri PDF](cheat_sheet_p2.pdf#page=7) |
| **Design pattern del corso** | 7 | Singleton, Strategy, Template Method, Factory, State, Observer, Visitor, Null Object | [Apri PDF](cheat_sheet_p2.pdf#page=7) |
| **JavaFX, eventi e MVC** | 8 | Scene graph e layout, cattura e risalita degli eventi, ruoli di Model, View e Controller | [Apri PDF](cheat_sheet_p2.pdf#page=8) |
| **Procedure d'esame** | 9 | Metodo per output di codice, vero/falso e identificazione degli errori | [Apri PDF](cheat_sheet_p2.pdf#page=9) |

> **Versione dark:** [cheat_sheet_p2_darkV.pdf](cheat_sheet_p2_darkV.pdf) (stesse pagine, sfondo scuro)
