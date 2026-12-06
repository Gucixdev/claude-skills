# polish

Polish text has its own slop: some tells are calques from English, some come from office and legal speech
(kancelaryzmy). The list is my reading of common Polish style advice, not a measured corpus: treat each as likely, not
checked. The scanner holds the safest of them (`pl.*` rows in `tells.tsv`).

## Tells

| tell | example | instead |
|---|---|---|
| "warto zauważyć", "należy podkreślić", "warto pamiętać" | Warto zauważyć, że plik jest duży. | Plik jest duży. |
| scene-setting opener | W dzisiejszym dynamicznym świecie ... | delete, start with the subject |
| false contrast "nie tylko ..., ale także ..." | Nie tylko szybki, ale także bezpieczny. | Szybki i bezpieczny (with the numbers) |
| "kluczowy", "istotny", "fundamentalny" on everything | kluczowy element | element; say why it matters |
| "stanowi", "pełni rolę" for "jest" | Plik stanowi konfigurację. | Plik jest konfiguracją. |
| noun chains (-nie, -cie) | dokonać wyboru, przeprowadzić analizę | wybrać, przeanalizować |
| "jest w stanie" | Program jest w stanie czytać pliki. | Program czyta pliki. |
| "w oparciu o", "na bazie", "adresować problem", "wartość dodana" (calques and office speak) | w oparciu o dane | na podstawie danych |
| "szeroki wachlarz", "bogactwo", "kompleksowy", "innowacyjny", "przełomowy" | szeroki wachlarz funkcji | list the functions |
| opener or closer | Oczywiście! / Mam nadzieję, że to pomoże. / Daj znać, jeśli ... | delete |
| "Podsumowując" and a repeat of the text | | delete the paragraph |
| "z radością ogłaszamy" | | say what shipped |
| emoji as bullets, three-item lists for rhythm | | as in `prose.md` |

## Notes

- Polish allows long sentences; the fault is empty ones, not length.
- Fix the verb, not the noun: Polish nominalizations are the main padding. Turn the noun back into its verb.
- Diacritics are kept as the author wrote them: the chat style without ogonki is the author's choice, never "corrected".
- Quoted Polish (law, names, titles) is not touched.
- Chat answers to him: short, plain, with the exact payload; no "oczywiście", no closing offer (`code (caveman)`).

## Pairs

| before | after |
|---|---|
| Warto zauważyć, że w dzisiejszym dynamicznym świecie kluczowe jest tworzenie kopii zapasowych. | Rób kopie zapasowe codziennie. Dysk psuje się bez ostrzeżenia. |
| Program jest w stanie przeprowadzić analizę plików w oparciu o zadane kryteria. | Program analizuje pliki według podanych kryteriów. |
| Mam nadzieję, że to pomoże! Daj znać, jeśli masz pytania. | (nic) |
