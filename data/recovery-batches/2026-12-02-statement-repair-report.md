# Full statement repair — 2026-12-02

The 284 IDs in the user's “Enunț găsit — soluție de adăugat” list had been incorrectly treated as recovered statements when many contained only a one-sentence summary. Their full PBInfo problem bodies are now available as `data/problems/<range>/<id>.txt`: 227 files were added and 57 older files were refreshed from the official pages. All 284 files have at least two statement sections, and #2128 includes its definition, requirements, input/output, limits and example.

An audit of recovered records found another 85 IDs with C++ code and a short summary but without a statement file. Their full official bodies were also added. In total this repair supplies or refreshes 369 statement files. Category tags were recovered for 363 records. The remaining six official pages did not provide the standard class/topic breadcrumb pair.

The site now requires a parsed statement file or structured requirement/input-output fields before calling a statement recovered. If only a one-sentence summary exists, its problem page labels it as an incomplete summary and keeps the ID in the statement follow-up list. Generic “Rezumat propriu” notes were removed from records that now have full statement files; attribution and imported solution provenance remain where applicable.

The /n unchecked queue remains at 1200. Its 284 verified statements still need C++ solutions; 72 checked records need both, 1 needs a statement, 88 had HTTP 403, 19 had another access error, and 185 returned HTTP 404. These statuses are separate from the statement repair.

No solution was uploaded to PBInfo by this repair. Source for each recovered file: `https://www.pbinfo.ro/probleme/<id>`.
