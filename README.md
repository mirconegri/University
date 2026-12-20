# University Archive

[![LaTeX](https://img.shields.io/badge/Format-LaTeX-008080?style=for-the-badge&logo=latex&logoColor=white)](https://www.latex-project.org/)
[![UniTrento](https://img.shields.io/badge/University-UniTrento-8C1D40?style=for-the-badge)](https://www.unitn.it/)
[![License](https://img.shields.io/badge/License-MIT-green?style=for-the-badge)](LICENSE)

> **[Visit the project website](https://university.mirconegri.com)**

A structured archive of notes, LaTeX cheat sheets, and study materials for Computer Science coursework at the Università degli Studi di Trento — organized by semester and course.

Built because university materials tend to accumulate across download folders, cloud drives, and notebook apps with no consistent structure. Keeping everything version-controlled in one place makes it searchable, linkable, and reproducible — the schemi and cheat sheets ship with their LaTeX sources, so they can be recompiled locally (the title pages reference two UniTrento logo files that are tracked in only two folders — [Usage](#usage) shows the copy step that makes a fresh clone compile), and page-anchored links in each course index let you jump directly to a topic without scrolling.

## Table of Contents

- [Preview](#preview)
- [Features](#features)
- [Courses](#courses)
- [Direct Links to Schemi](#direct-links-to-schemi)
- [Direct Links to Cheatsheets](#direct-links-to-cheatsheets)
- [Tech Stack](#tech-stack)
- [Project Structure](#project-structure)
- [Getting Started](#getting-started)
- [Usage](#usage)
- [Configuration and Environment](#configuration-and-environment)
- [Contributing](#contributing)
- [License](#license)

## Preview

![Example schemi pages, light and dark versions](images/schemi-preview.png)

First page of the Calcolatori schemi, in the light and dark (`_darkV`) versions.
## Features

- Materials organized by semester and course — consistent folder structure across all subjects
- LaTeX course notes (schemi) compiled to PDF for every course, with worked exercises and final formularies
- Exam cheat sheets (cheatsheet) for every course — per-partial where the course has partial exams — each with LaTeX source, light PDF, and dark PDF, with one exception: the Elaborazione dei Segnali first-partial formulario is PDF-only, with no source or dark variant
- Per-course README indexes with page-anchored links in every course folder and every `schemi/`/`cheatsheet/` folder, including per-partial subfolders — jump directly to a specific topic in a PDF (e.g. `schemi_calcolatori_primo_parziale.pdf#page=20`)
- Dual light and dark PDF variants for schemi and cheat sheets, toggled via a LaTeX conditional macro (`\islight`) — one source file, two outputs
- Lecture slides, past exams, exercises, and lab material alongside the cheat sheets
- Covers coursework from the 1st, 2nd, 3rd, and 5th semesters, including:
  - **1st Semester (1st Year):**
    - **Analisi 1** — lecture notes, cheat sheets, and past exams
    - **Programmazione 1** — C++ code, exercises, tutoring material, and past exams
    - **Geometria e Algebra Lineare (GAL)** — lecture notes, cheat sheet, and past exams
  - **2nd Semester (1st Year):**
    - **Fondamenti Matematici** — set theory, induction, modular arithmetic, Euclidean division, proof techniques
    - **Calcolatori (Computer Architecture)** — binary arithmetic, RISC-V/x86-64/ARM assembly, pipelining, memory hierarchy, I/O
    - **Probabilità e Statistica** — axioms, combinatorics, random variables, notable distributions, MLE and inference
    - **Programmazione Funzionale** — PolyML basics, recursion, pattern matching, higher-order functions, ADTs, lambda calculus, Prolog
    - **Programmazione 2** — lecture notes, handouts, cheat sheet, and tutoring material
  - **3rd Semester (2nd Year):**
    - **Basi di dati** — relational model, SQL, ER diagrams, normal forms, transactions
    - **Algoritmi e strutture dati** — complexity analysis, sorting, trees, graphs, dynamic programming
    - **Introduction to Computer Network Security** — cryptography, network protocols, vulnerabilities, firewalls, authentication
    - **Ingegneria del software** — software lifecycle, agile methodologies, UML, design patterns, testing
    - **Reti logiche** — Boolean algebra, combinational logic, sequential circuits, finite state machines
    - **Reti** — OSI model, TCP/IP, routing, transport layer, application protocols
  - **5th Semester (3rd Year):**
    - **Fondamenti di elaborazione dei segnali** — analog and digital signals and systems, Fourier series and transform, distortion and equalization, AD/DA conversion, digital filters

## Courses

15 course folders across 4 semester folders. There is no 4th-semester folder in the repository.

| Semester | Course | Folder | Contents |
| --- | --- | --- | --- |
| 1st | Analisi 1 | `1st_semester/analisi_1` | lezioni, esami, esercizi, schemi, cheatsheet |
| 1st | Programmazione 1 | `1st_semester/prog_1` | lezioni, esami, schemi, cheatsheet, esercizi, esercitazioni, laboratorio, materiale |
| 1st | Geometria e Algebra Lineare | `1st_semester/GAL` | lezioni, esami, esercizi, schemi, cheatsheet |
| 2nd | Programmazione 2 | `2nd_semester/P2` | dispense, lezioni, schemi, cheatsheet, tutor |
| 2nd | Calcolatori | `2nd_semester/calcolatori` | dispense, esami, schemi, cheatsheet, tutor |
| 2nd | Fondamenti Matematici | `2nd_semester/fondamenti` | esami, schemi, cheatsheet, plus `Diario.pdf` and `Dispensa Luminati.pdf` in the course root |
| 2nd | Programmazione Funzionale | `2nd_semester/funzionale` | esami, esercizi, lezioni, schemi, cheatsheet |
| 2nd | Probabilità e Statistica | `2nd_semester/statistica` | esami, schemi, cheatsheet |
| 3rd | Algoritmi e Strutture Dati | `3rd_semester/algoritmi` | esami, lab, lezioni, progetti, schemi, cheatsheet |
| 3rd | Basi di Dati | `3rd_semester/basi_di_dati` | esami, esercizi, lezioni, schemi, cheatsheet |
| 3rd | Ingegneria del Software | `3rd_semester/ingegneria_del_software` | deliverable (D1–D4, pitch), lezioni, schemi, cheatsheet |
| 3rd | Introduction to Computer Network Security | `3rd_semester/network_security` | esami, lezioni, schemi, cheatsheet |
| 3rd | Reti | `3rd_semester/reti` | esami, esercizi, lab, lezioni, schemi, dispensa_esame_reti, cheatsheet |
| 3rd | Reti Logiche | `3rd_semester/reti_logiche` | esami, esercitazioni, lab, lezioni, schemi, cheatsheet |
| 5th | Fondamenti di Elaborazione dei Segnali | `5th_semester/elab_segnali` | esami, esercitazioni, esercizi, lezioni, schemi, cheatsheet |

## Direct Links to Schemi

Jump straight to the LaTeX notes and compiled PDFs for each course. All 15 courses have a `schemi/` folder with complete notes and a `cheatsheet/` folder with exam cheat sheets (per-partial where the course has partial exams).

**1st Semester**

- [Analisi 1](./1st_semester/analisi_1/schemi)
- [Programmazione 1](./1st_semester/prog_1/schemi)
- [Geometria e Algebra Lineare (GAL)](./1st_semester/GAL/schemi)

**2nd Semester**

- [Programmazione 2 (P2)](./2nd_semester/P2/schemi)
- [Calcolatori](./2nd_semester/calcolatori/schemi)
- [Fondamenti Matematici](./2nd_semester/fondamenti/schemi)
- [Programmazione Funzionale](./2nd_semester/funzionale/schemi)
- [Probabilità e Statistica](./2nd_semester/statistica/schemi)

**3rd Semester (2nd Year, 1st Semester)**

- [Basi di dati](./3rd_semester/basi_di_dati/schemi)
- [Algoritmi e strutture dati](./3rd_semester/algoritmi/schemi)
- [Introduction to Computer Network Security](./3rd_semester/network_security/schemi)
- [Reti](./3rd_semester/reti/schemi)
- [Reti logiche](./3rd_semester/reti_logiche/schemi)
- [Ingegneria del software](./3rd_semester/ingegneria_del_software/schemi) ([deliverables](./3rd_semester/ingegneria_del_software/deliverable))

**5th Semester (3rd Year, 1st Semester)**

- [Fondamenti di elaborazione dei segnali](./5th_semester/elab_segnali/schemi)

## Direct Links to Cheatsheets

Compact exam cheat sheets for every course, each with LaTeX source and light/dark PDFs — except the Elaborazione dei Segnali first-partial formulario, which is PDF-only. Courses with partial exams have one cheatsheet per partial.

**1st Semester**

- [Analisi 1](./1st_semester/analisi_1/cheatsheet)
- [Programmazione 1](./1st_semester/prog_1/cheatsheet)
- [Geometria e Algebra Lineare (GAL)](./1st_semester/GAL/cheatsheet)

**2nd Semester**

- [Programmazione 2 (P2)](./2nd_semester/P2/cheatsheet)
- [Calcolatori](./2nd_semester/calcolatori/cheatsheet)
- [Fondamenti Matematici](./2nd_semester/fondamenti/cheatsheet)
- [Programmazione Funzionale](./2nd_semester/funzionale/cheatsheet)
- [Probabilità e Statistica](./2nd_semester/statistica/cheatsheet)

**3rd Semester**

- [Basi di dati](./3rd_semester/basi_di_dati/cheatsheet)
- [Algoritmi e strutture dati](./3rd_semester/algoritmi/cheatsheet)
- [Introduction to Computer Network Security](./3rd_semester/network_security/cheatsheet)
- [Reti](./3rd_semester/reti/cheatsheet)
- [Reti logiche](./3rd_semester/reti_logiche/cheatsheet)
- [Ingegneria del software](./3rd_semester/ingegneria_del_software/cheatsheet)

**5th Semester**

- [Fondamenti di elaborazione dei segnali](./5th_semester/elab_segnali/cheatsheet)

## Tech Stack

- **Languages in tracked code:** C++ (`.cc`/`.cpp`), Java, PolyML (Standard ML), VHDL, SQL
- **Documentation format:** LaTeX — compiled to PDF using `pdflatex`
- **Index format:** Markdown README files with page-anchored PDF links in every course, `schemi/`, and `cheatsheet/` folder
- **LaTeX packages used:** across the schemi and cheatsheet sources: `amsmath`, `amssymb`, `array`, `babel`, `booktabs`, `datetime`, `enumitem`, `eurosym`, `float`, `fontenc`, `geometry`, `graphicx`, `hyperref`, `inputenc`, `listings`, `lmodern`, `longtable`, `microtype`, `pgfplots`, `tabularx`, `tcolorbox`, `tikz`, `tocloft`, `xcolor`, plus smaller packages in a few documents (for example `caption`, `multicol`, `siunitx`)
- **Content:** 69 LaTeX sources (19 schemi, 21 cheatsheets, the 11 files of the Reti dispensa, and 18 exam/tutoring sources) and 1,699 PDFs (lecture slides, past exams, exercises, and compiled notes)

## Project Structure

```
1st_semester/
  ├── analisi_1/
  ├── prog_1/
  └── GAL/
2nd_semester/
  ├── P2/
  ├── calcolatori/
  ├── fondamenti/
  ├── funzionale/
  └── statistica/
3rd_semester/
  ├── basi_di_dati/
  ├── algoritmi/
  ├── network_security/
  ├── ingegneria_del_software/
  ├── reti/
  └── reti_logiche/
5th_semester/
  └── elab_segnali/
images/                 # README preview image
.gitignore
LICENSE
README.md
CONTRIBUTING.md
```

## Getting Started

### Prerequisites

- Git
- A PDF reader for viewing compiled output
- *(Optional — only if recompiling LaTeX sources)* A full LaTeX distribution (TeX Live full scheme or MiKTeX complete): the sources use the packages listed under [Tech Stack](#tech-stack), and minimal installs miss several of them

### Installation

```bash
git clone https://github.com/mirconegri/University.git
cd University
```

No build step is required to read the existing PDFs.

## Usage

Browse by semester and course using the table in [Courses](#courses), or open the notes or a cheat sheet directly from [Direct Links to Schemi](#direct-links-to-schemi) or [Direct Links to Cheatsheets](#direct-links-to-cheatsheets).

Each course folder contains a `schemi/` subfolder with complete notes and a `cheatsheet/` subfolder with exam cheat sheets, each with a README index and compiled PDFs. Follow the page-anchored links in each index to jump directly to a topic, or open the PDFs directly.

To recompile a LaTeX source after editing, first copy the two UniTrento logo files beside the `.tex` file. Every schemi and cheatsheet title page includes `logo_unitn_chiaro.png` (light) or `logo_unitn_scuro.png` (dark) by bare filename, and the PNGs are tracked only in `3rd_semester/reti/schemi/` and `3rd_semester/reti_logiche/schemi/` (the Reti dispensa keeps its own copy under `assets/`), so a fresh clone does not compile until the logos sit next to the source. The two `reti` schemi folders compile as-is; the Algoritmi schemi also include figures from their tracked `schemi/img/` folder.

```bash
cd 2nd_semester/P2/schemi
cp ../../../3rd_semester/reti/schemi/logo_unitn_chiaro.png .
cp ../../../3rd_semester/reti/schemi/logo_unitn_scuro.png .
pdflatex schemi_p2.tex
```

To generate the light-mode variant, ensure `\def\islight{true}` is defined at the top of the `.tex` file before compiling. Comment it out or remove it to produce the dark-mode variant instead, then rename the output to the matching `*_darkV.pdf` name so both variants stay side by side.

## Configuration and Environment

No environment variables or runtime configuration required. The only configurable element is the `\islight` LaTeX macro described above, edited directly in the source file before compilation.

## Contributing

This is a personal archive, but corrections to notes or broken links are welcome. See [CONTRIBUTING.md](CONTRIBUTING.md) for how to contribute.

Maintained by **Mirco Negri** — Computer Science @ UniTrento.

## License

This project is licensed under the MIT License — see the [LICENSE](LICENSE) file for details.
