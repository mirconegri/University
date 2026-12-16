## Schemi: Programmazione Funzionale

Appunti completi del corso in LaTeX, con laboratori ML svolti, banche di domande d'esame con risposte e simulazioni pratiche. Coprono tipi e operatori ML, scope, ricorsione e pattern matching, I/O ed eccezioni, polimorfismo, funzioni di ordine superiore, datatype e moduli, lambda calcolo e Prolog, con approfondimenti svolti su fold, costi, scope, lambda e Prolog.
Sorgente: [schemi_programmazione_funzionale.tex](schemi_programmazione_funzionale.tex) — ricompilabile con `pdflatex schemi_programmazione_funzionale.tex`
(la versione dark si ottiene rimuovendo la riga `\def\islight{true}`; servono i file `logo_unitn_chiaro.png` e `logo_unitn_scuro.png` nella stessa cartella, come negli altri schemi).

| Argomento | Pagine | Contenuti principali | Link |
| :--- | :---: | :--- | :--- |
| **Introduzione alla Programmazione Funzionale** | 5 | Paradigmi, storia LISP/ML/Haskell, vantaggi del funzionale | [Apri PDF](schemi_programmazione_funzionale.pdf#page=5) |
| **Espressioni e tipi** | 5 - 8 | Espressioni e comandi, valutazione eager/lazy, tipi base e operatori ML, sistemi di tipi | [Apri PDF](schemi_programmazione_funzionale.pdf#page=5) |
| **Sistemi di tipi, variabili e funzioni** | 9 - 11 | Equivalenza e compatibilità, coercion assenti, ambiente e shadowing, liste e stringhe, funzioni | [Apri PDF](schemi_programmazione_funzionale.pdf#page=9) |
| **Laboratorio ML 1** | 12 - 13 | Correzione di type error, istanze di tipi complessi | [Apri PDF](schemi_programmazione_funzionale.pdf#page=12) |
| **Regole di scope** | 14 - 15 | Inferenza di tipi, ambiente e blocchi, scoping statico e dinamico | [Apri PDF](schemi_programmazione_funzionale.pdf#page=14) |
| **Laboratorio ML 2** | 16 | Tuple: minimo, inversione e ordinamento; liste e stringhe | [Apri PDF](schemi_programmazione_funzionale.pdf#page=16) |
| **Astrazione del controllo e ricorsione** | 17 | Ricorsione, mutua ricorsione con and, take e skip | [Apri PDF](schemi_programmazione_funzionale.pdf#page=17) |
| **Laboratorio ML 3** | 18 - 19 | Fattoriale, potenza, duplicazione, massimo di lista | [Apri PDF](schemi_programmazione_funzionale.pdf#page=18) |
| **Pattern ed environment locale in ML** | 20 - 21 | Pattern matching, esaustività, as, case, let, merge | [Apri PDF](schemi_programmazione_funzionale.pdf#page=20) |
| **Laboratorio ML 4** | 22 | Destrutturazione di liste e tuple, insiemi tramite liste | [Apri PDF](schemi_programmazione_funzionale.pdf#page=22) |
| **Input-output, eccezioni e funzioni polimorfe** | 23 - 26 | TextIO, option, eccezioni e handle, polimorfismo e tipi di uguaglianza | [Apri PDF](schemi_programmazione_funzionale.pdf#page=23) |
| **Laboratorio ML 5** | 27 - 28 | let val e powerSet, case, stampa di liste, combinazioni | [Apri PDF](schemi_programmazione_funzionale.pdf#page=27) |
| **Funzioni di ordine superiore e curried** | 29 - 30 | map, filter e reduce, currying e applicazione parziale, deep binding e closure | [Apri PDF](schemi_programmazione_funzionale.pdf#page=29) |
| **Laboratorio ML 6** | 31 - 32 | I/O sicuro ed eccezioni, lettura e somma, applyList | [Apri PDF](schemi_programmazione_funzionale.pdf#page=31) |
| **Tipi di dati e composizione di funzioni** | 33 - 34 | Composizione, primitive List, datatype e tipi unione | [Apri PDF](schemi_programmazione_funzionale.pdf#page=33) |
| **Laboratorio ML 7** | 35 - 36 | Curry, alberi binari: visite, altezza, bilanciamento, specchio | [Apri PDF](schemi_programmazione_funzionale.pdf#page=35) |
| **Abstract Data Types in ML e Funtori** | 37 - 38 | Signature, structure e functor, ascription trasparente e opaca | [Apri PDF](schemi_programmazione_funzionale.pdf#page=37) |
| **Laboratorio ML 8 - Alberi Binari di Ricerca** | 39 - 41 | BST tramite functor MakeBST, deletemin, minimo e massimo | [Apri PDF](schemi_programmazione_funzionale.pdf#page=39) |
| **Lambda Calcolo** | 42 - 45 | Sintassi, variabili libere e legate, beta-riduzione, booleani e numeri di Church | [Apri PDF](schemi_programmazione_funzionale.pdf#page=42) |
| **Programmazione Logica e Prolog** | 46 - 49 | Fatti e regole, unificazione, backtracking, is e =, cut, liste | [Apri PDF](schemi_programmazione_funzionale.pdf#page=46) |
| **Approfondimenti: fold, costi e accumulatori** | 50 | foldl e foldr svolti, costo di @, reverse con accumulatore, visite con accumulatore | [Apri PDF](schemi_programmazione_funzionale.pdf#page=50) |
| **Approfondimenti: scope e passaggio dei parametri svolti** | 51 - 52 | Esempio fie, traccia d'esame sullo scope dinamico, aliasing | [Apri PDF](schemi_programmazione_funzionale.pdf#page=51) |
| **Approfondimenti: lambda calcolo svolto** | 53 | Regole FV, sostituzione con rinomina, Omega, svolgimenti d'esame | [Apri PDF](schemi_programmazione_funzionale.pdf#page=53) |
| **Approfondimenti: Prolog, is contro =** | 54 | Svolgimento delle query d'esame | [Apri PDF](schemi_programmazione_funzionale.pdf#page=54) |
| **Record in ML** | 54 | Campi etichettati, selettori #nome, pattern su record | [Apri PDF](schemi_programmazione_funzionale.pdf#page=54) |
| **ML imperativo: riferimenti e cicli** | 54 | ref, !, :=, while e relativi tipi | [Apri PDF](schemi_programmazione_funzionale.pdf#page=54) |
| **Cenni minimi di Scala** | 55 | val e var, List, ::, map e filter | [Apri PDF](schemi_programmazione_funzionale.pdf#page=55) |
| **Domande Generali Teoria** | 55 - 83 | Domande di teoria con risposte e spiegazioni | [Apri PDF](schemi_programmazione_funzionale.pdf#page=55) |
| **Domande Lambda Calcolo** | 84 - 89 | Riduzioni e numerali di Church con risposte | [Apri PDF](schemi_programmazione_funzionale.pdf#page=84) |
| **Domande Calcolo Indirizzo Array** | 90 - 95 | Indirizzamento di array con risposte | [Apri PDF](schemi_programmazione_funzionale.pdf#page=90) |
| **Domande Tipi Funzioni ML** | 96 - 106 | Inferenza di tipi con risposte | [Apri PDF](schemi_programmazione_funzionale.pdf#page=96) |
| **Domande Output Codici** | 107 - 125 | Output di frammenti ML con risposte | [Apri PDF](schemi_programmazione_funzionale.pdf#page=107) |
| **Simulazioni d'Esame: Esercizi Pratici in ML** | 126 - 131 | Esercizi pratici svolti da appelli precedenti | [Apri PDF](schemi_programmazione_funzionale.pdf#page=126) |

> **Versione dark:** [schemi_programmazione_funzionale_darkV.pdf](schemi_programmazione_funzionale_darkV.pdf) (stesse pagine, sfondo scuro)
