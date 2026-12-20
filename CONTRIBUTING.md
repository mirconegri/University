# Contributing to University Archive

This is a personal study archive, but corrections are welcome — especially fixes to notes, broken links, and broken page anchors in the cheat-sheet indexes.

## How to contribute

1. Fork the repository.
2. Create a branch for your fix (`git checkout -b fix/your-fix`).
3. Commit your changes with a clear message in English.
4. Open a Pull Request describing what you fixed and which course it affects.

For errors in the notes or broken page anchors, you can also open an [Issue](https://github.com/mirconegri/University/issues).

## Guidelines

- Keep the existing folder structure: one folder per course, inside its semester folder (`1st_semester/`, `2nd_semester/`, `3rd_semester/`, `5th_semester/`).
- Keep schemi and cheat sheets compilable from their LaTeX source with `pdflatex`. The title pages reference `logo_unitn_chiaro.png` and `logo_unitn_scuro.png` by bare filename: the tracked copies live in `3rd_semester/reti/schemi/` and `3rd_semester/reti_logiche/schemi/`, so copy both PNGs beside the `.tex` file before compiling, and do not add further copies of the logos to other folders. If you edit a `.tex` file, check that both variants still compile: light mode with `\def\islight{true}` at the top of the file, dark mode with that line commented out or removed (rename the dark output to the matching `*_darkV.pdf`).
- If you add or rename a course folder or a `schemi/` folder, update the course table and the direct links in `README.md` so they keep pointing at real folders.
- Do not commit LaTeX build artifacts (`.aux`, `.log`, `.out`, `.synctex.gz`): the root `.gitignore` already covers them. Compiled PDFs that belong to the archive are tracked; intermediate files are not.
- Do not add material you do not have the right to share (for example, copyrighted textbooks or exam papers marked as not for distribution).
