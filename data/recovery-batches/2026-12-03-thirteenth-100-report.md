# PBInfo recovery batch — 2026-12-03 (100 attempted IDs)

total codes checked: 69 (of 100 attempted)
codes that got info: 37
403 codes: 12
404 codes: 20
other types of PBInfo errors: 0
fetches deferred by Firecrawl credit limit: 31
total codes left from /n: 931 unchecked

All 37 readable pages received their full PBInfo statement body in `data/problems/<range>/<id>.txt`, including task, input/output, limits and examples where the source provides them. Five original C++ solutions were added: #2066, #3240, #3361, #3508, #4590. They compiled and passed the available official examples locally; none has been judged by PBInfo. Five more already had C++ files and now have recovered statements: #712, #2437, #3722, #3879 and #4692. Their existing C++ files were not revalidated in this batch.

The 403 IDs are #3132, #4187, #2941, #3528, #2989, #2776, #3867, #3898, #2918, #4120, #2774, #3948. The 404 IDs are #2270, #1997, #1415, #3238, #3584, #2395, #2023, #4157, #1375, #2030, #2819, #1605, #3615, #195, #2216, #1445, #1211, #1602, #2462, #120. They are separately recorded in `data/problem-import-errors.jsonl`. The complete 100-ID inventory is in `2026-12-03-thirteenth-100.tsv`.

The following 31 requests failed because the connected Firecrawl account's daily MCP credit allowance was exhausted, before PBInfo returned any page: #2106, #4019, #1699, #542, #5031, #5008, #3784, #2862, #3255, #2885, #3506, #1626, #2930, #2042, #2360, #2956, #4174, #3305, #2470, #2609, #1629, #2481, #2542, #1834, #1770, #1918, #2959, #3478, #3428, #1941, #4032. The Browser Use fallback required reauthentication. These rows have status `fetch_deferred` in the inventory; they were **not** added to the PBInfo error log or removed from the unchecked /n queue. Retry them in a future batch.

This batch changes only problem data, statement files, solutions, and the recovery inventory. The /n page code remains unchanged. The main list contains 931 unchecked IDs, including the 31 deferred fetches. Separate follow-up lists contain 393 verified statements needing solutions, 72 verified records needing both statement and solution, 1 needing a statement, 124 with HTTP 403, 19 with another access error, and 274 confirmed 404s. Together these lists contain 1814 incomplete IDs.
