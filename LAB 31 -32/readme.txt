# Star Pattern Programs in C
1. Left-Aligned Right Triangle (`pattern_a.c`)

**Logic:**
* Uses an outer loop (`i`) to iterate through **6 rows**.
* Uses an inner loop (`j`) to print `i` asterisks separated by spaces on each row.

**Expected Output:**
```text
* 
* * 
* * * 
* * * * 
* * * * * 
* * * * * * 
```

---

 2. Right-Aligned Right Triangle (`pattern_b.c`)

**Logic:**
* Uses an outer loop (`i`) to iterate through **6 rows**.
* Uses the first inner loop (`s`) to print `6 - i` pairs of leading spaces (`"  "`) for right alignment.
* Uses the second inner loop (`j`) to print `i` asterisks separated by spaces.

**Expected Output:**
```text
          * 
        * * 
      * * * 
    * * * * 
  * * * * * 
* * * * * * 
```
