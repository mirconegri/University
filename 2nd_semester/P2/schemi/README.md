## Schemi: Programmazione 2

Schemi completi del corso di Programmazione 2 (DISI, Universita di Trento): lezioni, laboratori, tutorati, approfondimenti su generics, dispatch, eccezioni, contratti e pattern, e simulazioni d'esame con soluzioni. Il testo incorpora le correzioni di una verifica puntuale contro il materiale del corso (affermazioni concettuali, snippet Java e risposte d'esame).
Sorgente: [schemi_p2.tex](schemi_p2.tex) — ricompilabile con `pdflatex schemi_p2.tex`
(la versione dark si ottiene rimuovendo la riga `\def\islight{true}`; servono i file `logo_unitn_chiaro.png` e `logo_unitn_scuro.png` nella stessa cartella, come negli altri schemi).

| Argomento | Pagine | Contenuti principali | Link |
| :--- | :---: | :--- | :--- |
| **Lezione 01: Recap delle nozioni di Programmazione 1** | 8 - 11 | Variabili e scope, stack frame, puntatori, allocazione dinamica; assegnazione definita in Java contro variabili non inizializzate in C++; statistiche su array (media e mediana) | [Apri PDF](schemi_p2.pdf#page=8) |
| **Lezione 02: Introduzione all'Orientamento agli Oggetti** | 12 - 14 | Classi, oggetti, costruttori e this; enum Direction (valori ammessi e null); modellazione Microscopio e Batterio | [Apri PDF](schemi_p2.pdf#page=12) |
| **Lezione 03: Organizzazione del codice e pattern base** | 15 - 19 | Package e visibilita (protected e regola del sottotipo), final come divieto di riassegnazione, static, Singleton; Player e damage con clamp | [Apri PDF](schemi_p2.pdf#page=15) |
| **Lezione 04: Incapsulamento, Invarianti e Memory Layout** | 20 - 24 | Invarianti protetti da campi private, passaggio sempre per valore, layout degli oggetti come modello didattico (campi static mutabili, niente area read-only) | [Apri PDF](schemi_p2.pdf#page=20) |
| **Lezione 05: Ereditarietà e Polimorfismo di Sottotipo** | 25 - 29 | extends e relazione is-a, super() e sue condizioni, Object, Diamond Problem; gerarchia Entity e inventario polimorfico | [Apri PDF](schemi_p2.pdf#page=25) |
| **Lezione 06: Astrazione, Overloading e Overriding** | 30 - 33 | Classi e metodi astratti; overloading come polimorfismo ad-hoc, overriding come polimorfismo di sottotipo; esercizio Flatland | [Apri PDF](schemi_p2.pdf#page=30) |
| **Lezione 07: Interfacce e Capacità** | 34 - 37 | Contratti con metodi astratti, default e static; precedenze nel diamante dei default; implementazione multipla (ExplodingTNT) e Null Object | [Apri PDF](schemi_p2.pdf#page=34) |
| **Lezione 08: Composizione vs Ereditarietà e lo Strategy Pattern** | 38 - 41 | Relazione has-a contro ereditarieta rigida, Strategy con delegazione e sostituzione a runtime; sistema di sconti | [Apri PDF](schemi_p2.pdf#page=38) |
| **Lezione 09 (Lab 1): Modellazione, Identità degli oggetti e gerarchie** | 42 - 44 | Modellazione di Weapon con enum Rarity, identita tramite contatore static e matricola final | [Apri PDF](schemi_p2.pdf#page=42) |
| **Lezione 10: Il Dispatch (Static vs Dynamic Binding) e la risoluzione degli argomenti** | 45 - 49 | Tipo statico e dinamico, regola in due fasi, binding statico (final, static, private, super, campi), dispatch sulle invocazioni interne agli argomenti | [Apri PDF](schemi_p2.pdf#page=45) |
| **Lezione 11: V-Table, Casting, instanceof e Template Method** | 50 - 54 | Modello didattico della V-Table, instanceof e downcasting con ClassCastException, Template Method con scheletro final e hook | [Apri PDF](schemi_p2.pdf#page=50) |
| **Lezione 12 (Lab 2): Classi astratte, Metodi e Refactoring** | 55 - 57 | Refactoring di gerarchie astratte ed eliminazione degli instanceof tramite polimorfismo | [Apri PDF](schemi_p2.pdf#page=55) |
| **Lezione 13: Gestione degli Errori ed Eccezioni** | 58 - 62 | Gerarchia Throwable, checked contro unchecked (RuntimeException ed Error), throw e throws, ordine dei catch, try-with-resources, eccezioni nei costruttori | [Apri PDF](schemi_p2.pdf#page=58) |
| **Lezione 14: Modellazione e Spawner** | 63 - 66 | Collezioni polimorfiche con List e Spawner su AbstractEntity; modellazione gerarchica Sonda e Satellite | [Apri PDF](schemi_p2.pdf#page=63) |
| **Lezione 15: Creazione ed Evoluzione (Factory Method e State Pattern)** | 67 - 72 | Factory Method con MobSpawner, State Pattern con Creeper e macchinetta del caffe | [Apri PDF](schemi_p2.pdf#page=67) |
| **Lezione 16 (Lab 3): Esercitazione su eccezioni, generics e pattern** | 73 - 77 | Contenitore generico SafeManager con capienza, QuestLog parametrico con bound <T extends Quest> | [Apri PDF](schemi_p2.pdf#page=73) |
| **Lezione 17: Uguaglianza e Ordinamento** | 78 - 83 | Cinque proprieta di equals, contratto hashCode, Comparable con Integer.compare e Comparator esterni; uguaglianza logica nelle Quest | [Apri PDF](schemi_p2.pdf#page=78) |
| **Lezione 18: Comportamenti reattivi e operazioni esterne (Observer e Visitor)** | 84 - 87 | Observer uno-a-molti con accoppiamento debole, Visitor con double dispatch | [Apri PDF](schemi_p2.pdf#page=84) |
| **Lezione 19 (Lab 4): Esercitazione su Collections e Pattern** | 88 - 92 | Collections e ordinamento, palestra con atleti ed enum avanzate | [Apri PDF](schemi_p2.pdf#page=88) |
| **Lezione 20: Programmazione Funzionale e Fondamenti di JavaFX** | 93 - 98 | Interfacce funzionali, lambda e method reference, Predicate e Consumer; Stage, Scene e layout pane di JavaFX | [Apri PDF](schemi_p2.pdf#page=93) |
| **Lezione 21: Gestione degli Eventi in JavaFX (Event Handling)** | 99 - 101 | Fase di cattura con filter e fase di risalita con handler, event.consume() | [Apri PDF](schemi_p2.pdf#page=99) |
| **Lezione 22: Architettura del Software (Pattern Model-View-Controller)** | 102 - 105 | MVC con Model ignaro della View, Controller che registra gli handler e cattura le eccezioni | [Apri PDF](schemi_p2.pdf#page=102) |
| **Lezione 23 (Lab 5): Esercitazione su Layout grafici e implementazione MVC** | 106 | Layout grafici e architettura dei package model, view e controller | [Apri PDF](schemi_p2.pdf#page=106) |
| **Lezione 24 (Lab 6): Conclusione ed Esercitazione Finale** | 107 - 110 | Caso studio QuestLog completo (modello, collezioni, controller) e consigli per l'esame | [Apri PDF](schemi_p2.pdf#page=107) |
| **Generics in profondita: erasure, wildcard e confronto tra linguaggi** | 111 - 112 | Type erasure e conseguenze, invarianza contro covarianza degli array, wildcard e regola PECS, confronto Java, C++ e C# | [Apri PDF](schemi_p2.pdf#page=111) |
| **Regole complete di overloading e overriding** | 113 - 114 | Fasi di risoluzione dell'overloading, vincoli dell'override (ritorno covariante, visibilita, throws), hiding di metodi static e di campi | [Apri PDF](schemi_p2.pdf#page=113) |
| **Costruzione degli oggetti: concatenamento e ordine di inizializzazione** | 115 - 116 | this() e super(), ordine di inizializzazione, valori di default e assegnazione definita, final su classe e blank final, var | [Apri PDF](schemi_p2.pdf#page=115) |
| **Interfacce: metodi statici, diamante dei default e typing** | 117 | Metodi static e private nelle interfacce, precedenze del diamante dei default, typing nominale contro strutturale | [Apri PDF](schemi_p2.pdf#page=117) |
| **Eccezioni: finally, multi-catch e try-with-resources** | 118 - 119 | Semantica di finally, multi-catch e rethrow preciso, chiusura e soppressione nel try-with-resources, cause chaining | [Apri PDF](schemi_p2.pdf#page=118) |
| **Contratti di uguaglianza e ordinamento** | 120 | Proprieta di equals, getClass contro instanceof, consistenza compareTo ed equals, chiavi mutabili | [Apri PDF](schemi_p2.pdf#page=120) |
| **Collections: iteratori, fail-fast, Set e Map** | 121 | Iterator e rimozione sicura, fail-fast, Set e Map, costi di ArrayList e LinkedList | [Apri PDF](schemi_p2.pdf#page=121) |
| **Enum e switch in forma completa** | 122 | values(), valueOf(), divieto pratico di ordinal(), metodi astratti per costante, switch statement contro expression esaustiva | [Apri PDF](schemi_p2.pdf#page=122) |
| **Factory statica e Factory Method** | 123 | Factory statica TreeFactory contro Factory Method GoF: chi sceglie il tipo e come si estende | [Apri PDF](schemi_p2.pdf#page=123) |
| **Recap C++: riferimenti, RAII, virtual e diamante** | 124 - 125 | Riferimenti contro puntatori, RAII e distruttori, virtual, slicing e diamante C++ con ereditarieta virtuale | [Apri PDF](schemi_p2.pdf#page=124) |
| **Stream: pipeline essenziali** | 126 - 127 | Operazioni intermedie e terminali, pigrizia delle pipeline, collect | [Apri PDF](schemi_p2.pdf#page=126) |
| **Domande d'Esame: Vero o Falso** | 128 - 132 | Domande vero/falso con risposta e spiegazione (overloading a compilazione, protected tra package, invarianza dei generics) | [Apri PDF](schemi_p2.pdf#page=128) |
| **Codici d'esame** | 133 - 145 | Output di codice e identificazione degli errori con tipo, linea e motivazione | [Apri PDF](schemi_p2.pdf#page=133) |

> **Versione dark:** [schemi_p2_darkV.pdf](schemi_p2_darkV.pdf) (stesse pagine, sfondo scuro)
