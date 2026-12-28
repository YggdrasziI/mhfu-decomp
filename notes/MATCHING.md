# Matching techniques (mwccpsp, game code)

Lessons that made functions of `BOOT.BIN` match, each checked by a build. Read this
when a function is stuck below 100 %: look the symptom up, try the form. Most of them
are also tried automatically by `tools/psp/batch_units.py` (variant name in brackets).
Compiler facts (version, flags, C vs C++) are in `notes/COMPILER.md`.
The build uses the speed setting (`-O4,p`) since 2026-12-27. In the entries written before, "the speed
setting" and `#pragma optimize_for_size off` are what every unit has now, and "the default" or "the size
setting" is `#pragma optimize_for_size on`.
- A switch without a jump table whose fall-out is `b end` with `v0 = 0`
  in its slot, the cases branching to a shared `addu v0, zero, zero`: no
  `default:` (or `default: break;`), `break` from the cases, one `return 0`
  after the switch. `default: return 0;` turns a `bgtz` or `bgez` into a
  likely branch with its own return block (func_0887B7E0, func_0887C724,
  func_0887CD04, func_0887DDD0).
- `beql v0, zero` to the epilogue with `v0 = 0` in its slot: `if (f() != 0)
  { ...; return g(); } return 0;` rather than an early `return 0`
  (func_0887FFE8).
- `beqzl at` with `flag = 0` in its slot before a flagged block: an
  explicit `else { flag = 0; }` (func_088795F4).
- A `u8` function returning constants with `andi v0, 0xFF` before `jr ra`:
  every result in an `s32` local and one `return ret;` at a shared label;
  `if (x >= y) ret = 1; else ret = 0;` for `slt; bnezl` rather than
  `xori`; two failing tests merged in one `||` with one `ret = 2; goto end;`
  (func_0887959C).

## Block order and branches

mwccpsp lays basic blocks out in source order; m2c often writes them the other way.

- `if (C) { ...; return X; } return Y;` where the original tests the other way:
  write `if (!C) return Y; ...; return X;` (`invert_ifs`). Negate by the operator
  (`a >= b`, not `!(a < b)`: they compile differently). Nested ifs show once the
  outer one is inverted (func_08816060, func_08813158).
- Void functions: `if (C) { A; return; } B;` -> `if (!C) { B; return; } A;`
  (func_0889A09C).
- `if (C) {A} else {B}` with the branch-likely sense reversed (`bnel` vs `beql`, the
  `else` value in the delay slot): swap the blocks, `if (!C) {B} else {A}`
  (func_0881CA34, func_08841520) (`swap_else`).
- A `switch` whose cases compare in reverse source order (3, 2, 1, 0): write the
  cases 0..3 in order, with fall-through where a case ends in the next one's code
  (state machines func_088B996C, func_088B9BF8). A branch with the long block
  first in the source: `if ((x & 0xFF) == 0) { A } else { B }` (no `bool`).
- `bltzl r` to a block placed after the code for `r == 1` and `r == 0` (each
  a `beql` with its value in the delay slot): `if (r >= 0) { switch (r) { case
  0: ...; case 1: ...; } } else { ... }` (func_088198E4).
- `return E != 0;` where the original has `sltu` after a shared tail: it was
  `if (!(E)) return 0; return 1;` (func_08854D88, C++ and C) (`bool_returns`).
- m2c's `goto block_N` of a merged tail: write the tail out in each branch, `else if`
  chained (`inline_gotos`).
- Loop heads `beqz` vs `beqzl`: mwccpsp copies a target's first
  instruction into one branch only; when the wrong branch takes it, check
  the signedness of the compared values (func_0884F190: `r == size` with
  `size` an `s32` parameter, not `u32`; matched 2026-11-28).
- A state tested against several values that all return 0, compared as
  `beql 6` / `beq 5` / `beqz` (one `b` to the rest): `switch (st) { case 0:
  case 5: return 0; case 6: return 0; }` (func_088A8988, 74 % → 95 %; the
  separate `v0 = 0; b end` block of the original is still open).
- A loop entered by `blez n` and tested at the bottom, with the counter update
  in the delay slot of the call before it: `if (n > 0) do { ... n -= 6;
  call(...); ... } while (n > 0);` with the update written before the call
  (func_088A8C78).
- A `return C;` that branches straight to the epilogue (`b end` with the value
  in its delay slot) where ours branches to the join after the next `return
  f(x);` call, and instructions left dead after a `b` (the block a branch-likely
  delay slot was copied from, e.g. `addu $a0, $v0` before the `jal`, or `lw $v0`
  before `lw $ra`): `#pragma opt_rebuildconditionals off` at the top of the
  unit. No source form gave it (else chains, inverted tests, one result
  variable, conditional expressions, a `switch`). With it, `if (r < 0) return
  r; return 0;` becomes `return r < 0 ? r : 0;` (func_088AA520, func_088AA83C,
  func_088AAC80; notes/COMPILER.md). Found by compiling the unit once per
  `opt_*` pragma of `mwccpsp.exe` (`strings`), `off` and `on`.
- A 0/1 result kept as branches (`li v1, K; bne`, `li v0, 1` / `move v0,
  zero`, `seh v0` at the join) where ours gives `xori`/`sltiu`: the same
  pragma with `if (x == K) r = 1; else r = 0; return r;`, `r` an s32
  (func_08894F7C). With an s16 result shared through a `break`, the value
  goes through an s32 local first, `t = 1 / 0; ret = t;`, which puts the
  `seh` at the join (func_08892708). No source form keeps the branches
  without the pragma.
- The same dead instruction after a `b` (`addiu a0, zero, 2` left before the
  block its branch-likely slot was copied from) without the pragma: early
  returns instead of an `else if` chain, `if (A == 0 || B == 0) { ...;
  return; } if (C != 0) return; ...` (func_088B6B14).
- A test against two values (`== 2 || == 1`) compiled as a range check
  (`addiu -1` + `sltiu 2`) where the original compares each (`beq 2`, `beq 1`):
  `switch (x) { case 1: case 2: ...; break; }` (func_088A9EF4).
- A `switch` table whose out-of-range `beql` has `sh $zero` (the store of case
  0) in its delay slot and no `default` block: `case 0: default: x = 0;
  break;` written first (func_088AA9B4).
- A list walk `beqzl p` before the loop (no jump to the test) and `bnezl p` at
  the bottom: `p = head; if (p != 0) { do { ... p = p->next; } while (p !=
  0); } return -1;` (func_088AA9B4).
- A loop whose exit test comes first and whose found case falls through after a
  `bnel` back to the top (no jump to a bottom test): `for (;;) { if (end) { ...;
  return; } ...; if (found) { ...; return; } step; }`; a `while` rotates the test
  to the bottom and a `break` moves the found block after the loop
  (func_088AD46C).
- A slot search whose test reads through a pointer that steps by the record
  size while the stores after it recompute `base + i * size`: test `q->sock`
  with `q++` and `i++` in a `do`/`while`, store through `tbl[i]`; the pointer
  copied in the delay slot of the test is `c = q;` before the `if`
  (func_088AA370, func_088AA9B4).
- A single `== 1` test compiled as `beql` to the block placed after a `b end`
  (ours: `bne` over it): `switch (x) { case 1: ...; break; }`
  (func_088ACC60, func_088ACCE8).
- A byte stored then read back from memory after a store to a neighbour,
  where ours reuses the stored register: the two are fields of one object
  (`State.mode`, `State.unkC`), not separate `extern`s splat named
  (func_088ACC60).
- `addu v1, v1, base` (index first) for `g[cur].field` but `addu v1, base,
  v1` in the loop: index a typed array of records, not `g + i * size`
  (func_088AC04C).
- Two loops over the same table with the counter and the pointer in
  different saved registers: give the second loop its own counter and
  pointer, then search the declaration order (func_088AC0E8).
- A float constant stored as `lui` / `ori` (not read from the data) and a
  copy loop that steps two pointers: speed mode (func_088AB068).
- The same call emitted twice, behind `bnez s0` and then behind a redundant
  `beqz s0`: `if (ok == 0) err = f(); else if (ok != 0) err = f();`
  (func_088B1DB0).
- `bnezl` to the store of 1, the store of 0 first: `if (x == 0) g = 0; else
  g = 1;` (`x != 0` first gives `beqzl`; func_088B1BF8).
- A loop where one failure path skips the pointer step (`beqzl` past the
  `addiu s0, 0xC8` to the counter step): a `for` loop with the pointer
  stepped at the end of the body and `continue` on that path
  (func_088B2C20).
- A record array reached at a large offset of another symbol (`lui
  D_09A2851C`, loads at `0x116C(s1)` / `0x1231(s1)`): step a `char *` from
  the base symbol and cast `p + 0x116C` (func_088B2D74).

- States that return early (`beql K1` / `beq K2` + nop / `beqz` to a
  separate `v0 = 0; b end` block): one switch label group,
  `switch (st) { case 0: case 5: case 6: return 0; }`, lowest value first,
  not `&&` / `||` tests (func_088A8988, func_088A88E0).
- Error codes tested in reverse order (`beql FF`, `beq 202`, `beq 201` to
  a shared block): one case group written 0x80110201, 0x80110202,
  0x801102FF (func_088EFB18).
- Last test `beq a, b, end; nop; b end; addiu v0, K`: `return (a != b) ? K
  : a;` or an `if/else` on a result local (func_088AAD58).
- A list walk ending `lw s0, 0(s0); beqzl s0, <epilogue>; b <top>`: keep
  the next pointer in its own local, `n = s->next; if (n == 0) break; s =
  n;`, then `return 0;` after the loop (func_088B0724).
- A pointer search entered with no guard (`lhu; bnel id, v0, top` with the
  step in the delay slot) and the found element used after it: make the
  use inside the loop and leave with `break`, `for (;;) { if (id == p->id)
  { use(p); break; } p++; }` (func_088714F8).
- `beqzl` over the body where the original has `bnez` + `b`: `if (x != 0)
  { rest } return 0;` instead of an early `return 0` (func_088CDA74).

- `bnel` with `return 0` in its delay slot where ours gives `beql` + `b`:
  the positive test with the work inside, `if (x == K) { ...; return V; }
  return 0;` (func_088A5AFC). `bgezl v0` + `addu v0, zero, zero`: the early
  return `if (ret < 0) return ret; return 0;` (func_088A4BC4).
- `beql reg, zero` with `v0 = 0` in its slot, then `lw v0, 4(reg)`:
  `if (p != 0) return p->unk4; return 0;` (func_088A5B50). `beql x, -1` to
  a constant call: `if (x != -1) f(a, b); else f(0, 0);` (func_088A4504).
- A clamp with an inner join (`beqz at; b join; addu s0, a2`) that if/else
  tail-merges: a ternary, `x = (x < N) ? x : lim; len = x;` (func_088A4654).
  `bgezl t / slti at, t, 0x100 / bnezl at`: `if (t < 0) x = 0; else if (t >
  0xFF) x = 0xFF; else x = t;` (func_088A6100).
- Loop exit `beql` with `lw v0, ret` in its slot, then `beq` and `b loop`:
  `if (next == 0xFFFF) break; if (next == arg1) break; arg1 = next;` and one
  `return ret;` after the loop (func_088A6100).
- An error path inside a guarded do-while placed after the normal path:
  `if (ok) { ...; } else { error calls; break; } tail;` (func_088A5D38).

- `sltu v0, zero, v0; xori v0, 1; beqzl v0` after a call where ours gives
  one `bnezl`: `!(f() != 0) ? 2 : 1` (func_08890E48, func_08890ED4); the same
  pair before a `bnez` at the top of an infinite loop: `if ((x & K) == 0)
  goto sleep; ... sleep: call();` gives the plain `beqz` (func_08890494).
- A switch whose first-compared case should be `beql` to the join + 4: write
  the case equal to the default value on its own and put `default:` last
  (func_08890718).
- An early exit inside a loop as `beqzl p` with the result in its slot,
  apart from the break: `if (p == 0) goto ret; ... } ret: return total;`
  (func_08891074).

- A double guard before a speed-mode loop (`blezl` to the epilogue, then
  `blez` to the exit): an early `if (n <= 0) return;` before the same `for`
  (func_08892A88).
- `beql n, zero, end` with the final store in its slot: `if (n == 0)
  break;` and one store after the loop (func_08891BC8).
- Two tests sharing one body (duplicated `addiu` in a `bnel` slot): one `||`
  condition; `$at`/`aN` swapped between two `slti` of a byte range: both
  bounds inclusive, `c >= 0x81 && c <= 0x9F` (func_08891F88, func_08891D4C).

- A `sltu` against zero kept before a test of a masked flag (`andi 0x100;
  sltu v0, zero, v0; bnez`): `(bool) (x & 0x100) == 0` in a C++ unit
  (func_08895FFC, func_088966C0); an unroll guard copied with `andi 0xFF` in
  a speed unit: C++ too (func_08893C6C).
- A ternary on `x != 0` giving `beqzl` with swapped constants where the
  original has `bnezl` with the true value in its slot: `x == 0 ? B : A`
  (func_08894EE4); same for if/else: the `x == 0` case first (func_088952A4).
- `ext v0, v0, 1, 8` on a u8 parameter: `(u32) arg >> 1` (func_088952A4);
  `srl 1` then a signed `slt`: `(s32) ((u32) b >> 1)` (func_08893444).
- A state tested `beq st, 1, join`, then `beql st, zero, body` and `b` to
  the epilogue, the state-0 body falling into the common code: `switch (st)
  { default: return; case 0: ...; /* fall through */ case 1: break; }`
  with `default` written first; nested `if`s give `bnezl` (func_0889E508,
  func_0889E6A4).
- An error on a nonzero argument placed at the end (`beqz a0, main; b tail;
  lui v0, 0x8000`, the `ori` at `tail`): `switch (x) { case 0: ...main...;
  break; default: ret = ERR; break; }`, `case 0` first; no `if` / `goto` /
  `do { } while (0)` form gives it (func_0889F0D8, func_0889F1CC).
- An empty case tested first and branching to the epilogue: an explicit
  `case X: break;` written last (reverse compare order, func_0889E8F8).
- A case ending in `b` with the shared result store (`sw s2, 0(s0)`) in its
  delay slot: a plain `break` to the shared `*out = ret;`; an early store
  and `return`, or a `goto`, stores `zero` (func_0889F8F4, func_0889F764).
- `b default` with a `nop` in its slot where ours fills it with the first
  instruction of the default block: move the body of the case group into a
  `static inline` helper (`ret = locked(msg);`); a plain `static` is not
  inlined (func_0889F764).
- One `beqz reg; nop` among final checks where ours gives `beqzl ...; addu
  v0, zero, zero`: a single `if (a && p != 0 && b && f() == 0) return 1;
  return 0;` (func_0889DFAC).
- An if/else whose stores are duplicated into both branches: a ternary,
  `p->prev = i == 0 ? A : &arr[i - 1];` or `x = x > 16 ? x - 16 : 0;`, gives
  one store after the join (func_0889F288, func_0889FB94).
- `bnezl v0, end` with `addu v0, zero, zero` in the slot where ours gives
  `beqzl` plus `b`: no early `if (x != 0) return 0;`, write `if (x == 0) {
  ...; return 1; } return 0;` (func_08880A70, func_08881458; same for a
  call result, func_088800C0). Long path first in if/else too
  (func_088812B4).
- `beql x, v0` with the equal case's assignment in the slot and a flag set
  on the fall-through: `if (a != b) flag = 1; else x = 0xFFFF;`; the `==`
  form gives `bnel` (func_088808DC).
- A wait loop `sltu; xori 1; bnezl v0, exit` with the call at the top and
  `b` back at the bottom: `for (;;) { if (!f()) break; delay(); }`; `while
  (f() != 0)` tests at the bottom (func_088805A0).
- A single `beqz` to the epilogue in place of `bnez; nop; b`: `if (!found
  || x != 0) return call(); return r;` (func_088816AC).
- Two `beql` to the epilogue with `li v0, 1` and `move v0, zero` in their
  slots: one `if (a == 1 || b != 0) return 1; return 0;`; two early returns
  give `bnel` + `b` (func_08881970). `beql r, 1` then `beqzl w` with
  `v0 = 0` in the slot: `if (r != 1) { switch (w) { case 0: return 0; } }
  return 1;` (func_088819D0).
- Ascending `bnez` / `bnel` compares (0, 1, 2, 3, 4) with `b` to a join:
  an if/else-if chain; a `switch` compares in reverse order (func_0888291C).
  `beq state, 1` first, then `beql state, 0`, case 0 code first: a `switch`
  with `case 0` written first (func_088825FC, func_08882750).
- A `beql x, 0xFFFF` to the else call at the end of a loop body: write the
  `!= 0xFFFF` block first (func_08882750).
- A loop test at the top with the counter check at the bottom and no guard,
  where a `for` puts the test at the bottom behind a `b`: `do { if (!x)
  break; ...; i++; } while (i < N);` (func_08882FA4).
- A two-way `if` with the inverted branch-likely (`blezl` for `bgtzl`) and
  the blocks swapped: invert the test and swap the blocks, `if (ret <= 0)`
  (func_0888A1FC); `beql` for `bnel` on two constant stores: test `!=`
  first (func_0888A668).
- A test before a loop and a `bnel` back at the bottom: `if (c) do { ... }
  while (c); else ...`; `while` gives `beqzl` + `b` (func_0888A388).
- `beq x, 2` then `beql x, 1` and a separate `b` to the epilogue: a
  two-case `switch` written `case 1:` before `case 2:`; an if/else chain
  gives `bne` and the blocks in the wrong order (func_0888AF68).
- `beql x, 1, end` with a store in its slot, `beqz x, L`, then the default
  call and `b end`: `switch (v) { default: f(); break; case 0: case 1:
  store; break; }`, the group after `default` (func_0888E350).
- `beqzl v0, ret` with `addiu v0, 1` in the slot where the original
  branches to a shared `return 1`: drop the explicit `else { return 1; }`
  and fall through to the final return (func_0888B994).
- An extra `b` with `addu v0, zero, zero` in its slot before the return:
  `if (x < lim) { ... } else { return 0; }`, not `if (!(x < lim)) return
  0;` (func_0888E634).
- Two early tests with one return value, the first `beql` with the value
  in its slot, the second `bnel` + `b`: one `if (a == 1 || b == 1) return
  1;` (func_0888D888, func_0888E494). `beql v, 1` with 0 in the slot then
  `bnel v, 5` with 0xFF: `if (v == 1 || v == 5) return 0; return 0xFF;`
  (func_0888D888).
- `bltzl` with the else store in its slot: `if (r >= 0) { ... } else {
  ... }` (func_0888FBD4). A shared `return 0` after a switch: `break` from
  the cases, no `default`; returns inside the cases duplicate the epilogue
  (func_0888D734).
- A guard leaving with `bnezl` / `v0 = 0`, then `beql K1` with `v0 = 1`,
  `beq` + `nop` for the next ids and a last `bne` to a `v0 = 0` block: an
  inline helper `if (guard) { if (id == K1 || ... || id == Kn) return 1; }
  return 0;`; a switch group gives 96 % (func_088711C0).
- `beqzl v0, end` with `v0 = 0` in the slot after a call returning a
  list, then a `beq -1` to a separate `return 0`: a positive guard, `if (p
  != 0) { while (*p != -1) ... } return 0;`, with the speed setting
  (func_0887184C).
- `bnezl v1, end` with a store in the slot and the same store on the fall
  through: write the store in both arms, `if (v == 0) { *p = 0; ... } else
  { *p = 0; }` (func_08872B7C).
- A loop tested at the top with a `b` back to it: `for (;;) { if (x < 0)
  break; ... }`; `while (x >= 0)` tests at the bottom (func_08871BC4).
- A guard with `beql x, K` and `v0 = 1` in its slot, a call, `beqzl v0` with
  `v0 = 0`, then `v0 = 1; b end` with an empty slot: `if (x != K) { switch
  (f()) { case 0: return 0; } } return 1;` (func_08874124).
- Two early exits merged into one `bltzl s0, end` with `v0 = 0`: `if (idx <
  0 || f(idx)) return 0;` (func_08874278). Range blocks kept as branches
  rather than folded into `sltu`: one `if / else if` chain whose arms only
  `if (f()) return 1;`, then a single `return 0;` (func_08874278).
- A jump-table guard branching to the epilogue with `v0 = 0` in its slot:
  no `default:`, `break` from the cases, one `return 0` after the switch
  (func_08876710).
- Loops tested at the top and never rotated: `while (1) { if (!c) break;
  ... }` or `for (;; p++) { ... continue; }` with the step in the header
  (func_0887370C, func_08873614).
- An unfolded compare chain ending in `bnel last, join` with `v0 = 0`,
  the first compare `beql` with `v0 = 1`: a `static inline bool` helper
  `if (id == A || id == B || ...) return true; return false;`. A returned
  `a || b` folds near values into range tests, a switch ends in `beq; nop;
  b` (func_088795F4).

## Booleans (C++ only)

- `andi` + `sltu` + branch on 0/1: `(bool) (x & K) == 0` / `!= 0`; C folds the
  `sltu` away (`bool_tests`). A plain `if (A & K)` in C++ needs the explicit
  `(bool) (A & K) != 0`. The same `sltu` in C: `if ((u8) ((x & 1) != 0) ==
  0)`, or an inline flag helper returning `u8` (`return (x & 1) != 0;`);
  plain `== 0`, an `s32` local or `(u8) (x & 1)` drop it (func_0889D0E0,
  func_0889D6EC).
- A list walk tested on entry (`beqz head`) and then on the saved next
  pointer (`bnez next` with `o = next` in the delay slot): `if (o != 0) do {
  ...; next = o->next; ...; o = next; } while (next != 0);`; `while (o)` and
  `for` give `b` to a bottom test of `o` (func_088C33E8, func_088C349C).
- `sltu` kept before `beqz`: `(bool) (x & m) != 0`; `(bool) (x & m)`
  alone drops it, `== 1` compares against a register holding 1
  (func_0888D600). In C: a `u8` local, `u8 flag = (x & 8) != 0;`
  (func_0888E494). A test `(u8) check(p) == 1` on a `static inline bool`
  helper with an early `return false` and a switch (func_0888FBD4).
- `xor` / `sltiu 1` / `bnel` against a register holding 1 on an equality
  test: a C++ `static inline bool` returning `a == b`, tested `== 1`; C folds
  it to `bnel a, b` (func_08872AAC).
- `sltu` then `bnel` against 1: cast the comparison before testing it, `if
  ((s32) ((x & 1) != 0) == 1)` (func_088765C0). `sltu; xori 1; bnel` after
  a call: `if (!(f() != 0) == 0)` (func_08874218). A `(bool)` test kept out
  of a `||` chain in its own nested `if` (func_08873488).
- `andi v0, 0xFF` after a call tested against zero: `f(...) == 0`, not
  `!f(...)` (func_0887BB48); or the callee declared `s32` and the call cast
  to `(u8)` (func_0887CA4C, func_0887CAFC).
- `lw a0` before the `jal` and `lbu a1` in its slot swapped: declare the
  callee's second parameter `s16`, `u16` or `s32` rather than `u8`
  (func_0887CA4C, func_0887CAFC).
- `negu; seh` on an s16 where `v = -v` gives a `seh` first: `v *= -1;`. A
  clamp to 0..0xFF: `else if (t > 0xFF)`, not `t >= 0x100`. `addiu 0xFD` on
  a byte: `+= 0xFD` (func_0887F934).

## Types and signedness

- `seb`/`seh` or `lb`/`lbu` differences: m2c types counters and parameters `s8`/`s16`
  that the original kept in an `int`, truncated at the store or call
  (`widen_narrow`); flip the signedness of each typed load (`sign_loads`).
- An argument register masked at every use (`arg & 0xFF`): the parameter is `u8` /
  `u16` (func_0881C240, func_088493A4) (`narrow_params`).
- A callee whose result the caller masks with `andi 0xFF` may return `u8`; but keep
  the prototype the callee's own unit defines (one count and type per function,
  `tools/psp/prototypes.py`).
- A function that masks its argument at each use (`andi v1, s2, 0xFFFF` for
  the test and the index, the raw register stored with `sh`) and whose callers
  pass it unmasked: an `s32` parameter cast at each use, `(u16) arg0 < 0x15`,
  `tbl[(u16) arg0]`; a `u16` parameter makes the callers mask it, and a `u16`
  local keeps only the masked copy (func_088B6A80, called by func_088B6B14).
- `if (x >= 2.1474836e9f)` around a conversion is mwccpsp's own `(u32) x`
  (`unsigned_casts`).
- `mul.s` with a constant as first operand, loaded after the int-to-float
  conversion: `x = n; x = K * (float) x;`. The redundant cast stops the swap that
  `K * x` gets; `K * (float) n` loads the constant before the conversion
  (func_088429EC, func_08841100).
- A VFPU result read back (`lwc1`) after the argument loads of the next call:
  store it in a local first, `s = sin_vfpu(a); f(..., 64.0f * s ...)`
  (func_08841100).
- A small constant passed to an `s8` parameter without `seb` in the original:
  keep the value in an `s8` local, not an `s32` (func_088226F0's colours).
- A `u8` field shifted with `srl` instead of `sra`: cast it, `(u32) *(u8 *) p >> 3`
  (func_08816F24).
- A struct field read with `lhu` for `x + 0x72` and with `lh` when passed as
  an `s16`: the field is `u16` (func_088198E4).
- `subu` with its operands loaded in the other order (`b` into `$v0` before
  `a + 1` into `$v1`): `(s32) (a + 1) - b` (func_08816F24).

- `addu` operands swapped against the original: the first operand read as
  `u32`, the second as `s32` (func_088C0468).
- A loaded word added to a base with the loaded operand first (`addu v0,
  v0, a1`): load it as a pointer and add the base as an integer, `*(char
  **) (e + (s32) blk) + (s32) blk` (func_088C03CC).
- `memset` size as `unsigned int` in the prototype (func_088AD1EC).
- `(bool) (x & K)` tested `!= 0` rather than `== 1`: the id is read first
  and the large offset stays split `lui 7` / `lw -0x50EC` (func_088D168C;
  its `== 1` test was later matched with `opt_common_subs off`, retry of
  2026-11-28).

- `sltiu` where ours gives `slti`: make the compared parameter unsigned
  (func_088A4654, `unsigned int` length).
- `andi 0xFFFF` followed by signed `slti` / `slt` where the original has
  `sltiu` / `sltu`: an `unsigned int` local holding a `(u16)` cast, not a
  `u16` local (func_0888FCE4).
- A compare branch with its operands swapped that `==` order does not fix:
  type both values as `char *` instead of `s32` (func_0888E218).
- An extra `andi v0, 0xFFFF` after a call whose callee already ends with
  `andi v0, 0xFFFF` in its delay slot: declare the callee returning `s32`
  (func_08870E88). An extra `andi a1, 0xFFFF` before a call: declare that
  parameter `s32`, not `u16` (func_088711C0).
- `seh v0` in the `jr ra` slot after an `s16` sum: return `s32`, keep the
  local `s16` (func_08872B40). No `seb` on an `s8` result: make the
  function return `s8` and work in the `s8` parameter, `arg1 += arg2`
  (func_08872CC0).
- `andi 0xFF` on a byte already loaded by `lbu`, before its use as an
  index: a `u8` local read in the loop condition, `while ((c = *p) != 0xFF)`
  (func_088701D8). The mask in one branch only: an `s32` local in the
  condition and `(u8) id` in that branch (func_08872444).
- Two read-modify-write sequences on one byte (`and -0x81; or 0x80`, then
  `and -0x80; or`): bitfields `u8 val : 7; u8 flag : 1;`, allocated from the
  low bit, assigned in the order of the assembly (func_08872DF4,
  func_08872E48).
- A sum loop `count * table[id].value` with shifted registers and `slt`
  before `mflo`: read the id into an `s32` local (func_08876FCC,
  func_088790F4), or declare the table field `u32` (func_08874AB0).
- `lb` for `lbu` and `addiu a0, base, off; sb 0(a0)`: make the parameter
  `u8 *`, not casts at each use (func_08873044). A flag local set twice to
  1: `u8` tested with `!flag` (func_08873044).

## Symbol names in the report

- splat names a field address it sees loaded on its own (`D_09BC8402`), and
  objdiff counts `D_09BC8400+0x2` against it. Declare that name as its own
  `extern` and index it (`D_09BC8402[id][0]`): same code, 100 % in the report
  (func_08872108).
- Not always needed: func_088A9914 writes fields of `extern Session
  D_09A1D5D0` and of four `Store` externs whose field addresses splat named
  (`D_09A1D5EC`, `D_09A1D594`...). `asm_compare.py` shows those names as
  differences (99.05 %), but the objdiff report gives 100 %. Read the report
  before splitting the externs.

- The only difference `%lo(D_X+0x4)` against `%lo(D_Y)`: read the word
  through its own `extern D_Y`, not a member of D_X (func_088ADA44).
- `jtbl_X`, `D_X` (local initialiser) against `@N`: the code matches; give
  the table or initialiser to the unit in the splat yaml (func_088A748C,
  func_0887AFB8, func_088AB980, func_088B012C, func_088714F8).
- Byte pairs copied with both loads before both stores (`D_X+0x1` against
  `D_X+1` in the diff, 100 % in the report):
  `typedef struct {u8 a, b;} AB;`, `*(AB *) &dst = *(AB *) &src;`
  (func_088B4FAC, func_088B5568, func_088B5D3C, func_088B70E8,
  func_088B7350).

- Two stores into globals 0x44 apart in an order no permutation changes:
  one struct array, `D_09A0EB80[i].unk44 = x` (splat named the field
  `D_09A0EBC4`; the diff shows `D_09A0EB80+0x44`, the report 100 %,
  func_088A5B50). Four then three `lwc1` ascending into `$f3..$f0` copying
  consecutive globals: one record written as two structure assignments
  (func_088A4504, same report behaviour).

- A u16 element at a large offset compared with a u16 argument, with
  both the index `addu` and the `xor` in the original order: a struct with
  an array field, `arg0->arr[i] == arg1`, element on the left (func_08890284).
  `sll v0, i, 1; addu v1, v0, base`: index a typed pointer,
  `((u16 *)(base + OFF))[i]` (func_088901F8, func_088900C4); a table of
  pointers: `((T **)(base + 0x140))[i]`; `addu a2, idx, base`: the integer
  sum `(u8 *)(idx + (s32)base) + 0x134` (func_088911A0).

- A scalar local and a local struct with their stack slots swapped:
  declare the scalar first (func_08892E7C).

- A `switch` whose other values return 0 through the shared `return 0;`
  after it: no `default: return 0;` (func_08896228). Two states tested
  `== 1` then `== 0`: `case 0: break;` written first (func_08895FFC); a
  mode switch with case bodies in source order (func_08896484).
- A chain of tests on one value before one call (`beql K1`, then `beq
  K2..Kn` to the same join): one `if (c != K1 && ... && c != Kn) f();`,
  not a `switch` (func_0889377C); `||` chains with `return`, then a
  separate `if`, for two groups (func_08893444).
- `slti v1, x, N; bnezl v1, end` with `v0 = 0` in its slot: the positive
  form, `if (x >= N) { ... } return 0;` (func_088952E4); a tail test
  `bltzl x, ret0`: `if (x >= 0) { ...; return 1; } return 0;`
  (func_088966C0).
- `beqz` on a switch value before the range check, table entry 0 equal to
  the default: `if (x == 0) return;` before the `switch` (func_08895644).

- A count-down loop of `lb` / `lb` / `sb` / `sb` (count 3, both pointers
  stepping by 2), then `lbu` / `lbu` / `sb` / `sb`: struct copies, a
  6-byte align-1 struct `{ s8 b[6]; }` and a 2-byte `{ u8 b[2]; }`
  (func_0889942C, func_08899E80, func_08899F30). In C++, `old[i] =
  members[i];` gives one such loop per sub-structure, by alignment (`lb`
  pairs, `lh` loop, `lbu` / `sb` for a `u8[2]`); skipped bytes are an
  unnamed bit-field `s16 : 16;` (func_08898980).
- A 0x14-byte record copied to the stack as three then two `lwc1` /
  `swc1`: a local `struct { F3 a; F2 b; }` of floats filled member by
  member from a pointer, fields read back through casts (`*(char **) ((char
  *) &m + 8)`; func_0889A138 and its neighbours, as func_088B1C34). The
  same record by value: exact size with padding, and the speed setting
  unrolls the 5-word copy (func_0889A700, func_0889BE7C, func_0889BEC0,
  func_0889C4D0). Without the speed setting a whole-struct copy gives a
  word loop. In C++, `Arg copy = *arg0;` (initialised declaration), not
  `copy = *arg0;`, keeps the copy before the other loads (func_0889BFA0).
- Members loaded in a batch before their stores (three `lbu`, then three
  `sb`; two `lh` or two `lwc1`, then the stores) in a member-by-member
  record copy: those members are a small sub-structure (`{ u8 b[3]; }`,
  `{ s16 a, b; }`, `{ float a, b; }`) assigned whole (func_0889BCB4).
- An array at a large offset of the object (`lui` plus a displacement)
  with the operands of `bnel` / `addu` reversed, or the base and `i * 12`
  kept in two saved registers: an outer struct `{ char pad[OFF]; Entry
  e[N]; }` used as `arg0->e[i].field` (func_08898898, func_088987D4,
  func_0889A3D8).
- An initialised local array copied with unrolled `lwc1`/`swc1` from the
  data: the array in the innermost block that uses it, and the speed
  pragma. mwcc puts the initialiser in `.data`, not `.rodata`: give it to
  the unit with a `.data` piece (`[off, .data, unit_X]`; func_0887BB48).
- `addu v0, v0, v1` with the scaled index first: index a typed array,
  `((u16 *) (p + 0x29C))[idx]`, not `*(u16 *) (p + idx * 2 + 0x29C)`
  (func_0887BB48). An inner loop whose offset starts after the `blez`
  guard: index a struct array with the counter, no stepped offset
  (func_088795F4).
- Two field loads before the first compare: read them in block locals
  first, declared in the order of the loads (func_0887BB48).

## Addresses, arrays and structures

- A table element whose index product is computed before the load of the base
  pointer: char arithmetic, `(Slot *) (base + k * 0x8C + 0x30)`; `(Slot *) (base +
  0x30) + k` loads the base first (func_088C0E58).
- A copy loop whose destination pointer starts inside the element (`d + 0x10`):
  the fields belong to a nested structure reached through its own pointer,
  `Info *di = &d->info;` (func_088C0E58).
- `lui at` / `ori at` / `addu` for a large offset where ours folds it into the
  load (`lui 0xF8` / `lw -0x5AAC`): the address is read twice in the function;
  declare the locals of each read in its own block (func_08841100).
- A large offset (`lui` + `addu` then a small one) is `(char *) p + off`, not an
  integer sum (`pointer_offsets`).
- Array access gives `addu index, base`; the pointer sum `p + i * k` gives
  `addu base, index`. With an `s32` base the offset must go on a `char *`.
  Operand order of `+` / `&` in the source does not matter.
- Structure arrays: `*(T *) &((E<K> *) (p + off))[i]` with the index in a local
  (func_08830728) (`stride_arrays`). Two fields of one element at large offsets
  (`lb 0x787(r)`, `lbu 0x77C(v)` from one `addu index, base`): write both as
  `((Blk *) (p + off))[i]` with their own offset (func_08872108).
- Separate pointer induction variables for the stores and the loads of the same
  arrays (some spilled): the stores use another index than the loads, e.g.
  `a[count] = ...` then `f(a[i])` with `count` and `i` both incremented
  (func_08871DCC).
- A symbol read word by word with one `lui` each: type it as a structure of floats
  (`F<n>`) (`float_structs`). Stack structure copies through `lwc1`/`swc1`: up to 16
  bytes one copy, larger in a loop, so one copy per member (`stack_copies`).
- A 4-byte structure passed in a register (stored to its home slot, bytes read back
  with `lbu`): a `struct { u8 b0, b1, b2, b3; }` parameter (`byte_structs`).
- A global pointer m2c types `s32 *` but steps in bytes: make it `char *`
  (`pointer_steps`, `byte_pointers`).
- A stack local passed by address: an array up to the next such local / the frame
  top, so the frame size matches (`stack_arrays`); a `ScePspDateTime` filled by
  `sceRtcGetCurrentClockLocalTime` is the pspsdk structure.
- A ring or table indexed by a field (`sll` + `addu idx, base`): a real structure
  with an array member, `q->entries[q->head]`, rather than m2c's shifted sum
  (func_088B85F8, include/unk_queue.h).
- A structure assignment is copied member by member (`lhu`/`sh`, `lw`/`sw`,
  `lbu`/`sb`) in C++ only; C copies it by words (func_088B88F8).
- Float constants read from a symbol splat typed `char` (`((float *) &D_X)[1]`)
  load in another order than from a `float D_X[2]` declaration: declare the symbol
  with its real element type (func_088B996C).
- A member-pointer constant copied to a member when `__ptmf_test` accepts it: a
  local `struct { float v[3]; }` copied as a whole (`*(T *)(p + 4) = t`); with three
  float fields the copy interleaves loads and stores (func_088B97BC, func_088B996C).
- A local cleared byte by byte (`beqz p` guard, `sb $zero` loop, `bnez` on an
  unsigned count) is an inline helper `clear(char *q, u32 n)` with a `do while`;
  `void *` for the pointer or a signed count gives other registers or `bgtz`
  (include/unk_msg.h).
- Two floats loaded then both stored (`lwc1 f1`, `lwc1 f0`, `swc1 f1`, `swc1 f0`)
  inside a member-by-member C++ copy: they are a sub-structure of two floats;
  as two float members each is stored right after its load (func_088AB6D0).
- A 0x1C-byte record copied as four then three float registers: two members of 16
  and 12 bytes copied one after the other (a C copy of the whole record is a word
  loop; C++ copies member by member) (func_088A6CC4).
- A `bnel` to the next instruction with the operation in its delay slot
  (`bnel a, K` / `andi a, a, 0xF`): `x = (a == K) ? a : (a & 0xF);`; the `if` forms
  and the ternary of the other sense give a `beql` over the next statement
  (func_088A6628).
- A mask repeated at each call inside a loop (`andi $a2, $s1, 0xFF`) instead of
  once before it: the callee's parameter is `u8` and the caller passes its `int`
  unmasked; an explicit `& 0xFF` or `(u8)` is hoisted out of the loop
  (func_088A6690).
- A `char **this` (destructor shapes) used with a member address `this + 0x1C`:
  m2c scales it by 4; it is `(char *) this + 0x1C` (`byte_offsets`).
- Constructor shapes that store `(this + 0x1C) - 0x1C` to a global unfolded
  (`addiu v0, s0, 0x1C` / `addiu v1, v0, -0x1C`): the sum goes through an
  integer cast, `D = (s32) ((char *) (s32) ((char *) d + 0x1C) - 0x1C);`.
  static_cast and inline base members fold it (func_088B97BC, func_088CC568,
  func_088A6FEC).
- A constant 12-byte object split by splat (`D_089B9228` + 8 vs `D_089B9230`) must be
  one symbol before a structure copy can match (func_0890682C).
- A constant of a `switch` in an argument register (`li $a2, 1`, `beq $v0, $a2`): the same
  value is an argument of the first call after it, still in that register. The prototype
  of the callee lacks a parameter (func_0890682C: `func_08890284` takes three).
- A structure copied member by member where small byte arrays are copied two bytes
  per pass (`lb`/`lb`/`sb`/`sb` loop) and the members one by one: a whole-structure
  assignment, or `d->arr = s->arr` on a 4-aligned member, copies a 6-byte array as
  a word and a halfword. Write each member, and each byte array as a cast copy
  `*(B6 *) d = *(B6 *) s` (`B6` = `struct { s8 b[6]; }`). Two `u8` members after a
  `u16` at a 2-aligned offset merge into an unaligned `lwl`/`lwr` copy unless
  written through `u8 *` (func_088B42C0, C, not C++).
- A copy loop moving two words per pass (`lw` / `lw` / `sw` / `sw`, count 0x19,
  step 8) is a whole-structure assignment of a 0xC8-byte `struct { s32 w[0x32]; }`;
  one word per pass (count 0x19, step 4) was a hand-written loop of 0x64 bytes,
  and an 8-byte `s8` structure gives the `lb` / `lb` / `sb` / `sb` loop of count 4.
  The registers of the outer loop follow a destination pointer local declared
  last (`Blk *dst`, func_088B3F60); a `char *` destination stepped by 0xC8 or a
  `Blk *` parameter swaps them.
- Read-modify-write of a member reached through a repeated cast,
  `--((Slot *) (p + 0x1C60))->timer`, gets its address computed once into a
  register (`addiu a0, s0, 0x1C80` / `sw v0, 0(a0)`); the original keeps
  `0x1C80(s0)`: write the member as `*(s32 *) (p + 0x1C80)` (func_088B6E8C).
- A 0x14-byte result copied as four floats then one (`lwc1` x4, `swc1` x4,
  `lwc1` / `swc1`): a structure of an `F4` (four `f32`) and an `f32`, copied
  member by member (func_088B6D10; func_088B1C34 has `F3` + `F2`).

- A large-offset byte array indexed by an argument (`addu $v0, index, base`, then
  `addiu 0x22F0` + `addiu 0x7FF8`): a structure member array, read and written
  as `arg0->flags[i]` each time; a `u8 *p = &arg0->flags[i]` local puts the
  base first (`addu base, index`), and a `char *` sum with the offset folds it
  into `lui` + `addu` (func_088C6B84, func_088C6BCC).

- A float test against zero with the value first (`c.eq.s $f1, $f0`, zero in
  `$f0`) and `bc1t` to the zero case: the implicit test `d ? d : 1.0f`;
  `d != 0.0f` or `d == 0.0f` put zero first, and an `if` gives `bc1f`
  (func_088CAB98).
- A float reinterpreted as bits through the stack (`swc1` then `lw` / `lbu`):
  `*(u32 *) &f` and `((u8 *) &f)[i]` on a float local (func_088CAB98).

- A call result compared as a byte with no `andi 0xFF`, its argument loaded
  before the other operand: declare the callee `u8 f(char *, u8)` instead of
  casting an `s32` result (func_088CD964, func_0884FC74).
- `x ? x : 0xFFFF` on a `u16` returned with no `andi`: return `s32`
  (func_088CDC8C).
- A loop with a constant count and no jump to its test at entry: `i = 0; do
  { ... } while (i < 4);` (a `for` jumps to the test first).

- `addu` operands swapped on `base + i * size + off`: `(T *)(base + i *
  sizeof(T) + 0x10)`, not `&((T *)(base + 0x10))[i]` (func_088A5548);
  `lw 0x10(idx)` after `addu idx, base`: an array member, `p->unk10[i]`
  (func_088A5454, func_088A4CB0).
- Global array base set up before the counters in ours: declare the global
  as an array and index it, no pointer local (func_088A489C).

- `addu v1, s0, v1` on `base + idx + off` with an `andi 0xFF` lost: struct
  array fields (`arg0->count[arg0->cur]`, `&arg0->list[cur][n]`) or array
  indexing on a cast base (func_088915B0, func_08891474, func_08891A28,
  func_088930A8).

- A u16 table inside a large record scanned through a pointer stepped from
  the base with the offset in the load: a struct field array reached
  through a separate `Obj *obj = (Obj *) arg0;` local, the parameter kept
  `u8 *` (func_088932A8); `arr[j] == x` gives `bnel load, x`, `x ==
  arr[j]` the reverse.
- A u8 index recomputed (`andi 0xFF`) after each call: an s32 parameter
  with `(u8) arg1` at every use (func_08895644); a byte flag kept unmasked
  in a saved register and masked only at the compare: an s32 parameter
  compared as `(u8) arg4 == 1` (func_08894B0C).
- A byte field address kept in a saved register (`addiu s0, obj, 0x11`):
  a struct field, not a cast offset (func_08895538).

- Index and row pointer in swapped argument registers for `tbl[row][col *
  2]` before a tail call: `q = tbl[row]; q += col * 2;` in separate
  statements (func_08896C58, func_08896CA0); a byte read at `tbl[i] + j * 2 +
  1` with the operands of the `addu` reversed: `(s32) tbl[i] + (u32) (j * 2)
  + 1` (func_08896CF8).
- A template copied field by field into a pointer target, with each load
  moved above the previous store (`lui` before every load, two value
  registers): declare the template externs `const` (func_08896EB8).
- `addiu vX, zero, -0x81; and` on a byte, then `andi 0x80` tests: plain
  masks on a u8 field, not a 7/1-bit bitfield (func_088971F0).

- Counter cleared before the pointer copy: both in the `for` header,
  `for (i = 0, p = arg0; ...)` (func_08898748); a speed loop guarded by
  `blez n` with the pointer copy after the guard: `if (n > 0) { p = arg0;
  do { ... } while (++i < n); }` (func_08899D00).
- A field of a stack copy kept in `$s0`: read it once into a named local
  right after the copy (func_0889AACC, func_0889A918); a value stored to a
  member and then compared from a register shifted by one: drop the local,
  compare the member (func_0889A828).
- Mode tests as `xori` / `sltiu` / `or` chains: `return (s == 2) | (s == 3)
  | ...;` (func_088994AC); `addiu -1; sltiu at, 4` with no `andi`: `(u32)
  (*(u8 *) p - 1) < 4` (func_08898980).

- Stack slots of a record copy and a byte buffer swapped: swap their
  declarations; the first local declared gets the higher offset
  (func_0889AF48, func_0889AFAC, func_0889C214; two arrays: func_0889C7B4,
  func_0889C81C).
- Inline 6-byte compare loops (speed setting):
  - one operand stepped by its own pointer where the original recomputes
    `addu base, i` at each pass: copy the parameters into locals of a
    struct type `{ u8 b[6]; }` and compare `a->b[i]` (func_0889AC14);
  - one side indexed with the offset folded into the load (`lbu
    0x5CE(v0)`): a struct pointer with a pad, `q->id[(u32) i]`, the other
    side plain `b[i]` (func_0889B1A4);
  - the outer guard emitted twice: a `static inline` helper with early
    returns, not inline code with `goto`; the table row pointer computed
    into a local before the call (func_0889ADE8);
  - the byte loads in the wrong order: load both into locals first, `a =
    buf[i]; b = p[0x12C8 + i];`, then the two `<` tests (func_0889BFA0,
    func_0889C2F0);
  - `i = 0` in the guard's delay slot and the record pointer set after it:
    index `base + i * stride` directly, no stepped pointer local
    (func_0889C214);
  - a lookup over 8-byte entries with table pointer and counter swapped:
    index the table in the call, `cmp(id, tbl + i * 8 + 0x50)`
    (func_0889B1A4).
- Loop start registers filled in the wrong order after a declaration-order
  search: write the start assignments in the order the original sets the
  registers, counter included (func_0889C524).
- `i * 200` kept in a saved register with `base + off` recomputed with
  swapped operands: write the sum in the same order at each use so it is
  shared (func_0889C2F0).
- More forms of the inline 6-byte compare (speed setting):
  - the record row pointer computed at each outer pass (`addiu a3, t1,
    0x57C`) and the inner loads at offset 0, where ours folds the offset
    into the load: a row local at the top of the outer loop, `p = base + i
    * 200 + 0x57C;`, indexed `p[j]` (func_0889CF34, func_0889D0E0);
  - the opposite, `lbu 0x57C(s0)` with the offset in the load and an
    extra `addiu` in ours: index the field, `p->ent[j].id.b[i]`, compare
    written in place with `goto done` (func_0889D6EC, func_0889C914);
  - the base copy set before the `blez` guard in ours: `p = arg0 + i *
    0xC8;` as the first statement of the body, not `p += 0xC8` in the
    `for` (func_0889CC34); or an explicit `i = 0; if (n > 0) { p = base;
    do { ... } while (++i < n); }` (func_0889C81C);
  - the two byte loads in reverse order with the `slt` operands swapped:
    `if (key[k] < p[0xBC0 + k]) ... if (p[0xBC0 + k] < key[k])`, offset
    inside the index (func_0889C81C);
  - a `static` compare helper is not inlined here (real `jal`): keep the
    loop in the caller (func_0889CEB0, func_0889D0E0). The `find` / `cmp6`
    `static inline` pair of func_0889A3D8 / func_0889AC14 still fits the
    lookups by the current id (func_0889CF34 to func_0889D608).
- A record found, then fields written at small offsets from a derived
  pointer (`addiu s0, v1, 0x20`) where ours folds them (`+0xAD`): put the
  member in its own local inside the `if`, `q = e + 0x20;` (`e += 0x20`
  is folded) (func_0889D504, func_0889D608).
- Member-by-member record copies: separate count-down loops per member
  (`lb` x2 for 8 bytes, `lh` for 22 or 70 bytes) are members that are small
  structs wrapping an array, each assigned whole; a hole in the copy is a
  pad member (func_0889C914, func_0889CA88). Two `lbu` then two `sb`: load
  both into locals first, or copy them as a 2-byte struct.
- Whole-loop register colouring different around a record row `base +
  (u8) i * 200 + off`, declaration order without effect: a `static inline`
  getter taking a `u8` index; a field read with the record offset folded
  (`lbu 0x63B(row)`): call the getter again in each condition and assign
  the row local only inside the `if` (func_0889E1E0).
- An 8-byte align-1 struct returned by value (hidden `a0`, a count-4 `lb`
  pair loop into the local): `u8 id[8]; *(Id8 *) id = f(x);` with `Id8 =
  { s8 a[8]; }`; a struct temporary gives `lwc1` / `swc1` (func_0889E368).
- A global's full address built (`lui` + `addiu`) before a branch and read
  with an offset after it: a local pointer to it before the `if`, `p =
  D_x;`, then `*(T *) (p + 8)`; a neighbour symbol still tested by its own
  name (func_0889F444, func_0889F544).
- `&local` in a saved register for the memcpy destinations while the
  scalar stores stay sp-relative: `mp = &m;` after the early returns, `mp->`
  only where an address is taken, `m.x = ...` for the stores; a store
  emitted twice, or a field reloaded after a store: write through a pointer
  to the local member (func_0889D8A8).
- A table row with the global loaded before the multiply: `&((Row *) (D +
  0x67758))[a]` with the row size in the struct (func_0889D8A8).
- A lookup loop that leaves with `b` past the next load (copied into the
  slot) and loops with `bnezl`: a `static inline` helper that returns
  inside the loop and returns 0 after it; its input computed in the helper,
  not passed, into the local declared last (func_0889DFAC).
- `addiu base, 0xB34` + `addiu 0x7FF8`, then small store offsets: a pointer
  to a small struct at the large offset, `p = (S *) (arg0 + 0x8B2C);
  p->unk2 = ...`; raw `*(u16 *) (arg0 + 0x8B2E)` stores rebuild `lui` /
  `addu` each time (func_088812B4, func_088808DC). An index added before
  that split (46 %): add the constant to the base in its own step, then
  index at each store (func_08881438).
- `addu v1, v1, base` (offset first) for an entry of a table at a constant
  offset: index an array based at the offset, `((Entry *)(base +
  0x10C))[i].f` or `((s16 *)(base + 0x18))[i]`; raw `base + i * 16 + 0x10C`
  gives the operands the other way round, an array member at 0x10C of a
  struct changes the saved registers (func_0888A49C, func_088855D0,
  func_0888A538).
- A float constant stored by `lui` / `ori` + `sw`: store the bit pattern,
  `*(s32 *)(p + 0x88) = 0x3F75BE0B;` (func_0888A668). With the speed
  setting the compiler builds 0.3f / 0.8f by `lui` / `ori` itself; with the
  size setting it loads them from `@N` (func_088858EC).
- A local struct 4 bytes off in the frame: give it its real size with
  trailing padding (func_0888A538).
- A 12-byte member set by three loads from `__ptmf_null` then three stores:
  `*(PMF *)(p + 0x180) = 0;` with `typedef void (C::*PMF)();` in a C++
  unit; a member pointer built on the stack and tested by `__ptmf_test`,
  then three `lwc1` / `swc1`: `*(PMF *)(p + 0x180) = *(PMF *)&t;`
  (func_088868AC).
- Stores at stride 8 with the same index: parallel arrays, a struct with
  `u16 a[4]; u16 b[4]; ...` indexed `s->a[i]` (func_08880CF8, func_08881114).
- `ori rX, zero, 0xFFFF` where ours gives `addiu rX, zero, -1`: store
  0xFFFF through a `u16` (func_08880CF8).
- A stack struct filled from arguments with the constant stored first and
  the stack argument loaded into the wrong register: write the constant
  store last (func_088801A0); otherwise try the permutations of the field
  stores (func_088800C0).
- `a0` / `a1` loads swapped in every `f(D, arr[i])`: the array is `u32 *`
  and the callee parameter `s32` (func_08880E50).
- `lui 0x31` + `lw -0x743C(v1)` where ours gives `lui; ori; lw 0`: the
  base is a pointer, `*(char **)(arg0 + 0x308BC4)`, not an `s32`
  (func_0888334C). A large constant added through `$at` (`lui at; ori at;
  addu s0, at`): `(s32)(arg0 + 0x549BD0)` with `char *arg0` (func_0888307C).
- An address `base + i * 2` recomputed after each call: a struct of short
  arrays, `base->a[i]`, not `((u16 *) base)[i + 8]` (func_088823B0). With
  the speed setting, raw offsets fold array offsets into stepped pointers
  (`addiu s0, s5, 0x18` then `sw 0(s0)`): a struct keeps `sw 0x18(s0)`
  (func_08881CE0). A fixed byte read through the unstepped base while the
  loop steps a copy: `s->id[i]`, `s->flag` of a struct (func_08882750).
- `addu v0, idx, base` with the scaled index first: index a struct member
  array, `s->f[i]` or `s->e[i].f`, not a raw `*(float *) (p + i * 4)`
  (func_0888C318, func_0888B7FC).
- `sw 0xC(sp)` then `lh` / `sh 0xE(sp)`: a local `union { s32 w; struct {
  s16 lo, hi; } h; }` (func_0888C344).
- Several stack arrays reached through one pointer with fixed offsets
  (0x40, 0x80): one local struct of arrays; separate locals get one stepped
  pointer each, in reverse address order (func_0888C3AC).
- One field load in the wrong register in the first of two unrolled
  blocks: declare the object as a struct instead of raw offsets, same form
  in both blocks (func_0888E28C).
- A local struct passed by address 4 bytes too high in the frame (`sp +
  0x18` for `sp + 0x14`): the struct is larger than the fields written; add
  unused trailing fields (8 to 12 bytes; func_088709D4, func_08870A2C,
  func_08870A80, func_08872AAC, func_08872B7C).
- `lui 7; lhu -0x50EE(v1)` where ours gives `lui 6; ori 0xAF12`, and a
  table base added last through `$at`: a struct for the pointed object, with
  padding and a 2D array member, `&g->tbl[i][j]` (func_08872980).
- `addu` operands swapped in `base + i * K + (s8) b`: index a struct array
  of size K twice in the expression, `e[i].b[off + (s8) e[i].b[off2]]`, with
  no pointer local (func_088714CC). A 2D element `addu x, idx * 44, base`
  then `addu x, col, x`: `((u8 (*)[44]) (p + off))[row][col]` (func_088702F0).
- A 32-bit value from two halfwords with the mask in the wrong register:
  load the high half into the result local first, `v = *(s16 *) (p + 4); v
  = *(u16 *) (p + 6) | ((v << 16) & 0xFFFF0000);` (func_088702F0).
- An unrolled clear on `obj + 0xCC` with offsets 4, 5, 6: an inline helper
  taking the embedded struct and a local `e = &l->e[k];` (func_08874454).
  Two arrays of one record stepped as two pointers: explicit pointers set
  before the loop and stepped in the `for`, declared before the counter
  (func_08874454, func_08873A0C).
- An output pointer stepped next to the counter: `buf[count] = x;
  count++;`, the compiler reduces it (func_08873CC0); a stepped output in an
  unrolled copy: `out->x = ...; out++;` (func_08873A0C).
- The counter set between the `lui` and `addiu` of the table pointer:
  `i = 0; e = TABLE; for (; i < N; i++, e++)` (func_0887CA4C). A
  `do { } while` with the steps at the end of the body for a loop with no
  entry branch (func_0887CAFC).
- Stack parameters loaded into swapped registers: swap the source order of
  the two stores that use them (func_0887FFE8).

## Registers and loops

- Two locals in swapped registers: the declaration order of the locals sets them
  (func_088B871C: the entry pointer declared before the counter).
- `for` loops compile with a jump to the test at the bottom; a loop the original
  enters without that `b` is a `do { } while` (with `break` for the early exits,
  func_088B87B0), or `if (c) do { } while (c)` (func_088B88F8).

- A loop whose first test branches (`beqz`) with the counter's initial value in
  the delay slot: the initialisation comes before the test,
  `bit = 1; if (flags != 0) { do { } while (flags != 0); }` (func_0889ECB8).

- A counter and a pointer stepped together in swapped registers:
  `for (i = 0, p = table; i < n; i++, p++)` with `i` declared before `p`
  (func_0889F6A0).

- Several loops in one function with registers shifted from the second loop on:
  give each loop its own counter variables (func_0887E320: `i` for the first
  loop, `m`/`j` and `m2`/`j2` for the next two), then try declaration orders. A
  small script that shuffles the declaration lines, then swaps them two by two
  while the objdiff score rises, found the order in a few minutes (the stack
  locals stay first so the frame does not move).
- A local array indexed by the loop counter, `d[i] = k`: mwcc turns it into a
  pointer stepped by 4 (one more saved register, frame larger); the original
  recomputes `i * 4 + sp` each pass when the index is `d[(u32) i]`
  (func_0887E320).
- Gap between two stack locals in the original frame: the array between them is
  larger than the words used (`s32 d[6]` with 4 used, func_0887E320); a `struct`
  local takes a slot even when it lives in a register (`Rec rec2`).
- `x * 1728` added last in the other operand order: written `x * 12 * 12 * 12`
  (func_0887E320, base-12 digits).
- Unsigned bounds: `x >= 1000000000` puts the constant in a register, the
  original's `sltu $at` comes from `x > 999999999`; a loop bottom test
  `sltiu $at, i, 0x1EA` (instead of `$v0`) from `i <= 0x1E9` (func_0887EBFC).
- A sum of seven halfwords started from a zero register: seven `sum +=`
  statements, not a loop (func_0887EBFC).
- An initialized local array copied after the first calls: a C++ unit with the
  declaration placed after those calls (func_08877EF0).
- Argument loads in the wrong order around a global first argument: give the
  callee `s32` parameters instead of `s16`/`u16`, or type the global as the
  original loads it (`lhu`: `u16`); a `seh` after `andi 0xFFFF` on a `u16`
  value passed on is an explicit `(s16)` cast (func_08877EF0).
- `sltu $v0, $zero, $v0; xori $v0, 1; bnel` on a call result in C: `if (!!f())`;
  a counted loop entered without a jump to its test: a `do { } while` loop
  (func_08878B60).

- A constant loop unrolled by 8 (eight stores per pass, counter += 8), or a double
  constant loaded as two `lui`/`ori` pairs instead of from the data: the function
  is optimized for speed; put `#pragma optimize_for_size off` at the top of the
  unit (func_0889EB84, func_088A7E44; notes/COMPILER.md, "Speed and space").
- Our loop unrolled, the original one not: move the counter first in the body
  (`u32 w = *src; i++; src++; *dst = w;`), notes/COMPILER.md "Speed and space",
  before the pragma of the next entry.
- The opposite in a speed unit (our loop unrolled by 8, the original one pass per
  iteration, e.g. a variable-count `v /= 12` loop): add `#pragma opt_unroll_loops
  off` after `optimize_for_size off` (func_088FB2B0, 90 % → 97.7 %).
- A word loop that steps four byte pointers (`buf`, `buf + 1`, `buf + 2`,
  `buf + 3`, each `+= 4`): speed mode and the four pointers written out
  (`*p1 = sbox[*p1]`); `buf[i + 1]` or an inner `j` loop keep one pointer
  (func_088C2D74).
- A two-way unsigned test through `$at` guarding the rest of the function
  (`sltiu $at` + `beql $at, zero` to `return 0`): the rest goes inside
  `if (len < K) { ... }` followed by `return 0`; the early `return 0` form
  uses `$v0` (func_088C2BE0).

- A compare through `$at` (`slt $at, a, b` + `bnez $at`) where ours uses `$v0`:
  the source says `b <= a` / `a > b`; `a >= b` and `!(a < b)` go through `$v0`
  (func_088A7AF0).
- A float test whose `c.ngt.s` is followed by `bc1fl` over the guarded block
  (ours `bc1tl`): the source negates the comparison, `if (!(a > K))`; `a <= K`
  and `K < a` keep ours (func_088B8164).
- Two `else` branches storing the same `u16` field, the original keeping both
  stores (`b` + `sw` each) and re-masking the loaded value (`andi 0xFFFF` in a
  `bnezl` slot): read it into an `s32` local and store `(u16) v` in one branch,
  the field again in the other (func_088C1178).
- An indexed record whose offset is `n * 0x50` computed around the load of the
  base (`sll`, `addu`, `lw base`, `sll`): index a typed array,
  `(*(Ent **) (p + 0xB08))[n].size`; the `char *` sum `base + n * 0x50 + 8`
  swaps the registers (func_088BFCF0).
- A C++ unit in the splat yaml is a `cpp` subsegment (`[0x<offset>, cpp,
  unit_<addr>]`); with `c`, splat writes a `.c` stub beside the `.cpp`.
- `mul.s` with the operands swapped and the difference computed into `$f1`
  in a delay slot: cast the difference, `127.0f * (float) (a - K) / K`, or
  assign it to the variable first (func_088B81F8).
- The last load in `$v0` instead of an argument register although nothing is
  returned after it: the function returns that value
  (`n = p[0]; g->pos += n; return n;`, func_088A7A68).

- `addiu $v0, $zero, 0xFF` + `addiu $s3, $v0, -6` (a constant not folded): two
  statements, `room = 0xFF; room -= 6;` (func_088A7860).
- A global structure reached through one saved register from its first store on:
  a `u8 *` to it; a structure pointer sends the stores before the first call
  straight to the symbol (func_088A7860).
- Stack locals in another order than ours: the declaration order sets the
  offsets, try the permutations (func_088A7BDC: `hdr`, `addr`, `port`).
- A search loop leaving by `beqz` to the exit then `b` to the next pass:
  `if (cmp(...) != 0) { break; } goto found;` inside the `switch` case, not
  `if (cmp(...) == 0) goto found; break;` (func_088A7BDC).

- A jump-table bound one above ours (`sltiu $at, $v0, 9` against 8): the source
  has the last case, even empty (`case 8: break;`); the table then has its entry
  (func_088A748C).

- `andi x, 0xFF` repeated at each compare of an argument (not factored): the
  parameter itself is `u8`; `(u8) arg` casts of an `int` parameter are computed
  once (func_088A84B4).

- A `switch` with a jump table: the table moves into the unit with a `.data`
  subsegment at its address in the splat yaml (notes/COMPILER.md, "A unit's own
  data"). An out-of-range value that runs the same code as the last cases
  (`beql` with the statement in the delay slot) is `case 5: default:` on one
  block, not two blocks with the same statement (func_088ADDF4).

- Reading a jump-table `switch` back from its table and blocks:
  - the blocks are in source order: the `case` whose block comes first in the
    code is written first, whatever its value (func_0884FA5C: `case 4: case 6:
    case 7: case 8:` before `case 3:` and `case 5:`);
  - a block reached both from the table and from the out-of-range `beql` (the
    statement copied in its delay slot) is `case N: default:` together, also for
    a `return` (func_08838AB4, func_08813E90, func_08894988 with `case 0:
    default: return 9;`);
  - an out-of-range `beqz` to a `return 0` shared with the code after the
    `switch` has no `default`: the cases `break` or the `switch` sits inside the
    `if` (func_08813E20, func_0884FA5C);
  - 26 cases that all return 1 are still a table: every `case` is written out.
  - table entries that point at the end of the `switch` are cases with an empty
    `break` (`case 0: case 1: case 4: case 5: break;`, func_088AE1EC,
    func_088D5B54); they can be written after the others;
  - a `return 0` block that no table entry reaches, placed last, is a `default:
    return 0;` at the end of the `switch` (func_08850868).
  - after a call in a case, `b end` with the `lw ra` of the epilogue in its delay
    slot is `return f();`; `b end; nop` to the `lw ra` itself is `ret = f();
    break;` with `return ret;` after the `switch` and `default: return 0;`
    inside it (func_0885DD38). With `return f();` in every case only the first
    case gets the `lw ra` copy, the others keep `b; nop` (func_0885C968);
  - cases that only leave (`b end; nop` block of their own, last) together with
    the out-of-range values: `case 0: ... case 25: default: return;`
    (func_08869424);
  - a store followed by the store of the next case is kept when it falls
    through: `x = 5;` then `case 0: x = 0;` (func_088A2244).
  - the result register cleared in the delay slot of the out-of-range `beqz`
    and no `return 0` block: `ret = 0;` before the `switch`, `ret = f(); break;`
    in the cases, `return ret;` after it. A `u16 ret` gives the `andi 0xFFFF` in
    each `b` delay slot (func_08849120, func_08849214, func_088DED1C);
  - a size set in each case, kept in `$v0` and copied to the argument register
    after the `switch` (`addu $a2, $v0, $zero`), also on the paths that leave
    it unset: an uninitialised local assigned before the copy in each case,
    `size = 0xC; msg.a = *(A *) p; break;` (func_088AB6D0).
  - a `switch` inside a loop entered by `blezl n` (no jump to the test): `i = 0;
    if (n > 0) { p = row; do { switch (*p) {...} i++; p++; } while (i < n); }`;
    the `for` form adds the `b` to the test (func_08828524).
  - a test before the `switch` that leaves by `beq` + `nop` to the shared
    `return 0` (ours: `beql` with the `addu $v0` copied in its delay slot): the
    `switch` is the `else if` of the test before it, `if (k == 7) { f(); } else
    if (a != b) { switch (k) {...} } return 0;`; an early `return 0;` in the
    first `if` and a plain `if (a != b)` give the `beql` (func_088AB35C);
  - two `switch` statements in one function: the table of the second comes
    first in the data (func_08832548);
  - the selector re-masked before the bound test (`andi` + `sltiu`): it is an
    `int` local loaded from the byte, not a `u8` local (func_08832548).
  - a case with a `b end` + `nop` block of its own in the middle of the cases
    (an empty `case N: break;` points the table at the end instead): the case
    assigns the result its initial value again, `case 11: ret = arg2; break;`
    with `u16 ret = arg2;` before the `switch` (func_08835098);
  - a two-value test before the table (`beq x, 1` then `beql x, 0`, the block
    of 0 first): an outer `switch` with `case 0:` and `case 1:`, the inner
    `switch` in `case 1` (func_08834730);
  - the out-of-range jump filled with the shared `return 0` (`b end` with
    `addu $v0` in its delay slot) while the later branches to it keep their
    `nop`: only the first branch to a label is filled this way, so the
    `switch` has no `default: return 0;` of its own (func_0883F0CC); the same
    for a first case written like the others, `if (x >= 0) return 1; break;`
    (func_08857A80);
  - `addiu $a0, $a0, 0x4A0` kept in the delay slot of the bound test (ours
    folds the offset into every load): the sub-object is a typed pointer
    local, `Unk4A0 *p = (Unk4A0 *) (arg0 + 0x4A0);` (func_08857A80);
  - a case, or the body of an `if`, that is only `b end` + `nop` in a `void`
    function (an empty `case N: break;` points the table at the end, an empty
    `if` and a dead assignment are dropped with their test): it is a
    `return;`, `case 1: return;` and `if (a != b) { return; } break;`
    (func_088AB7D8);
  - few cases compiled as a chain of compares where the original has a table:
    the cases that do nothing are written out, `case 0: case 3: ... break;`
    (func_088AB7D8);
  - a loop around the `switch` with the test only at the bottom (`sltiu` /
    `bnez` / `nop`; the `for` form jumps to the test first and gives `bnezl`):
    `i = 0; do { ...; switch (...) {...} i++; } while (i < 0x40);`
    (func_0889F9C4);
  - a small `switch` compiled as a chain of compares tests the cases in the
    reverse of their source order: `beq 4`, `3`, `1`, `2`, `0` is `case 0:`
    ... `case 2: case 1: case 3: case 4: break;` (func_088B3BE4, func_0883F0CC).
- A constant stored and then used as an argument from the same register
  (`addiu $a2, $zero, 1` / `sw $a2`), or the argument's `addiu` before the
  store: the local is assigned before the member (`lang = 1; p->x = 1;`)
  (func_088902A8).
- A global record address built once (`lui a0` / `addiu a0`) and read at
  small offsets from it (`lbu 0x20(a0)`), where ours folds each member into
  its own `lui` / `lbu %lo(D+0x20)`: declare the symbol `extern char D[];`
  and cast, `Rec *r = (Rec *) D;`. A structure symbol, a structure array,
  an inline helper and an early return all fold (func_088ADF58,
  func_088AE0D4, func_088AE380). The same for member addresses passed as
  arguments (`addiu a0, s0, 0x62`): a structure pointer local on the
  `char[]` symbol, `m = (Msg *) D;`, passing `m->tail`; a `char *` local
  still folds. Where the original rebuilds the address after a call
  (`lui s0` again), assign the local after that call (func_088AE514,
  func_088AE814).
- A member of the records of a table addressed by its own symbol
  (`D_08973839` = `D_08973834` + 5): declare the table at its base and read
  the member; the linked bytes are the same (include/unk_tables.h).
- `addu a2, v1, a3` (scaled index first) for a record of an array at the start
  of a global object: `D_089CC438->unk0[i].m` with the object declared as a
  structure holding the array; `((Rec *) D_089CC438)[i].m` and a `rec` pointer
  local give the base first. For an array inside a `char *` parameter,
  `((s16 *) (arg0 + 0xA))[i]` gives the index first (func_088AB7D8,
  func_088AB514).
- A message filled on the stack, C++: a structure of eight `s8` members is
  copied member by member (`lb` / `sb` pairs); the same structure holding
  `s8 unk0[8]` is copied by a loop (func_088AB514).
- Scheduling of a constant and a load in one case (`size` in `$v0`): the
  order of the two statements decides it, `size = 8;` before the store that
  needs the load (func_088AB514).
- A pointer local computed in `$v1` with the result's `addiu $v0, $zero, -1`
  before its last `addiu` (ours computes it in `$v0` and copies): the result
  is declared and initialised first, `s32 ret = -1; Sub30 *p = (Sub30 *)
  (arg0 + arg1 * 0x8C + 0x30);` (func_0885187C).
- A member at +2 of the 40-byte records addressed by its own symbol
  (`D_08973836`) next to the base symbol: both are declared as tables of the
  same 40-byte type holding a `u16` (unit_088516A4).
- A table pointer loaded before the index is scaled (`lw` then `sll` / `addu`
  / `sll`; ours scales first): two statements, `rec = tbl[kind]; rec += id;`.
  `rec = tbl[kind] + id`, `&tbl[kind][id]` and a pointer local for the table
  all scale first (func_0885CF9C).
- `addu v1, a0, v1` (index first) for a byte in a table of a global object:
  the member is used directly twice (`if (g->t[i] < 0xFF) { g->t[i]++; }`), not
  through a pointer local (func_08869424).

- Saved registers of a loop's pointer and counter (wanted `$s3` / `$s4` after
  the result and the parameters; ours gave the pointer `$s0`): the order of the
  declarations changes nothing; the two are declared with initialisers in a
  block around a `do while`, `{ s32 i = 0; u16 *p = (u16 *) arg1; do { ...;
  i++; p++; } while (i < 3); }` (func_0885CF9C).
- `sum += f();` with a `s8` sum and a callee declared `s32` adds a `seb` of the
  result before the sum: the callee returns `s8` (func_0885CF9C).

- A `switch` whose out-of-range values run a block that no table entry reaches,
  placed first and falling into the cases (7, 6, ... 1 in code order, case 0 at
  the end of the `switch`): `default:` written first, then `case 7:` ... `case
  1:` without `break`, `case 0: break;` (func_0887D884).
- A division by a constant compiled as a multiplication (`lui` / `ori
  0x88888889`, `mult`, `mfhi`) where ours has `div`: the unit is optimized for
  speed (`#pragma optimize_for_size off`); `% 60` stays a `div` (func_0887D884).
- A loop copying a constant to the stack by halfwords (`lh` / `sh`, count 7 down
  to 0, `bgtz`): a local array with an initialiser, `s16 t[7] = {0, 0, 0, 0, 0,
  0x1C, 0};`, declared in a block at the place of the loop. A structure copy
  of the same bytes goes through `lwc1` / `swc1`. The constant is the unit's own
  `.data`: it needs a `.data` entry at its address in the splat yaml
  (func_0887D884, notes/COMPILER.md, "Two data streams").
- An initialised local array of up to 16 bytes (`s32 t[4] = {2, 3, 8, 15};`) is
  copied through `lwc1` / `swc1` pairs from its constant, like a structure
  copy (func_0885E664); larger ones by a loop (func_0887D884).
- `mult v0, v1` with the quotient of a call first (ours: `mult v1, v0`): the
  result goes to an unsigned local first, `n = f(); return n / 10 * t[i];`;
  casts in one expression and a local for the table entry give the other order
  (func_0885E664).
- Stack offsets of an initialised array and a buffer swapped: the array is
  declared first (func_088B01BC).
- A list walked with its first element tested before the loop (`lhu a1` /
  `beqz`) and the element kept in `` for the call: an `int` local,
  `id = *p; if (id != 0) { do { f(x, id); p++; id = *p; } while (id != 0); }`;
  `while (*p)` jumps to the test and a `u16` local is masked again
  (func_08855160).
- The constant of an initialised array whose size is not a multiple of 4 is
  followed by padding in the image: a `pad` entry in the splat yaml after the
  unit's `.data` entry when the next piece does not align itself
  (unit_0887CBAC).
- Speed setting, quotient and remainder: `m / 60` and `m % 60` of a call
  result give the multiplication and a `div` for the remainder
  (func_0887D884); a remainder computed as `m - q * 60` from the quotient
  (`sll 4` / `subu` / `sll 2` / `subu`) is written that way, `h = m / 60;
  f(h, m - h * 60);` (func_0881A8F8).
- A loop counter in `` and the stepped pointer in `` (ours swapped
  when the parameter itself is stepped): a pointer local declared after the
  counter, `s32 i = 0; char *p = arg0;` (func_0883F8B4).
- `arg ? 0xA : 0` compiled `bnezl` with the 0xA in the delay slot and the 0
  after it: written `arg == 0 ? 0 : 0xA` (func_08823CBC).
- The load of a global first argument placed before the stack loads of the
  other arguments (ours: after them): the callee's parameters are `u16`, not
  `s32` (func_0882DCA0 called from func_0883E400).
- Two searches of the same list one after the other, the searched id of the
  first loaded only after the list's first element is tested: both written out
  (`if (ids[0] != 0) { id = g->id; p = ids; do { ... } while (*p != 0); }`);
  an inline helper evaluates its argument before the test (func_08858F1C).
- A byte loop copying 6 bytes two per pass (`lb` / `lb` / `sb` / `sb`,
  count 3) then two `lbu` / `sb`: the 6 bytes are a structure holding only
  `s8 unk0[6]`, assigned through casts (`*(Addr6 *) &D_X = *(Addr6 *) &local;`),
  the two bytes after it are assigned one by one. Assigning the whole 8-byte
  structure copies a word and a halfword (func_088B27C8).
- A sort that reads a record's fields again for the move (`lhu` / `sh`,
  `lh` / `sh`) after comparing them: C++ structure assignments
  (`t = a[i]; a[j + h] = a[j];`); field by field in C the loads are shared
  (func_0885C5DC).
- A wait loop `lbu` / `sltu` / `xori 1` / `beqz` with two `nop` in its
  body: C, the negation kept in an `int`, `wait = !flag; if (wait) { do { asm
  { nop; nop } wait = !flag; } while (wait); }` on a `volatile u8`; a plain
  `while (!flag)` folds the first test into a `bnez` and C++ adds an `andi
  0xFF` (func_088597BC).
- A null test of a call result on `$v0` (`bnez $v0` with the copy to a saved
  register in its delay slot, then `b` to a `return 0` block): the assignment
  inside the test, `if ((a = f(x)) == 0) { return 0; }`; testing the local
  afterwards gives `bnezl $s1` (func_088C72B0).
- A speed-mode loop that reads its bound from a table entry again at every
  pass (`lw $v0, 0($a0)` in the `bnel` delay slot): index the table in the
  loop, `i < D[k].count` and `D[k].keys[i]`; a `Table *t = &D[k]` local
  hoists the load (func_088C722C).
- With the speed setting, a `for` / `while (cond)` loop is rotated (test at
  the bottom). An original loop with the test at the top and a `b` back is
  `while (1) { if (!cond) { break; } ...; step; }` (func_0886DB0C).
- `addu v0, s1, zero` at the return where ours sign-extends (`seh`): the
  function returns `s16`, not `s32` (func_0885CE38). `val = val + base / 10`,
  not `val += base / 10`, for the order of the `mfhi` and shift registers.
- Two tests leading to the same store, the store shared: ``if (a() != 0 ||
  b() != 1) { x = 100; } else { x = ...; }`; the `&&` form with the branches
  swapped duplicates the store (func_0886DB0C).
- A local structure 4 bytes higher on the stack than the original: its size or
  alignment is short (func_088B0FF8: 0xC8 bytes with a 4-byte tail, not 0xC4).
- Binary search with `lo` / `hi` in swapped registers: declare `lo` first
  (`s32 lo = 0; s32 hi = n;`); `sltu at` at a loop end where ours uses a value
  register: the test operands are written the other way (`while (off > acc)`)
  (func_0890D7BC).
- Three byte arguments that are either table bytes or one constant, loaded
  straight into the argument registers with no `andi`: `s32` locals set in an
  `if` / `else` (`r = g = b = 0x80`) before a single call. A `u16` loop
  variable passed with an extra `andi 0xFFFF`: the parameter is `u16`
  (func_08842D3C).
- A stack buffer argument (`addiu a2, sp, N`) set after a constant argument
  where ours sets it before: the parameter is a pointer, not `s32` with a cast
  (func_0887941C called from func_08878F08).
- A mask in two registers shifted with `sll` / `srl 31` / `or` and tested
  against two words: a `u64` (`unsigned long long`) mask, `*(u64 *)(p + N) &
  mask`, `mask <<= 1`; initialise it before the counter (`for (mask = 1, i =
  0; ...)`) (func_0887B8D8).
- A value of a second loop held in the register of the first loop's counter,
  the second counter in a new register: the first counter variable is reused
  for the value (`i = a[j] + b[j];`) and the second loop has its own counter
  (func_08879198).
- A format string that is sometimes the result of a call: the callee's parameter
  is a `char *` and the lookup returns `char *`; with an `s32` parameter and
  `(s32) &D_X` the `addiu %lo` is scheduled before the other arguments
  (func_0887D884).
- Variadic callees (they store `$t0`-`$t3` at the top of their frame) are
  declared with `...` (func_08892004, func_088920A8, func_08891474).
- One argument load scheduled before another where the original has it after
  (`lb a3` before `lh a1`): the type of a callee parameter moves it; an `s16`
  member passed to an `s32` parameter (func_0883488C calling func_088915B0).
- A quotient / remainder masked once when computed (`andi s1, 0xFF`) and again
  at each use: `s32` locals assigned `(u8) (n / 7)` and passed or tested as
  `(u8) q`; `u8` locals drop the second mask. A parameter tested with `seb` but
  passed on unmasked: an `int` parameter tested as `(s8) arg1` (func_0883488C).
- Stack arrays placed in the reverse of their declaration order: declare the
  highest one first (func_0883488C: `box`, `marks`, `text` for `text` at 0x20).
- A stack argument computed before the one stored below it (`arg8 + base`
  ready before `*(p + K) + 0x2000`): the sum is its own statement before the
  call, `arg8 += base; f(..., x + 0x2000, arg8);` (func_08883B54).
- A `seh` of a variable into its own register just before one use (`seh s0,
  s0` then `subu a3, v0, s0`), the variable already extended when set: an
  `s32` local set with `(s16) (q * 6)` and the statement `first = (s16)
  first;` before the call; an `s16` local extends into a temporary at each use
  (func_08818C94).
- A `for` loop whose second variable is updated after the pointer steps
  (`addiu s1` / `addiu s0` before the `seh` of `y` in the delay slot): the
  update goes last in the increment list, `i++, ids++, m++, y += box.h`
  (func_08818C94).
- A guard that leaves with `bnezl` + `addu v0, zero, zero` and a `switch`
  whose out-of-range `beqz` keeps its `nop`: the `switch` sits inside `if
  (f() == 0) { ... } return 0;`; `if (f() != 0) return 0;` gives `beqzl`
  (func_088785CC).
- `slti at, v0, 0xB` + `bnez at` (instead of `slti v0` + `bnez v0`): write the
  test as `x > 10`, not `x >= 0xB` (func_088775F0).
- `(bool) (x & 1)` tested with `sltu` then `beqz`: `if ((bool) (x & 1) != 0)` in
  C++; without `!= 0` the `sltu` disappears, `== 1` gives a `bne` (func_0887A950).
- Test-and-clear of a flag bit where the original computes both `and`s before the
  store and keeps the `sltu`: an inline C++ helper that takes the bool first,
  `bool set = (*f & (1 << n)) != 0; *f &= (u8) ~(1 << n); return set;`, called in
  the `if`; the same statements written in the loop drop the `sltu` or move the
  store up (func_088ABE58).
- Argument loads scheduled in the wrong order around a global pointer
  (D_089CC438 loaded too early or too late): change the callee's parameter
  types (`char *` vs `s32` first parameter, `s32` vs `u16` for halfwords
  passed through) before touching the statements (func_08877100,
  func_088775F0).
- A data piece that follows a unit's `.data` aligns only to what it
  contains: once a split leaves it with `.short` only, it is linked right
  after the unit's last table and the 2 bytes of padding are lost. Give the
  padding its own `pad` entry (func_08876AA8, pad_089A8806).
- A 6-byte global copied to a stack member two bytes per pass (`lb` / `sb`
  loop, count 3): `rec.unk0 = *(B6 *) &D_X;`. With `D_X` declared `B6` the
  plain `rec.unk0 = D_X;` is copied as a word and a halfword (func_088B3778).
- Several fields of one global record that splat named one by one
  (`D_09A2887C`, `D_09A28882`, ...): declare each symbol with its type, so the
  relocations name the same symbols (func_088B3778).
- An initialised `u16 r[4]` local stays on the stack and is read back with
  `lhu`; a structure with the same initializer is kept in registers
  (func_08837D54, NonMatching).
- In a speed unit, `*(s32 *)((char *) p + 0x90) += r` inside a loop: the address
  is hoisted into a saved register (`addiu s7, s5, 0x90`); a structure field
  keeps the `lw`/`sw 0x90(s5)` of the original (func_088A8E3C).
- A per-iteration pointer into a global array written `st = &T[i];` at the top
  of the body (not `st++` in the `for`): the induction pointers are then
  updated in the original order (func_088A8E3C, 97 % → 99 %).
- Parallel global tables searched with one pointer per table stepped in the
  loop (`addiu t1, t1, 1` ...) and no jump to the test: a `for` loop in a
  speed unit. A 16-bit key built from two of them with `(u16) (hi << 8) |
  lo` swapped the two pointers or the `or` operands; `c = hi[i] << 8; c |=
  lo[i];` matched (func_088AEB80).
- A pointer local set before a guarded loop (`lui s0` in the delay slot of
  the guard): assign it before the `if`, not at the head of the loop
  (func_088AEC3C).
- A linked-list walk guarded once (`beqz` to the end, then `bnez` back at
  the bottom): `if (e != 0) { do { ...; e = e->next; } while (e != 0); }`;
  a `while (e)` loop jumps to its test first (func_088B059C, func_088B05B8).
- A stack buffer at an 8-byte boundary where ours is 4 bytes higher: the
  buffer holds 64-bit members, declare it as a `u64` array
  (func_088B0604, ad hoc peer list).
- A minimum computed as `v1 = len; if (max < len) v1 = max;` (`slt`,
  `beqz` with the copy in its delay slot): write it that way, not with
  `?:`; the address after the field is `p + (len + 2)` (func_088B040C).
- A test that leads only to `b end` after a call (`beqz v0, end; nop; b
  end`): the body is `return;`; an empty body drops the test
  (func_088AE988, NonMatching).

- Three values that all return 1, compared `beql 0x6E` (the `1` in its delay
  slot), then `beq 1` and `beq 0x75` to one `v0 = 1; b end` block: one case
  group in the reverse of the test order, `case 0x75: case 1: case 0x6E:
  return 1;`; two groups or three `return 1;` fill another branch
  (func_088CDEDC).
- A small `switch` whose case branches are `beql` with the first instruction
  of the case in the delay slot (ours `beq` + `nop`): the empty case is
  `case 0: break;`, not `case 0: return;` (func_088CDFF8).
- The loads of a global first argument and of a member second argument in
  swapped order (`lw a0, g` / `lw a1, 8(a1)`), unchanged by the callee's
  parameter types: the member is `u32`, passed to an `s32` parameter
  (func_088CDFF8).
- A float argument copied from a saved register (`mov.s fa0, fs0`) before
  the integer arguments where ours puts it in the delay slot of the `jal`:
  the float parameter comes earlier in the callee's prototype
  (`func_088D2674(char *, float, s32, s32)`, `func_08864348(float, char *,
  s32)`); the calls with constant floats did not depend on it
  (func_088D1E40).
- A halfword kept in a saved register, passed unmasked right after its load
  and with `andi 0xFFFF` at each later use: an `s32` local set from the
  `u16` member, passed to `u16` parameters; a `u16` local is never masked
  (func_088CDDAC).
- A call result copied with `addu` where ours has `seh`: the callee returns
  `s32` (its own unit matches either way when it returns an `lh` load,
  func_08813E70 called from func_088CDF5C).
- `beql x, 0xFFFF` to the next instruction with `x = id` in its delay slot:
  `v = (v != 0xFFFF) ? v : id;` on an `s32`, the `(u16)` cast at the use; an
  `if` gives `bnel` (func_088CD044). The same inside nested inline lookups
  that each test `id == 0xFFFF` again (`is_plain`, `map_id`, `base_id`,
  `cur_id` of func_088CD2D4): the repeated tests are kept by the compiler.
- A pointer argument loaded into `$v1` before a test of another global, the
  member read after it: an inline accessor taking the pointer,
  `get(D_08A62C7C)` with `if (g->busy) return 0; return p->a->b;`; a
  conditional expression loads the pointer after the test (func_088CD044).
- Final tests of a function that all branch to the shared `return 0` (`beqz`
  + `nop`, only the first one `bnezl` with the `addu v0` copied): one `&&`
  chain around the block; an early `return 0;` per test gives `beqzl` + `b`
  (func_088CD3FC).
- An index read before the store that precedes the call (`lbu v1, 1(s0)`,
  then `sb` of the state): the index goes to a local first, `idx = p->cur;
  p->state = 1; f(p, &p->e[idx]);` (func_088CD230).

- Eight byte stores per pass at consecutive offsets of `base + i`, the sum
  recomputed at the top of each pass (`addu v0, s1, v1` in the `bnezl` delay
  slot): speed mode and a plain loop storing through the `char *` sum,
  `(arg0 + i)[0x2FF] = 0;`. A `u8 *` cast or an array member is turned into
  a stepped pointer (func_088CE298).
- A copy loop whose destination register starts at the object itself and
  stores at the member offsets (`addu t0, s1, zero`, `sb 0x4F4(t0)`, step
  0xC): the destination is an array member of a structure of the object,
  `((Obj *) arg0)->unk4F4[i] = p->unk3C[i];`; `(Item *)(arg0 + 0x4F4)` starts
  the register at the array (func_088CE298).
- A global first argument loaded in the delay slot of the `jal`, after the
  member passed second (`lhu a1` / `jal` / `lw a0`): the callee's second
  parameter has the width of the member (`u16` for `lhu`, `u8` for `lbu`),
  not `s32` (func_0885CCD0, func_0885CE00, func_0885CE1C called from
  func_088CE298).
- A VFPU quad copy `lv.q C000, 0(v0)` / `sv.q C000, 0(v1)`: an inline helper
  with an `asm` block; the order of its pointer parameters (source first)
  sets which address is computed first (func_088CE5D4).
- A stack matrix written with `sv.q` at a 16-byte boundary, a gap between it
  and the next local: the array is declared `float mtx[16]
  __attribute__((aligned(16)));` (func_088CEE68).
- Two addresses `mdl + K` kept in saved registers from before a speed-mode
  loop (`addiu s7` / `addiu fp` after the counter is cleared): pointer
  locals assigned between `i = 0;` and `for (; i < 6; i++)` (func_088CEE68).
- One byte stored to two members with a single load, the higher offset
  first: `m->unk0[0] = m->unk0[4] = col[0];` (func_088CEE68).
- `lbu` of an id, `lw` of the table, `sll`, `addu table, table, id` for one
  store: a pointer local, `m = &part->unk8[ids[0]]; m->unk0[3] = 0;`. The
  direct `part->unk8[ids[0]].unk0[3] = 0;` puts the sum in the register of
  the id. In the remainder loop of an unrolled loop the same local decides
  which register holds the stored constant (func_088CE75C).
- A `u8` parameter passed on with a plain `addu` and masked at its other
  uses: the callee's parameter is `u8` too (func_08856D14 called from
  func_088CF094); an `s32` loop counter passed to that `u8` parameter gets
  the `andi 0xFF` at the call (func_088CEE68).
- `sll 24` / `srl 28` of a byte and `andi 0xF` of the same byte: two 4-bit
  bit-fields, `u8 kind : 4; u8 mode : 4;` (low bits first) (func_088CF094).
- A byte converted to float through the unsigned sequence (`bltz`, `srl 1`
  / `or` / `add.s`), the product stored to a byte through the 2^31 test:
  `m->unk0[0] = 0.65f * (float) (u32) byte;` (func_088CEAB8).

- Two branches that end in the same conversion, the taken one jumping to a
  copy of it placed after the other (`b` / `ori v0, v1, 2`, then `ori v0,
  v1, 1` / `b` / `andi`, then `andi`): a `switch` with `case 0:` and
  `default:`, not an `if` / `else` nor a conditional expression
  (func_088CF210).
- A compare chain where the last case of a group is a `beql` and the others
  plain `beq` to a shared block: all of them are one group of labels.
  Separate cases with the same body each get their own `beql`
  (func_088D1CA8).
- The jump of the missing default filled with the first instruction of the
  epilogue (`b` / `lw ra`), where the original fills the jump of a case
  instead: an explicit `default: return;` after the last case
  (func_088D168C).
- `bnel` with a load of the old value in its delay slot, then a store of the
  register, the function returning it: `if (cond) { p->m = r; } else { r =
  p->m; } return r;` with a `u8` return. The conditional expression stored
  to the member needs one more move (func_088D1BA8).
- Four floats stored to the stack and loaded with `lv.s S000`..`S003`, then
  `sv.q C000`: an inline helper with float parameters, pointer locals to
  them and an `asm` block. When the temporaries have to sit above the
  vectors in the frame, the helper is a member function of the vector
  structure (`rot.set(x, y, z)`), the structure being declared
  `__attribute__((aligned(16)))`; a plain inline function puts them below
  (func_088D1398, func_088D168C).
- Aligned stack vectors are placed in reverse declaration order (the last
  declared at the lowest address) (func_088D1978).

- `addiu a2, a2, 0x14D0` / `addiu a2, a2, 0x150` (two constants not folded
  into one): the first comes from an inline accessor, `get_bone(mdl, 9)`
  returning `(Bone *)(mdl + i * 0x250)`, the second is the member taken from
  its result. `mdl[9].mtx` on a typed pointer folds them (func_088D28DC).
- A float expression repeated with the same constants, each result computed
  straight into its final register while the constants stay in theirs: a
  macro. As an inline function with a float parameter the first use goes
  through one more register (func_088D28DC, `TO_RAD`).
- `lhu` followed by the unsigned conversion (`bltzl`, `srl 1`): the `u16`
  member is copied to a `u32` local first. `(u32) *(u16 *) p` inside the
  expression emits a second, useless `bltz` (func_088D28DC).
- A pointer computed before a call and kept in a saved register although it
  is only used after it (`addiu s0, a0, 0x10` in the delay slot of the
  `jal`): a local assigned before the call (func_088D2B90).
- Four stack slots written with the same float register in the order x, w,
  z, y before `lv.s` x4: the helper takes `w` as a fourth parameter. With
  `w` as a local of the helper the order is x, z, y, w (func_088D2C14).
- An inner counter cleared before the address of the outer element
  (`addu t1, zero, zero` / `addu t0, s2, v1`): no local for the element,
  `arg0 + i * 0x40` written at each use (func_088D2C14).
- A later loop whose counter and scaled index take each other's registers:
  the loop reuses the counter variable of an earlier loop instead of a third
  local (func_088D2C14).
- `lh v1` / compare / `seh a0, v1`: the element is read into an `s32` local
  and cast back at its use, `v = *p; ... (s16) v * 0x12` (func_088D2C14).
- Floats after the pointers in a call (`addiu a0` / `addiu a1` / `mov.s` /
  `jal` / `mov.s`): the pointer parameters come first in the prototype
  (func_088640F8 called from func_088D2894).

- Addresses of the operands of a VFPU helper computed in the order left
  operand, right operand, destination (`addiu a0` / `v1` / `a1`), where
  pointer parameters give right, left, destination: the helper takes its
  operands by reference, `vec_sub(Vec *dst, Vec &ra, Vec &rb)` with
  `Vec *a = &ra; Vec *b = &rb;` in that order before the `asm` block
  (func_088D2E18). For a matrix product only the right operand is a
  reference when it is a stack matrix (func_088D3B94, func_088D3DBC,
  func_088D2E18); the same product on two members keeps pointers.
- A fifth argument register left untouched before a recursive call
  (`t0` still holds the address of a stack matrix used just before): the
  call passes that stack matrix, not the parameter (func_088D3DBC).
- Three floats loaded, then stored (`lwc1` x3, `swc1` x3, x first): an
  inline helper with three float locals, `float x = src[0]; ...;
  dst->x = x; ...`. A helper taking the three floats as parameters loads z
  first (func_088D2E18).
- The stack slot of a helper's result lower than the slots of every later
  helper: the call is written as the argument of the next helper,
  `vec_scale(&v, &v, vec_dot(&v, &w))`; with a local in between the slot is
  allocated in source order (func_088D2E18).
- In a helper with a result, the result's address in the first register
  (`addiu a1` before the operand stores): declare `float *pr = &r;` before
  the pointers to the operands (atan2 and sqrt helpers of func_088D2E18).
- A source row and a destination row copied with `lv.s` x3 / `sv.s` x3,
  source address in `v1`, destination in `a0`: the helper takes
  `(src, dst)`; a pointer local for the destination matrix gives the
  `addiu a0, a1, 0x10` rows (func_088D2E18).
- Two tables read with the same index, the second one's value needed first
  (`lhu s7` from the +2 table, the +0 value read in the delay slot of the
  test): read the +0 table into its local first, then the +2 one
  (func_088D2E18).
- (0, pi, pi, 0) stored y, z, then w, then x: the `w` of the vector helper is
  a fourth parameter here too, not a local of the helper (func_088D168C).

- A flag built with branches (`addu v1, zero, zero` in the delay slot of the
  first test, `addiu v1, zero, 1` after the second, `andi v1, v1, 0xFF`,
  `bnezl`): an `s32` local cleared before the statements that compute the
  operands, set to 1 under `if (a && b)`, and read as `(u8) in`. Cleared
  right before the `if`, or written as a bool expression or an inline
  function, each comparison is turned into a 0 / 1 value first (`bc1t` /
  `li 1` / `move zero`, then `beqz`); `in++` keeps the branches but gives
  `addiu v1, v1, 1` (func_088D08D4).
- The order of the `beq` chain of a small `switch` is the reverse of the
  source order of the cases, so the bodies' order in the code gives the
  source order; a case value that cannot occur (0xFFFF for a `u8`) is an
  empty `case` at the end (func_088D08D4).
- `beql` to the `else` store (`swc1` in the delay slot) where ours has
  `bnezl` and a jump: swap the branches of the `if`, `if (val != 0) {...}
  else {state->f = 0.0f;}` (func_088D08D4).
- A product whose left operand is converted first, added as the right
  operand of a sum whose left operand is converted after it
  (`mul.s f1, f0, f1` in the delay slot of the second `bltz`): the
  conversion goes to a float local, then `prod = prod * f;`, then the sum
  (func_088D08D4).
- Saved registers s0, s1, s2 for three pointer locals follow the reverse of
  their declaration order (declared `p`, `item`, `state`: `state` in s0)
  (func_088D08D4).
- Inline helpers left as calls (`jal rot_x`) two levels below a large
  function: `#pragma inline_depth(2)` (notes/COMPILER.md, "Inlining depth")
  (func_088CF2C8).
- A flag word read once and kept (`lhu a1`), its mask `andi a0, a1, 0xF00`
  computed again for the table index where ours keeps the masked value: read
  the word into a `u16` local for the tests and index with the field itself,
  `w = item->unk2; if (w & 4) ...; if ((w & 0xF00) != 0 ...) ... D[(item->unk2
  & 0xF00) >> 8]` (func_088CF2C8).
- Stores to a local that nothing reads, kept by the original (three floats
  at +0x30 of a matrix local): they are the fourth row of that matrix, which
  a VFPU block reads later, not a separate vector (func_088CF2C8).
- Three floats loaded, then stored together, the first store placed before
  the third load in ours when the copy is an inline helper with a cast
  destination: write the three assignments directly, `mtx.m[12] = pos.x;
  ...` (func_088CF2C8).
- `mul.s` operands swapped for `table[i] * s` with `s` the result of an
  inline VFPU helper: read the table entry into a float local first, `amp =
  D[i]; f = amp * s2;`; the local also serves the second product
  (func_088CF2C8).
- `beql` to the reset store (`sh zero` in the delay slot) where ours has
  `bnel` and a jump: `if (v != 0xFFFF) v++; else v = 0;` (func_088CF2C8).
- A `u16` field converted to float takes the unsigned path (`bltz`, `srl`,
  `or`, `add.s`) without a cast (func_088CF2C8).
- Three floats read from a vector and stored to a matrix row with x in f0,
  y in f1, z in f2, loaded in that order (ours: x in f2, z in f0, for a copy
  helper with float locals or for three assignments): a helper that takes
  the three values as arguments, `vec3_set(float *dst, float x, float y,
  float z)` called with `v.x, v.y, v.z` (func_088D3F68).
- A float constant loaded once at the top (`mtc1 v0, f4` with 1.0f), stored
  from that register in later blocks and copied (`mov.s f3, f4`) where
  another local gets the same value: a local of its own, `one = 1.0f;`, used
  by name at those places (`scale = one;`, `mtx_scale(m, one, 0.0f, 3.0f)`);
  the other 1.0f stay literals (func_088D3F68).
- `addiu` of a member address (`s3 + 0x5F0`) placed between the loads and
  the stores of a copy that precedes its first use, and the copy's loads
  placed before an earlier VFPU block's stack stores: a pointer local taken
  first, `m2 = &bones[2].unk150; vec3_copy(&pos, &m2->m[12]);`, and the
  copies written before the vector sets (func_088D3F68).
- A chain `beql 3` / `beq 9` / `beq 4` / `beq 6` / `bne 10` over a block
  (ours with a `switch` of empty cases: `beq 10` and a `b`): `if (k == 3 ||
  k == 9 || k == 4 || k == 6 || k == 10) { ... }` (func_088D3F68).
- A call result moved twice before the next call (`addu a2, v0, zero` /
  `addu a1, a2, zero`): the result is assigned to the parameter that lives
  in that register, `arg2 = o->f(...); g(p, arg2, i, 0.0f);`
  (func_088D5F30, func_088D5FE4).
- A loop offset kept apart from its base (`addu a1, s1, s3` with `s3 += 100`,
  cleared after the entry test) where ours folds the base into the stepped
  register: cast the product, `arg1 + (s32) (i * 100)` with `i` unsigned
  (func_088D5F30).
- `seb` of a byte before the add (ours) where the original adds the raw
  `lb` value, stores it and sign-extends after: `p->b = p->b + n;`, not
  `p->b += n;` (func_088D5EF0).
- `bnel v1, v0` (ours) for `bnel v0, v1` in a byte search, the loaded byte
  first: the constant before the index in the address, `*(u8 *)(p + 0x676 +
  i) == c`, not `p + i + 0x676` (func_088D6A1C).
- A short counted search entered without a jump to its test: `i = 0; do {
  if (...) return 1; i++; } while (i < 6);` (func_088D6A1C, func_088D6A54).
- The three address registers of a VFPU helper in another order (original:
  first operand a2, second v1, result pointer a3; ours a3, a2, v1): the
  registers descend in the declaration order of the helper's pointer
  locals, so declare the result pointer first, `float *pr = &r; Vec *a =
  &ra; Vec *b = &rb;` with reference parameters (func_088D64E0).
- `xor` / `sltiu` / `bnez` for an equality test (ours: `beq`): the test is
  an inline function returning `bool`, compared with 0, `if (is_own(o) ==
  0) return 0;`; `== 1` adds the `addiu 1` / `bnel` form (func_088D6594,
  func_088D6924).
- A result returned through `addu v0, s0, zero` where ours folds the
  constant (`addu v0, zero, zero`) and keeps the variable in two registers:
  leave the loops with `break` to a single `return ret;` instead of
  returning inside them (func_088D72A4).
- `seh` of a saved register before each comparison but none at the return:
  the variable is `s16` and so is the function's return type; a `s32`
  variable with casts hoists the extension (func_088D72A4).
- A narrow parameter masked again at each use, into a scratch register,
  and passed on in its incoming register without a move (ours: one masked
  copy in a saved register): the parameter is an `int`, masked where it is
  used (`arg1 & 0xFFFF`), and the table lookup goes through an inline
  helper with a `u16` parameter (func_088D777C).
- A search loop that steps a pointer next to the index (`lhu 0x568(a0)`,
  `addiu a0, a0, 4`): write the pointer, `p = arg0; do { if (*(u16 *)(p +
  0x568) == id) ...; i++; p += 4; } while (i < 0x18);`; the body then
  indexes the array again (func_088D777C, func_088D7904).
- `i * 4 + base` computed twice for two fields of one element (ours: one
  sum, or a pointer to the element): index two arrays, one per field,
  `((Pair *)(o + 0x542))[i].unk0 = id; ... *(s16 *) &((Pair *)(o +
  0x544))[i] = n;` (func_088D7904, func_088D777C).
- Index and pointer of the first of two search loops in swapped scratch
  registers: give that loop its own index, declared before the other one,
  and keep the pointer shared (func_088D7904).
- A `for` whose bound is a variable has a guard and a bottom test
  (`blez n, end`; ours jumps to the test): `i = 0; if (n > 0) { do { ...
  i++; } while (i < n); }` (func_088D7AD8).
- A 16-bit angle converted with a plain `mtc1` / `cvt.s.w` (ours: the
  unsigned sequence with `bltz`, or reloads from the stack): mask an `int`,
  `K * (a & 0xFFFF)`, and pass the three products as arguments of an inline
  setter (`vec_set4(&rot, K * (ang.x & 0xFFFF), ...)`); a helper taking
  pointers reloads the fields (func_088D852C, func_088D8740).
- `addu v0, v1, zero` to return 1 from the register of an earlier `== 1`
  test, `addu v0, zero, zero` elsewhere (ours: `andi v0, v1, 0xff` bool
  merging, or the call result kept in v0): `if (a) { if (x) return 1; }
  else if (y) return 1; return 0;` with literal returns (func_088D852C).
- Destination and source pointers of a VFPU helper in swapped registers:
  take the destination in a local after the source is filled, `po = &out;
  vec_tfm3(po, &m, &v);` (func_088D8740).
- Two stepped pointers in swapped saved registers in a counted loop: declare
  them in the reverse order (`char *rec; char *own;` gives `rec` the higher
  register) (func_088D6924).
- `bnel` to the join with the assignment in its delay slot, then the same
  assignment again in a block of its own (ours: `beqzl` / `b` per test): the
  tests share one assignment, `if (a || b) v = K;` or `if (a && b && c) v =
  K1; else v = K2;`; the compiler duplicates it (func_088D6B00).
- Comparison with a constant in `$at` or in `$v1`: `x < K`, `x > K` and
  `a <= b` put the `slt` result in `$at` and branch on false; `x >= K` and
  `!(a < b)` use `$v1` and branch on true. `if (x != K) v = A; else v = B;`
  gives `beql` where the `==` form and the ternary give `bnel`
  (func_088D6B00, func_088D6D10).
- A `b` to the epilogue with a `nop` and a second epilogue label where the
  original has one: an early `return` inside the first branch; write the
  rest of the function as the `else` (func_088D6D10).
- `addiu v1, v1, -K` / `sltiu at, v1, N` for a range test: `(u32) (x - K) <
  N` (two `slti` for `x >= K && x < K + N`) (func_088D6B00).
- Addresses of array elements kept in saved registers and stack slots from
  an unrolled loop to a later one (`addiu v1, s5, 0x636` / `sw v1,
  0x5c(sp)`; ours: folded offsets, small frame): the arrays are members of a
  typed structure, `obj->id[i]`; `*(u8 *)(obj + 0x676 + i)` and inline
  accessors over `char *` do not give it (func_088D897C).
- A table pointer built with `lui` / `addiu` before the first test (ours:
  the first test reads the symbol directly): assign the pointer at the top
  of the function, before the code that precedes the loop, `rec = D_X; ...
  for (; rec->key != 0xFF; rec++)` (func_088D897C).
- A later argument loaded before an earlier one (`lbu a3` then `lbu a1`):
  parameter types of the callee, here `u8` second and `s32` fourth
  (func_088D897C calling func_088D8DA4).
- Loop counters in swapped temporaries in a sort: counters of their own
  for the nested loops, not the `i` of the other loops; two byte swaps
  loaded together (`lbu` x4 then `sb` x4) are two plain three-statement
  exchanges in a row (func_088D897C).
- `lhu` / `sra 1` / `sh` to halve a `u16` (ours: `srl` with `>>= 1` or
  `/= 2`): the plain form `x = x >> 1`; `x += x / 2` gives the `ext` / `addu`
  pair (func_088D92F8).
- Five float fields updated with one constant kept in `$f1` (`lwc1` / `add.s`
  / `swc1` five times): a counted loop over the fields as an array, unrolled
  in speed mode; single updates keep `x += K` (func_088D9880,
  func_088D9F3C).
- A caller that passes an `s16` value without `seh` to a function whose
  definition narrows it: the caller sees an `s32` parameter, so the two are
  in different units (func_088D96BC calling func_088D9EB8).
- Byte locals filled from one of two record tables, in other registers and
  loaded in another order than the original: here the declaration order
  does change the registers (kind, type, elem, power, elem value, base,
  flag, then the 16-bit results) and the loads must be written in one
  order in both branches (type, elem, power, elem value, base; `= 0` at the
  same place in the branch without the field). Found by permuting the
  declarations, then the statements of each branch (func_088DA398).
- A jump table for a `switch` whose first cases do nothing (ours: a compare
  chain): write the empty cases, `case 0: case 1: case 2: case 3: break;`
  (func_088DA398).
- `seh v0, a2` / `blezl` before a call that takes the value, the value kept
  in the argument register and moved to `$v0` at the end: one `return` at
  the end, `if (val > 0) { if (flag != 0) val = f(obj, flag, val); } return
  val;` (func_088DA398).
- `bnel` to a shared `return 0` for the first test and `beql` to `return 1`
  for the second: one condition, `if (a == 0 && (x == K1 || x == K2 || ...))
  return 1; return 0;` (func_088DA324).
- A `u8` counter masked at each step next to a stepped pointer (ours: the
  index masked and scaled in the loop): step both, `for (i = 0; i < 7; i++,
  p++)` (func_088DAB94).
- A 16-bit value converted to float through the unsigned sequence, scaled
  and kept unmasked in a saved register (`andi` only after the conversion
  back, `addu v0, s0, zero` to return): a `u32` local and an `s32` result,
  `v = (u16) (u32) (K * (float) v);` (func_088DADD8).
- `addu` operands of an indexed member: the value `p->slot[i]` adds the
  scaled index first (`addu v0, v0, a0`), the address `&p->slot[i]` (or
  `p->slot + i`, a reference, a member function returning the address) the
  base first. A slot read then written through one saved address (`lw s0,
  0xC(v0)`; `addiu s1, v0, 0xC`): index it twice, `obj = p->slot[i]; ...;
  p->slot[i] = 0;` (func_088DBA0C, func_088DBBBC). The same holds for
  arrays far into a large structure (`g->head[k]` at +0x80028): type the
  structure instead of adding offsets to a `char *`.
- An `if` / `else` that both branch to a lone `b` to the end instead of
  going there directly: the value is assigned after the `if` / `else`,
  `if (...) { ...; r = v; } else { r = 0; } var = r;` (func_088DB608).
- `bne v0, v1, ...` on a call result with the copy to the saved register in
  the delay slot (ours: copy, then compare the saved register): keep the
  result in its own local, `r = f(); arg1 = r; if (r == -1)`
  (func_088DB608).
- A global pointer loaded again for the first call of a case although a
  local copy made at the top of the function is still live (ours passes the
  copy; after a call both reload): only a volatile read gives it,
  `f(*(char *volatile *) &D_x, ...)`; an inline getter, another local type,
  a pointer to the global, `const` and a later assignment do not
  (func_088DBBBC). A device, not a claim about the original source.
- `addu v0, zero, zero`; `b end`; `nop` after a store (delay slot left
  empty, the other branch setting `$v0` too): a result variable set in both
  branches, `if (...) { ...; r = 0; } else { ...; r = 1; } return r;`
  (func_088DBEE0).
- `li v0, 1` both before a lone `b end` and in the delay slot of the jump
  to it: a case falling through to `default: return 1;`; the waiting branch
  of that case leaves with `break` to the `return 0` after the `switch`
  (`bnel` with the value in the delay slot), func_088DBF3C.
- Speed mode, a loop that multiplies its counter by the element size at
  each pass (`sll` / `addu` chain, not a stepped pointer) next to loops
  that are strength reduced: the multiply is unsigned, `(Node *)((char *)
  base + i * sizeof(Node))`; the signed `&base[i]` is stepped
  (func_088DC40C).
- A stepped pointer set after the counter, behind the loop guard (`blez`;
  `addu s2, zero, zero` in the delay slot; `addu s1, s4, zero`): the
  compiler's own, write `&base[k]` at each use; a pointer in the `for`
  header is set before the guard (func_088DC40C).
- Counter and stepped pointer of a loop in each other's register, or the
  counter of a loop and the base pointer / temporaries around it in other
  registers, although every declaration order was tried: each loop has its
  own counter, not the one of an earlier loop (func_088DC40C,
  func_088DCFCC: three loops, three counters).
- `seh a0, v0` right after a call, the value shifted later from `$a0`
  (ours: `seh v0, v0` and the shift into `$a0`): an `int` local holding the
  narrowed result, `s32 id = (s16) f();`, not an `s16` local
  (func_088DCA10).
- Independent set-up statements (a load, float constants, table addresses)
  with one instruction scheduled elsewhere (`mtc1` before or after a
  `lhu`): the order of the statements decides; assign the locals in
  separate statements and permute those (func_088DCB00: index and first
  pointer before the two factors, second pointer last).
- Four bytes built on the stack and returned in `$v0` (`lw v0, 0xC(sp)`):
  a union of `u8 c[4]` and `u32`, returned through the `u32`
  (func_088DCB00).
- Unrolled loop (speed mode) with its test in `$at` (`slti at, a0, 0x24`
  in the middle of the body) and every register one step lower than ours
  (test in `$v0`): the bound is written `i <= 42`, not `i < 43`
  (func_088DD91C, func_088DDA44).
- `sltu v1, a0, a2`; `bnel v1, ...` with the zero result in the delay slot,
  for an inline function returning 0 when there is not enough left: the
  positive test first, `if (left >= size) { ...; return x; } return 0;`
  (func_088DDBD8).
- `andi` + `sltu` + `xori v1, v1, 1` + `beqz`: the bool exclusive-ored with
  1, `if ((bool) (f & 2) ^ 1) r = 1;`, with a result variable preset to 0
  (func_088DDF10).
- A direct tail call (`j func`) in C++ needs `#pragma exceptions off`, as
  the virtual ones (func_088DDE20).
- `li v0, 2`; `beq a1, v0, body`; `li v0, 1`; `beq a1, v0, body`; `b end`
  where ours makes a range test (`addiu v0, a1, -1`; `sltiu at, v0, 2`) for
  `arg1 == 2 || arg1 == 1` or a `switch`: nested negative tests,
  `if (arg1 != 2) { if (arg1 != 1) return 0; }` (func_088DE560).
- Signed byte tested with `!= 0` in C++ before a `(bool) x ^ 1` test gives
  an extra `sltu`: test it bare, `if (*(s8 *) p) { ... }` (func_088DE7C8).
- Counter of a search loop kept in `$v0` with `seb v0, v0` after its
  increment, and returned as it is: the counter and the return type are
  both `s8` (func_088DE060, not matched for another reason).

- Pointer to a table built after its first read (`lui; lhu %lo(D)`) where
  the original builds it first and exits with `beql`: initialise the
  pointer through an integer cast, `e = (Entry *)(s32)D_x;` (func_088DAD58;
  the same cast keeps a field pointer in one register in func_088EF9C8).
- Lookup through nested tables, each table or row pointer loaded early:
  one pointer step per level, `p = tbl[k]; p += i; q = *p; q += j; v =
  *q;` (func_08870AEC).
- An indexed table address kept in its own register: take the element's
  address as its own step, `t = &t[idx]; e = *t;`, and follow a chain of
  table offsets through one reused local (func_088C03CC).
- A loop-invariant 16-bit id kept in a saved register and masked at each
  comparison (`andi 0xFFFF`): compute it inside the loop in a `u32` local
  and narrow it with a separate `id &= 0xFFFF;`, on an `s32` parameter
  masked `& 0xFF` (func_088DDE20, func_088DDF94, func_088DE060,
  func_088DE3D4).
- A constant index multiplied but only half folded (`li a0, 8; li v0,
  0x10; addu v0, v0, a0; sll s1, v0, 2`, offset kept for a second lookup):
  `#pragma opt_propagation off`, one `s32 idx = 8;` shared by both lookups
  and an inline helper that indexes `tbl[i]` with no copy of the index
  (func_088DC1F0, NonMatching for two saved registers).
- Table pointer and computed index swapped in an inline lookup (`addu v1,
  a0, v0` for `addu v1, v1, v0`): put the index in an earlier
  function-level local not used again, not in a fresh local, with a helper
  that indexes `tbl[i]` with no copy (func_088DB608; `opt_propagation off`
  hurts the rest of that function).
- A parameter copied unextended into a saved register and extended at each
  use: an `s32` local assigned in its own statement (`kk = k;`) passed to
  `s16` parameters; the `s16` call result stored back into the same local
  (`kk = v;`) (func_088C1344).
- A narrow parameter kept raw in one saved register and extended in
  another: declare it `s32`, copy it once into an `s16` local, and write a
  fresh `(s16) param` at the use that extends it again (func_088ADA44); or
  `(s16)` casts at each use and `x = (s16) x;` in place in the other
  branch (func_088AAD58).
- An `lh` value extended again (`seh`) after a branch, the float conversion
  using the raw register: an `s32` local set from the field, used as is in
  the float expression and as `(s16) w` elsewhere (func_088F4210).
- An invariant `seh` placed after the loop guard: a second `s16` local
  copied inside a hand-written guard, `i = 0; if (n > 0) { x2 = x; do {
  ... } while (i < n); }` (func_0882232C); a `blezl` guard with `v0 = 0` in
  its slot: the speed setting and `if (pos < n) { value; do { } while (pos
  < n); }` (func_088A8988).
- A constant register reused by `seb rD, rC`: chained assignment `w = c =
  K;` (func_0882232C).
- A `u16` step whose `andi` comes after `i++`: put the step after `i++`
  (func_0882232C).
- Two 16-bit keys built from byte pairs, `bnel` on the wrong test: build
  each key in two statements on a `u16` local, `x = p[hi] << 8; x |=
  p[lo];`; the operand order of the second test sets the `bnel` registers
  (func_088B6E14).
- Loop offset, block and size in the wrong saved registers: `for (i = 0, p
  = 0; ...; i++, p += K)` with a `u32` offset and the constant grouped with
  the base, then a declaration-order search (func_088C022C).
- Saved registers only right when pointers and integers share locals:
  every local `s32` and a scripted search of role-to-local assignments and
  declaration orders (func_088C6DF8, func_088DC1F0, func_088FB2B0).
- A pointer parameter whose saved register is swapped with a later local:
  take it as `void *` and read it through a typed local declared after
  that local (func_088AE988).
- One block-scoped counter per loop (`s32 i = 0;` in each branch)
  (func_088D72A4).
- A copy of a 16-bit number before it is scaled (`addu v0, s0, zero`; `sll
  s0, v0, 2`): pass `(u16) arg` to an inline helper with a `u32`
  parameter (func_088DE6EC).
- Three `s16` copied with x, y, z loaded into descending registers: a C++
  structure assignment of a nested member (func_088D66F4).
- Speed setting for frame and text widths that take each other's saved
  registers (func_088BA2E0); a narrow parameter spilled instead of a table
  base: hold the table in a local and compile for speed, neither works
  alone (func_088AD87C).
- Struct words stored in a scheduler order: try the plain index order
  first (func_088F4210).
- Stack offsets of locals off by 8 with the right frame size: the local
  array is larger than the bytes used (`u8 from[16]` for 6 bytes,
  func_088AD87C).

- Saturating `s16` sum re-sign-extended into a new register: compound
  `v += (s16)(x - 64);` on an `s16` local (func_088A5774).
- A running offset the compiler folds to a constant: one variable assigned
  several times (`off = 0; ... off += 0x20; ... off += size;`); one extra
  register everywhere: the function returns a value (func_088A4CB0).
- Swapped temporaries in one of several same-shaped sections: try splitting
  each loop variable per section (func_088A4CB0).
- A length passed to memcpy with `andi 0xFF` while its `lbu` feeds other
  uses: an `s32` local passed as `(u8) sz` (func_088A812C).

- Loads grouped ahead of stores in an unrolled copy (3 `lhu`, 3 `sh`):
  declare the source `extern const` and walk it with a `const` pointer
  (func_088908FC).
- A pointer parameter and the first call result swapped in their saved
  registers whatever the declaration order: read the parameter through a
  local declared after the result local (`void *arg1`, `char *str =
  arg1`, func_08890F70; `p = arg1;` before the flags, func_08891074).
- A virtual call with an argument register passed through untouched: the
  method takes that parameter (`vfunc_18(arg1)`, func_088901F8).
- A function with no `jr $ra` (infinite loop) followed by another one that
  splat left as an `alabel`: give both sizes in symbol_addrs.txt; the
  second one is a `static` (callback) or plain function after it in the
  same file (func_08890020, func_08890494).
- A call that sets only `$a0` to a function reading three arguments: an
  unprototyped declaration `extern void f();` (func_088908FC calling
  func_08894B00).

- A byte clear that must stay a loop in a speed unit whose other loop is
  unrolled: `do { *q++ = 0; } while (--n != 0);` with `u32 n` (the
  include/unk_msg.h form is unrolled; func_088921FC).
- A guard of an unrolled loop masking its value with `andi 0xFF` where C
  gives a move: compile the unit as C++ (`bool` is one byte;
  func_08891BC8).

- `andi vX, v0, 0xFFFF` after each call and one shared `sh` after an
  if/else of calls: the callees return s32 and a `u16 c` local takes each
  result, then one `*dst = c;` (func_08894754).
- The `lw a0` of a global and the `lui t0` of the format string swapped
  before a call of func_088915B0 / func_08892148: declare their second and
  third parameters s32 (func_08896484, func_088965D8). The definitions
  match with s16; the original parameters are probably ints.
- A literal 1 left in `$a1` before a virtual call with no visible argument:
  the method takes it, `obj->vfunc_08(1)` (func_08895538).
- A va_list parameter: read arguments as `*(*(T **) &ap)++` (taking the
  address of `ap` gives the frame slot and the register order;
  func_08893C6C).
- Statements in the wrong order with the right registers once declaration
  permutations stall: permute the order of independent assignments
  (func_08893444).
- Two-digit parse with the pointer step before the `seh`: a separate s16
  digit local, `d = *p++ - '0'; n = d + n * 10;` (func_08894B0C).
- The end-of-buffer address hoisted and spilled: `pos = size - 1; buf[pos]
  = 0;`; two copies of one loop with different multiplier registers: one
  multiplier local per copy, the second declared last (func_08893C6C).
- A `static` helper written for a repeated store is not inlined and is
  emitted even when unused: drop it (it shifts the link; func_08895644).

- Early exits of switch cases as `beq` + `nop` to a shared `v0 = 0` block,
  the out-of-range path `b end` with `v0 = 0` in its slot: `if (f() == 1)
  break;` in the cases, no `default:`, one `return 0;` after the switch
  (func_08896AD4). In a loop, `beq` + `nop` to the `return 0` after it: one
  `if (a == b && f(x) != 1) { ...; return 1; } break;` (func_0889695C).
- The two operand loads before a `subu` from a call result times 7: put the
  product in the local at the call, `w = f() * 7;` (func_08896D24).

- Three equality tests ending in `bne` to the exit, falling through to one
  store: `if (v == A || v == B || v == C)` in that order, not a `switch`
  (func_0889AA08, func_0889AACC, func_0889A918).
- A callee defined `(void)` but given `$a0` by its callers (`move a0` in
  the delay slot, or the register already holding a value): it takes an
  unused argument; func_0889C518 takes one, and its older callers pass
  what is in `$a0` there (func_0889D7E8, func_088FC62C).
- A value left in `$a1` (or `$a0`) with no visible use before a later
  `jal`: the callee reads it; check the callee's asm (func_088994AC,
  func_08899F30).

- `xori` / `sltiu` tests joined with `or` and one `beqz`: `if ((k == 3) |
  (k == 4) | (k == 5))`; `||` gives a range check (func_0889C0D4).
- `addu v1, off, base` (offset first) for stores into a record array of a
  global: a typed array, `((Rec *) (G + OFF))[idx].field` (func_0889B1A4).
- A `negu` + `seh` argument with the `seh` before the `jal` and a constant
  in the slot: declare that parameter s16 and the one before it u16
  (func_0889B1A4, func_088D72A4).
- `$t3` set before a call to a function that never reads it: the callee
  takes an unused eighth argument; func_088FC810 now declares it.
- A ring-buffer push or pop with the count loaded before the `divu` and
  stored before the `mfhi`: the new index in a local first, `h = (q[0] + 1)
  % q[3]; ret = q[2] + 1; q[2] = ret; q[0] = h;` (func_0889F0D8,
  func_0889F1CC).
- A constant-count loop with the table pointer set before the counter:
  `i = 0; p = arr; for (; i < N; i++, p++)` or `for (i = 0, p = arr; ...)`,
  counter declared first (func_0889F288, func_0889EEA0).
- A virtual call through `$t9` (`lw t9, off(v0); jalr t9`) where C gives
  `jalr v0`: the unit is C++ with a real virtual method (func_088805A0,
  func_08880E50, func_088816AC, func_08881840). `andi 0xFF` after it: the
  method returns `s32`, tested `(u8) obj->vf() == 0`; a `bool` return
  drops the `andi` (func_08881840).
- `mov.s fs0, fa0` at an odd place among the prologue's `addu sN, aN`
  copies: the prologue copies parameters in declaration order, floats
  included; move the float parameter to that place (func_088800C0).
- A float in `$f12` never touched before a call to a function that takes a
  float: the function takes it as a parameter and passes it on
  (func_088801E8 to func_088B8320).
- `a1` copied to its saved register after the other parameters: the first
  callee takes it as an extra argument still in `$a1` (func_08881114); a
  value loaded into `$a2` just before a `jal`: the callee reads a third
  argument (func_08881458). An argument register never set before a call
  to a function that does not read it: drop the unused parameter
  (func_088802C4 now takes three).
- `addu v0, zero, zero` before a `beq` chain and the table pointer kept in
  `a0` / `a1`: `s32 ret = 0;` declared first, set in a `switch` with
  `break`s, one `return ret;` (func_0888080C).
- An inner loop starting at a counter that steps with the outer one: a
  separate counter, `for (i = 0, k = 1; i < 4; k++, i++) for (j = k; ...)`;
  a result flag that copies a counter's register: declare it `u8`
  (func_08880D94).
- One saved register too many around `arg1 + i`: write `arg1 + i` at each
  use, not in a local (func_08881458).
- With the speed setting, the stepped pointer of a guarded loop starting at
  a non-zero `i` built before the guard: index in the body, `for (; i < n;
  i++) { e = (u16 *)(blk + i * 2); ... }`, not `e++` in the header
  (func_08882014).
- Two adjacent loop set-up instructions swapped: swap the set-up statements,
  `i = 0;` before the pointer (func_08882FA4).
- `(s0 + a) + b` where ours gives `s0 + (a + b)`: two `+=` statements;
  `sum = sum + a + b` is reassociated (func_0888307C).
- Two loaded values with t1 and t2 swapped in one store of a speed unit,
  where regroupings, casts and temporaries changed nothing: read the value
  used twice through its own pointer local, `y = (s16 *)(arg0 + 0x128);
  ... *y ...` (func_08893894; found by decomp-permuter).
- With the speed setting, `addu a1, s0` in the slot of the bottom branch
  and the first pass using the incoming `a1`: pass the parameter itself,
  `for (i = arg1; i <= arg2; arg1 = i) { f(D, arg1, x); i++; }`
  (func_088854D0).
- `slt at` / `bnezl at` where ours computes the test into `v1`: write the
  comparison the other way round, `s->idx > n` for `n < s->idx`
  (func_0888A388); `i <= 10` for `i < 11` (func_08885644, func_0888571C).
- A search loop `do { if (p[0] == key) { v = p[1]; break; } p += 2; }
  while (--i != 0);`; `for (i = 16; i != 0; i--)` rotates it behind a `b`
  (func_0888E350).
- Two pointer increments swapped at the loop bottom: put one in the `for`
  header, `for (j = 0; j < n - 1; j++, m += 4)`; a table address kept in its
  own saved register: a local pointer `m = D_x[0]` declared before the
  counter (func_0888C3AC).
- With the speed setting, a `beqz` guard and the pointer stepped in the
  `bnel` slot: `for (n--; n != 0; n--) { arr++; ... }` (func_0888BB40).
- `c.ngt.s best, v` with `bc1t` where ours has `c.lt.s v, best`: write
  `best > v` (func_0888BB40).
- A float constant built by `lui` / `ori` + `mtc1` in a function without a
  loop: the speed setting too; the size setting loads it from `@N`
  (func_0888C344).
- A bounds-checked 20-slot table read in a loop with the base and the
  scaled offset in two registers: an inline accessor taking the base as a
  parameter, `get(D_x, i)` (func_088707D4), or `i * 4 + base + 0x1220`
  written in that order (func_088718F4).
- A loop unrolled by 7 testing `slti at, i, 0x24`: `i <= 0x2A`, not `i <
  0x2B` (func_088702F0). The second walk of an array reloading its element:
  reuse the first loop's pointer local, `for (p = arg0; ...)`, rather than
  stepping the parameter (func_0887265C).
- A pointer start set before the guard of a speed-setting search loop:
  index form `seen[n]`, the compiler strength-reduces it after the guard
  (func_08870D40). Two counters stepped together: set the call-argument one
  before the guard, `j = 0; if (...) return; for (i = 0; ...; i++, j++)`
  (func_08871B34).
- A clear loop that steps the parameter itself and keeps a saved copy:
  `s16 *p = arg1;` first, `*arg1++ = 0`, then `p` to the calls
  (func_08873554). Counter and pointer swapped in an unrolled clear: declare
  the pointer before the counter, `p++` in the body (func_088739A4).
- The count of an unrolled loop: the `slti` limit is the count minus the
  unroll factor (0x52 with a step of 8 and two tail stores: 90;
  func_08873554, func_08873838).
- A `bnel` delay slot runs only when the branch is taken: on the fall
  through the register keeps its earlier value (func_08873CC0).
- Many locals: a hill climb on the declaration lines (swaps and moves)
  found the order of func_08873CC0 in about 15 tries.
- `mult v0, s3` with the call result first: put the result in its own
  local and write `w * scale` (func_0887D02C).
- A field load placed before the call where the original loads it after:
  the call result in a local before the compare (func_0887CAFC). A
  comparison operand loaded before the other's address: put it first and
  flip the operator, `a > b` for `b < a` (func_0887A838).
- The same unsigned division done twice with one constant register: read
  the second operand again in the source rather than reusing the first
  quotient (func_088795F4).
- A callee given an argument that it does not read (`a0` set for the
  call): the callee takes an unused parameter (func_0887CA4C, func_0887CAFC,
  func_0887CBAC and func_0887CC28, called by func_0887BB48).

## Calls and allocation

- PSP EABI: arguments 5-8 in `$t0-$t3`, float arguments in `$f12-$f19` counted apart
  from the integer ones (the float parameter may come before the 4th integer one,
  func_088C6234).
- The copy of a float argument to `$f20` placed before the copies of the integer
  arguments: the float parameter is declared first; passing it explicitly to a
  callee that has it still in `$f12` costs no instruction (func_088B826C,
  func_088B8320).
- Allocation + inlined constructor: `p = func_08859B44(heap, size, 16); if (p) {...}
  else p = 0;` with the result in a temporary (keeps the dead `p = 0` after a `b`),
  the heap sum passed uncast to a `void *` parameter, `*(s32 *) argN` for a `char *`
  read with `lw` (`alloc_temps`, `word_derefs`, `pointer_args`).
- Virtual calls (`jalr $t9`): C++ with a class of virtual functions,
  `((Vxx *) X)->vfunc_xx(X, ...)` (`virtual_calls`). Pointer-to-member calls go
  through `__ptmf_test` / `__ptmf_scall` (notes/COMPILER.md).
- A function ending with a jump through a vtable (`lw $t9, 0xA8($t9)`; `jr $t9`,
  no frame) where ours calls with `jalr` and returns: C++ makes no tail call at
  all (virtual or through a function pointer) unless `#pragma exceptions off`;
  C makes it, but through `$v0` (func_088C6ADC).
- A parameter still in its argument register is passed on without a move
  (no `addu $a1, $s4, $zero` before the `jal`): the callee does take it,
  `func_08851F20(g, arg1)` (func_088DBBBC, `tools/psp/prototypes.py` counts
  the arguments the callee reads).
- A pass-through argument count is a reading aid: counts only go up
  (`tools/psp/prototypes.py`).

- A global read again after it was just tested or stored (`lw` after the `sw`
  of the same symbol, and once more for the return value after a call):
  declare it `volatile` (the decoder's error code D_09A52180: func_088EF460,
  func_088EF75C, func_088EF894).
- An `else if` chain whose branches all meet at a `b` over the block that
  follows (`b end` / `nop` after the chain, then `v0 = a0`), where ours sends
  each branch straight to the end: the chain sets a local and the `if` block
  ends with `return size;`, the other value is returned after it
  (func_088EF55C; an `else` with one `return` at the end does not give it).
- The address of a global kept in one register as the base of a run of stores
  (`lui v1` / `addiu v1` once, then `sw x, off(v1)`), where a pointer local set
  to `&D_x` is folded into every store (`lui` + `sw %lo` each): set the
  pointer through an integer cast, `p = (T *) (s32) &D_x;` (func_088EF9C8;
  func_08837D54, a saved register kept for two calls: 84.6 % -> 100 %).
- `seb v0, v1` of a constant register in one case of a `switch` that returns
  small constants: the result goes through an `s8` local (`ret = 1; break;`
  ... `return ret;`) in a function that returns `s8` (func_088EFB18).

- Arguments of a call loaded in another order (the `s16` global of the second
  argument read last in ours, first in the original): the callee's parameter
  is `s32` there, `f(char *, s32, s16, char *)`; the next one keeps its `seh`
  (func_088912BC called from func_088F61B4).

- `u8` locals kept on the stack as bytes (`sb` right after the load, `lbu` at
  each call) where ours keeps masked words (`andi 0xFF` / `sw`, `lw`): the
  callee's parameters are `u8`, not `s32` (func_0882B94C called from
  func_088FA6D8).
- A table row address built from the row counter at each pass (`sll v1, row,
  4`) where ours steps a second counter kept on the stack: index the rows as
  one array, `D[row + page * 3][col]` with `s16 D[][8]`, not
  `D[page][row][col]` (func_088FA6D8).
- `1 << n` in 64 bits calls `__ashldi3` (func_08904350) with the count in
  $a2/$a3; `sra a3, n, 31` needs a signed 64-bit count, `(u64) 1 << (s64) n`
  (a plain `int` count clears $a3) (func_088FA6D8).

- `lw` + `srl 15` and `lhu` + `andi 0x7FFF` on the same word: bit-fields,
  `struct { u32 a : 15; u32 b : 17; }`. `a % 12` divides signed (`div`, the
  field is promoted to `int`); the original's `divu` is `a % 12U`
  (func_088FAE30).

- Display-list packet helper (`0x80198`, func_088596C8), matched in
  func_088F4518 (`submit` in unit_088F4518.c):
  - count read twice with no store in between: once through a cast
    (`nv = *(s32 *) pkt;`, before `cur = list->cur;`) for the `> 0` test, once
    as `pkt->nVtx + pkt->nCmd` in the room test;
  - source built as `&nCmd` then `+4`: walk a word pointer, `src = &pkt->nCmd;
    count = *src++; skip = src[-2]; n = pkt->nVtx + count;`;
  - copy loop as a guarded `do { *list->cur = *src; list->cur++; i++; src++; }
    while (i < n);`; locals declared `i, nv, skip, n, src, cur, count`;
  - the packet words are written in natural order with the full expression
    repeated in each block (no shared locals): the compiler shares them
    across the inlined copies and orders the stores itself.
- A global structure read through one saved base register from its first use:
  `s16 *spr = (s16 *) &D_x;` with the extern kept as the structure, indexed
  `spr[n]` (func_088F4518); a structure pointer local folds.
- Argument loads in the wrong order around the global in `$a0`: read the
  fields as `u16` and let the callee's parameter type convert (`s16` -> `lh`,
  `u16` -> `lhu`, `u8` -> `lbu`) (func_088F69B4, func_088F7108).
- A loop pointer's `lui` far before its loop: initialise the pointer at its
  declaration and leave it out of the `for` (func_088F69B4).
- Several loops in one function, saved registers swapped: one counter per
  loop, then permute the declarations (func_088F69B4, func_088F5C88).
- Speed setting: one loop may need explicit stepped variables in the `for`
  header and the next the indexed form (func_088F69B4).
- A template copied member by member with one symbol per member: one
  assignment per member from separate externs, in C (func_088F5C88).
- Stack order of local arrays: reverse of the declaration order
  (func_088F5C88).
- A byte re-read through a saved pointer after a call: a structure member
  array read both times, the inner call's result stored in a local first
  (func_088F5C88).
- `lb; beqz; seb; beqz` before a speed loop: bare guard `if (x) { for (...; i
  < x; ...) }` with a `u32` counter; `!= 0` drops the `seb` (func_088F7108).
- A constant of more than 16 bytes copied to the stack word by word through
  `lwc1` / `swc1`: locals with a float view (`union { float f; u8 b[4]; }`),
  one assignment per word from externs (func_088F7108).
- `sltu v0` + `bnel` with the constant branch second:
  `if (!(max < *val)) { computed } else { constants }` (func_088F7108).

- Two compiler copy loops (`lh` / `sh`, counting down), one at entry and one
  later: the first is an initialised array at function scope, the second an
  initialised array declared in a nested block at the place of the copy. A
  small buffer that must sit below it on the stack is declared inside the loop
  body that uses it (func_088F56B8).
- `addiu 8` before `addu base`: `y + ((j / 24) * 16 + 8)` (func_088F56B8).

- Wrap clamp of a signed byte field (`bgezl` / `slti at` / `b` with the
  constant in the delay slot, result kept in `$v0`): a nested ternary,
  `f = f < 0 ? max : (f > max ? 0 : f);`, not `if / else if` on a local
  (func_088F2224, func_088F383C).
- Two-way block emitted in the opposite order: write the positive condition
  first, `if (*q != 0 && *q != 3) { ok } else { error }` (func_088F2224).
- `sltu` / `xori` / `bnezl` where the original has `beqzl` on a shifted test
  in a loop with `break` (speed): explicit `if ((x >> 15) != 0)`
  (func_088F383C, func_088F6450).
- Operand load order of a comparison: `b - 13 > a` loads `a` first, unlike
  `a < b - 13` (func_088F383C).
- Search loop stepping a second register: step it explicitly,
  `cur = f + 1; for (k = 1; k < 20; k++, cur++) idx = cur % 20;`
  (func_088F383C).
- First call of a series hoisted before its loop, guard in `$at`:
  `i = 0; f(first); for (i++; i <= 6; i++) f(...);` (func_088F6450,
  func_088F9EF4).
- Counter per loop is not a rule: func_088F6450 needs ONE counter for all
  its loops, func_088F9EF4 one per loop; try both.
- A counting loop that reads `lhu 0x198(a0)` from a stepped pointer: an
  explicit pointer declared first and initialised at its declaration, before
  the count and the index (`char *slot = arg0 + 0x188; s32 n = 0; s32 i;`);
  repeated, it is a `static inline` helper (func_088F2B0C).
- A `jal` emitted before an inlined loop whose result is a later argument of
  the next call: store the call's result in a local first (func_088F2B0C).
- Row offsets and table pointers in lower registers than the loop variables:
  not variables; index (`D[row][col]`, `k * 7 + 0x2F + i * 0x1D`) and let
  strength reduction create them (func_088F9EF4).
- Bytes loaded once per pass into saved registers for `s32` parameters: `s32`
  locals, not `u8` (func_088F9EF4).
- Spill slots: named locals take descending slots in declaration order,
  compiler temporaries ascending slots below them (func_088F9EF4).
- `__ashldi3` with `sra a3` in the delay slot of the `jal`: a `u64` local,
  `mask = 1; mask <<= (s64) n;` (func_088F9EF4).

- A large structure copied member by member (one count-down loop per array
  member, scalars one by one): a C++ structure assignment `dst = *src;` in a
  `.cpp` unit; in C it is a single word-copy loop. The copy shows the layout:
  arrays with an even count go two elements per pass, an 8-aligned `lw` / `lw`
  pair is an `s64`, `lwc1` runs through one base register are a nested
  structure of floats (func_088F012C).
- Speed unit whose byte-wise `clear()` comes out unrolled: add
  `#pragma opt_unroll_loops off` next to the speed pragma (func_088F7620).
- A record base stepped at offset 0 with large displacements: no pointer
  variable, `((Big *) arg1)->recs[i]` with a `u32 i` (func_088F7620).
- Tail `beqzl v0; or s0, s0, s2` then `move v0, s0`: early return,
  `if (flag != 0) { return ret; } return ret | pad;` (func_088F1664).
- `arg1 & 8` kept in a saved register: its own `s32` local; reassigning the
  `u16` parameter masks it again at each use (func_088F1664).
- `addu index, base` for a raw sum: index a typed array,
  `((u16 *)(arg2 + 0x9A))[cursor]`; one-off reads as a cast pointer array and
  loop accesses as structure members give the two orders (func_088F1664,
  func_088F4A7C).
- A saved old byte used unextended in `old - 1` but compared through `seb`:
  `s32 old = *(s8 *) p;` and `!= (s8) old` (func_088F1664, func_088F9058).
- Unlisted switch values reaching the last case through their own label:
  `default:` written just before that `case` (func_088F1664).
- A flag set in the delay slot of a `jal`: assign it before the call
  (func_088F012C).
- Descending `sb` of one constant into a local array: chained assignment
  `a[0] = a[1] = ... = 5;` (func_088F4A7C).
- Copy loop, load of a global, second copy loop: a nested block declaring
  `s16 a[7] = {...}; s32 lang = ...; s16 b[7][5] = {...};` in that order
  (func_088F4A7C).
- A table index constant folded into the relocation where the original keeps
  the `addiu`: cast the whole index, `(&D)[(u32) (sel + 0x3C)]`
  (func_088F9058).
- A sub-expression computed again in an `else` where ours reuses it: write
  the second one with an unsigned constant, `(row + 1U) * 0x10 + 0x64`
  (func_088F9058).

- Coordinates truncated (`andi 0xFFFF` / `seh`) before every call while x and
  y stay in saved registers: `s32` parameters, the truncation from the
  callee's `u16` / `s16` parameters; `u16` parameters keep pre-truncated
  copies in one more register (func_088FBE4C).
- The arguments of one call computed in the wrong order: let the callee's
  `u16` parameters truncate plain `x + 8` instead of explicit `(u16)` casts
  (func_088FBE4C).
- An entry reached through `lbu 0x150(s0)` with pointer registers to its
  fields: write `base->ents[idx].field` at each access, no entry pointer
  local (func_088FC088).
- An early-out block placed at the end of the function: `if (used || n > 0)
  { main } else { placeholder }` rather than an early return (func_088FC088).
- `beql a0, v0` with the constants of a two-way choice the other way round:
  `id = (k != 2) ? 0x1A4 : 0x1A5;` (func_088FC088).
- Pointer set before the loop counter: `for (p = base, i = 0; ...)`
  (func_088FC7A8); in a function with several loops, a pointer local of its
  own declared first and assigned before `n = 0` (func_088FC810).
- `default: return 1;` when the default path leaves the constant in `$v0`;
  `if (call() == 0) { ...; break; } return 0;` inside a case for a `bnezl`
  to the shared `return 0` (func_088FC4F4).
- A global pointer loaded again at the top of each pass of a speed loop
  (bottom test `bnez` + `nop`): declare it `volatile` and copy it to a local
  first, `g = D; e = &g->entries[(u8) i];` (func_088FC62C).
- `addiu v0, v0, 4` after the `addu` of a call result: parenthesize the call
  term, `extra + (func(...) + 4)` (func_088FCF84).
- A pointer set up in the delay slot of the call before a loop: assign it
  before that call in the source (func_088FCF84).
- `sll x, 29; srl x, 30` on a loaded byte: a two-bit `u8` bit-field at bit 1
  (func_089015F8).
- A loop pointer advanced only on some passes: `continue;` before the
  `p++` at the end of the body (func_089015F8).
- The same pointer step in the delay slots of several branches: `p += 0xC;`
  at the end of each arm of the `if` / `else` (func_08901664).
- A flag cleared in the delay slot of the `beqz` on a pointer: initialise it
  before the `if (list != 0)` (func_08901664).
- A call argument register holding the value of an earlier compare load:
  pass that value again (`func(D, p[1], ...)`); check the callee's argument
  count in src/ (func_08901664).
- `beql e, zero` with `addu r, zero, zero` in the delay slot, then the
  fall-through `addiu r, e, 0x20`: `if (e != 0) return e + 0x20; return 0;`
  (func_08901814).
- `bltzl` straight to a shared store of 0: both failure tests in one `if`
  joined by `||` (func_08901814).
- `sltu aX, zero, aX` before a `bnez` on a halfword test: the test through an
  inline helper `return *(u16 *) r != 0;` (func_08901A60).
- Arrays of structures shifted down with one source / destination pair per
  parallel array: separate `dst` and `src = dst + 1` pointers, stepped
  together (func_08901A60).
- A one-float member of a copied structure stored to the stack instead of
  kept in an FP register: make it a nested structure `struct { f32 a; }`
  (func_08901FDC).
- Element addresses as base + index or index + base in one function: mix raw
  byte sums `*(T *)(D + i * size + off)` and typed indexes
  `((s32 *)(D + off))[i]` (func_08901FDC).
- The second test of a "less / greater" pair kept in a saved register instead
  of `$at` in a `beql` delay slot: the same operand order with the operator
  flipped, `if (x[b] < x[a]) {...} if (x[b] > x[a]) break;` (func_089030D8).
- `beql v0, zero` to the epilogue with the result move in the delay slot:
  `if (cond) break;` in the loop and one `return n;` after it
  (func_0890383C).
- Registers of a sum and a count swapped across distant loops: one local for
  every sum and count (func_088FD170, NonMatching).
- An entry copied as `lhu/sh` (id read again) then `lbu, lbu, sb, sb`: C++
  structure assignment of `{u16 id; struct {u8 a, b;} ab;}` (func_088FD170).
- Two adjacent words, high one first, `bne hi, K1` then `bne lo, -1`: a `u64`
  compare; `sll 8; bnez zero; srl 8` against 0xFFFFFF is a `u32 lo:24`
  bit-field compared with a 64-bit constant (func_088FD170).
- Inline helpers nested three levels deep left as a call: the build flag
  `-inline bottomup` (notes/COMPILER.md, "Inlining depth"; func_08901814).

- Callee parameter types change the argument load order: a global first
  argument loaded before the others until the callee's last parameter is
  `u16` instead of `u8` (func_088B012C); two `u16` stack fields loaded
  before an earlier store until the callee takes `s32` (func_088F4210); an
  `lh` loaded after a `lw` until the narrow callee parameter is `s32`
  (func_088AD87C). Argument counts never change.
- A constructor result tested in `$v0` and copied to the object's saved
  register, the free path ending with a `b` over the else: keep the result
  in a `u32` or pointer local, `p = (s32) v;`, test `p`, then `obj = p;`
  after the free (func_088C3948).

- An argument register live across a call without being saved or reloaded
  (`addu a1, a0` in the `jal` delay slot, read again after the call; no
  saved register for it): the callee is a `static` function defined earlier
  in the same file; a global definition or an extern prototype is not
  enough. Put the callee and all its callers in one unit
  (func_088A13AC/140C/146C/14B8/072C/0820 calling func_088A014C,
  func_088A6BA0, func_088AD378, func_088AD4EC; notes/COMPILER.md).
- A parameter copy placed before a `jal` instead of in its delay slot, with
  a `count = 0` there: assign the call result before the zero
  initialisation; the zero then fills the next call's slot (func_088A0820).
- Dead instructions left after a `b` (first instructions of blocks copied
  into branch-likely slots) that `opt_rebuildconditionals off` does not
  change: the body is a `static inline` helper with early returns, called
  as `ret = body(arg); tail(); return ret;` (func_088A1268).
- A pointer and a counter initialised for a loop in the wrong order: both
  in the `for` header, counter first, `for (i = 0, p = base; ...)`
  (func_088A08E4, func_088A0958).
- A global sum loaded after a pointer chain in a comparison: compute the
  sum in a local first (func_088A0DB8).
- Upper bound tests that should use `slti at`: `v > 0x1FFF` rather than
  `v >= 0x2000` (func_088A0360, func_088A0DB8, func_088A061C); a "big
  enough" test with the bound on the left, `if (s <= x)` (func_088AD378).
- `beql x==1 / bne x!=2` where ours gives a range check: `if (t != 1 && t !=
  2) continue;` (func_088A072C); the range check itself is `(unsigned) (x -
  1) < 2` (func_088A0820).
- A list walk ending `bnel next, tail, top` with `n = next` in the slot: the
  exit inside the loop with its own cleanup and return, `if (next == tail)
  { unlock(); return 0; } n = next; } while (1);` (func_088AD378).
- A third parameter copied to its saved register first and tested there:
  copy it into a local at the top and loop on the local (func_088A01D8).
- A field loaded in a guard's delay slot ahead of a `cond ? e : 0`: read it
  into an `int` local before the comparison (func_088A0C74).

- `beql v0, zero, end` with the return 0 in its slot where ours gives
  `bnezl` + `b end`: put the body inside `if (x != 0) { ...; return 1; }
  return 0;` rather than an early `return 0` (func_088A243C).
- A float kept when the input holds a marker (`c.eq.s` + `bc1tl` to the
  next instruction, the old value loaded in the slot, one shared `swc1`):
  `g = (a != K) ? a : g;`, the new value first (func_088A2F88,
  func_088A3AB0).
- `lui` + `lwc1` per float from consecutive data words: one assignment per
  member from named globals declared `float D_X[2]`, the same source
  written twice for a value stored twice (func_088A198C).
- A global incremented, stored and read again before its test, each access
  with its own `lui`: declare it `extern volatile` (func_088A3480,
  func_088A356C); a callback and its argument loaded again before `jalr`:
  the whole struct pointer `volatile T *` (func_088A4004).
- A switch compare chain where only the first compare of a group is `beql`:
  all its values are labels of one case group; values are compared in
  reverse source order; a default body right after the chain: `default:`
  first (func_088A1E70).
- `x = !(a == -1 && b == -1);` for a `not; sltiu; beql; xori 1` chain
  (func_088A1E70); `if (x < 0 || x > 2)` for `bltzl` then `slti at`
  (func_088A32A0).
- A flag-bit loop with `beqz` to the exit and a plain `bnez` back edge: a
  guard and a do-while, `if (f != 0) do { ... } while (f != 0);`
  (func_088A4408).
- Two stores in a row to one field: two compound statements, `x |= A; x &=
  ~B;` (func_088A4280, func_088A42F0).
- A byte-clear loop unrolled by 8 under the speed setting with `addiu
  %lo(base)` after the counter's zeroing: index the global array with a
  `u32` counter, not a pointer (func_088A412C).
- 4-lane s16 to float blocks (registers or `lh` order differ): one statement
  per stage, all four lanes at each stage: convert, `*= k`, `+= st * g`,
  clamp, divide, store; float locals take registers in reverse declaration
  order (func_088A356C, func_088A2498). An inline `clear()` that would be
  unrolled: `#pragma opt_unroll_loops off` (ended by `reset`).
- After an inlined helper, an early error return reaches `b <return move>`
  + nop instead of `b <epilogue>` with the move in the slot: make the helper
  `void`, writing the result through a pointer to the caller's local
  (`if ((*out = f(...)) < 0) { ...; return; }`), one `return ret;` in the
  caller (func_088A2A78).
- A loop count loaded into the wrong argument register before a copy loop:
  read it into its local before the pointer set-up (func_088A2A78); `if
  ((ret = f()) < 0)` puts the copy in the `bgez` slot (func_088A2A78).
- A static leaf callee whose result-free call keeps $a0 (`sceKernel...` state
  passed through): same static-callee rule as above (func_088A4344 calling
  func_088A4178, func_088A2A78 calling func_088A243C).

- A store before a call goes into the `jal` delay slot in the original,
  after the `a0` move: the callee is `static`, defined earlier in the same
  file (func_088A9660 calling func_088A91F4). Parameters spilled to their
  stack homes and case constants in saved registers: speed setting, plus
  `#pragma opt_unroll_loops off` if an inline clear must stay rolled
  (func_088A6100).

- Unnamed argument registers stored at the top of the frame, then
  `li vX, N; slti; bnezl ...; subu; sll 2` from `sp + frame`: a variadic
  function with `va_start` of `include/libc/stdarg.h` (notes/COMPILER.md,
  "Variable arguments"; func_08891474). A callee given that pointer and a
  flag: `char *` va_list, not a struct.
- `andi a1, v0, 0xFFFF` after a call where ours passes the result through:
  two statements on one u16 local, `c = f(); c = g(D, c);`, not nested
  calls; a value kept in an argument register for no visible reason: the
  next callee takes it as an extra argument (func_08891E0C).
- A call result copied to an argument register right after the `jal`, the
  next global then loaded through `v0`: assign the result to the parameter
  that already lives in that register, `arg3 = f(..., arg3, ...); g(D, arg1,
  arg2, arg3);`; a fresh local or a nested call give `lui v1` (func_08882C24,
  func_08882AEC).
- A result stored to a stack slot just before the epilogue and never read:
  a dead `val = f(..., val, ...)` on an address-taken local of a `void`
  function (func_08883FF0, func_088846F4).
- `lhu a1` before the `jal` with `lw a0, %lo(D)` in the slot: the callee
  parameter is `u16` (func_088DE014 in func_08881A30, func_08881CE0); `lw a3`
  before the global `lw a0`: a `u32` last parameter (func_0887FF74 in
  func_08881CE0). A raw `lhu` passed with no `seh`: `u16`, not `s16`
  (func_0887FCBC in func_088823B0).
- Parameters only passed on to calls, saved in reverse parameter order where
  the original uses first-use order: declare the parameter `u32` while the
  callees take `s32`, so every use converts (func_08882D9C).
- `addu a3, s0, x` into a fresh register before `addu a2, s0, zero`: the
  callee takes a fourth argument, the intermediate sum, `old = sum; mid =
  sum + e.a; sum = mid + e.b; f(D, n, old, mid);` (func_0888307C).
- A function of two instructions, `j f; move a0, a1`, whose result its
  callers use: `s32 g(s32 a, s32 b) { return f(b); }`; func_0887FFE0 and
  func_0889EA74 had been written with four unused parameters.
- `p->f = p->f + 0.5f` with the `add.s` operands swapped: `p->f += 0.5f;`
  (func_0888A538).
- A value loaded into `a3` before a branch and one arm calling a function
  without setting it: the callee takes it as an argument; check the
  callee's reads of `a3` / `$f12` (func_0888A538 to func_0888A388).
- The prologue copying `a1` before `a0`: the first callee takes fewer
  arguments than assumed (func_0888D708 takes one, unused; func_0888A668).
- Base and table registers swapped (`a2` / `a3`): compute the base pointer
  before the table load (func_088855D0).
- A `seb` before a later compare of a byte loaded by `lb`: an `s32` local
  from `*(signed char *) p`, then `(signed char) local` in the tests
  (func_088858EC).
- Saved registers swapped and the declaration order does not help: change
  the order of the assignment statements (`b = arg0 + 0xA0;` before `p =
  *(...)`, func_0888D734), or keep the initialisers in the declarations in
  register order (func_0888C9F8, func_0888FBD4, func_0888FCE4).
- Float registers swapped around a call result in a compare: put the
  result in a float local first, `r = f(); if (x > 300.0f + r)`
  (func_0888D734).
- A dead `addu v0, zero, zero` in the slot of the first early return: a
  pointer local initialised at its declaration, `Entry *e = 0;`, set later
  in a loop (func_0888C9F8). An address `base + 4` hoisted out of a loop
  where the original loads `lw 4(base)` inside: read the global into a
  struct pointer local in the loop (func_0888C9F8).
- `add.s` operands swapped on a final sum: the shared operand in a local
  and the quotient in a temporary, `t = ...; return t + y0;`
  (func_0888C294); `mul.s` order of a product of squares: `a = f - lo; b =
  hi - f; ... k * (a * a) * (k * (b * b))` (func_0888E634).
- `a[i + 1]` loaded before `a[i]`, and `a[i]` reused: `x * (a[i + 1] -
  (base = a[i]))` (func_0888C344). Two divisions of the same loads: compute
  both before the first store (func_0888C3AC).
- A constant loaded into `$f13` before a call that seems to take one float:
  the callee takes two floats (func_08897D4C, func_0888E3DC). A branch slot
  setting `a0` whose target is a `jal`: the callee takes it
  (func_0888D888).
- `addu v1, v0, zero` after a call, then `seb`: an `s32 t` set by both arms
  (`t = f(...)` or `t = -1`), then `s8 r = t;` (func_0888FBD4).
- One reload too many through `*slot` after `*slot = p`: reload once into
  the local, `p = *slot; p[0x11] = 2; p[0x12] = 0;` (func_0888FDFC).
- func_08812A08 takes one argument (it sets `a1` itself): the second
  argument of the call in func_0885100C was the register that happened to
  hold a temporary, and the call matches without it.
- func_08859174 takes an unused argument: its callers load `a0` before the
  call (func_0888FDFC) and the definition matches with `s32 arg0`.
- `slt at, tbl, x` with the table in another register and a store moved:
  write the field on the left, `x > tbl[i]` (func_08871BC4, func_088707D4).
- `and v1, load, mask` with the operands swapped: read the byte into a `u8`
  local first, `f = p[x]; if (!(f & mask))` (func_08872444). A byte loaded
  before a call and compared with its result: an `s32` local, not `s8`
  (func_08872444).
- The argument load before the `jal` instead of in its slot: declare that
  callee parameter `u32` (func_088718F4); a global first argument loaded
  before a `u8` one: declare the byte parameter `s32` (func_08870D40).
- A splat function whose first part is a vtable tail call (`jr $t9`, no
  frame) followed by code without a label: two functions; add the second
  to symbol_addrs.txt with both sizes (func_0887142C, func_08871444).
- `bnel a1, v1` for `bnel v1, a1` in a search loop: the masked load in its
  own local, `v = b & 0x7F; if (v == arg1)` (func_08872ED4).
- func_08870AC4 and func_0886D26C return the value of their tail call to
  func_0887265C (func_08873A0C and func_08873CC0 read it): they had been
  written `void`; the callee is declared returning `s32`.
- `beqz arg` to a shared `return 0` after the body, ours `bnez` with the
  return inline: wrap the body, `if (arg != 0) { ...; return 1; } return 0;`
  (func_08862518); two early `return 1` merged the same way into one
  `if (a != 0 && b != 0) { ... } return 1;` (func_08863198).
- A loop-invariant `ptr + K` call argument recomputed in the loop in the
  original but hoisted into a saved register in ours: drop the `(s32)` cast
  on the argument, pass the `char *` (func_0886025C).
- A loop pointer built in two `addiu` steps (`base + 0xA0`, then `+ 0x10`)
  folded into one in ours: integer cast on the sub-object,
  `p = (char *)(s32)(arg0 + 0xA0) + 0x10;` (func_08860A04).
- A constant loaded in the delay slot of the last call before a loop, into
  the saved register of an argument that dies at that call: assign the
  variable just before that call, not after (func_0886171C, `prev = -1`).
  The original compares a `u8` load with -1 (`addiu -1` each pass, never
  true): write `u8 != -1`, not `!= 0xFF`.
- A stack-passed (`$t0`) argument loaded through the saved copy of the
  pointer, `&local` arguments set in parameter order: the callee's last
  parameter is `s16`, not `s32` (func_088630D0).
- An extra `addiu s0, 0x10` per pass where ours has an `sll`: a separate
  offset counter stepped by 0x10, not `i * 0x10` (func_08860A78).
- A `char *` stepped by 0x30 whose register swaps with another pointer
  under every declaration order: step a typed `Entry *e; e++` instead, then
  search the declaration order (func_08860B24).
- `addu` with base and scaled index swapped: index a struct array
  (`p->ent[idx].f`, `((Vec *)(arg1 + 0xC0))[idx].f`) rather than raw byte
  sums (func_08860848, func_08860CB0).
- A 4-byte colour copied as one word (`lw`/`sw`, `lwc1`/`swc1` to the
  result pointer): a union `{ u32 w; u8 c[4]; }` and whole assignments; a
  `u8[4]` struct copies byte by byte (func_08860CB0).
- try_unit.py below 100 % only on `%hi`/`%lo` of D_089CC000 at spilled
  `lui` (the split piece has no relocation there): link it and check the
  BOOT.BIN checksum (func_0886171C, as func_089030D8).
- `addu` with base and scaled index swapped and the address kept in a
  pointer local: drop the local, write `arg0[arg1].f` at each use
  (func_08864348). With a stride of 0x40 to one `s32` field, a typed pointer
  to the field indexed in elements, `((s32 *)(arg0 + 0x38))[i * 16]`, where
  struct indexing failed (func_08863DF4).
- Two range checks ending in one shared `return 0`: `if (!w) { if (a && b)
  return 1; } else { if (a && c) return 1; } return 0;` (func_08864348).
- Speed setting, a byte array read with a fresh `addu base, i` each pass:
  `*(u8 *)(base + i + off)`, not `((u8 *)(base + off))[i]`; a stepped
  pointer that starts at the base with the offset in the load:
  `*(u16 *)(base + i * 2 + 0x130)` (func_088637C4).
- `mtc1` of a decremented field with the store in the delay slot (ours
  stores then reloads with `lwc1`): `(f32)--e->field` (func_088637C4).
- The pointer step before the branch and the s16 counter's `seh` in the
  delay slot: write `p++; i++;`, pointer first (func_08863668).
- An argument zero-extended to 16 bits early (`andi 0xffff` in a delay slot)
  and tested later with `andi 0x8000`: a local `s32 flags = (u16)arg1;` at
  the top; a `u16` local adds a second `andi` (func_08865ADC).
- `if (x & bit) {A} else {B}` giving `beqzl` where the original has `bnel`:
  invert, `if (!(x & bit)) {B} else {A}` (func_08865A64).
- Stores to large offsets each recomputing `lui; addu base; sw %lo`: fields
  of a typed struct (`char buf[0x80000]` first), `p->arr[i]`; raw casts hoist
  separate base pointers (func_088664F8).
- Counter set before the pointer in the original loop setup:
  `for (i = 0, p = arg0; ...)` (func_088665A8). A list walk guarded once by
  `beqz` and tested at the bottom on the saved next pointer:
  `if (n) do { o = n->next; ...; n = o; } while (o != 0);` (func_088665A8).
- Float registers swapped: declaration order works for float locals too
  (func_08865DD4, func_08860CB0). Spill slots follow the declaration order:
  declare a local later for a lower slot (func_0886477C).
- A sentinel test with `beql` to a block placed later: `if (t != 0xFF) {
  nested test } else { sentinel block }` (func_0886477C, func_0886171C).
- A 3-word `lwc1`/`swc1` copy from `__ptmf_null`: a C++ pointer to member set
  to 0 (func_08865D84, as func_088868AC).
- `addu a1, v0, v1` with a call result and a loaded value swapped, the sum
  order in the source changing nothing: put the call result in a local first
  (`t = f(p) << 4; ... t + h * 8`, func_08867D10, func_08868234), or make the
  call term a pointer, `(s32)((char *)(f(p) << 4) + h * 8)` (func_088676D8,
  func_08867B34).
- memcpy argument loads in the wrong order (size loaded first in the
  original): declare the size `unsigned int` (func_08867260, func_08867058,
  as func_088AD1EC).
- A load / add / store-back on one field where the original computes the
  store address before the load: read the field inside the result
  expression, then `field += n;` (func_08866B5C, func_08866BD4).
- A test on 1 then on 0 that both reach the loop increment: `switch` with
  an empty `case 0: break;` written first (func_0886678C, func_088669F4).
- One stepped pointer per stride (+4, +8 from the same base) when the
  original steps several bases, then the declaration-order search
  (func_088669F4, func_0886691C); reads through a typed `e++`, writes
  through raw `arg0 + off + i * 8` (func_08866864).
- A selector (`i == 0 ? base0 : base1 + (i - 1) * stride`) repeated at each
  use with no saved register: a `static inline` helper, not a macro (the
  macro shares the field address) nor a plain `static` (called)
  (func_08868498, func_08868778).
- A constant loaded for a switch compare into `a0` and left for the next
  `jal`: the call takes that constant as its argument (func_08868B6C).
- A halfword table element passed as an argument, loaded early into a
  temporary then moved: declare that callee parameter `u16` (func_08866DC8).
  Conversely the masked copy passed where the original passes the raw
  register: declare the callee parameter `s32` (func_088673CC).
- A table load hoisted into a saved register before a call it is added to:
  declare the callee returning `s32` and cast inline, `D[i][j] +
  (u16)f()` (func_08866E10). `if ((u8)f() == 1) return 1; return 0;` for
  `bnel` + `addu v0, zero, zero` rather than `xori`/`sltiu` (func_08866E10).
- An extra `b epilogue` block for `default: return 0;`: drop the default and
  let unmatched values reach the `return 0` after the switch
  (func_088673CC).
- Saved registers of narrowed arguments permuted in a large call-heavy
  function with no loop, declaration order no help: try the speed setting
  (func_08867F34, 97.89 -> 100 %).
- The last `andi 0xff` of a u8 counter after `addiu i, 1`: increments in the
  `for` header, `i++, a++, b++` (func_08867058).
- `addu` base and index swapped on a table read: give the pointer side the
  `char *` type and add the integer offset to it, `(char *)tbl[i] + off`
  (func_08869750, func_088697D4); index a typed struct array at its real
  offset in the owner struct, `p->ent[i].field`, with no local pointer to
  the element (func_0886A77C, func_0886A87C, func_0886A4CC);
  `((u8 *)(base + K))[idx]` for a byte at a constant offset (func_0886A0B4,
  func_0886A7D8).
- Leftover stores after an unrolled loop with base and index swapped on
  `s16` arrays at constant offsets: a typed local pointer to a struct that
  holds the arrays, `S *s = (S *)arg0; s->b[i] = 0;` (func_08869904).
- A loop with a stepped pointer and a strength-reduced offset counter that
  swap registers under every declaration order: no pointer local, write each
  access `base + i * STRIDE + off` (func_0886A648). A loop stepping the bare
  base with full offsets while the code after it indexes the entry: step a
  pointer to the owner struct and read `slot[0]` through it (func_0886A524).
- A loaded `u16` masked again before a compare with a call result: put the
  call result in an `s32` local first (func_08869504).
- A guarded bounded copy loop (`while (n) { *d = *s; if (!*s) break; ... }`)
  tested at the bottom: speed setting; the load order follows the order of
  the assignments, permute those as well as the declarations
  (func_08868E54, func_0886A7D8). A loop-invariant address placed after the
  counter init: `i = 0;` as its own statement before the pointer local
  (func_0886A7D8).
- A clamp `if (v < 0) v = 0` leaving branch leftovers in each switch case: a
  `static inline` helper with an early return, `if (v < 0) return 0; return
  v;` (func_0886A35C).
- A test on a call result with the copy in the delay slot (`beqz v0`) where
  ours tests the saved pointer (`beqzl s0`): assign in the condition, `if
  ((e = f(a, b)) != 0)` (func_0886AB7C).
- A 0/1 flag as `bnel x, K` with a hoisted 1 in the slot, every form folding
  to `xori`/`sltu` or giving `beql`: `#pragma opt_rebuildconditionals off`
  and `if (x == K) return 0; return 1;` in an inline helper.
- A constant in the wrong float register, everything else right: registers
  are given in the reverse order of the first definitions, so a constant that
  comes after the values loaded before it is defined earlier than ours. Two
  limits set together in each branch, one of them the same in both (`if (k ==
  3) { r = 300.0f; h = 300.0f; } else { r = 500.0f; h = 300.0f; }`), keep `h`
  as a variable where a single `h = 300.0f` becomes a plain constant
  (func_09A6E8E0_game_task, 98.86 -> 100 % after about 100000 forms without
  this one).
- A 0/1 flag in the wrong register, everything else right, whatever the integer
  types: the inline helper returns an enumeration, and its caller keeps the result
  in an `s32`. The conversion leaves no instruction, but it is one more copy for the
  register allocator. `typedef enum { FLAG_0, FLAG_1, FLAG_FORCE_32 = 0x7FFFFFFF }`:
  the large value makes it 32 bits wide (without it the type is 8 bits and adds
  `andi`). A symptom that leads there: an `s8` flag puts all the other registers
  right but adds a `seb`. func_09AD0A38, func_09AD0B88, func_09AD0CF8 and
  func_09AD35A8 of game_task and func_0886AA28 match with the same four plain
  helpers (`u16` ids, default `opt_rebuildconditionals`).
- A missing `sltu` before `bnel` on a bit test: a `static inline u8` helper
  returning `(x & 1) != 0` (func_08869904); a C++ `static inline bool`
  tested `!= 0` (func_0886A7D8). A loop constant 1 for `1 << i` kept apart
  from a returned 1: return `bool` (func_0886A7D8).
- Loops tested at the top, with an unconditional `b` back and the exit
  branch to a shared epilogue: `for (;;) { if (stop) break; ... }`; `while
  (cond)` rotates the test to the bottom (func_0886BF28, func_0886D2E4,
  func_0886D450, func_0886DC68).
- `beql x, K, body` with the body's first load in the slot and `b` to the
  increment, where `if (x != K) continue;` gives `bnel`: `switch (x) { case
  K: break; default: continue; }` (func_0886BD84).
- A dead `ori v0, 0xFFFE; b` tail with `beql`/`blezl` to the epilogue:
  nested `if` with an explicit `else` for each early return
  (func_0886CFA0).
- `sltiu at, v, 2` for "neither 0 nor -1": `(u32)(x + 1) > 1`
  (func_0886D450).
- Unrolled byte-pair sums with hi/lo registers swapped in some repetitions
  only: a `u16 t = lo; t += (u16)(hi << 8);` temporary for those, one
  expression for the others (func_0886B7C0).
- A `u16` parameter masked twice (before a loop and again for an index):
  declare it `s32`, write `(u16)arg` in one place and `arg & 0xFFFF` in the
  other so they are not merged (func_0886C008).
- `bnezl flag` to an add block with the loop's first load copied into the
  other path's slot: reload the pointer in both branches, `if (f == 0) e =
  *p; else e = (T *)((char *)*p + off);` (func_0886DC68).
- In an unrolled loop, a stepped pointer and the counter swapped: step a
  typed `e++` AND declare it before the counter; either alone is not enough
  (func_0886CA74). A loop bound `i <= 0x2A`, not `i < 0x2B`, for `slti at`
  (func_0886BBE4).
- C++ `if ((bool)(x & 1) != false)` for `sltu` + `beqzl`; the plain `(bool)`
  test loses the `sltu` and `== 1` gives `bnel` (func_0886BEA4, still
  99.33 %: two loads from one pointer swap registers because the twice-read
  field is merged into one early load).
- Speed mode: one loop rotated (test at the bottom) and another of the same
  function kept at the top: plain `while (cond)` for the first, `while (1) {
  if (!cond) break; ... }` for the second (func_0886DD3C, func_0886DE78,
  func_0886D374).
- An argument computed as a pointer sum (`addiu a3, s0, K`) scheduled after
  a register-copy argument in the original, before it in ours: declare that
  callee parameter `s32` and pass `(s32)(p + K)` (func_0886D374).
- `default:` of a switch branching to a shared `return 0` with an empty
  slot, while one case returns 0 inline: write that case `case K: break;`
  with no `default` and one `return 0;` after the switch (func_0886B0E0).
  The same for a case that computes a value: `break;` and one shared
  `return sum;`, else the fall-through return becomes a constant 0
  (func_0886C768).
- An empty case tested in the original: write it after the real one,
  `switch (x) { case 1: ...; break; case 0: break; }` (func_0886B918). A
  single-value early return as `beql x, K, body` + `b` to the epilogue: a
  one-case `switch` (func_0886BA50). `default:` laid out first: put it
  first in the source too (func_0886C218).
- A switch on an `s8` table value sign-extended again before the compares:
  declare the switch variable `s32` (func_0886C218).
- A last test kept as `beqz; nop` with its own `move v0, zero` block before
  the epilogue: `if (x) return 1;` falling through to the function's single
  `return 0;`, no inner `return 0;` (func_0886E08C).
- `sh`, `seh`, then `bgtzl` with the field reloaded in the slot: the
  decrement inside the test, `if (--e->timer <= 0)` (func_0886AF2C).
- `seh` of a parameter kept in a saved register while the raw value goes to
  an earlier call: `id = arg1; id = (s16)id;` with `s16 id` (func_0886C8AC).
- Halfwords at +0x18/+0x1A/+0x1C built from two words with `srl`/`sll`/`or`:
  read an `s64` and store `w`, `w >> 16`, `w >> 32` (func_0886B0E0); `srl`
  rather than `sra` for the high half: a `u32` source.
- A local structure or float array 4 bytes too high in the frame: declare
  it larger than the fields used (12-byte message, `f32 v[4]`;
  func_0886B918, func_0886C8AC, func_0886CADC).
- A small structure copied field by field with `lw`/`lhu`/`lh`: assign each
  field, a whole-structure assignment becomes `lwc1`/`swc1` (func_0886E2EC).
- The prologue copies `a2` into its saved register before `a0`/`a1`: the
  first callee takes fewer arguments than declared; count the registers
  its assembly reads (func_0886E130 -> func_0886E08C).
- A parameter in a saved register and the outer loop counter swapped,
  unchanged by every declaration order: the speed setting (func_0886C914).
- Speed setting also needed for float constants built with `lui`/`ori`
  instead of loaded (func_0886CADC).
- A `switch` whose failing cases `bne` to a shared `return 0` while the
  default is an inline `b end; v0 = 0`: no `default:` label, `return 0;`
  after the switch (func_0886E828). Two body-less cases that exit are
  compared in their own place: keep each where the compare chain has it
  (func_0886E9F4).
- A search loop tested at the top with `beql` to the exit (store in its
  slot) and a `b` back that `for (;;) { if (hit) { store; break; } }` still
  rotates: write it with labels, `loop: if (hit) goto done; ...; goto loop;`
  (func_0886E978). The order of the two increments places the `seh` of an
  `s16` counter in the `b` slot (`p += 4; i++;`).
- Ternary order: `x == 0 ? -1 : K` for `bnezl` with K in the slot
  (func_0886E978).
- `and` operands swapped on a `u8` byte array masked with `1 << n`: read it
  through a structure member array, `((T *)p)->bits[i]` (func_0886E36C).
  `slt v1` where the original has `slt at`: put the call on the left,
  `f() > h` (func_0886E36C).
- An initialised local `s16[35]` gives an `lh`/`sh` copy loop from its
  `D_` symbol (an extern structure copy gives `lw`/`sw`); the 64-bit shift
  `(u64) 1 << i` calls `__ashldi3` with `a3 = 0` for an `s32` count, an
  `(s64)` cast gives `sra a3` (func_0886F7FC).
- A skip-forward loop whose walker is in `v0`: step the existing cursor
  variable, not a new pointer local (func_0886E9F4). A `g[i * K + off]`
  byte read with `addu` operands swapped: a block-local `u8 *` copy of the
  global (func_0886E9F4). A bounded table getter as a `static inline`
  taking the global at each call keeps base and offset apart
  (func_0886E9F4).
- A compare-and-swap whose swap reads both fields again after the compare:
  `volatile` element pointers and the compared field read once into a
  local (func_0886F894; a device for the reloads, not a claim about the
  source). A counter zeroed in the delay slot of a loop guard: `cnt = 0;
  if (e->id != END) { off = 0; do { ... } while (...); }` (func_0886F894).
  A byte flag on the stack loaded too early: test it alone, `if (flag) goto
  next;`, not inside `||` (func_0886F894).
- Only a temporary and a result swap saved registers after the
  declaration and assignment order search: the speed setting
  (func_0886E5BC). `s32` return for an `s16` sum when the original ends
  with `seh v0` (func_0886E6F4).
- A large compare constant built in `$at` (`lui at; ori at; sltu`) and built
  again for the store: compare a local holding the new value with `> K-1`,
  not the field again with `>= K` (func_08850FB8, func_0885058C); a clamp
  keeps its two stores in `if`/`else` (func_0885058C).
- An argument masked (`andi 0xFF`) for one use and passed raw to a callee:
  `s32` parameter, `(u8)arg` only at the masked uses (func_08850078,
  func_08850158). No `andi 0xFFFF` before a call on a `u16` counter: the
  callee parameter is `u16` (func_08850E58, func_088507F4). A call result
  masked `andi 0xFFFF` in the caller: the callee returns `s32`, assigned
  to a `u16` local (func_08850158).
- Table address computed before the int-to-float conversion: call result in
  a `u32` local, then a pointer to the table element, then `(float)v * *p`
  (func_08850078).
- Accumulator and argument copy swapping saved registers in a loop over a
  0xFF-terminated list: speed setting, `for (c = *p; c != 0xFF; c = *++p)`
  and the accumulator set to 0 before the pointer load (func_088503F8,
  func_0885048C).
- Field copies whose last fields are all loaded then all stored: those
  fields are one sub-structure copied by one assignment (func_08850910).
- `beq` + `nop` to a `v0 = 1` block placed after a shared `return 0` whose
  `b` slot is empty: `if (g) { if (a == x || a == y) goto found; } return 0;
  found: return 1;` (func_08850C34).
- A loop tested at the bottom on a value read from memory with its counter
  checked in the middle (`slti at`, `beqz` to the exit): `while (c) { ...;
  p++; i++; if (i >= N) break; }`; the order of the step statements sets
  the registers of the stepped pointers (func_08851078). An inner loop with
  a constant bound and a `break` rotated with a duplicated first load:
  `j = 0; do { ... } while (j < N);` (func_0885128C). A top test with a
  `beqzl` bottom test: `if (c) do { ... } while (c);` (func_088511B4).
- Constants of a ternary built in `v0` then `andi s1, v0, 0xFFFF`: cast
  each one, `t = c ? (u16)A : (u16)B;` (func_088511B4).
- `addu v0, v0, s0` (scaled index first) on a table read where every sum
  order gives the base first: cast the index term to a pointer and the base
  to an integer, `*(s16 *)((char *)(i * 12) + (s32)p + K)` (func_08851DBC).
- The same argument masked again at each call: `s32` parameter, `u8`
  callee parameters, no explicit cast (an explicit `(u8)` is shared once)
  (func_08851E54). A call result passed to another call with `andi a1, v0,
  0xFF`: the inner callee returns `s32` (func_08851E54).
- A shared `sltu` after two branches that each load a halfword: assign an
  `s32` local in both and `return v != 0;` once (func_08851D3C).
- `and` operands swapped on a bit test where both written orders give the
  same code: load the byte into its own local first, `b = p[(i >> 3) + K];
  if (b & (1 << (i & 7)))` (func_08852F58, func_08852FA0).
- `addiu a3, a0, K` then a field through `lui` + negative offset: a local
  base pointer `q = arg0 + K` and one offset from it (func_08852E38). A
  global pointer reused as a call argument instead of reloaded: read it
  once into a local (func_08852C20).
- Key tables ended by a marker, the copy of the last entry placed after the
  loop: `while (1) { if (k->t == -1.0f) break; ... k++; }` (func_08852114,
  func_08852618, func_088522CC). Float temporaries of an interpolation
  swapped: the ratio in its own local first (func_08852618). A constant
  stored at the top of every pass but hoisted by ours, even with
  `opt_loop_invariants off`: a `volatile` field, said in the header
  (func_08852200).
- A redundant `ext` after an `and` mask: the shifted value in a `u8` local
  (func_088522CC). A clean register rotation in a long function: drop the
  locals holding loaded words and read the field at each use
  (func_088522CC).
- Index `sel + a * 68 + b * 4` shifted once: a flat array with the explicit
  sum, not a 3-D array (func_08852954).
- A final `andi v0, v0, 0xFFFF` in the `jr ra` slot covering constant
  return paths too: assign every path to a `u16` local and `return r;` once
  from an `s32` function (func_088564F8).
- Only the second-to-last check of a 0/1 chain inverted: write the last
  check as `if (!(...)) return 0;` too, then `return 1;` (func_08855038).
- A `switch` over consecutive cases that must stay a compare chain: an
  `if (x != A && x != B && ...)` chain (func_088552E0). In a long compare
  chain, a `beql K` with the body's first instruction in its slot marks the
  first-compared (last in source) label of a group; its target may be the
  join + 4 of another group (func_088534E8). A `default:` block with an
  empty `jal` slot: add a case label to it, `case 0: default:`
  (func_0885320C).
- A destination `p2 + (p - p1)` emitting `sra`: use the byte difference
  masked, `(u16 *)((char *)p2 + (((char *)p - (char *)p1) & ~1))`
  (func_0885320C).
- The same parameter masked once for the loop compare and again at each
  later use: write the masks differently (`(u16)a` for one, `a & 0xFFFF`
  for the other) (func_08856920), or index a typed struct array
  (`((Info *)D)[a].f`) (func_088569F8), or an `s32` parameter with the mask
  at each use and an `s32` callee parameter (func_08853ABC). An `seh` copy
  of the counter at the loop top passed to a call: an `s16 j = i;` local
  with an `s32` callee parameter (func_088569F8).
- A field pointer kept in a register right after a read: assign the
  pointer local after the read, not before (func_08853ABC).
- An array element base recomputed with `lui` + `addu` at each access while
  the offset is kept: index an array member of a large wrapper structure,
  `((Big *)p)->rec[i].f` (func_08853E20). Each branch of an if/else chain
  doing its own bit-field store: write the store in every branch, `= 0` in
  the last one too (func_08853E20). A table byte loaded before a bit-field
  store in the original but after it in ours: declare the table `const`
  (func_08853E20).
- A large record copy member by member (count-down loops per array,
  unrolled by 2): one C++ structure assignment; two-word loads after a gap at
  an 8-aligned offset are an `s64` member (func_088542EC).
- A list cursor read after the bounds test and kept in one register for
  both address words: assign the cursor local after the test
  (func_0885658C; a second version of the packet helper of
  func_088F4210).
- A compare chain branching to the shared `jr` with no value set: that
  case returns the constant still in `v0` from an earlier compare, so
  write the value it holds (func_08856CA0). A `b end; nop` fall-through
  with `v0` already holding the first compare constant: `default: r = K;
  break;` written after the cases, one `return r;` (func_08856D14).
- Nested loops tested at the bottom with no guard: `do { } while`, and
  `j = 0;` as the first statement of the outer body to get the `bnezl`
  slot reset (func_08856E8C).
- A call result turned into a flag (`sltu; xori; bnezl`) leaving a loop to
  `return 1`: `if (!(f() != 0) == 0) return 1;` (func_088570D8). A chain of
  `andi; sltu; beql` against a register holding 1: one `if (A == 1 || B ==
  1 || C == 1)` with each test `(s32)((x & K) != 0) == 1` (func_08857A34).
- A range guard with `bnezl v0 = 0`, then `beqz at`, and a separate
  `return 0` block after a `b end`: `if (x >= A && x < B) { ...; return e;
  } return 0;` (func_08857058). Two guards sharing one `return 0` block
  placed before the body: `if (x == K || y >= N) return 0;`; `slti v0`
  needs `y >= N`, not `y > N-1`; an `s32` local for a `u16` parameter,
  cast `(u32)` only at the shift, gives `slti` with `srl` (func_08857C98).
- A base built then `+1` added (`addiu t0, v0, 1`) instead of folded into
  the constant: assign the base, then `a++;` before the loop, and step the
  pointers in the `for` header (func_088574A4).
- A 64-bit flag word whose low half is copied (`addu v1, v0, zero`): build
  it with a 64-bit add, `lo + ((u64)hi << 32)` (func_08857D88).

- Threshold chains whose last compare is a `beql` with the default value in
  its slot: `if / else if / else` assigning one result local, one `return`;
  separate `return K;` add a `b` (func_088581C0, func_08858184). An early
  value that must land in the saved result register: assign the local and
  join the shared return (`if (...) r = ...; else {...} return r;`, or
  `goto end;`) (func_08857E74, func_08858010).
- Count-down `lb`/`sb` copy loops (2 bytes or 1 byte per pass) in speed or
  size mode: structure assignment of a struct wrapping the `s8` array
  (`struct { s8 b[27][2]; }`, `struct { s8 b[43]; }`); a float field copied
  through a full `lui`/`ori` + `addu` address: one-member struct (or a union
  `{ s32 i; f32 f; }` when it is also compared as an integer) assigned whole
  (func_08858904, func_08858BD8).
- Unrolled stores to a table at a large offset with the base stepped: array
  member of a struct (`p->tbl[i]`), next addresses written from the stepped
  pointer (`p + 2`), no chained local (func_088592E4). One loop left rolled
  in a speed function: `s32` counter against a `u32` bound
  (func_08859848).
- `slt at` instead of `slt a0`/`v0` on an early return: try both operand
  orders of the compare (`if (min > n) return;`, func_088585E8) and `x > 4`
  for `x >= 5` (func_08858BD8, func_0885981C). A 0/1 flag stored with
  `bnezl` and `sb zero` on the fall-through: zero case first, `if (!(x &
  1)) f = 0; else f = 1;`; an explicit `andi 0xFF` before `addiu -1`:
  `(u8)((p->f & 0xFF) - 1)` (func_08858238).
- A `sync` and nop run: one `__asm__ volatile("sync
 nop ...")` string
  (func_08859768); `asm { nop; nop }` also works (func_088597BC).
- C++ flag test keeping `andi 1; sltu; beqz`: `(bool)(x & 1) != 0`; `== 1`
  gives `li 1; bne` (func_088590B0).

- A table at a large offset of a global block, `addu` base/offset and the
  `bnel` compare both swapped in a speed loop, no sum order helping: the
  block as a struct with the table as an array member after a pad
  (`struct { char pad[0x3F28]; Pair e[24]; } *p`, `p->e[i].id`)
  (func_0885AED0, func_0885AF28); loaded field on the left of `==`
  (func_0885AF28).
- A down-counting loop `addiu t1, -1; bnez t1` in speed mode: `unsigned int`
  counter, `for (i = K; i != 0; i--, e++)`; an `s32` counter gives `bgtz`
  (func_0885B048). The order of comma-separated `for` steps sets the order
  of the `addiu`s (func_0885BD0C).
- A `u8` parameter tested with a plain `bnez`: `if (!mode)`; `mode == 0`
  adds an `andi` (func_0885B048). A `u8` result chosen by a byte compare,
  `beql` with the other value in its slot: `switch (x) { case 1: m = 2;
  break; default: m = 1; break; }` (func_0885B048).
- An `s16` parameter extended at entry but subtracted raw: keep it `s16`,
  `s16` locals, compound `-=` subtractions; `f -= x` also stores through
  the computed field pointer (func_0885BB00). Two guards sharing one
  `return 0` placed as `beql ... v0 = 0`: one `if (a == 0 || b == K)`
  (func_0885B9E0).
- A flag computed into the saved register of a later value: assign it to
  that later value's local as a ternary `v = (a == 1) ? 1 : 0;`
  (func_0885BE08). A search fallback computed into the argument register:
  store it back into the parameter (`arg0 += 8; ... arg0 = (char *)n;`)
  (func_08859C40). A pointer offset that must not fold:
  `(char *)((s32)(p + 0x1C) - 0x1C)` (func_0885AAEC).
- A guarded loop tested at the top and the bottom with invariants after the
  guard: early return, then `if (n != 0) do { ... } while (n != 0);` with
  `goto next` for skipped entries (func_0885B5B8). A struct copy from
  separate `D_` symbols: one extern per field, assigned in the original
  load order (func_0885A23C).

- A `beql x, K` to a shared `return 0`, then a plain `bne` + `nop` on the
  inner test where every `if` form gives `bnel`: a one-case `switch (x) {
  case K: if (c) return v; break; } return 0;`; a `return 0` inside the
  case gives `bnel` again (func_0885DB70, func_0885DBD0). A redundant `b`
  to the next instruction after the last branch, the 0 in a `bnel` slot:
  `if / else if / else` with a `return` in each branch (func_0885DF38).
- A clamp `slti v1; bnezl` with `+1` in its slot, then `b` with the cap:
  `if (n >= 4) n = 4; else n++;`; `n < 4 ? n + 1 : 4` gives `slti at;
  beqzl`. The counter one `u16` local reused in the result, else the
  final `andi`s swap (func_0885E348).
- A `seh` right after an `lbu` that `(s16)*p` folds away: `(s16)(u16)*p`,
  or `x = *p; x = (s16)x;`. Parameter saved registers in reverse order,
  deaf to declaration order and copies: the speed setting fixed it
  (func_0885C13C).
- An output pointer copied to its saved register before the `blez` guard:
  write `out[n].f = ...; n++;` and let the compiler step it (speed,
  func_0885C75C). A constant built in `v0` then copied: chained
  assignment `r = max = 99;` (func_0885C498).
- An `s8` call result kept in a saved register with `move v0, s0` at the
  return: the function returns `s32` (callers may declare `s8`), result
  in an `s32` local, `(s8)r * n` for the redundant `seb` before `mult`
  (func_0885D1D4). A missing `seh v0, v0` after a call added to an `s16`:
  the callee returns `s32`, cast `(s16)` at each use; `xor; sltiu; beqz`
  inside an `||`: `(s32)(a == b) == 0` (func_0885D300).
- A loop pointer from a record base stepping by 4, fields at +4/+6:
  `e = (Rec *)((char *)e + 4)`, `e->e[0].id`; `i = 0; e = r;` as separate
  statements; a sum used after a flags test computed into a local before
  the `if`; `beqzl` to 0/1 at the end: `if (r->f) return 1; return 0;`
  (func_0885DFA0, speed).

- Argument moves in the wrong order around a `mov.s $f12`: the float's
  place in the callee's parameter list sets the order of the moves (it
  goes to `$f12` wherever it is): `(s32, f32, s32, s32)` (func_0885FB54,
  func_0885FA0C), floats before the last integer (func_0885FF5C). A
  function that only sets `$f12`/`$f13` before its call passes its
  integer arguments on: declare and forward them (func_0885F8E8).
- A two-level table read (`tbl[kind]`, then a 40-byte record) with the
  row word and the `idx * 40` term in swapped registers: two statements,
  `rec = tbl[kind]; rec += idx;` (func_0885EAA4, func_0885F068,
  func_0885F194, func_0885EBC8); for a single expression, `(T *)((s32)
  tbl[k] + (s32)(i * K))` (func_0885EB34). `(u32)(k - 5) < 2` gives
  `addiu -5; sltiu 2` (func_0885EB34).
- `beqzl` on a raw `u8` register then `addiu -1`, no `andi`: `if (v) v--;`
  (func_0885EF20). `slti at` for a bound: `x > 3`, not `x >= 4`
  (func_0885E748, func_0885E878, func_0885EF20). `srl` of a `u16`
  parameter: `(u32)x >> 1` (func_0885F290, func_0885F354). A large
  constant added to a local pointer through `$at`: `p = (u8 *)(s32)(p + K)`
  (func_0885F290).
- A value shifted in the slot of the last `jal` and added after it:
  `v >>= 1; v += f(); return v;` (func_0885ECF4, func_0885EBC8). Two
  values tested with `beql 1 / bnel 5`: `if (t == 1 || t == 5) ... else
  switch ...` (func_0885ECF4).
- An unrolled clear loop (speed) building a large offset once in `$at`:
  the arrays are struct members at that offset, `p->arr[i]`; loops whose
  ranges join end to end are consecutive members (func_0885F434). An
  unrolled copy keeping the base offsets in the loads: index the raw base,
  `((f32 *)s)[i + 0x10] = ((f32 *)n)[i + 0x48]` (func_0885FA0C).
- A tree walk using the argument register: walk with the parameter and
  copy it into a `root` local; an inner loop tested at the top with
  `beqzl`: `if (s != 0) do { ... } while (s != 0);` (func_0885F848). An
  indexed struct array member (`p->ids[i]`) instead of a stepped pointer
  keeps the fixed offset in the load (func_0885EA08). `i = 0;` as its own
  statement before the pointer set-up of a speed loop guard
  (func_0885F7D4).

- A 64-bit flag test (`lw` at N+4, `andi 1`, `negu`, `subu`, `or`,
  `sltu`): C++ `(bool)(*(u64 *)(p + N) & 0x100000000LL) != 0`; `& 1LL` on
  N+4 swaps v0/v1 (func_08841AB4). An `sltu` flag on the first operand of
  an `||` with `bnel`: C++ `(bool)x != 0`; `== true` drops it
  (func_08841908).
- A global's address kept in a saved register (`lui`/`addiu` in the
  prologue) where ours folds `%lo(D+off)` at each use: `T *s = (T *)(s32)
  &D_x;` (func_088423E0, func_08842504, func_0884558C). A byte argument
  stored to a later stack argument slot in the wrong order: type that
  callee parameter `u8` (func_088423E0, func_08842504).
- `andi sX, zero, 0xFF` for a byte cleared with a sibling: `g = (u8)(b =
  0);`; three locals copied from one constant: `r = g = b = 0xFF;`
  (func_08842BE4). `seh` before `sra 1` on an `s16` parameter: `u = (s16)u
  >> 1;` (func_0884558C).
- A dead copy of the default block's first instruction after a `b`: a
  `switch` whose case group ends in `return;` and whose `default:` holds
  the rest as early returns (func_088428EC). One case-label group for all
  values of a result (`case A: case B: case C: return 1;`): the compiler
  gives the first its own `beql` (func_088446CC). `if (x != 0) return 1;
  return 0;` for `beqzl` with the 0 in the slot (func_08844578). Several
  tests leaving with `return 1`, only the first as `bnezl`: one `||` chain
  (func_088443EC).
- `sltu; xori 1; bnezl` to skip a loop body: `if ((c != 0) ^ 1) continue;`
  (func_088421C4). A float -> `u16` conversion repeated per sum: `a1 +=
  (u16)off;` on `u16` parameters (func_08842F70). A constant float product
  used in many places: write it at each use, not in a local; the float
  registers then land right (func_08843A7C).
- Guards that branch with `bnel`/`beql` to a shared epilogue, the return
  value in the slot: nested positive `if` blocks, each returning, the
  fallback after the block (func_08849BCC). Several final tests sharing one
  -1/0 block, the last one `bne` + `nop`: one `&&` chain, a void call
  between two tests written as a comma expression `a == 0 && (f(x), g(x)
  == 1)` (func_08849300). An early-out kept as `sltu` + `bnel`: `if
  ((s32)((x & 0x200) != 0) == 0)` (func_088487B8).
- `srl 5` on a byte index where ours gives `sra`: an `s32` local and
  `bits[(u32)(u8)i >> 5] |= 1 << (i % 32);` (func_08847B74). `a + (u16 >>
  1)` with `srl` and the `u16` loaded first: `h = (u32)g >> 1;` in its own
  statement into an `s32` local (func_08849CAC).
- Argument load order set by callee parameter types: a `u16` parameter
  puts the first argument's global load before an `lhu` table read
  (func_0884A72C); `s32` parameters for `u16` globals put the plain
  global first argument last (func_088487B8); a `char *` parameter
  without cast (func_088495AC).
- A missing `andi 0xFFFF` before `seh` on a computed argument:
  `(s16)(u16)(expr)`; one shared `seb` at a join for a 0/5 value passed as
  `s8`: keep the local `s32` and write nested `if`/`else` (func_088474DC).
  An `s8` local tested against zero: `if (x)` gives a plain `beqz`, `if (x
  != 0)` adds `seb` and `beqzl` (func_088495AC).
- C++ `static inline bool` helpers: `is_own(o) != 0` for `xor; sltiu;
  beqzl`, `used(x) == 0` inside an `||` for `lbu; sltu; bnez`; `if (c >=
  K)` rather than `if (c < K)` for `slti v1` with the value kept; a
  variable holding the scaled offset `c = b * 4;` then `(char *)c + (s32)g
  + off` for swapped saved registers (func_088476F4).
- A colour word stored to the stack and read back byte by byte: a `u32`
  local read as `((u8 *)&c)[0..2]` (func_088471D8). Loop and register order
  of two zero-initialised locals follows the order of the assignments
  (func_0884706C).
- A float -> unsigned conversion (`0x4F000000` compare, `sub.s`, `or
  0x8000`): an explicit `(u32)` cast of the float expression (func_0884AC20,
  func_0884AAD0, func_0884AB78). An `sltu` kept before a plain `beqz` on a
  byte flag: `if ((s32)(x != 0) != 0)` (func_0884C89C). `andi; sltu; xori
  1; bnez` for a bit-clear loop test: `while (((x & K) != 0) ^ 1)`
  (func_0884D878).
- Retry loops not rotated (test at the top, `b` back): `while (1) { if
  (f() >= 0) break; delay(); }` (func_0884D878). A comparison emitted twice,
  `bnel` then a `bne` that is never taken: `if (r != x) goto fail;` then `if
  (r == x) { ... }` (func_0884DE3C).
- Dead copies of each case's first instruction after `beql` into a switch:
  nest the later switch and the code after it inside the case group of the
  earlier guard switch, ending the cases with `break;` (func_0884A958).
- `c.eq.s d, zero; bc1tl; mov.s d, one`: `d = d ? d : 1.0f;` (func_0884B284).
  A stack temporary 4 bytes too high: make it an 8-byte struct; the source
  position of a struct copy sets its float register (func_0884B284).
  Stack offsets too low for a buffer a callee reads whole: declare it larger
  than used (`cmd[16]` for 12 words) (func_0884C128).
- A global byte table reloaded after stores through a kept address: take a
  pointer local `np = &D_x[i];` and read `*np` at each use; a product by
  `-1.0f` in the wrong float register: `t = sum; d = t; d *= -1.0f;`
  (func_0884CBD8). A ratio converted before the divisor load: `t =
  ++e->timer; t /= e->duration;`, a `u8` difference assigned between the
  two statements (func_0884D2F8).
- A global reloaded with `lui`/`lw` for one argument while a copy sits in a
  saved register: read it there as `*(char * volatile *)&D_x`
  (func_0884DBB8). `x / K - 1` subtracted from a field: fold the `- 1` into
  the local (`n = x / K - 1; f -= n;`) (func_0884E478).
- Two values computed in a call's arguments and kept for later, in swapped
  saved registers whatever the declaration order: pass plain expressions to
  the call, then assign the locals from the same expressions after it, in
  the order of the registers wanted (common subexpressions; func_08843A7C
  99.12 % -> 100 %).
- A `trunc.w.s` placed after two unsigned conversions while the `add.s` it
  reads stays early: `f32 w = expr;`, then the `u32` locals, then `s32 i =
  w;` under `#pragma opt_propagation off` (func_0884424C 82.91 % -> 100 %).
- One prologue `sw sN` scheduled before the first `lui` of a global in
  ours, after it in the original (`lui; sw s0; lhu`): declare that global
  (or its group) `const`; declaring every global `const` adds a saved
  register (func_08845C68 98.61 % -> 100 %).
- A value loaded once and used in two blocks, in the wrong temporary: drop
  its local and write the load at each use (still loaded once). Saved
  registers swapped between two loops: a separate counter for the second
  loop (func_088415D0, 89.85 % -> 100 %).
- Saved registers rotated in a large call-heavy function: pass call results
  inline instead of through a local that lives across the next call, drop
  no-op casts on arguments, reuse locals across cases, block-scoped
  declarations, then a scripted search (func_08849D7C 98.68 % -> 99.21 %).
- A near-identical matched sibling is the best draft: func_088307BC and
  func_08830850 (left in earlier sessions with a scheduling gap and two
  swapped prologue copies) matched at once in the style of func_08830728
  (`E36` struct-array casts for 36-byte entries, the global reloaded at
  each use).
- `negu; sll 1; addu` with the operands swapped: subtract the value twice,
  `w - k - k` (`w - k * 2` gives `sll; subu`) (func_08832228).
- `beql x, A` with the body in its slot, then `bne x, B` with the body
  copied: one `||` condition, `if (c == A || c == B) ... else if (c == C)`
  (func_0883095C). A ternary whose constants come out swapped: write the
  `== 0` compare, `x == 0 ? K1 : K2` (func_0883029C).
- A compare computed in the prologue into a saved register and passed to a
  later call: a local initialised at its declaration under `#pragma
  opt_propagation off` (func_08831338). A stack record passed by address 8
  bytes too high: make it 12 bytes (func_08831338, func_08831418).
- A `u16` parameter masked once before the first `jal` and again later:
  copy it into an `s32` local as the first statement, `(u16)x` at the uses
  that re-mask (func_08831CB0). A call result masked `andi 0xFFFF` at each
  use: an `s32` local and `(u16)r & K` per use (func_088303E8).
- A byte local spilled to the stack (`sb`, then `lb; addu a1`) with every
  saved register in use: speed mode, a `u8` local passed to an `s8`
  parameter (func_08830078). `x -= 15;` on an `s16` local avoids the `seh`
  of `x = x - 15;` (func_08830078).
- A field read several times in one block where ours shares one load: a
  local for the first use, `*(volatile s32 *)&field` for a read that must
  stay separate; a copy pointer kept as `addiu v0, sp, K; addiu t3, v0, 4`:
  `src = &hdr->n1; src++;` as two statements (func_088314A0).
- A field loaded once before a branch but reloaded after a call in the
  other branch: read it there through a bit-field member of a union
  (func_0883185C). `bne` with the else value in its slot: `n = 0x100; if
  (fmt == 4) n = 0x10;` (func_0883185C, func_088314A0).
- A doubly negated bit test kept as `andi; sltu; xori 1; sltiu 1`, two of
  them joined by `bnez` before one `beql` that picks a constant: materialise
  the flag in an `s32` local with an unsigned compare, `c = (u32)(((x & K)
  != 0) ^ 1) < 1; if (!c) c = (u32)(((x & L) != 0) ^ 1) < 1; idx = c ? 2 :
  1;`. `!(...)` folds back to `sltu; xori`, `== 0` adds an `xor`, a direct
  `||` becomes branches (func_08832884).
- A loop whose accumulator add sits between the counter test and the branch
  (`lh; i++; slti; addu; pointer steps; bnez` with `seh` in the slot): put
  the accumulation in the `for` step, and order the step statements with the
  counter last and the accumulator just before it, `ids++, m++, y += box.h,
  i++` (func_08838E30; `i++, y += box.h` in func_08838F58). The loop form
  (for / do / while) does not matter, the step order does.
- A loop that steps a pointer into a stack buffer, bottom-tested with no
  guard: `i = 0; p = buf; do { ...; i++; p++; } while (i < 6);` (a `for`
  rotates it; `buf[i]` recomputes `sp + i` and shrinks the frame). Six `sb
  zero` in descending order: six explicit statements, `buf[5] = 0;` first
  (func_08838894).
- A shared subexpression written as a local or inline changes where its
  saved-register computation is scheduled against the argument loads of the
  two calls that use it: try both forms per block (func_08832F20: inline in
  the first block, locals assigned first in the second).
- The bytes of a 32-bit argument reloaded from the caller's argument slot
  before every call: a `u32` parameter read as `((u8 *)&c)[n]` at each use (a
  by-value structure of four bytes gets cached in saved registers)
  (func_08832940).
- A call result converted and used in one expression, scheduled too early:
  give it its own `s16` local as a separate statement, `w = f(...); x = box.x
  + K - (w * 7 >> 1);` (func_08839824).
- A byte argument loaded before the `jal` instead of in its slot: declare
  that callee parameter `s32` rather than `u8` (func_08839688, as for `u16`).
- A record copied to the stack in the middle of a function with unrolled
  `lwc1` / `swc1` (speed mode), from data that sits among the unit's strings:
  an initialised local declared in a nested block opened at that point,
  `{ Box box = { ... }; Layout lay; ... }`; declared at function level the
  copy moves to the prologue. The record is the unit's own `.data`
  (func_088378A8). A whole-structure assignment from a global whose field
  addresses splat named separately scores 99 % in `try_unit.py` and 100 % in
  the report (func_08838640).
- A call result compared with a value in a saved register, operands
  swapped (`beql s3, v0` for `beql v0, s3`): assign the result to a local
  in its own statement, `r = f(); if (r == x) break;`; swapping the `==`
  operands or assigning inside the condition does not move it
  (func_0884F0D8, func_0884F244, func_0884EDC8). Same form for `bgezl sX`
  with the move in its slot (func_0884F2E0).
- A virtual call through `$t9` (`lw t9, 0(sX); lw t9, K(t9); jalr t9`):
  only a C++ virtual method gives it, a C function pointer uses `$v0`
  (func_0884EDC8, func_0884EF0C). In C++, `if (u8param)` avoids an extra
  `addu v0, v0, zero` that `if (u8param != 0)` gives (func_0884EF0C).
- One saved register per byte offset of a stepped buffer (`addiu s3, a1,
  1` / `s2, a1, 2` / `s1, a1, 3`): one pointer local per offset, the
  counter declared after them (func_0884EA1C, speed). A speed loop that
  steps the plain base and keeps the table offset in the load: index an
  array member of a struct placed after a pad, not `(T *)(p + K)`
  (func_0884ED24).
- A table word loaded before the branches of a signed `% 32`: read it
  through a `volatile` pointer into a local (func_0884FE80). `andi 0xFFFF;
  ext v1, 5, 16` for a word index: `(u16)((u32)idx >> 5)` (func_0884FE10).
- Two `bnel` on the same flag (`li v0, 1` in the first slot) and an empty
  `b` slot after the `return 1` block: `if (X != 0 || (X == 0 && f() ==
  0)) return 1; return 0;` (func_0884E7FC).
- The counter's `addu v0, zero, zero` before a loop guard `beq`, the
  pointer's `addiu %lo` in its slot: `i = 0;` as its own statement before
  a `for` that sets the pointer (func_0884FDC4, speed). A retry loop whose
  `b` back edge carries the field reload: load it before the loop and
  again as the last statement of the body (func_0884F190).
- A switch whose other values return what the shared return returns: no
  `default:` at all (`default: return x;` adds `b` / `nop` blocks)
  (func_0883A8A4). In an if-chain where `x == A || x == B` with consecutive
  constants becomes a range test (`addiu; sltiu 2`) but the original has
  `beql x, A` into the next body: `else if (x == A) { goto L; } else if (x
  == B) { L: body; }` (func_08839B30).
- `bgtzl` where ours has `blezl`, the `> 0` block after the other one:
  `if (x <= 0) { other } else { then }` (func_0883B190).
- A halfword field loaded after a `mult` where the original loads it after
  a global and before the product's use: type the field `s16`, cast `(u16)`
  at the use (`lhu` and the order both right) (func_0883D290).
- A guard pair where the second `return 0` is `addu v0, zero, zero; b end;
  nop` with the slot left empty: one `||` guard, `if (p == 0 || f() == -1)
  return 0;` (func_0883D40C, func_0883D4F0; func_0883BB10 with a shared
  `ok = 0` block).
- Prologue saves interleaved with the loads of a group of globals passed to
  one call: declare ALL of them `const` (half of them is not enough); the
  callee parameter types then set the argument load order (func_0883B870).
- An invariant `x + K` hoisted into a saved register but masked inside the
  loop: a `u32` local, `xx = xb + K; xx &= 0xFFFF;` in the loop body; when
  the masked value must survive a call, copy it to a `u16` and make the call
  its own statement (func_0883D6D0).
- A record copied member by member in a given load/store order: the order
  follows the struct grouping (`u8 x[3]` for three `lbu` then three `sb`,
  separate members for a delayed last store, plain `f32` members rather than
  a sub-struct); in C++ `a = *p;` copies by members where `Rec a = *p;`
  copies by words (func_0883BB10). A 6-byte tail copied as `lh`x3 / `sh`x3:
  that tail as a sub-structure, the rest field by field (func_0883A07C).
- Saved registers of parameters and locals permuted in a call-heavy function
  with two loops, no declaration order helping in size mode: speed mode,
  then the declaration-order search (func_0883AE3C: 5040 orders, several at
  100 % only in speed mode).
- A parameter copied to a saved register, used once, and that register
  later holds an `s16` coordinate (`lh`, `seh` after each add): the
  coordinate IS the reused `s32` parameter, `b = box.y; ... b = (s16)(b +
  box.h);` (func_0883A758).
- Dead copies of branch-likely slot instructions left after each `b`,
  unfilled `b` slots and plain `beqz` + `nop` all over a function, where ours
  removes them: the original has a nested `if` inside a block ending in
  `return;` that ours splits into early returns. Join consecutive early
  returns into one guard, `if (f(a) == 0 && f(b) == 0 && f(c) == 0) { ... }
  return;` (func_0883F270: 95.5 -> 100 %), `if (x <= 2 || x == 7) return;`
  (func_0883E4B8). No pragma, flag or compiler build gives it.
- A final call result tested with plain `beqz` + `nop`, then `b end` with
  `v0 = 1` in its slot: one `&&` chain, `if (f() == 1 && g() != 0) return 1;
  return 0;` (func_0883F988).
- A byte compared first with 1, then with 0 (`beql`, then `beqzl`): `switch
  (x) { case 0: ...; break; case 1: ...; break; }` with no `default`
  (reverse comparison order) (func_0883FAD4).
- A compare result kept in `v0` (`slt v0; bnel v0`) rather than `at`:
  `if ((s32)(f() < x) == 0) { else-part } else { then-part }`
  (func_0883E928). A value loaded into an argument register before a call
  whose slot stays empty: the callee takes it as an argument (read its asm)
  (func_0883E928).
- A clamp `slti at; beqzl` with the constant in the slot: `n = x < K ? x :
  K;` (`if (x > K - 1) x = K;` gives `bnez` + `nop`). A local struct store
  scheduled before a parameter update in the same branch: assign the result
  to a new local, not to the parameter (func_0883DF88).
- A record read member by member from a global whose fields splat named
  separately (`D_..F4`, `D_..F6`...): an extern `const` structure copied
  whole in C++, `Frame f = D_X;`; the name-only differences resolve in the
  report (func_0883E4B8).
- An early-return block inside a loop joined through an extra `negu; b end;
  nop` block where the original has `b end` with the computation in its
  slot: one result local set by `if / else` in the loop and in the tail,
  `goto end;`, one `end: return r;` (func_08821828).
- `k == 6 || k == 5` folded to a range test (`addiu -5; sltiu 2`) where the
  original has two `beq`: `switch (k) { case 5: case 6: ... }`; the case
  bodies follow source order while the compares are reversed
  (func_08820DBC). `return r == 0 ? B : A;` for `bnezl` with A in the slot.
- An `s8` local passed with a plain `addu aN, sX, zero` where ours adds
  `seb`: the callee parameter is `s8` (func_08822594); a spilled `s8` loaded
  `lb v0` then moved where ours loads `lb a1`: the callee parameter is
  `s32` (func_08821D48, func_0882148C).
- A byte parameter masked again in each block with the masks in the wrong
  argument registers: `s32` parameter written `(flag & 0xFF)` at each use,
  not `(u8)flag` (func_08821D48). Several locals set to one constant: one
  assignment chain `a = b = c = 10;`; its order with the declaration order
  sets which locals are spilled (func_08821D48).
- A field address computed into a saved register in a delay slot and
  stored through `0(sX)` later: a pointer local to that field (func_08821CA8).
- Stepped pointers that start at the bare arguments with the full offsets in
  the loads: step raw `char *` copies by `sizeof(Rec)` and cast `(Rec *)(s +
  off)` in the body (func_08821924). `addu` base/index swapped on an element
  address that no sum form fixes: type the parameter as a wrapper struct
  (pad, array member) and take `&p->ent[idx]` once (func_08821ADC).
- Loop set-up instructions out of order (the scale of a two-level table
  index scheduled late): split the pointer, `p = tbl[k]; p += idx * K;`,
  then search the ASSIGNMENT order of the set-up statements, `i = 7;` out of
  the `for` header (func_08821080: 95.0 -> 100 %). A float constant built
  with `lui`/`ori` instead of read from `@N` data: speed mode (func_08821080).
- `s16` increments: `yy += 16;` (no extra `seh`), and an `s16` reset from an
  `s32` (`yy = top;`) to keep the `seh` in the loop (func_0882148C).
- Batch 40 (0x08822C58-0x0882693C). Two halfword out-parameters passed by
  address at the wrong stack slots (2 or 4 bytes off), no declaration order
  helping: one local `u16 ab[2]` or `struct { u16 w; u16 h; }`, pass the
  member addresses (func_088262B0, func_088264F4). A sub-record address kept
  in a saved register across a call (`addiu sX, base, K` in the `jal` slot)
  that every form folds into the load: `#pragma opt_propagation off`, the
  pointer assigned in the block that uses it (func_0882619C). Loop
  invariants spilled to the stack before a loop (`(s16)x`, `x + 14`, `(s8)c`)
  are the compiler's: write the expressions in the calls, no locals
  (func_08822C58). Saved registers of a counter and a strength-reduced index
  swapped in the second of two grid loops: the two nests share the column
  counter and coordinate locals (func_0882545C; sharing beat one counter per
  loop there). `D_089CC438 + 0x6AF14` built with `ori`: declare the global
  `char *` so that it splits as `lui 0x7` / `-0x50EC` (func_08823B58,
  func_088239FC). A byte tested then used with an extra `andi 0xFF`: read the
  field twice, no `u8` local (func_08823174). A store of zero pulled into a
  `b` slot (the original has a dead copy of the likely slot there): `u16`
  store instead of `s16` (func_08825D38). A value minus a constant
  recomputed at each use: its own new `s32` local (func_08825ADC). Ring
  index `(start + i) % N` with `start` loaded after the guard: the whole
  expression inside the loop, no second counter (func_08823AE4). `bgez`
  with the zero return inline: wrap the body, `if (x >= 0) { ... } return
  0;` (func_08823960). `beq` + `b` to a shared `return 0` after a
  `bnezl`: `if (!(A != 0) && B != 1) return 0; return 1;` (func_088239FC).
  If/else arms inverted (`beqzl` for `bnel`): flip the test and swap the
  arms; `cur > 1` for `slti at` (func_0882675C). A two-halfword record copied
  out with `lh`/`lh`, back by members, then one field reloaded: C++ `Pair
  tmp = *src; *dst = tmp; f(tmp.a);` (func_08823E18).
- Batch 41 (0x088269C0-0x088292AC). A clamped field written and read again
  through `0(reg)` with `beqz` for `beqzl`: a real `s16` member of a struct,
  `p->f62E`, not a raw offset (func_088277DC). `mult` operands swapped with
  a call result: the result in its own local as a separate statement
  (func_08827AD4). `sll 3` where the original has `addu v0, a0, a0; sll 2`:
  `k = k + k;` as its own statement (func_088290A4). A constant inner count
  in the wrong register, no declaration order helping: `for (j = 5; j > 0;
  j--)` or `j = 5;` right before the `do` (func_0882774C). Chained stores
  run from the last name to the first: write the chain in reverse field
  order (func_08827194). `lh`/`lh`/`lh` then three `sh`: one three-member
  struct copy (func_08826FCC). An unrolled clear loop counting down by 8:
  stepped pointer, `for (k = N; k > 0; k--)` (func_08826FCC). A `u8` flag as
  a ternary gives `beqzl` + `andi`: `if (x == 0) f = 1; else f = 2;`
  (func_08826EF4). `y += step;` before the exit test for an `addu` in a plain
  `beqz` slot (func_08827918). A `beql` with the value in its slot then a
  plain `beq` to the same body: a group of case labels (func_0882822C); a
  `bool` return keeps a compared 1 apart from the returned 1 (C++). Only one
  branch into a shared `return 1` becomes branch-likely: route the other
  cases through it too (`if (f() >= 0) break; return 0;`, func_088269C0). An
  `lh` value kept for an `s32` argument with an extra `seh`: `s32` local
  (func_08828784). A returned `s8` with an extra `seb`: `s8` return type
  (func_088291B4). Callers passing a register the callee never reads
  (func_0882747C, func_088275B0): the callee definition takes the extra
  unused argument (same code), the callers need it.
- Batch 42 (0x088292AC-0x0882B94C). Global loads kept below byte stores to a
  struct: declare the globals read in that block `const`, only those
  (func_0882A43C, func_0882A660). Two global loads and a field load out of
  order, no order or type helping: read the first global and the field
  through `volatile` into locals (func_0882A28C). A shift or packed colour
  repeated at several uses: the full expression at each use, no local
  (func_0882A43C, func_0882B1CC). Stack slots of uninitialised 4-byte
  structure locals loaded in the prologue: they are structure locals not set
  on every path (func_088292AC). A call with no visible argument set-up: the
  register still holds a constant from an earlier store (func_08829F04). A
  stored word that looks like an earlier value: check for a `lui` reloading
  the register (func_0882AC18). A `u16` local re-masked at a packed store:
  explicit `& 0xFFFF` at the store (func_0882B624). A store order searched by
  a hill-climb over statement swaps (func_0882AF70). A byte parameter of a
  callee loaded after a global: the parameter `s32` (func_0882AD70). An
  if/else ending in `return 1` / `return 0`: only the `return 0` paths in
  the arms, one shared `return 1` (func_08829928). A call result compared
  with a masked halfword: `r = f();` alone, `if (r != (u16)id)`
  (func_08829A48). Draw-loop step `i++, y += h` with the counter first
  (func_08829B58), the reverse of batch 36.
- Batch 43 (0x0882B94C-0x0882FB38). A neighbour of the same shape: start
  from its matched file, inline helper and pragma included (func_0882B94C,
  func_0882BBE8, func_0882BE60). Table bytes loaded once before an if/else
  between two calls: read them into locals before the `if` (func_0882E0D0).
  Sums kept in saved registers across a run of calls: `s32` locals assigned
  where the original first computes them, the reloaded field written again
  at each use (func_0882DCB0). A constant count propagated into an inline
  helper test lands in the wrong register: its store first among the
  stores (func_0882CF58, func_0882DAC0, func_0882CC9C). A packed colour
  scheduled too early: chained into its first use, `pkt.w[0] = col = ...`
  (func_0882D8DC). Operands of an `or` swapped: the other operand in its own
  `u32` local defined before the colour (func_0882BE60). A flag `p != 0` in
  the wrong register: computed later, after the plain copies
  (func_0882FA24). A byte parameter masked into another register: `s32`
  parameter, `arg1 = (u8)arg1;` alone (func_0882E53C). A stack halfword
  parameter used as `lh` and `lhu`: `u16` parameter, `(s16)` at the signed
  uses (func_0882E2C0). A range test recomputed in a speed-mode loop:
  `#pragma opt_loop_invariants off` (func_0882F580). Several packet types
  through one inline: one struct and one inline per type (func_0882E86C).
  Colour bytes that splat names one by one (`D_0893AA5C`, `D_0893AA5D`,
  `D_0893AA5E`): three `u8` externs.
- Region 0x08820000, last three (0x0882FB38-0x08830078). A `u16` parameter
  masked in place with no visible use: it is an extra variadic argument,
  read the format string (`"%d/%d"`, func_0882FB38); `#pragma
  opt_dead_assignments off` jumping up is a probe for such a hidden use. A
  global loaded as first argument too early: the call inside the
  expression, not in a local (func_0882FB38). Parameter saved registers
  rotated with declaration order of no effect: move the statements that
  use them (func_0882FE34).
- Batch 44 (0x08811C84-0x08814D84, lower edge of the Metrowerks region). A
  call result tested as a flag with an `andi 0xFF`: callee returns `s32`,
  test `(u8)f()` (func_08812BD0). A guarded call with a `nop` in its `jal`
  slot and a `beql` to the epilogue: `switch (x) { case K: break; default:
  f(); }` (func_08813CF8). A returned 1 kept apart from a compared 1: C++
  `bool` return (func_08813498) or `#pragma opt_common_subs off` with a
  result local (func_088134C0). A field reloaded in every case arm before a
  shared use: assign it to a local inside each case (func_0881263C). An
  `andi 0xFF` after `lbu`: `s32` local, `(u8)x & 2` at the test
  (func_08812264). A pointer to a struct field in a saved register: a
  separate pointer local, `p[1] = ...` (func_08812144). Dead copies of
  branch-likely slots kept after every `b`: one guard joined with `||`
  before a `return;` (func_08813594, as func_0883F270). Pointer advance
  `base + K + idx * S` with the constant in its own register: integer sum
  `(T *)((s32)p->arr + idx * S)` (func_08814A14). Count-down loop unrolled
  by 8 in speed mode: `for (i = n; i > 0; i--)` with its own counter
  (func_08814A14). A float field set by `lui`/`ori` into an integer
  register: an `s32` store of the bit pattern (func_08814BE0).
- Batch 45 (0x08814D84-0x08818950). `bltzl x` to the next instruction with
  the replacement in its slot: `x = (x >= 0) ? x : K;`; a base offset kept
  as its own `addiu`: pointer local assigned first, `p = arg0 + 0xB0;`
  (func_08815004). A `beql x, K` with the equal value in the slot:
  `(x != K) ? A : B` (func_08818028). A byte loaded twice (loop test and
  call argument): speed setting + `#pragma opt_common_subs off`, or
  `volatile` reads (func_088169FC); a string pointer reloaded for guard,
  body and bottom test: `volatile` pointer parameter (func_08816818). Loop
  tested at the top on a count and at the bottom on a call result: `if (c
  != 0) do { if (n <= 0) break; ... } while (c != 0);` (func_08816730,
  func_08816638). `*--q = v;` scheduled too early: `q--; *q = v;`
  (func_08816508). `or` operands swapped on `((c & m) << 6) | b`: `c &= m;
  c = (c << 6) | b;` (func_08816460). Range chains sharing one return
  block: inclusive bounds, `c <= 0x7F || (c >= 0xA0 && c <= 0xDF) || c >=
  0xFD` (func_0881629C); `0xF4 < c` for the `sltiu at` order
  (func_08816460). Float side tests with permuted registers: difference
  locals reassigned before each test in one order (func_08815260). `k = k
  + k;` before the store it must precede (func_08816BE4). A byte kept in
  two saved registers: `s32` local, a `u8` copy for the tests, `(n &
  0xFF)` at the other use (func_08818264). `beql x, 2` then `b`: one-case
  `switch` with `default:`; guardless bottom-tested search loop: `do {
  ... } while (i < N);` (func_088172D8). A call result masked into `a2`
  and only tested after: an extra argument of the next call
  (func_08816638).
- Batch 46 (0x08818F74-0x0881C398). `if (A || B) v = K1; else if (C || D)
  v = K2;` for `beql x, K, end` with the body in the slot on the first term
  and a copied body + `b` on the second (func_0881908C). A field tested then
  read again (`lhu` twice) in a copy loop: `volatile` on the test only;
  count-down loop ending in `bnez`: `u32` counter (func_088197A0). `sltiu`
  on a `u16` field: `unsigned int` local; `slti at` vs `v0` set per bound
  (`n >= 9`, `v > 11999`) (func_0881A9D8). A `u8` 0/1 flag: if/else on the
  negated condition; `v <= r->hi ? A : B` keeps the original `bnezl`
  (func_0881A7A4). Raw parameter register in a sum after a masked compare:
  `u8` parameter, not `s32` with casts; flags `s32` with `(u16)` at each
  use (func_0881C098). Only the tested table `const` for a prologue `sw`
  after its load (func_08819CF8); only the table whose load must cross the
  `sw zero, 0(sp)` `const` (func_0881B408). Two call results kept on the
  stack: a local array `char *ss[2]` (func_0881A30C). `mult` operands
  swapped on a table element times a call result: the table read inline,
  no pointer local (func_0881AAA4). Inner search loop with every register
  shifted after an `andi` copy: `static inline` helper with an `s32` byte
  parameter cast at the compare (func_0881B7F0). A masked loop index left
  in `a2` before a call that sets `a0`/`a1`: the callee takes it as a third
  argument (func_0881B5F8). `seh` copies of an s16 pair after a call: a
  local `struct { s16 x, y; }` (func_08819128, NonMatching). A caller
  passing no second argument to func_08852F58: its definition takes one
  (the second was a pass-through of whatever `a1` held).
- Batch 47 (0x0881C398-0x08820B74). A local reset in a `jal` slot: `x = 0;`
  before the call, as the first statement of its block (func_0881E92C,
  func_0881CB2C); a flag set in the slot: assign it before the call
  (func_0881C5D8). A `u16` copy of an `s32` parameter whose mask must not
  be shared with later `(u16)pad & K` tests: initialise it at its
  declaration after a call (func_0881DB5C). A switch on `-1..5` needs its
  empty cases listed (`case -1: case 4: break;`) to get a jump table
  (func_0881DB5C). One shared assignment for two failing tests, `if (e == 0
  || e[0xBF] == 5) ok = 0; else ok = f() == 0;`, for a `b` with an empty
  slot; outer switch without `default:`; an 8-byte record copy as one
  assignment of `struct { struct { s8 c[6]; } n; struct { u8 a, b; } m; }`;
  a two-element swap: read the first element's fields before taking the
  second's address (func_0881CB2C). `x--;` rather than `x = x - 1;` for a
  stray `seh` on an `s16` local (func_0881C68C). `u8 *` for `lbu` on a
  pointer parameter (func_0881EB60). A large function where declaration
  order changes nothing: `#pragma opt_propagation off` (func_0881EE84,
  +5 points, NonMatching).
- Retry of 2026-11-27 (7 of 15 NonMatching units above 98 % matched). An
  unfilled `jal` slot inside a guarded block: the guard as a `switch` with
  the excluded values in an empty `case A: case B: break;` group and the
  body in `default:` (func_088A812C). A field address `p + K` in the wrong
  register and its store out of order: a pointer local initialised at its
  declaration at the top, used for the member stores too (`q[i]`)
  (func_08814BE0). An `s8` value kept in its parameter register with `seb`
  only at the tests: `s32` parameter reused as the variable, `(s8)` at each
  use with a `seb`, `s32` return when the return has none (func_088291B4).
  Saved registers swapped in older units: rerun a hill-climb over
  declarations under the current flags, one adjacent swap was enough
  (func_088DC1F0). An `s16` position copied after a call swapped with an
  index: plain `s16` locals and explicit `s32` copies right after the call,
  in register order (func_08819128). Index and count swapped with no
  declaration order helping: reuse the index local for an earlier test of
  the parameter, speed setting, guarded `do/while` written as a `for`
  (func_088D7AD8). A global-address pointer local swapped with a later
  local: the first use after the branch as the cast `(T *)(s32)&D_x`, and
  the branch that sets the other local as a `switch` (func_088EF9C8).
  Found while failing: the saved register a value gets follows the
  instruction count before scheduling, not declaration order (toy tests on
  func_08825148); with `#pragma schedule off` the loop head of
  func_088FD170 gets the original registers (a common-subexpression pass
  runs after colouring).
- Batch 48 (2026-11-27, 17 of 17, 0x08855428-0x088CBBAC). Menu state
  switches: several arms jumping to one shared `r = 0` block (`beqz` + `nop`,
  no `beqzl` slot copies): the choice code as a `static inline` helper with
  `return 2;` / `return 1;` inside and one final `return 0;`
  (func_088BF26C, func_088BEEC0, func_088BBE58, func_088BE550, ...); a case
  ending with `b` to the shared tail: `break;`, not `return r;`; a result
  constant in a `jal` slot: assign it before the call; `ret = 0;` as the
  first statement when it sits in the first `jal` slot (func_088BE550). A
  value left in `a1` and only compared: the last callee takes it as a second
  argument (func_088BFE54). Slot records 0x6B100 apart: `(s32)(i * K) +
  (char *)p + off` when `(char *)(i * K) + (s32)p` leaves the `addu`
  operands swapped, or a slot struct of that size (func_088C2168,
  func_088BC7F0). A `u8` inline predicate tested `== 0` adds `andi 0xFF`:
  `!pred(...)`. A `for` whose bound is a call under the speed setting
  hoists `self + K` into an extra saved register: `#pragma
  opt_loop_invariants off` (func_088C7914, func_088C7CDC; not needed
  any more with their present source). `/ 100` as a
  `div` where the original multiplies: speed setting (func_08874C58). Two
  word ORs (`lw` x4, `or`, `sw`, `or`, `sw`): one `u64` compound `|=`
  (func_08874C58).

- Retry of the leftovers (2026-11-27, 12 of 19 to 100 %). A bit test
  `(w & (1 << n)) != 0` with the `and` operands swapped: the loaded word or
  byte in its own local first (func_08850618, func_08852F1C); a byte at
  `base + K + idx` with swapped `addu` operands: `((u8 *)(base + K))[idx]`
  (func_08852F1C). A loop value rotating through the wrong registers when
  no declaration order helps: reuse an earlier local whose live range is
  over (func_0886C59C), or pass the counter to a later callee whose
  definition takes it (func_0885ACA8). A field load hoisted to the top of
  a block: `#pragma opt_propagation off`, the field in a local assigned
  where it is used (func_0886BEA4). A pointer chosen by a flag with the
  index in the wrong argument register: plain if/else under `#pragma
  opt_rebuildconditionals off` and the index computation in a `static
  inline` helper with early returns (func_088727CC). A stack argument store
  (`sw zero, 0(sp)`) scheduled before table loads: the table `const`, read
  through pointers inside the loop, plus a non-const view of the same
  memory for later reloads (func_088C05FC). Speed mode that unrolls clear
  or copy loops: add `#pragma opt_unroll_loops off` (func_08855F98,
  func_088B8A58). Two halfword globals copied to the stack as one pair: a
  whole `{u16, u16}` struct copy, with the pair sized in symbol_addrs.txt
  (func_088B8A58). A word table copied to the stack with `lwc1`/`swc1`
  from symbols splat names one by one: a union of `extern float` members
  assigned one by one before the loop (func_08855F98). An `s16` parameter
  re-extended after a loop: an `s32` parameter with `(s16)` at each use
  (func_0885B3A0). Narrow parameters (`u16`, `s16`, `u8`) take
  the lowest saved registers before pointers and ints; a `void *` parameter
  copied into a `char *` local moves that one ahead (func_0881EE84).
- C++ runtime, first batch (2026-11-27, 0x0890BE54-0x0890CD14, 15 linked).
  A function that only calls a function pointer and keeps its frame
  (`jalr`, no tail `jr`): C++, which makes no tail call (func_0890C200,
  func_0890C224, func_0890C248). An `or` chain with swapped operands: one
  accumulator, `x = A; x |= B; x |= C;` (`__ptmf_cmpr`, `__ptmf_test`).
  Bytes loaded in the `bnel` slots of a chain of length tests: each byte
  in a `u32` local just before its test (func_0890C3F4, func_0890C490). A
  stack structure copy whose loads and stores interleave: make it a member
  of the structure whose address is passed to a callee (func_0890CBC0,
  func_0890C6C8). A stack slot or frame 4 to 16 bytes short: the structure
  passed by address is larger than the callee uses, or a case's first
  output is a two-word array (func_0890C564, func_0890CD14). `p + 4` kept
  in a saved register: `#pragma opt_propagation off` (func_0890CD14).
  A C++ class with an inline destructor matched func_0890BEC0 but also
  emitted an out-of-line destructor calling `operator delete` (absent from
  the binary), even with `#pragma exceptions off`. The linked form is C: a
  stack record with `volatile` fields, written and re-read where the
  original does, plus `opt_propagation off` (a test on a register known to
  be 0 stays a `sltu`) and `opt_loop_invariants off` (no hoisted -1).
- C++ exceptions (2026-11-27). A small `$fp` frame with a dead
  `jal X; addiu a0, fp, 0x18` after the branch to the epilogue, then
  `b .`: a C++ function with `throw()` under `#pragma exceptions on`, and X
  is `__unexpected` (func_0890BFA4). A `$fp` frame, `sw sp` into a stack
  record after the prologue, a `b` over a block and a call reached by both
  paths: `try { } catch (...) { }`; the caught object is reached with
  `#pragma exception_magic` and `__exception_magic`; the compiler calls
  `__end__catch` at the end of the catch (__unexpected). The original keeps
  no exception tables: no word of BOOT.BIN points to these functions and
  the `.exception` records are nowhere in it, so the `.exceptix` and
  `.exception` sections of the objects are discarded at link, as for the
  other C++ units.
- func_0890BFE0 (2026-11-27, written from the assembly only). Branches to a
  shared body with the other path falling through: `switch (*a) { case
  '*': case '!': ... }` and the rest after the switch (an `||` gives the
  opposite sense). A rotated loop guarded by `bnel` to a shared `return 0`:
  `if (c == *q) do { } while (...); return 0;`. A `seb` only in the sum of a
  digit loop: an `s32` local, `(char)e` in the arithmetic. A reload that
  the compiler shares with the loop test: one `volatile` read (last resort).
  A pragma that fixes constant hoisting may hide a shape difference: fix the
  shape first.
- C++ runtime, second batch (2026-11-27, 0x0890D4C4-0x0890DE14, 8 linked,
  written from the assembly only). The same global address passed twice
  with both `lui`/`addiu` pairs kept: `#pragma opt_common_subs off`
  (func_0890DE14). Copy loops unrolled by 8 under the speed setting:
  `#pragma opt_unroll_loops off` with it (func_0890DC24). A compare landing
  in `v0` instead of `$at` before `bnez`: the loaded value on the left,
  `x <= arg1` (func_0890DA8C). The last computed value in `v0` at `jr ra`:
  check the callers; returning it can be needed (func_0890D4C4) or harmful
  (func_0890DB88 is `void`). A null test as `sltu; xori 1; bnezl`:
  `((a != 0) ^ 1) || ...`. Left in assembly: func_0890D95C (restores every
  saved register and jumps through `a2`, with a trapping `sub` mwccpsp never
  emits) and `__throw` (stores every saved register into a stack record
  before a call that does not return): hand-written routines.
- VFPU batch (2026-11-27, 0x08812DB8-0x0881B9A0, 22 of 22). VFPU code is
  written as `asm { }` blocks with pointer locals as base registers. The
  registers of those pointers follow, depending on the function: the
  ORDER OF THEIR ASSIGNMENTS (func_088145C4, func_088131FC), their
  declaration order inside a nested block or the loop body, initialised at
  declaration (func_08815108, func_08814114), or the parameter order of the
  inline helper holding the block (`(src, dst)` vs `(dst, src)`,
  func_08814268, func_08814E18). A helper that must return a float AND get
  its parameter registers: an inner void helper with an out pointer inside
  an outer inline returning by value (func_08813388). Stack locals: the
  first declared gets the highest slot; a 16-byte buffer for `lv.q` needs
  `__attribute__((aligned(16)))`; inline helpers put their temporaries in
  the lowest slots, inline blocks written in the function keep the
  declaration order (func_08815E9C). Four `lv.s S000..S003` from stack
  slots: an inline `vec_set(dst, x, y, z, w)` taking the floats by value;
  arguments are evaluated right to left, constant members stored w, z, y,
  x (func_08815700, func_08815384). Float constants built with `lui`/`ori`
  instead of `@N`: the speed setting. A float parameter scaled by a
  constant with swapped `mul.s` operands: `p *= K;` (func_088144B4). A
  near-zero float test turned into a `u8` flag: write it in the function,
  not in an inline predicate (func_08814674). A 16-bit angle offset
  coalesced into the base register: keep the masked base in an `s32` and
  write `(float)((dir + 0x4000) & 0xFFFF)` (func_08815964). Locals reused
  across loops the way the original registers show: an allocation by
  variable, beyond any declaration order (func_0881B9A0).
- VFPU batch 2 (2026-11-27, 0x08825EE8-0x08844A78, 19 of 20). A constant
  table read by a loop that the speed setting unrolls, which splat split
  into one symbol per element: one sized symbol (`D_08938718`, size 0x20,
  func_0882D220). A VFPU helper result reloaded right after its block: 
  `opt_propagation off` (func_0882D470). A float converted to unsigned with
  a doubled `c.le.s` against 0x4F000000: assign it to a `u16` local and
  pass the local (func_0883FDF4). Argument loads kept below the stores of
  the stack arguments: declare those globals `const` (func_0883FDF4). A
  colour word stored to its stack slot after the call: a `u8 r, g, b, a`
  struct local written as `*(s32 *)&c = f();` (func_08844744). A global
  address kept unfolded and not hoisted: `opt_propagation off` plus an
  explicit `p = &D_x;` before each use (func_08835470). A selector
  extended into `a1` before a switch: a case passes it as the second
  argument of a call (func_088405E4). func_08838B08 (96.66 % then,
  vertex block registers and order) matched in the retry of 2026-11-28.
- VFPU batch 3 (2026-11-27, 0x08844FC8-0x088607F8, 20 of 20). Base
  registers of a 3-pointer asm block in an inline helper: the helper's
  parameter order sets them and may be neither (dst, a, b) nor (a, b, dst);
  try all six orders (func_088575C0, func_0885FC9C, func_08860648). Two
  constants of a chain loaded too early: one statement per multiply
  (func_0884853C). A `u16` parameter masked in place before its first `u16`
  use: a `u16` local assigned there (func_08845384). Display-list words
  `*++p = v` evaluate the value first: `p = D; D = p + 1; p[1] = v;`
  (func_0884CDE4). An integer parameter moved after the float ones: put it
  after them in the definition (func_08844FC8, func_0885FC9C). A width
  passed twice whose conversion comes too early: declare the parameters with
  the types of the definition (`s16`) and pass the float itself, `f(.., s,
  s, ..)` (func_08847CB0). Never `f(.., w, w = s, ..)`: it depends on the
  order in which the arguments are evaluated. Float values
  stored after an asm block: read them into locals before it; the register
  order follows the assignment order (func_0886005C).
- VFPU batch 4 (2026-11-27, 0x08860EC0-0x08865648, 20 of 20). A float
  parameter whose slot lands below a local matrix when its address is taken
  in the function: pass it to an inline helper and take the address there
  (func_08865480), or declare the matrix `aligned(16)` (func_08865530). A
  float array next to an aligned matrix ignores declaration order until it
  is itself an aligned struct (func_088652DC). Frame 16 bytes too large with
  a gap above a copy at sp+0: a 16-byte aligned 4-float local of which only
  x, y, z are copied (func_08861E9C). A zeroed `sv.q` inside a stack matrix
  clears its last row (func_08863B70). Float locals loaded early into the
  wrong registers: permute their assignment statements, declaration order
  does not matter (func_08865044). `vfim.s` takes a float literal (`2.0`);
  an integer is the raw half-float bits (func_08862FE0). Register numbering
  shifted across a loop: the derived index `k = i * 3` as `u32` with an
  `s32` counter (func_08861184). A redundant `(u32)` cast around a shift
  moves the `sll` before the load of the other `or` operand (func_08861184).
  In a speed loop, one array must keep its `sll` index while another is
  stepped: cast the `u32` counter to `s32` in the multiply that stays
  (func_08865648). The next 0x40-byte element as `(char *)&a[i] + 0x40`,
  not `&a[i + 1]` (func_0886423C). A struct start missing from the delay
  slot of a second guard: split `p && (p->f & M)` into nested ifs with the
  assignment between (func_088633CC). A parameter copied into its saved
  register too early: take it as `void *` and assign it to a typed local at
  its first use (func_088623DC). Case bodies of a switch in code layout
  order; cases that load all their angles first go through inline helpers
  taking the floats (func_08861E9C).
- VFPU batch 5 (2026-11-28, 0x08865E78-0x0888A8C0, 19 of 20). A
  `bc1fl` to the shared exit with the store in its slot: write the positive
  test first and the early return in the else arm (func_08884CE4,
  func_08884E44, func_08885088). A stack float written by an asm block is
  reloaded at each use: copy it once into a second local (func_08885088).
  A `u16` converted with `andi; mtc1; cvt.s.w`: `(f32)(s32)(u16)x` or
  `(f32)(x & 0xFFFF)`, `(f32)(u16)x` takes the unsigned path (func_0888A73C,
  func_08886B68, func_088883C0). `1.0f / 9` kept as a division after a
  store of 9: divide by the field read back (func_088883C0). Dead copies of
  branch-likely delay-slot instructions after each `b` stay when the
  function has an `if` whose join is an explicit `return;`
  (func_0888A8C0). A large asm helper left as a call inside a mid-level
  inline of a very large function: call it directly or one level down
  (func_08888B98). Inline temporaries get their stack slots by inline
  depth, nested ones lowest (func_08888B98, func_08886E50). A field read in
  a loop test and reused after the loop, where the original reloads it:
  read it through another type at the later use (func_0886789C). Compare
  chain without a table: `||` chain or if/else chain, not a `switch`
  (func_088849B4, func_08886E50); a byte tested against 1 then 0 with a
  `b` to the tail: `switch` with `default: goto` (func_08889CAC). A call
  result copied to a saved register before a `beqz`: the call as its own
  statement in a nested `if` (func_08883384). `(x - g) + K` with swapped
  `add.s` operands: `a = x - g; a = a + K;` (func_088851C8).
  func_08886E50 (99.15 % then, slots of 4-byte aggregates) matched in the
  retry of 2026-11-28.
- VFPU batch 6 (2026-11-28, 0x0888AFEC-0x0888FACC, 20 of 20). A callee
  that reads `$a2` the caller never sets: the caller passes the value it
  holds there as a third argument (func_0888B1C0 calls func_0888E788 and
  func_0888E8E8 with the command pointer; 99.17 % to 100 %). A shared
  `return 1` loaded early so an increment moves to another register:
  `goto` a label on a later case's `return 1;` (func_0888AFEC). A store of
  the switch value plus one reloads the byte: switch on a `u8` copy and
  store `copy + 1` (func_0888AFEC). `c.nge.s; bc1tl` into the body:
  plain early return `if (a >= b) return 0;` (func_0888FACC); `c.ngt.s;
  bc1fl` to the `>` body with `<=` falling through: nested negated tests
  with else arms (func_0888BC40); `c.nge.s; nop; bc1t` with a nop slot:
  new locals assigned in both arms of the `if` (func_0888DA60). `bc1fl`
  into the body and a `b` epilogue: the function returns the float call
  result on both paths (func_0888E5B8). Switch code blocks follow source
  order: write cases in the address order of the jump table targets
  (func_0888E788). Base and index loads of a table element swapped: base
  into a pointer local of a nested block, then index (func_0888E788,
  func_0888E8E8, func_0888EAF8). Lerp operands swapped: one statement per
  step on a reused local (func_0888CC10); a float constant hoisted to a
  saved register: `k = C; k *= c;` and negate at each use (func_0888F6A0).
  An inline helper's `return expr;` scheduled early after an asm block:
  assign to a local, then return (func_0888BC40). A rolled inline clear
  rebuilt each pass: `opt_loop_invariants off` and an explicit guard with
  the asm bases set inside it (func_0888B884). A `blez` with an `addiu` in
  its slot: read the tested halfwords through struct members (func_0888B1C0).
- VFPU batch 7 (2026-11-28, 0x088949EC-0x088CBD20, 20 of 20; 16 vtable
  methods of D_089BACDC). Floats loaded before a `vmidt.q` / `sv.q` block
  in reverse order (z, y, x) and stored to the matrix after it: read them
  into locals before the asm helper, assigned z, y, x (a nested block
  helps), then store (eight functions, e.g. func_088C8E5C, func_088C9060,
  func_088C96F8); passing them as parameters of an inline
  `mtx_translate(dst, x, y, z)` does the same (func_088C8360). A
  `lui 0x3F80` kept from before the block: `f32 one = 1.0f;` assigned
  before the helper call (func_088C9988). A frame 0x10 too large with a
  vector right after a 0x30-byte matrix written as four rows: one struct of
  `f32 m[12]` (aligned 16) and an unaligned 3-float vector
  (func_088C83F0). Do not write the `nop` between `vmul.s` and `vsin.s`:
  the assembler adds it, and a written one moves the scheduling after the
  block (func_088949EC, 88.32 % to 100 %); operand and result slots
  swapped: copy the parameter into a local declared after the result. A
  float spilled to the stack across a call: compute into the union local
  and reuse it, `a.f = ...; a.f = a.f - f(a.f);` (func_088C9B00). One
  product as its own statement into a new local recolours the float
  registers of the whole function (func_088C9D9C); a `u16` sum through a
  `u16` local before its mask (func_088C9D9C). `x == A || x == B` that
  must give `beq; beq; b`: `switch` with the two labels grouped in reverse
  compare order and `default:` (func_088CB004). `bnezl` into the body:
  `if (a == 0) { return X; } else { body }` with the explicit `else`;
  `c.ngt.s` min update: `if (best > d)` (func_088C7424). A `beql` that
  reloads a halfword then `not`: ternary at the assignment
  (func_088C8AE0). A 4-byte union returned by value (`lw`/`sw` copy, hidden
  result pointer in `$a0`): declare and define the callee returning the
  union (func_088CBBAC now `Color func_088CBBAC(...)`, func_088CB474);
  display-list words: `*D = v; D++;` per word. Asm base registers swapped
  on one call of a helper: output pointer last in the helper's parameters
  (func_088C75D4); loop bound `i <= 3` for `slti at`.

- Retry of 2026-11-28 (4 of 4: func_08838B08, func_08886E50,
  func_088CAF54, func_088D168C). A `(s32)(... != 0) == 1` flag test whose
  operand loads come in the wrong order with swapped registers (`bnel a0,
  v1` against a loaded 1, ours `beqzl`): `#pragma opt_common_subs off`,
  then write by hand what the original still shares: chained assignments
  for a repeated constant (`s.x = s.y = s.z = 1.0f;`), pointer locals for
  repeated addresses, an inline member whose locals take a repeated value
  in one chained assignment (func_088D168C). A 4-byte aggregate passed by
  value to an inline helper is stored twice (caller local and parameter
  copy): align it 16 and pass it by address; member stores scheduled right
  after their loads: convert the helper's first member into its own local
  as the first statement, order the caller's member stores as the
  original (func_08886E50, a 216-variant scripted sweep). Saved registers
  of masked byte values rotated: `s32` locals set by a chained
  assignment, then `v += d; v &= 0xFF;` as two statements; `(u16)` of a
  `s16` parameter taken from its `seh` copy: `s32 xs = x;` first; of two
  packed colours, the one written `c = a << 24; ...; c |= rgb;` gets its
  shift late and the one written as a single expression early
  (func_08838B08: statement order found by a dependency-aware search scored
  with objdiff plus a register-exact comparison of the block; a plain line
  shuffle produced wrong code that still scored well). A pointer-to-member
  constant copied from data in C++: one `struct { f32 v[3]; }` assignment;
  three float members copy member by member (func_088CAF54).

- Retry of the NonMatching units (2026-11-28, 13 units): 4 matched, 4
  improved. Two volatile stack halfwords after an escaping buffer: their
  own `volatile u16 pos[2]` (not a member of the buffer's struct), stored
  through `pp = &pos[1]; pp[-1] = a; pp[0] = b;` (func_08859D14). A byte
  load in the wrong argument register with a constant scheduled into its
  shadow: `s8 b = *(u8 *)p;` then `(u8)b` at the use (func_08849D7C, found
  on a small test file with only the case-0 branches). Counter and entry
  pointer of the second of two loops in swapped saved registers: one
  untyped `void *` local for the first loop's range pointer and the second
  loop's range and entry pointers (func_0885B3A0, scripted search over
  roles). A stack argument store scheduled after register moves the
  original keeps last: declare `const` the global loaded before it, and
  read it as `*(T *)&G` where it must be reloaded (func_0883A07C, 99.27 %).
  A destination pointer in a new register next to a struct copy: block copy
  through a one-member wrapper from a `char *` local `e = base + i * 4`
  (func_088FD170, 99.88 %; the block copy uses `lh` where the original
  copies members). Argument registers set in the wrong order around an
  `addiu` of an int parameter: make the callee parameter a pointer and pass
  `(u8 *)param + K` (func_0881EE84, 99.46 %). Still NonMatching after it:
  func_08833290 99.95 %, func_088A2498 99.92 %, func_08825148 99.70 %,
  func_0882E86C 99.66 % (last of eight inlined blocks coloured
  differently), func_0882CC9C 97.46 %.
- Overlays batch (2026-11-29, 33 functions of cont_task, option_task,
  gallery_task and demo_task, 32 matched). The task state machines have the
  shape of func_09A5F380_movie_task: copying that file matched several on the
  first try. Busy test `s == 0 || s == 3` written as `beql`/`bnel` and
  `andi 0xFF` in a slot: a `static inline` helper returning `u8` (`bool` in
  C++), `if (s == 0 || s == 3) return 0; return 1;`, tested as `if (!busy())`
  (`busy() == 0` adds an `andi`; func_09A5FB10_demo_task, func_09A60258_demo_task,
  func_09A5F860_demo_task). Pointer to member copied after `__ptmf_test` in a
  C++ unit (three loads then three stores, $f2/$f1/$f0): copy it through a real
  C++ pointer-to-member type or `struct { f32 v[3]; }`; three named floats
  interleave the loads and stores (func_09A5F280_demo_task,
  func_09A5F420_demo_task). `addu` with base and index swapped on
  `arg0[0x22 + arg0[0x21]]`: index a typed pointer, `((s8 *)(arg0 + 0x22))[idx]`
  (func_09A601B8_gallery_task, func_09A604C0_gallery_task); the same for a bit
  array, `((u32 *)(G + K))[i >> 5]` (func_09A60478_gallery_task), and for a byte
  at `G + K + idx`, `p = G + K; p += idx;` (func_09A5FB60_option_task). Bit
  test `sltu; xori 1` with the `and` operands swapped: the loaded word in its
  own local, `((w & m) != 0) ^ 1` (func_09A60438_gallery_task). A loop with no
  guard jump before its body: `i = 1; do { ... } while (i < 7);`, and a global
  table given its own pointer local, assigned before the computed one
  (func_09A60448_option_task, func_09A604A0_option_task). A constant reloaded
  in every branch of a compare chain then masked at the call: an `s32` local
  assigned in each branch (func_09A5F280_option_task). Registers of one block
  of a large function coloured a0/a1 where the original uses v0/v1: move the
  block into a `static inline` helper taking the values it uses
  (func_09A61530_demo_task). A halfword copy loop in mid-function: an
  initialised local `s16` struct array declared in a nested block at that
  point (func_09A5FE00_option_task, speed setting). Still NonMatching:
  func_09A609F0_demo_task 99.58 % (last inlined submit coloured differently,
  as func_0882E86C).
- demo_sub batch (2026-11-29, 22 functions of demo_sub.ovl, 21 matched, most
  on the first draft). Two `beql sX, zero` tests of one pointer in a row: the
  same `if (p != 0)` nested twice, the shape of an inlined destructor body in its
  deleting wrapper (`if (p) { if (p) G = 0; if (flag > 0) delete(p); } return
  p;`, func_09C190A0_demo_sub, func_09C1ADC0_demo_sub). A field copied (`lw X;
  sw Y`) then passed to a call, ours loading X twice: pass the destination
  field `*(p + Y)`, the stored register is forwarded (func_09C1AAB0_demo_sub).
  A wait state `bnezl v0` to the shared return with `v0` in the slot: the
  positive form `if (f() == 0) { state++; } break;` (func_09C1A130_demo_sub);
  in a switch whose other values return the shared value, no `default:`
  (func_09C190F0_demo_sub). A separate `addu v0, zero, zero; b end` block
  after an if/else arm: let the if/else fall into the one `return 0;` of the
  enclosing block, no `return 0` inside nor `else return 0`
  (func_09C19270_demo_sub, func_09C19348_demo_sub). `y << 16` stepped in a
  saved register by `lui K; addu`: its own local `yy`, stepped by `K << 16`
  next to `y` (func_09C19B10_demo_sub); prologue saves after the first table
  load: `const` on that table only (same function). A derived value loaded
  too late among a run of stores: assign it just before the store it must
  precede (func_09C19838_demo_sub). Thread loops: a call retried through a
  block placed after the outer `while (1)`'s back branch: `get:` label before
  the call, `if (r != 0) goto retry;`, the `retry:` block after the loop's
  closing brace ending in `goto get;` (func_09C1A6B8_demo_sub, speed setting);
  `bnezl flag, top` with `flag = 0` in the slot: `if (flag == 0) { ... } flag =
  0;` at the end of the body (func_09C1A958_demo_sub). Jump table built in a1
  where ours uses a0: a callee in the switch reads a0 without visible set-up,
  give it the parameter (func_09C1A380_demo_sub). Thread entries reached only
  through `sceKernelCreateThread` are not seen as functions by splat: they are
  named in `config/ULES01213/symbol_addrs.demo_sub.txt`. Still NonMatching:
  func_09C19440_demo_sub 97.91 % (open symptom below).
- game_sub batch 1 (2026-11-29, 20 functions of 0x09C19080-0x09C1B3E8, all
  matched). Speed setting for the id-list walks (`while (*p)` with a top guard
  and a bottom test: func_09C1A820_game_sub, func_09C1A900_game_sub,
  func_09C1A998_game_sub, func_09C1AA30_game_sub, func_09C1AB38_game_sub,
  func_09C1AD18_game_sub, func_09C1AEC0_game_sub). A table read from offset 0
  while the counter starts at K (`%lo(sym+K*4)` with a negative offset in ours):
  a table pointer stepped beside the counter, `for (i = 6, t = T; i < 9; i++,
  t++)` (func_09C1A998_game_sub). Two pointer/counter loops in a row: the set-up
  inside each `for`, counter declared before the pointer; a byte argument
  loaded before the global first argument: the callee's parameter `u8`
  (func_09C1AB38_game_sub). In speed mode `((s32 *)(p + K))[i]` folds K into
  the stepped pointer: keep it in the store, `*(s32 *)(p + K + i * 4)`
  (func_09C1AD18_game_sub). A compare computed into v0 then `bnezl` to the tail
  call, `v0 = 1` on the fall-through: C++ `bool` return, `if (x >= N) return
  true; return f();` (func_09C19080_game_sub, a 15-case switch). A loop with
  `for` and a guard `b`: `do { } while (i < 16);` (func_09C1AAC0_game_sub).
  func_09C1AEC0_game_sub (0x454 bytes): explicit element pointer stepped in the
  loop and passed to the inline helper; an explicit offset counter initialised
  before the pointer instead of `i * 0x70`; one counter per loop; if/else for a
  two-value result instead of `?:`; then a declaration-order search.
- game_sub batch 2 (2026-11-29, 26 functions of 0x09C1B3E8-0x09C1C058, all
  matched). Two parameter copies to saved registers in reverse order, the a0
  copy in the `jal` slot, before a call to a callee that never reads a0: the
  callee takes a0 as an unused argument, pass it (func_09C1B600_game_sub is
  defined with one ignored parameter; its callers func_09C1B640_game_sub,
  func_09C1B698_game_sub, func_09C1B7B0_game_sub, func_09C1B810_game_sub,
  func_09C1BE80_game_sub, func_09C1BF00_game_sub need it, func_09C1B318_game_sub
  and func_09C1BBC8_game_sub match either way; the same for
  func_09C1F2A0_game_sub called from func_09C1B8C0_game_sub). `slt v0; bnezl;
  b` against a call result: the inverted early return `if (idx >= f())
  return K;` first. A jump-table switch whose blocks come out of order: write
  the `case` labels in the original block order (func_09C1B480_game_sub,
  func_09C1B3E8_game_sub); a case returning a register never set in the
  function returns an uninitialised local, the counter another case's loop
  keeps there (func_09C1B480_game_sub, a bug of the original). A 0x70-byte
  record copied member by member: C++ struct assignment with members typed
  from the load widths, sub-structs for the groups loaded together
  (func_09C1B8C0_game_sub, func_09C1BBC8_game_sub). A counter and a pointer:
  the assignment order (not the declaration order) picks their registers
  (func_09C1B600_game_sub, func_09C1BFA0_game_sub). A range guard
  `blezl; slti; bnezl`: one `||` guard with the bound as `> 5`, not `>= 6`
  (func_09C1BFE8_game_sub). Two values tested as one label group: `switch (x)
  { case 6: case 7: return 0; }` (func_09C1B720_game_sub).
- game_sub batch 3 (2026-11-29, 28 functions of 0x09C1C058-0x09C1E210 less
  func_09C1CB38_game_sub, all matched). A counting loop with an early `return`
  and no entry `b` to the bottom test: `i = 0; do { ... i++; } while (i < N);`
  (the same loop without the early return matches as a `for`;
  func_09C1DD50_game_sub, func_09C1C610_game_sub, func_09C1DE50_game_sub with a
  stepped pointer); a `break` instead of `return v` inside such a loop gives
  `beqzl` with the result move in the slot (func_09C1C900_game_sub). Swapped
  `addu` operands on a sum of two byte loads that no single expression fixes:
  two statements, `x = a; x += b;`, the original's first operand first
  (func_09C1C900_game_sub, func_09C1C3D8_game_sub). A global loaded before
  `idx * 0x70` and a shift scheduled after the load: read the global through
  `*(char * volatile *)&D` into a local (func_09C1C360_game_sub; 62 % without
  volatile). A read-modify-write of a byte with `lui` repeated before each
  access: `(D + idx * K)[OFF] op= v;` on the `char *` global
  (func_09C1C260_game_sub, func_09C1C2E0_game_sub). A strength-reduced offset
  zeroed after the loop guard in speed mode: write `base + i * K` and let the
  compiler make the induction variable (func_09C1CA40_game_sub; an explicit
  counter helped func_09C1AEC0_game_sub instead: try both). An extra `seh` on an
  `s32` added to an `s16` field: `f = f + n;`, not `f += n;`
  (func_09C1C6D0_game_sub). A `u8` field tested by `beqzl` then reused with an
  extra `andi 0xFF`: `if (r->a != 0)`, not `if (r->a)` (func_09C1D7C0_game_sub).
  Saved registers rotated over call results: write the calls inline as the
  arguments instead of locals (func_09C1DFD0_game_sub). A value masked twice in
  the highest saved register: a `static inline` helper with a `u16` parameter
  (func_09C1DBA0_game_sub). func_09C1CA40_game_sub returns `s32` (a `u8` return
  gives 93.84 %); its caller casts the result, `(u8)f(...) == 0`.
- game_sub batch 4 (2026-11-29, 18 functions of 0x09C1E210-0x09C1F260, all
  matched). Two tests in a row that set the same value (`beql` with the value
  in the slot, then `bnel` to the next test and `li; b; nop`): one `||`
  condition, `else if (A == 1 || B == 1) idx = 4;` (func_09C1EEE0_game_sub,
  func_09C1EDB8_game_sub, func_09C1F008_game_sub; two `else if` arms: 91 %).
  The default of such a chain loaded just before the last compare: put it in
  the last `else`, not in front (func_09C1EDB8_game_sub). A table row pointer
  loaded before the call whose result indexes it: `t = T[r]; return t[f() %
  N[r]];` (func_09C1F008_game_sub, 65 % inline). A global table base loaded
  before `i * K`: index the `char *` global as an array, `(s8)D[i * K + OFF]`
  (func_09C1E2C0_game_sub, 39 % as `*(s8 *)(D + ...)`). A full field address
  built with `lui; ori; addu`, fields at 0 and 1: a pointer to a 2-byte struct
  (func_09C1EB20_game_sub). Call results feeding a format call: inline them as
  its arguments (func_09C1E368_game_sub, 62 % with locals). Return types: a
  function that loads a signed byte may return `s32` (func_09C1EEE0_game_sub,
  func_09C1F008_game_sub match either way, and their caller
  func_09C1E8C8_game_sub needs `s32`: 96 % and 99 % with `s8`), so keep the
  callers' needs in mind before typing a definition.
- game_sub batch 5 (2026-11-29, 21 functions of 0x09C1F260-0x09C240A0 less
  three large ones; 20 matched, func_09C1F628_game_sub NonMatching). A stack
  copy of three words then `__ptmf_test`, data {0, -1, func}: a real C++
  pointer to member `PMF pm = &C::m; if (pm) ...` (func_09C1F628_game_sub; hand
  copies stay at 86 %). Its constant goes to the unit's `.data` as `@N` =
  {0, -1, `C::m`}: give that 12-byte range to the unit (`.data` piece in the
  yaml) and name the member after its target (`C::func_09C1F8A0_game_sub`,
  mangled `func_09C1F8A0_game_sub__1CFv`), resolved by an alias line in
  `config/ULES01213/game_sub.aliases.ld`, which `tools/configure.py` passes to ld. A long
  equality chain (`beql` with 1 in the slot, then `beq` to a shared `li 1`, a
  final `bnel` with 0): one `if (a || b || ...) return 1; return 0;` in a
  `static inline` helper cast `(u8)` at the call (func_09C1F6B8_game_sub; a
  switch cannot give the final `bnel`, a returned `||` folds into range
  tests). `beql v, 3` then `addiu -4; sltiu 2`: `v == 3 || (u32)(v - 4) < 2`
  (func_09C23E60_game_sub, func_09C235F0_game_sub). A switch compare chain in
  v1/v0 with a `nop` in the default `b` slot: the function returns the last
  constant compared, `return f(a0);` per case and `return K;` after
  (func_09C20888_game_sub). The switch value loaded into a1 because a0 stays
  live: a later callee takes a0 (func_09C1F918_game_sub). A 64-bit mask the
  original reloads inside a speed loop: `#pragma opt_loop_invariants off`
  (func_09C23B20_game_sub) or a `volatile u32 *` read into a local
  (func_09C21D28_game_sub). Saved registers that nothing else moves: reuse a
  local across branches (func_09C21D28_game_sub). A call result masked twice
  with the zero case falling through: `if (!(r = f())) ... else if (r != 2)`
  (func_09C235F0_game_sub). A register an argument comes from without set-up:
  a constant still held there, here `a1 = 1` for both calls of
  func_09A7BA50 in func_09C222D0_game_sub (the value is what the code
  computes, its meaning is unproven).
- game_sub large functions (2026-11-29, one unit each: func_09C19580_game_sub,
  func_09C1CB38_game_sub, func_09C1FDF0_game_sub, func_09C20940_game_sub,
  func_09C224C0_game_sub, all 100 %). Copies of the 0x70-byte record of
  D_089CC438 + 0x69BEC: C++ struct assignment (C emits a word-copy loop); the
  load order of the member-by-member copy follows how runs of same-typed
  members are grouped in small sub-structs or arrays (`{u8 a,b,c}`,
  `s16 f[2]`, `{s8,s8}` pairs for 2-byte loops): search the groupings with a
  script (func_09C20940_game_sub, func_09C1FDF0_game_sub). Field addresses kept
  in saved registers between initialising stores and a later struct copy of
  the same record: write those stores as raw offsets (func_09C224C0_game_sub).
  A search loop whose found path recomputes the element from the counter:
  `do { } while (i < 13)` with a separate stepped offset for the test
  (func_09C224C0_game_sub). Callees returning raw results with `andi 0xFF`
  only before compares: callees return `s32`, compares `(u8)f() == K`
  (func_09C19580_game_sub). A first guard `beqzl v0, epilogue` then tests to
  a shared `v0 = 0`: one negated chain `if (!(a && b && c)) return 0;`
  (func_09C19580_game_sub). A switch keeping `beq x, 1` when the default
  shares case 1: `case 0: case 1: default:` (func_09C1CB38_game_sub). A
  constant global hoisted out of a loop in the wrong temporary: declare only
  that global `const` (func_09C1CB38_game_sub). An extra `seb` on a signed
  index: an inline helper taking `s32` and narrowing with `(s8)`
  (func_09C20940_game_sub). `n = 3; if (x == 0) n = 1;` rather than a ternary
  when the saved registers of two locals swap (func_09C1FDF0_game_sub). Six
  callees defined `(void)` that the original calls with a0 set
  (func_09C1A900/1A998/1AAC0/1AB38/1BFA0_game_sub, func_0883E400) took an
  unused parameter; their code is unchanged.
- game_sub batch 6 (2026-11-30, 0x09C240A0-0x09C27B30: 18 of 20 matched).
  objdiff does not compare the targets of a jump table: a table whose
  entries point a few instructions off still scores 100 %, and only the
  image checksum shows it. In func_09C271A8_game_sub cases 10-14 share one
  `if (j != 14) break;` test before the body (entries 10-14 at the test,
  15-17 at `ok = 0` before it); with 10-13 placed after the test the code was
  identical and four entries were 8 bytes off. A global record copied as one
  C++ struct whose fields splat names one by one (`D_x+2` vs `D_y`): give the
  record its size in `config/ULES01213/symbol_addrs.game_sub.txt`
  (`// size:0x14`; splat refuses `type:data`), func_09C240A0_game_sub; declare
  it `const` to fix the load order of the copy. game_sub aligns each `.data`
  section on 8 like `.text` and `.rodata` (12 bytes at 0x09CD0568 then a zero
  word, 0x2A bytes at 0x09CD0798 then padding to 0x09CD07C8): `".data" = 8`
  in its `section_align` (func_09C257C8_game_sub owns two initialised local
  arrays). `__ashldi3` with `sra a3, a2, 31`: a 64-bit count, `(u64)1 <<
  (s64)n` or `b = 1; b <<= n;` (func_09C26530_game_sub,
  func_09C24730_game_sub). 64-bit read-modify-OR with a dead 64-bit add
  between the halves: read lo + (hi << 32) into a local, OR in separate
  statements, store (func_09C26AE0_game_sub). `and`/`or` operands swapped on
  a 64-bit mask: load the word into a `u64` local first
  (func_09C27610_game_sub, func_09C26530_game_sub). A `u8` counter re-masked
  at each use but kept in one saved register: `s32 i`, `i = (u8)(i + 1)`,
  `(u8)i` at each use (func_09C253E8_game_sub). Field `+= (u16)f` for a float
  to unsigned conversion without `andi` (func_09C25EE8_game_sub). A
  loop-invariant mask that takes a low argument register: write it where it
  is used, no local (func_09C26390_game_sub). A 4-byte member copied with
  `lwc1` in a C++ struct copy but written as bytes elsewhere: a union with an
  `s32` (func_09C267D0_game_sub).
- game_sub batch 7 (2026-11-30, 0x09C27B30-0x09C29E40: 20 of 20 matched).
  A jump table followed by a zero word in the image (0x09CF9590, 17 words;
  0x09CF95D8, 9 words): the object's `.rodata` holds the table only, so the
  zero word is its own `data` piece after the `.rodata` one, else the
  overlay is 4 bytes short (func_09C27E38_game_sub, func_09C296A8_game_sub).
  Unrolled speed loop whose body wants `D + off` but whose remainder pass
  wants `off + D`: index a wrapper struct inside a `static inline` helper
  that takes a typed struct pointer, `b->ent[i].f = 0`
  (func_09C27D68_game_sub). Counter and strength-reduced offset swapped in
  saved registers where no declaration order helps: declare the counter in
  a block around that loop only (func_09C296A8_game_sub). Large functions
  with the same loop shape repeated: one counter local per loop, then a
  hill-climb over declaration order (func_09C28DB8_game_sub,
  func_09C27E38_game_sub, func_09C29B48_game_sub; two loops in a row in
  func_09C28A50_game_sub). A loop-invariant compare tested in place in the
  original but hoisted in ours: `x <= 10` / `x > 1` rather than `x < 11` /
  `x >= 2`; the 64-bit `b <<= 1` scheduled after the counter: put it in the
  `for` step after `k++` (func_09C27E38_game_sub). Record fields at full
  offsets from a stepped base (`lui 0x7` rebuilt at each access): speed
  setting and `*(T *)(base + 0x69BEC)` (func_09C289F0_game_sub). A bound
  guard then a field test, `beqz`/`nop`, `b` with `li 1`, separate `li 0`:
  one `&&` condition, `return 1;`, then `return 0;`; with the loaded value
  on the left (`*p >= idx`) for `slt v0` (func_09C29548_game_sub,
  func_09C29598_game_sub, func_09C29630_game_sub). A u8 flag selecting one
  of two members with `andi` and `bnezl`: `flag == 0 ? e->r : e->r2`;
  default block right after the compares: `default:` first, then the cases
  ascending (func_09C29B48_game_sub).
- game_sub batch 8 (2026-11-30, 0x09C29E40-0x09C2BD08: 20 of 20 matched).
  One counter local per loop again fixed the second loop of five clear-then-
  copy functions (func_09C2A068/A248/A410/A5E0/A828_game_sub). A large
  constant split into `lui` and an odd offset: put the table base in a
  pointer local first (func_09C2A410_game_sub). A counted loop the original
  enters at the body, ours with a `b` to the test: `i = 0; do { } while
  (++i < N);` (func_09C2AB58_game_sub). A table byte loaded before a `jal`
  and compared with its result: read it into an `s32` local before the call,
  or put the table read on the left of the compare (func_09C2A5E0_game_sub,
  func_09C2AC10_game_sub). Initialised local arrays copied in the middle of
  the function: declare them in nested blocks opened where each copy happens;
  a clamp kept in `v0` then `seb`: a `static inline` clamp helper returning
  `s32`, cast at the call (func_09C2AC10_game_sub, which owns 0x09CD3220-
  0x09CD3258). A global record copied whole: `const` moved its first load up
  among the register saves here, so try with and without it
  (func_09C2B008_game_sub; `D_09CD3258_game_sub` sized 0x14). Callee
  parameter types decide scheduling: an `s32` parameter rather than `s8`/
  `s16` let a ternary go straight to `a1` and kept a load order
  (func_09C2B278_game_sub). A loop pointer held both in an argument register
  and a saved register: two variables, the parameter steering the loop and a
  copy for the uses after the call (func_09C2B730_game_sub). `beqzl` where
  the original has `beqz`/`nop` to a shared `return 0`: an earlier branch
  that also returns 0 falls through an `if / else if` chain instead of its
  own `return 0;` (func_09C2B9B0_game_sub). func_09C2ABC8_game_sub takes an
  unused parameter, which func_09C2AC10_game_sub passes.
- game_sub batch 9 (2026-11-30, 0x09C2BD08-0x09C2E100: 20 of 20 matched).
  Inlined allocate-and-construct (pool alloc, memset, constructor call,
  vtable store, free on failure, then a serial id and a register call; nine
  functions from func_09C2D490_game_sub to func_09C2DFC8_game_sub): the dead
  blocks `b; nop; addu s0, zero, zero` and `b end; v0 = s0` then a dead
  `v0 = 0` come from early returns in a `static inline` helper, `if (mem)
  { ...; return o; } return 0;`, with the caller `if (o != 0) { ...; return
  o; } return 0;`; the constructor result copied in the `beqz v0` slot needs
  the assignment in the condition, `if ((o = ctor(n, mem)) != 0)`; a flat
  if/else stays at 87-94 %. A 24-bit mask of a post-incremented counter:
  `((*(u32 *)(p + K))++ & 0xFFFFFF) | tag`, or a `u32` counter and `n << 8
  >> 8`. A call result masked with `seb` then `andi 0xFF`: callee returns
  `s32`, use `(u8)(s8)f()` (func_09C2DE08_game_sub). List walks entered with
  `beqz` and tested with `bnel`: `if (p != 0) do { } while (p != 0);`
  (func_09C2D2E0_game_sub, func_09C2D418_game_sub); a guard followed by a
  redundant `beql` top test: `if (n) { if (n) do { } while ((n = next) !=
  0); }` (func_09C2BF00_game_sub), or the speed setting with `if (n) while
  (n) { ... }` (func_09C2C0F8_game_sub). A byte array indexed `p + i +
  0x19AB2` in a speed loop, not strength-reduced: write the full sum at each
  access (func_09C2C0F8_game_sub). func_09C2C270_game_sub (0x1070, owns the
  jump table at 0x09CF9600, 38 words): fields read through typed structs
  rather than `char *` offsets free a saved register; a float parameter
  placed before an `s16` one in the callee prototype fixes the order of the
  argument set-up around `lui`/`mtc1`; `beql x, K` to the then-block and a
  `b` to the else-block is a one-case `switch` with a `default`.
- game_sub batch 10 (2026-11-30, 0x09C2E100-0x09C2FCB0: 23 of 23 matched).
  The pool object constructors repeat with only the object size, the
  vtable-like word, the id tag and the three register offsets changing: 18
  were written from the func_09C2DCD0_game_sub source by substituting those
  constants read from the assembly, and matched without an agent; the other
  five add a store, drop the register call or pass other tables. Two null
  pointers to member stored one after the other share one stack temporary
  (frame grows by 0x10): give the second field a different pointer-to-member
  type so each store reloads `__ptmf_null` (func_09C2EBA0_game_sub).
- game_sub batch 11 (2026-11-30, 0x09C2FCB0-0x09C33678: 43 of 43 matched).
  Pool object constructors again, in families of identical instruction
  shape: one source per family was written and checked, the other members
  (31 of 43) were made from it by substituting the constants and symbols
  that differ between the two assemblies, in instruction order, and each
  was checked on its own. When the constructor call's result is passed to
  a second constructor that returns the object (`o = func_09D1C878(o)`),
  the original copies it to `s0` and tests `s0` with a `nop` slot: write
  `o = func_09C56EC8_game_sub(K, mem); if (o != 0)` as two statements; the
  assignment in the condition tests `v0` with the copy in the slot
  (97-98 %).
- game_sub batch 12 (2026-11-30, 0x09C33678-0x09C35730: 20 of 20 matched).
  func_09C33C48_game_sub is the same code as func_0886789C in BOOT.BIN:
  grep the matched sources for an overlay function's callees and globals
  before writing it. A null test inside a do-while that must be `beqzl x,
  end` with `v0 = 0` in the slot: a one-case `switch ((s32)x) { case 0:
  return 0; }` (`if (x == 0) return 0;` inverts it, `break` loses the zero)
  (func_09C33980_game_sub). Zero-terminated table search with the first id
  loaded before the guard: speed setting and `for (cur = p->id; cur != 0;
  cur = p->id)` (func_09C343B0_game_sub). `(u8)((x & 0xFF000000) >> 24)`
  for `and` then `ext 24, 8` (func_09C33678_game_sub). Swapped `addu` on a
  sum of a shifted call result and a scaled load: cast the whole sum,
  `(s32)((char *)(f() << 4) + n * 8)` (func_09C339D8_game_sub). Scaled slot
  offsets reused by later calls: `s32` locals assigned just before first
  use, operand order chosen at each use (func_09C33EE0_game_sub). Float
  compares in func_09C34778_game_sub (0xFB4, capsule test, C++): write
  `if (d <= r) { ...; return 1; } return 0;`, not `if (!(d <= r)) return
  0;`; operand order of a VFPU helper at some call sites needs a variant
  taking references; the order of two independent float statements fixes
  a float register.
- game_sub batch 13 (2026-11-30, 0x09C35730-0x09C37AC0: 20 of 20 matched).
  VFPU geometry (segment, sphere and capsule tests, matrices), mostly the
  speed setting with `asm {}` inline helpers. Two float range guards
  sharing one `return 0`: a single `||` condition, `if (x > hi || x < lo)
  return 0;` (func_09C366C0_game_sub, func_09C36758_game_sub); flags tested
  together then apart for one `return 1`: `if (a && b) return 1; if (a ||
  b) return 1;` (func_09C36488_game_sub). Base registers of an asm helper
  call: change the helper's parameter order (`(a, b, dst)`), or a C++
  helper taking operands by reference (func_09C35D88_game_sub,
  func_09C358C8_game_sub, func_09C374D8_game_sub). A second destination
  computed from the first (`addiu t0, t3, 0x10`): one pointer local and `v`
  then `v + 1` (func_09C37950_game_sub, func_09C37798_game_sub). A byte
  buffer passed to a callee placed among the scalars and shifting the frame:
  type it `Vec buf[n]` (func_09C36C30_game_sub). Stack values reloaded at
  each use after a `vzero.q` store: `#pragma opt_common_subs off`, and the
  sums for an inline `vec_set` computed into locals in the original order
  (func_09C36AA8_game_sub). A division scheduled before an asm block:
  compute it into a local first (func_09C368D0_game_sub).
- game_sub batch 14 (2026-11-30, 0x09C37AC0-0x09C3B068: 20 of 20 matched).
  Collision code over a grid of entries. Base registers of VFPU asm helper
  calls: search every parameter order of each helper by script (a macro
  wrapper `#define f(a,b) f_(b,a)` makes it cheap); one call site can need
  its own order (func_09C3ACE0_game_sub, func_09C37F30_game_sub,
  func_09C3A550_game_sub). A float parameter of the function itself placed
  before an integer one fixes the order of the prologue copies
  (func_09C391C8_game_sub, func_09C38AA8_game_sub, func_09C3A820_game_sub).
  A local buffer placed among the scalars: `aligned(16)` or a `Vec` array
  type; a frame exactly 0x10 too small: the top local is a two-`Vec`
  struct. A `-1` list end kept in a saved register: test `(u32)e !=
  0xFFFFFFFF` (func_09C3AAA8_game_sub). A bit-field bit 5 read as `sll 26;
  srl 31`: mwcc allocates bit-fields from the low bit, `u8 lo:5; u8 b:1`
  (func_09C397D8_game_sub). Float bits read as `u32` then converted back:
  `u32 i = *(u32 *)&f;` locals, not a union (func_09C3A220_game_sub,
  func_09C39A20_game_sub). A 0x14-byte record copied as four words then
  one: `struct { f32 a[4]; f32 c; }`, not `const`, and the record sized in
  `symbol_addrs.game_sub.txt` (func_09C38988_game_sub). The same block
  inlined twice with rotated loop registers in the second copy: write it
  out twice with one counter set per copy (func_09C386E8_game_sub).
- game_sub batch 15 (2026-12-01, 0x09C3B068-0x09C3DE10: 19 of 20 matched,
  func_09C3C1B8_game_sub NonMatching at 99.92 %, two register pairs).
  Swept-sphere and triangle tests. The scripted search over the parameter
  orders of VFPU asm helpers again fixed most base-register swaps. Stack
  slots of locals: mwcc gives the last declared local the lowest address,
  so declare them in reverse of the original's offsets; buffers that sit
  below an inlined helper's temporaries are locals of a second static
  inline helper (func_09C3D3E8_game_sub). A float scratch slot allocated
  late for an inline result used as an argument: assign the result to a
  local first (func_09C3B068_game_sub). A float expression stuck near
  90 %: the source order of the statements (here the denominator before
  the numerator) sets the float registers even when the output computes
  in the other order (func_09C3D920_game_sub). Swapped `mult` operands
  from inline float-to-int conversions: convert into `s32` locals first
  (func_09C3B620_game_sub). A switch whose default path falls out to a
  shared `return 1;` after it, with the main case ending in `break;`, not a
  `default: return 1;` (func_09C3BD98_game_sub). A search loop with a
  `blez` guard and the step in the `bnel` slot: `if (n > 0) do { ... }
  while (i < n);` (func_09C3B6C0_game_sub). Arms that each return in a
  tail selection: a static inline helper with the common case last
  (func_09C3DA00_game_sub).
- game_sub batch 16 (2026-12-01, 0x09C3DE10-0x09C41D10: 20 of 20 matched).
  Grid walks over collision triangles and the height pickers built on
  func_09C3DA00_game_sub. func_09C41B00_game_sub, func_09C41BB0_game_sub and
  func_09C41C60_game_sub are copies of the matched BOOT.BIN rotation
  matrix functions (grep src/ for their VFPU opcodes). Two bits of one
  bit-field byte with the higher one masked first: read it into a `u8`
  local, then test the lower one (func_09C3E040_game_sub,
  func_09C3FB70_game_sub). Inline helper arguments are evaluated right to
  left: write the expressions in the call, not in locals first
  (func_09C403C0_game_sub). A loop whose counter and pointer registers stay
  rotated under every declaration order: move it into a static inline
  helper taking the arrays and the count (func_09C3ED98_game_sub); several
  such loops: one counter per loop. Statement order inside a copy loop body
  (flag store first) is worth a scripted search. A small record placed far
  above the other locals: `aligned(16)` on its struct
  (func_09C416E0_game_sub). A field of a global table folded into the
  symbol (`%lo(D+0x18)`): take the element address in a local first or
  cast the base (func_09C3ED98_game_sub, func_09C3E598_game_sub). A float
  stored into a `u8` through `(s32)` for a plain `trunc.w.s`
  (func_09C41468_game_sub). An asm helper called from another inline
  helper is not inlined: write its asm block in place
  (func_09C3FB70_game_sub).
- game_sub batch 17 (2026-12-01, 0x09C41D10-0x09C557E8 less three very
  large functions; func_09C41E58_game_sub matched on 2026-12-20, below). Hit and damage handlers (func_09C42F00_game_sub,
  func_09C43458_game_sub, 0x1A14 bytes) with virtual calls (C++).
  A truncated float added to an `s16` field gives an extra `seh` with
  `(s32)`: cast it `(s16)`. A float register one or two too low: set the
  zero default before the preceding statement and read the field twice;
  an `add.s` with a constant whose operands stay swapped: hold the
  constant in a local (func_09C42F00_game_sub). A `u8` stack flag tested
  through `addu v0, v0, zero`: `if (flag != 0)`, not `if (flag)`; a pointer
  through two table levels plus an offset: `p = T[a].p[b]; p += c;`;
  float sum operand order follows the tree shape (func_09C43458_game_sub).
  A bounds-checked table read (`bltz`, then `slti; bnezl` with the load in
  the slot): inline getter `if (i < 0 || i >= N) return 0; return t->e[i];`
  (func_09C41DA0_game_sub). A byte register swap a few blocks before a
  `jal`: the callee takes that byte as an argument; `beqzl ptr` to the
  epilogue: test the load, then assign it (func_09C42650_game_sub).
  `beqzl` to a shared `return 0` and a plain `bnez` to a separate one:
  nested positive `if`s, `return 1` innermost, one `return 0` after
  (func_09C44ED8_game_sub). A list loop whose early `continue` is a
  `bnezl` followed by `b test` with the `next` load in its slot: write the
  step out again before the `continue` (func_09C41E58_game_sub).
- game_sub batch 18 (2026-12-01, 0x09C557E8-0x09C56F68: 31 of 32 matched,
  func_09C55C68_game_sub matched on 2026-12-20, below). Sound/effect request wrappers
  around func_08883B54 / func_08883DE4 / func_08865F8C and a small C++
  class. A pointer argument `p + K` set up too early (before the other
  argument registers instead of in the `jal` slot): type the callee
  parameter `char *` and pass the sum without an `(s32)` cast (seven
  functions here). `p + K` hoisted into a saved register across a loop:
  `#pragma opt_loop_invariants off` (func_09C56560_game_sub). Row-pointer
  tables read back to back: char-offset arithmetic `*(T **)((char *)D + k
  * SIZE)`, not struct indexing; when only the first read has its
  registers swapped, put that row pointer in a local and add the index as
  an integer `*(s8 *)((s32)q + idx)` (func_09C56938_game_sub,
  func_09C55FA0_game_sub). A `__ptmf_test` constant {0, K, 0} with no
  relocation (splat names it as a `.double` and a float) is a pointer to a
  virtual member: a class with enough virtual functions declared only and
  `&C::v_n`, n = (K - 8) / 4; the constant is the unit's `.data`
  (func_09C56ED8_game_sub; D_09CE54C0_game_sub {0, 0x20, 0} is the next
  slot, read in text_09C56FB0).
- game_sub batch 19 (2026-12-01, 0x09C56FB0-0x09C58D68: 20 of 20 matched).
  Effect objects of the D_09D19760_game_sub list (allocate, init with
  func_09C56ED8_game_sub, VFPU vector copy, push at +0x19030) and their
  per-frame updates. Pointer-to-virtual-member constants: a unit can own
  several (func_09C58588_game_sub, four); mwcc writes each as its own
  4-aligned `.data` section and the game_sub link aligns `.data` on 8, so
  they land 16 bytes apart as in the original (`try_unit.py` objects show
  them packed: only the build places them). Angle locals computed before
  a chain of VFPU rotations: their assignment order sets the float
  registers and stack stores, search it (func_09C572D0_game_sub; here the
  reverse of their use). A halfword table scanned with a byte offset kept
  apart from the base: `*(s16 *)((char *)D + i)`, `i += 2`, size setting
  (func_09C57000_game_sub). One counter zeroed in the `blez` guard slot,
  the other after: `i = 0; if (n > 0) { off = 0; do { } while (i < n); }`
  (func_09C584F8_game_sub). An if-arm's last store pulled into the `b`
  slot to the epilogue: end the arm with `return;` and write the other arm
  after it, not as `else` (func_09C57960_game_sub). `beq x, K; nop; b`
  instead of `bnel`: a two-arm `switch` with `case K:` and `default:`;
  `sltu; xori 1; andi 0xFF; bnezl`: `if ((u8)!((x & K) != 0) == 0)`
  (func_09C58588_game_sub). A `beqz` into the `nop` slot of a `b end`:
  two case labels sharing one body (func_09C57D08_game_sub).
- game_sub large functions 2 (2026-12-01, one agent each, both 100 %).
  func_09C45100_game_sub (0x3A74, speed setting, owns jtbl 0x09CF9888):
  `(x == y) != 1` kept as `xor; sltiu; beql ..., 1`:
  `!((s32)(x == y) == 1 || other)`; field addresses kept in saved
  registers with raw offsets: a typed struct for the object; pointer
  arguments `base + K` set up in the wrong order: compute the first one
  into its own local before the call; a small struct local placed above
  the aligned vectors: `aligned(16)` on it. func_09C48C30_game_sub
  (0x4B20, 980 calls): one `switch` of 189 labels compiled as a compare
  chain, cases in reverse chain order, empty ids as `case X: break;` in
  their chain position; case bodies rebuilt from the assembly by script
  (m2c dropped first-call and fifth arguments); two `beq` tests of
  consecutive constants: a two-case `switch`, not `||` (which folds to a
  range test).
  func_09C4D750_game_sub (0x7F8C, 1507 calls, owns jtbl 0x09CF98B8): a
  jump-table switch on the mode byte, each case a compare-chain switch on
  the animation id, bodies rebuilt by script from the assembly. Every
  empty id is its own `case X: break;` in its chain position (never
  grouped). `beql x, K` to a block plus a `b` to another block setting
  the same value: a one-case switch with the value repeated in `default`
  (`if` / ternary / `&&` merge the identical assignments). `beql` to the
  case, `b` to the else, then an inner `bne`: `case K: if (y == 3) { A;
  break; } default: B;`.
- game_sub batch 20 (2026-12-01, 0x09C58D68-0x09C5B8E0: 20 of 20 matched).
  More effect objects of the D_09D19760_game_sub list, their updates and
  draws; most small ones are copies of a matched same-shape neighbour.
  Float parameter last when `mov.s $f20, $f12` sits in the first `jal`
  slot after the integer copies (func_09C58EA0_game_sub: 87 % with it
  first, 100 % last). A 4-byte struct global copied to a local and passed
  by value, original copies it early with `lwc1`/`swc1`: declare the
  global `volatile`, not the local (func_09C5AEA8_game_sub; no
  optimisation pragma helped). Inline-helper temporaries take stack
  slots by nesting depth under `-inline bottomup`: nested helpers
  (`rot_zxy` calling `rot_z`/`rot_x`/`rot_y`) reproduce the slot order,
  and their arguments are evaluated right to left
  (func_09C59438_game_sub). The parameter order of a VFPU asm helper
  sets its base registers: try every order (func_09C5AA50_game_sub,
  func_09C5A640_game_sub). The last term of an `||` early-return guard
  compiles to `bnez next; nop; b end`, earlier terms to `beq end`: put a
  call test last (func_09C5B1C0_game_sub). Two float constants one ulp
  above the nearest decimal (0x39D1B718, 0x3C23D70B) written as exact
  literals (func_09C5A640_game_sub).
- game_sub batch 21 (2026-12-01, 0x09C5B8E0-0x09C60728: 19 of 20 matched;
  func_09C5F860_game_sub NonMatching at 99.71 %). A repeated
  pointer-to-member store written as a static inline shares one PMF
  constant; the original has one per use (sixteen in
  func_09C5D9E8_game_sub): a macro. A constant argument register set too
  late after the others: assign the constant to the local other call
  sites pass and pass that local (func_09C5BC20_game_sub). A
  loop-invariant mask (-5 for `&= ~4`) hoisted into a saved register in
  the original only: type the field `u32` (func_09C60310_game_sub). Three
  float copies through a pointer member reloaded after each store: one
  3-float struct assignment. A field load feeding a call argument that
  the original reads before the stores around the `jal`: read it into a
  local first (func_09C600B8_game_sub). A table index incremented after
  each table load: `{ k = D[key]; key++; f(k); }` per read; the statement
  order of an early load can move the scheduling of later ones
  (func_09C5D9E8_game_sub). A pointer offset folded into one `addiu` where
  the original adds twice: a block-scoped pointer local
  (func_09C5F588_game_sub). A stepped pointer that keeps the parameter's
  saved register: step the parameter itself (func_09C5F1A8_game_sub).
  Float parameter position also matters in the middle of a signature
  (func_09C5BAB8_game_sub: third).
- game_sub batch 22 (2026-12-01, 0x09C60728-0x09C64888: 20 of 20
  matched). Two base registers swapped in a `lv.q`/`sv.q` copy helper:
  declare it `vec_copy(Vec *src, Vec *dst)` (func_09C60728_game_sub,
  func_09C62A68_game_sub, func_09C61D58_game_sub); a `vtfm3` helper took
  `(src, m, dst)`, found by trying every parameter order
  (func_09C62788_game_sub). A copy of the fifth or sixth integer argument
  scheduled before the first branch instead of in its slot: move the float
  parameter before it in the definition (func_09C60CA0_game_sub). A
  `blez` guard then a bottom-tested loop: `i = 0; if (n > 0) do { ... }
  while (i < n);`, a `for` gives an entry `b` (func_09C64720_game_sub,
  func_09C61CC0_game_sub). `andi` + `addiu -16` on a `u16` call result:
  `(f() & 0x1F) - 16`, not `% 32` (func_09C62B80_game_sub). An extra `seh`
  before an `addu` into a halfword field: type the parameter `s16`
  (func_09C64858_game_sub). A `bnel` with the first store in its slot then
  `b end; v0 = 0`: `if (o == 0) return 0; ...; return o;`
  (func_09C647B8_game_sub). A byte default `x == 0 || x == 0xFF` with a
  plain `bne` + nop where every local form gives `bnel`: read the field at
  each test, or return early from a `static inline` helper
  (func_09C62788_game_sub, func_09C62F48_game_sub). A `-1` stored in a loop
  and hoisted to a saved register only in the original: field `u32`, store
  `0xFFFFFFFF` (func_09C61D58_game_sub). `sltiu` + `beqzl` on an `s16`:
  `if ((u32)i < 2)`. A global table address kept in a saved register
  across an if/else: its own local before the `if`; a `b epilogue` right
  after the compare chain: `default: return;` as the first label
  (func_09C611A0_game_sub). A loop pointer step in the slot of every
  `continue` but not of the back branch: `rec++;` at the end of the body
  and before each `continue`, the counter alone in the `for` step;
  `mul.s` operands commuted: the product in its own `f32` local; prologue
  loads and spills settled by a statement-order hill-climb
  (func_09C62F48_game_sub, 98.56 -> 99.84 %).
- game_sub batch 23 (2026-12-02, 0x09C64888-0x09C68378: 20 of 20
  matched). A guarded call as `beql x, K, body` then `b epilogue`: a
  one-case `switch` (func_09C68310_game_sub); `ext` after `and
  0xFF000000`: cast `(u8)(x >> 24)`, `(u32)` gives `srl`
  (func_09C648C8_game_sub). A load in the slot of a plain `bne` that only
  the fall-through call uses: load it into a local before the `if`
  (func_09C648C8_game_sub, 97.76 -> 100 %). Two identical loops in two
  cases: write the loop in each case (func_09C66B08_game_sub). A ternary
  in the wrong register with an extra `andi`: `v != K ? v : id`, not `==`;
  one `andi 0xFFFF` per nested inline returning `u16` tells the nesting
  depth; a first guard jumping straight to the `switch`: `switch (x == K ?
  x : f(x))` (func_09C66BD0_game_sub). A saved-register copy of an integer
  parameter before the first `jal` instead of in its slot: try every
  position of the float parameter (func_09C670A8_game_sub: fourth of
  five). In speed mode a raw-offset float read in a loop gets its address
  hoisted into a saved register: a typed struct member avoids it
  (func_09C67AB8_game_sub). Colour registers swapped in `b = g = r =
  0xFF`: reverse the chain; a float select whose constant arm is stored as
  an integer `sw`: if/else, not a ternary (func_09C67448_game_sub). A
  stored array element reloaded by recomputing its address while ours
  reuses the store address: no temporary, `a[i] = f(); if (a[i]) { ...
  a[i] ... }` (func_09C65C50_game_sub, 98.93 -> 100 %). Saved registers
  stuck after a declaration hill-climb: an exhaustive search over all
  orders (5040 in about 5 min with parallel try runs) found it
  (func_09C67DE8_game_sub). Loads in reverse order before stores in
  order: pass the values to an inline helper (arguments are evaluated
  right to left); `a = a * x * y` ending in a temporary register: two
  statements; a divisor reusing the saved register of another variable:
  its own local (func_09C64D10_game_sub). Two pointer-to-member constants
  of one unit: mwcc puts each in its own `.data` section in the order the
  constants are created, so an inline function defined before the
  function creates its constant first; to link the first use's constant
  first, give each use its own inline, defined in use order
  (func_09C660A0_game_sub; objdiff does not see this, the image does).
- game_sub batch 24 (2026-12-02, 0x09C68378-0x09C6B060: 20 of 20
  matched). An `&&` guard compiled as `beqz x, next` + `b else`, then a
  plain `bne` + nop: `switch (x) { case 0: if (y == K) { ...; goto end; }
  } <else part>; end:` (func_09C688C0_game_sub); one-case switches also
  for `beqzl kind` + `b` (func_09C69968_game_sub, func_09C69BF8_game_sub,
  func_09C69F98_game_sub). A `{0, 0, 1, 1}` stack vector stored from the
  highest offset down: write the helper's stores w, z, y, x
  (func_09C683D8_game_sub, func_09C69BF8_game_sub). A global loaded before
  a field that is the left operand of the compare: only the global's base
  in a local, offset kept in the expression, field on the left of `==`
  (func_09C69708_game_sub). A field passed to the first call but loaded
  before an earlier read-modify-write: read it into a local first;
  nested-block locals take stack slots by depth, so the lowest buffer is
  declared in the deepest block (func_09C693F8_game_sub). An angle slot
  out of place around an inline rotation: pass the angle by value
  (func_09C690A8_game_sub). A key read with `k++` inside the call
  arguments lets the float argument move ahead: read the key into a block
  local, `k++;`, then call (func_09C69F98_game_sub). A matrix built and
  never read whose address is still in `a2` at a virtual call: the
  virtual method takes it as an argument (func_09C688C0_game_sub). A call
  result masked into an index and a global pointer loaded after the call
  in each other's registers: raw result into its own `s8` local, the
  global into a local next, then the masking copy `idx = r;`
  (func_09C6A558_game_sub, 99.96 -> 100 %); a value sign-extended again
  before each use: an inline helper with an `s16` parameter; float
  products in the wrong register: no float local, the conversion written
  at each use (same function).
- game_sub batch 25 (2026-12-02, 0x09C6B060-0x09C6D5C8: 20 of 20
  matched). A `{0, K, 0}` constant copied to the stack with `lwc1`/`swc1`
  before `__ptmf_test` or `__ptmf_cmpr`: write a real pointer to member,
  `PMF pm = &C::v_n;` (n = (K - 8) / 4), never a hand copy through an
  extern float record, which leaves the argument address and registers
  scheduled differently (func_09C6B060_game_sub, func_09C6B268_game_sub,
  func_09C6C388_game_sub, func_09C6C878_game_sub). Pointers to non-virtual
  members `{0, -1, f}`: declare `f` as a member of the placeholder class
  and alias its mangled name to the function in
  `config/ULES01213/game_sub.aliases.ld` (func_09C6C190_game_sub,
  func_09C6C638_game_sub). A float constant stored with `lui`/`ori` + `sw`:
  an `s32` field holding the bit pattern (func_09C6BCC8_game_sub,
  func_09C6C638_game_sub). `andi 0xFFFF` on a call result just before a
  byte store: the callee returns `s32`, cast `(u16)` at the use
  (func_09C6B108_game_sub). A parameter whose `andi 0xFF` is hoisted and
  whose saved register is permuted: type it `u8` and compare it raw
  (func_09C6BCC8_game_sub). Scale and angle floats loaded before `vmidt.q`:
  pass them by value to `mtx_scale` / `rot_xyz` inlines; three `Vec`
  locals declared in reverse of their offsets (func_09C6B460_game_sub).
  `lhu tbl; lhu field; addu` with base and index swapped: `x = x + t`, not
  `x += t` (func_09C6C878_game_sub). Two 16-word GE command blocks with
  different scheduling: write both unrolled, the second through a local
  copy of the global base (func_09C6CD50_game_sub). `sltiu` on a byte:
  `x < 2u` (func_09C6BA08_game_sub).
- game_sub batch 26 (2026-12-02, 0x09C6D5C8-0x09C6F668: 22 of 22
  matched). A dead `addiu vX, zero, K` on the fall-through of a `beql x,
  K2` (or `beq`), with no compare against K anywhere: the test is a
  `switch (x) { case K: default: <else>; break; case K2: <then>; break;
  }`, the `case K: default:` group written first; mwcc drops the compare
  of the case that shares the default body but keeps its constant load
  (func_09C6E2D8_game_sub, func_09C6EB10_game_sub, func_09C6ED50_game_sub,
  func_09C6E5D8_game_sub; if/else, ternaries and `case K2` first all
  fail). `sltu v1, zero, x` then a plain `bnez v1` on a masked flag:
  `(s32)((x & K) != 0) == 0` (`!= 1` gives `addiu` + `beq`)
  (func_09C6D5C8_game_sub). A float argument's position in the callee
  prototype also moves the integer argument that fills the `jal` slot:
  try every position (func_09C6F370_game_sub, func_09C6F5E8_game_sub,
  func_09C6EF18_game_sub). A constant `1.0f` kept in `$f20` across a call
  and copied with `mov.s`: put the earlier call's result in a local first,
  then `one = 1.0f;`, and reuse `one` (func_09C6EF18_game_sub). A table
  key copy-propagated into a call so that its float argument is evaluated
  first: a function-level key local assigned in several places is no
  longer propagated (func_09C6E5D8_game_sub). `lui 0xFF00; and` before an
  `ext`: keep the mask, `(u8)((x & 0xFF000000) >> 24)`
  (func_09C6EE58_game_sub). A table colour copied through a stack float
  (`lwc1`, `swc1`, `lw`, `sw`): a union `{ f32 f; u32 w; B4 c; }` written
  `tmp.f = tbl[i].f; col.w = tmp.w;` (func_09C6E020_game_sub).
- game_sub batch 27 (2026-12-02, 0x09C6F668-0x09C75A78: 21 of 21
  matched, with six functions of 0x8FC-0x122C). A byte parameter stored
  early with `sb` but masked late with `andi 0xFF`, saved registers
  rotated: declare it `u8`, not `s32` with a `(u8)` cast
  (func_09C752D0_game_sub, func_09C75500_game_sub). One masked flag
  tested twice with `sltu` recomputed at each test and a `beqzl` slot
  holding a copy: a `static inline u8` helper called at each test, or a
  different cast per term, `(u32)(f != 0) != 0 && ... || (s32)(f != 0) ==
  0 && ...` (same casts are merged) (func_09C73858_game_sub,
  func_09C74448_game_sub). `D + 0x6AF14` built as `lui 6; ori; addu`
  instead of a folded `lui 7` offset: `*(u32 *)(s32)(D + K)`, or the
  loaded byte in a block-scoped local (func_09C74448_game_sub,
  func_09C725B8_game_sub). An early-return guard that leaves `bnez` + `b`:
  one positive condition wrapping the body, `if (k != 6 || (e && f(e)))
  { ... }` (func_09C75620_game_sub). Stack slots of a PMF constant or of
  an inline's temporaries in the wrong order, declaration order no help:
  move that step into its own (nested) `static inline` helper
  (func_09C709F0_game_sub, func_09C71328_game_sub,
  func_09C6F720_game_sub). `mul.s` operands swapped on a parameter scaled
  in place: write the product into a new local, `g = 1.2f * f;`
  (func_09C74D48_game_sub). A constant 1 copied from a saved register
  holding a local 1: type that local and the callee parameter `u8`
  (func_09C6F720_game_sub). `u16` sum with swapped loads: `{ u16 d =
  e->b; e->a += d; }` (func_09C71328_game_sub). The default body placed
  right after the compare chain: `default:` first in the switch
  (func_09C74448_game_sub). Fourteen destructors of the same shape as
  func_09C751F0_game_sub generated from it.
- game_sub batch 28 (2026-12-02, 0x09C75A78-0x09C7ACE8: 19 of 20
  matched, func_09C771A8_game_sub (0x1AD0) included). Several uses of
  `&C::v7` that each own a constant in the original: one `static inline`
  helper per use, defined in use order (a single shared helper emits one
  constant for all; an unused helper still emits its constant into
  `.data`) (func_09C771A8_game_sub, func_09C7A3B0_game_sub,
  func_09C78C78_game_sub). The last PMF store pulled into the `b` slot to
  the epilogue: the store in an inline helper and `return;` right after
  it (func_09C76838_game_sub). `-5 * (i + 1)` as `negu; sll 2; subu`:
  `-(i + 1) * 4 - (i + 1)` (func_09C79F58_game_sub). Temporaries
  scrambled in the prologue table reads: assign the pointer local first
  (`e = o->ent;` or `slot = p + 0x60;`) (func_09C79F58_game_sub,
  func_09C79E50_game_sub). A `beql` whose slot copies a shared tail store
  and whose target is past it: the other arm ends with `continue;`
  (func_09C79F58_game_sub). `ext v1, v1, 1, 1`: `(r >> 1) & 1` on a `u16`
  (func_09C79090_game_sub). Float constants built with `lui`/`ori` need
  their exact bit patterns (`0.015000001f` for 0x3C75C290)
  (func_09C78DF8_game_sub). A bit-test if/else entered with `bnel` to the
  second arm: test `== 0` and swap the arms; float constants hoisted in
  arm order follow (func_09C76990_game_sub). Address-taken `f32` locals
  reused as GE words: one function-level pair for all cases, not inline
  helpers (func_09C75A78_game_sub, func_09C79660_game_sub). Unsigned
  int-to-float of a call result: declare the callee `u32`
  (func_09C771A8_game_sub). Three destructors of the same shape as
  func_09C768F8_game_sub generated from it. func_09C75A78_game_sub
  (99.93 -> 100 %): three temporaries rotated through v0/v1/a2 in one
  case, untouched by declaration searches: move the table read that
  needs v1 before the two statements computing the others, and assign
  the second pointer before the store whose value must land in a2 (a
  value live across that store changes the allocation, the scheduler
  keeps the original instruction order).
- game_sub batch 29 (2026-12-02, 0x09C7AD80-0x09C7F630: 20 of 20,
  func_09C7D418_game_sub (0x1A80) included). Argument saves in the
  prologue (`addu sN, aK` and `mov.s fsN, fa0`) follow the order of the
  parameters in the declaration: put the float parameter where its save
  appears, between integer ones (func_09C7BA90_game_sub,
  func_09C7BE20_game_sub, func_09C7F568_game_sub, func_09C7B588_game_sub).
  A `seh` of a forwarded argument in the `jal` slot: the caller's
  parameter `s32`, the callee's `s16` (func_09C7F420_game_sub,
  func_09C7F3A0_game_sub). A sparse switch without a table compiles to a
  compare chain in reverse order of the case labels; a `default:` written
  first can be needed (func_09C7EF30_game_sub, func_09C7AD80_game_sub).
  `bnezl v0, end` with the return value in the slot, then later `bnez` to
  a shared `v0 = r` block: one negated `||` chain per case,
  `if (!((id == K1 && f1()) || ...)) return -1; return r;`
  (func_09C7AE40_game_sub). Every arm of an if/else chain branching to
  the epilogue: an explicit `return;` in each arm
  (func_09C7F280_game_sub, func_09C7B588_game_sub). A missing
  `andi 0xff` before `bnez` on a negated bool inline: `== 0`, not `!`
  (func_09C7CE40_game_sub). `srl` instead of `sra` on a promoted `u8`
  before a float conversion: `(f32)(s32)((u32)c >> 1)`
  (func_09C7BF28_game_sub). An index copied out of a search loop into a
  saved register with `seh`: a block-local `s32` copy; an `asm` helper's
  arguments are evaluated right to left, so swapping its parameters moves
  a temporary (func_09C7D418_game_sub).
- game_sub batch 30 (2026-12-03, 0x09C7F630-0x09C85B50: 20 of 20,
  func_09C7F6D8_game_sub (0x1CE8), func_09C813C0_game_sub (0x1630) and
  func_09C829F0_game_sub (0x2094) included). A loop bound loaded with
  `lh` from an `s16` table and copied with `seh` to a saved register, or
  saved registers rotated in a counted loop: declare the bound `s32`
  (func_09C84BD8_game_sub, func_09C85600_game_sub, func_09C85030_game_sub).
  `beq k, K` to the then-block with the join's instruction in the `b`
  slot: a one-case `switch (k) { case K: ...; break; }`
  (func_09C84B20_game_sub, func_09C84BD8_game_sub). `beql K1` then `bnel
  K2` into the else arm: an `||` if/else on a `u8` local, not a two-case
  switch (func_09C85760_game_sub). A negated combined guard
  `if (!(F && (A == V || V == K))) return 0; return 1;` for a `beqzl` to
  the epilogue followed by a `beql`/`beq` pair (func_09C85818_game_sub).
  A float constant read with `lwc1` from a 4-byte `.data` symbol: a
  file-scope `static f32` defined before the pointer-to-member helpers
  (its section then comes first), read once into a local
  (func_09C7F6D8_game_sub). A half-word read-modify-write with both load
  and `addu` operand orders wrong: `{ s32 d = e->h3C; e->h3A += d; }`
  (func_09C85030_game_sub). An `asm` helper's arguments are evaluated
  right to left: put the float parameter last to get it set up first
  (func_09C813C0_game_sub, func_09C829F0_game_sub). Locals declared
  first get the highest stack addresses (func_09C852C0_game_sub).
- game_sub batch 31 (2026-12-03, 0x09C85B50-0x09C89880: 20 of 20,
  func_09C85D80_game_sub (0xA40), func_09C867C0_game_sub (0xE74) and
  func_09C87638_game_sub (0x10C0) included). A small switch without a
  jump table tests its cases in reverse source order, and a `default:`
  written first gets its body right after the compares, with no `b`
  (func_09C85D28_game_sub). `beqz n` then `blez n` before a counted loop:
  `if (n != 0) { i = 0; if (i < n) do { ... i++; } while (i < n); }`
  (func_09C89708_game_sub). A missing `andi 0xFF` on a flag: declare it
  `s32` and test `(u8)flag == 0` (func_09C890F0_game_sub). An empty
  then-branch `if (c) {} else { ... }` gives the `beql` with the loop
  increment duplicated in its slot (func_09C886F8_game_sub). A later
  global argument loaded before an earlier one: read it into a local
  just before the call; when one block-scoped local only fixes one call
  site, use one function-level local assigned at each site
  (func_09C88AD0_game_sub, func_09C87638_game_sub). A struct copy loaded
  z, y, x and stored x, y, z: scalar locals read in load order
  (func_09C87638_game_sub). A float factor whose constants load before
  the integer field it uses: write the whole expression at each use
  (func_09C87638_game_sub). A field read-modify-write whose store sits in
  a `beqz` slot: `t = o->h38; ... if ((o->h38 = t + 1) > lim)`
  (func_09C867C0_game_sub). A repeated `x * tbl[k]` with the wrong FP
  registers: a block-scoped pointer to the element
  (func_09C85D80_game_sub). An unsigned 32-bit to float conversion of a
  callee result: declare that callee returning `u32` in the unit
  (func_09C85D80_game_sub). A class with virtual members and plain member
  functions gives both pointer-to-member forms {0, K, 0} and {0, -1, f}
  in one unit (func_09C88848_game_sub).
- game_sub batch 32 (2026-12-03, 0x09C898E0-0x09C91548: 19 of 19,
  func_09C8AD98_game_sub (0x1B7C), func_09C8C990_game_sub (0x1A08),
  func_09C8E398_game_sub (0x17BC) and func_09C8FD00_game_sub (0x161C)
  included). A loop over 0x40-byte records with rotated saved registers:
  a typed struct pointer of the stride size stepped with `p++`, not a
  `char *` stepped by 0x40 (func_09C8FB58_game_sub). The prologue saves
  the 5th integer argument before the float parameter's `mov.s`: declare
  the `f32` parameter before it (func_09C8ABE8_game_sub). `lv.q`/`sv.q`
  base registers swapped: swap the inline helper's parameters
  (`vec_copy(src, dst)`), and an `asm` helper whose source is a call
  result takes the destination first (func_09C8A430_game_sub,
  func_09C8FD00_game_sub). `mul.s` operands reversed when the product
  goes back to a parameter: assign it to a new local
  (func_09C91320_game_sub). `beqzl x` then `b` to the other arm: a
  two-arm `switch (x) { case 0: ...; break; default: ...; }`
  (func_09C8FD00_game_sub, func_09C89A90_game_sub,
  func_09C8AD98_game_sub). A bool test as `sltu; xori 1; andi 0xFF;
  bnez`: `if (!test(o) == 0)` with a `bool` inline
  (func_09C89D88_game_sub, func_09C89EE8_game_sub). A clamp `bnez; nop`
  instead of `bnezl` with `mtc1` in the slot: write it inside the call
  argument, `(f32)(t > 15 ? 15 : t)` (func_09C89EE8_game_sub). Two float
  loads in swapped registers in a run of `+=` adds: read only the later
  member into a float local just before its add
  (func_09C89EE8_game_sub). `& 0xFFFF` kept as a loop invariant before
  an `sh`: `(s32)f & 0xFFFF`, not `(u16)(s32)f` (func_09C8C990_game_sub).
  Two matrix copies sharing one stack slot: one `Mtx` at function level
  (func_09C8C990_game_sub). The same store in both arms of a call test
  and a float compare: write it in both branches
  (func_09C8FBF0_game_sub).
- game_sub batch 33 (2026-12-03, 0x09C91548-0x09C947B0: 19 of 19,
  func_09C930C0_game_sub (0xDB4), func_09C92438_game_sub (0x740) and
  func_09C91988_game_sub (0x654) included). The blocks of a `switch`
  follow source order while its compares run in reverse: try the case
  orders (func_09C91628_game_sub). A two-case `switch` with `default:`
  first leaves the default's first `jal` slot empty: nested `!=`
  if/else gives the same layout with the slot filled
  (func_09C91988_game_sub); a default with its last argument set before
  the `jal`: `case 0: default:` (func_09C94650_game_sub). Dead blocks
  after each case: replace the final if/else with an early return
  (func_09C92B98_game_sub). One `static inline` helper per
  pointer-to-member store puts the PMF temporaries in the original
  stack order (func_09C91988_game_sub, func_09C92B98_game_sub). A float
  filled by `sv.s` in an asm helper lands in the top stack slot: return
  it from the inline helper (func_09C930C0_game_sub). A field load
  scheduled before `vmidt`: read it into a local before the identity
  inline (func_09C92438_game_sub). `lv.q`/`sv.q` base registers swapped:
  pointer locals in the order of use, or copies of the arguments inside
  the inline (func_09C922D8_game_sub, func_09C92438_game_sub), or the
  helper's parameters swapped (func_09C93E78_game_sub). Four scalars
  packed with `lv.s` above the vector: function-level `f32` locals
  declared first (func_09C94650_game_sub). Field-by-field fills of two
  stack vectors in the wrong order: search the statement order
  (func_09C93ED0_game_sub). A `(s32)((x & 1) != 0) == 1` test with the
  load in the branch slot: `#pragma opt_common_subs off`, with
  `opt_propagation off` and pointer locals set just before their first
  use (func_09C94218_game_sub). `if (++o->n >= 4)`, not `o->n++` then
  the test, avoids the reload (func_09C94188_game_sub).
- game_sub batch 34 (2026-12-03, 0x09C94810-0x09C97E00: 23 of 23,
  func_09C95D18_game_sub (0xD2C), func_09C975F8_game_sub (0x680) and
  func_09C956F8_game_sub (0x61C) included). Two pointer locals set at the
  top with swapped saved registers, no declaration order helping: swap
  their assignments (`s = &o->sub;` before `t = o->sub.tgt;`)
  (func_09C95388_game_sub, func_09C95D18_game_sub, func_09C96A48_game_sub).
  Float subtractions loading the subtrahend first: read the subtrahends
  into block locals, then search declaration and statement order
  (func_09C94F68_game_sub, func_09C956F8_game_sub, func_09C96A48_game_sub,
  func_09C95D18_game_sub). Inline temporaries in the wrong stack slots: a
  second-level `static inline` (normalize + atan2, identity + Euler)
  (func_09C94F68_game_sub, func_09C95D18_game_sub). A `{0, K, 0}` copied
  before `__ptmf_cmpr`: a `PMF pm = &C::v_n;` local, and `(u8)(o->pm ==
  pm) == 1` for the `andi 0xFF` (func_09C97368_game_sub). A switch whose
  accepted values share one `li v0, 1`, first test `beql`, dead `li; b`
  block after the cases: each test `if (b == K) break;` then `return
  0;`, plus `default: return 1;` and a `return 1;` after the switch
  (func_09C94EA0_game_sub). A shared `& 0xFFFF` mask in a saved register:
  `-d & 0xFFFF` and `(f32)(x & 0xFFFF)` rather than `(u16)` casts
  (func_09C956F8_game_sub). An argument move out of its `beqz` slot: put
  the function's own float parameters before the last integer one
  (func_09C97120_game_sub). `and` mask loaded too late for a stack
  argument: the masked word in its own `u32` local first
  (func_09C975F8_game_sub). Halfword loads swapped in a compare: write it
  `p->h76 > p->h38` (func_09C97D50_game_sub). Two counters (`i`, byte
  offset) for an `addu`/`addiu` slot pair (func_09C97440_game_sub).
- game_sub batch 35 (2026-12-03, 0x09C97E60-0x09C9BF10: 22 of 23,
  func_09C990A8_game_sub (0xE6C), func_09C9AAB0_game_sub (0xA0C),
  func_09C97F48_game_sub (0x8D0) and func_09C98900_game_sub (0x7A8)
  included). The position of a float parameter in the function's OWN
  signature sets the order of the prologue's saved-register moves (`$f12`
  whatever its place): try every position (func_09C97120_game_sub,
  func_09C9BB28_game_sub, func_09C9BC10_game_sub). A small constant kept
  in a saved register from the entry and used as an unsigned divisor: a
  function-level `u32 m; m = 10;` early, then `x % m`
  (func_09C9AAB0_game_sub). A `lhu` value converted as unsigned but
  masked only for a compare: `u32` local, `(u16)dur < e->timer`,
  `(f32)dur` (func_09C990A8_game_sub). `x += y` loading x first: `{ s32
  d = y; x += d; }` (func_09C990A8_game_sub). Hoisted float constants
  follow their first use in source order (func_09C990A8_game_sub). A
  pointer step in a plain `bne` slot jumping to the loop increment: step
  before the test, `done++; e++; if (done == n) { ...; return; }`
  (func_09C9B4C0_game_sub). A colour table cut by splat into four byte
  symbols: four `u8[]` externs indexed `[idx * 4]`, locals read r, g, b,
  then alpha (func_09C97F48_game_sub). An inner switch whose `beql` has
  the shared block's first store in its slot: merge that label with
  `default:` (func_09C98900_game_sub). Exact float literals for off-by-one
  bit patterns (`0.00040000002f`, `0.030000001f`). Pointer-to-member
  constants: when a unit's `.data` run ends 4 bytes before the next
  piece, cut the zero word as its own data piece (the next asm piece may
  be only 4-aligned). func_09C9A3C8_game_sub's dead copies of
  branch-likely slot instructions after each `b` (and its `bnezl`/`b end`
  on a call result) were solved by the retry of 2026-12-03 (below).
- game_task batch 99 (2026-12-12, 0x09B529F8-0x09B547B0: 24 of 24).
  Four jump tables owned (0x09C0F6B0-0x09C0F778). Raw-offset casts that
  make the compiler keep a field address in a register (`addiu sN, a0,
  OFF` then `0(sN)`, an extra saved register): use struct members. A
  value masked `andi 0xFFFF` compared with `slt` where the original has
  `sltu`: hold it in a `u32` from a `(u16)` cast and compare with `U`
  constants. A float compare constant loaded before a VFPU `asm` block:
  assign it to an `f32` local just before the block. Stack slots of
  locals owned by an inline helper in the wrong order: write the copies
  in the function body and permute the declarations.
- game_task batch 100 (2026-12-12, 0x09B547B0-0x09B56CF8: 22 of 22).
  Seven jump tables owned (0x09C0F778-0x09C0F8A0). A one-value guard
  laid out `beqz x, call; nop; b end` (every `if` form gives `bnezl`):
  `switch (x) { case 0: call(); break; }`. A switch whose default only
  returns, with `b epilogue; lw ra` right after the compare chain:
  `default: return;` as the first label. `beql ==1 -> epilogue; beql ==0
  -> body`: `case 0:` with the body first, an empty `case 1: break;`
  last. `addiu sN, a0, K` in the delay slot of a `jal`: assign the
  pointer local before the call. `bgtzl x, rare` with the common block
  falling through: `if (x <= 0) { common } else { rare }`. A float
  constant held in `$f20` across calls: a named `f32` local.
- game_task batch 101 (2026-12-12, 0x09B56CF8-0x09B589F8: 24 of 24).
  Jump table 0x09C0F8A0 owned by func_09B57148_game_task (26 cases of
  constant-argument calls, bodies generated from the assembly by a
  script). A parameter tested inside a loop as `beqz x, body; b
  loop_test` with the increment copied in the slot: `switch (x) { case
  0: ...; break; }`, not `if`. `add.s` operands swapped when a field
  read for a compare is stored back: `*(f32 *)(p + K) += c;`. A
  `trunc.w.s` of a constant that the compiler folds: store the constant
  to its field and convert the field read back. The `andi 1; sltu;
  bnez` test of a flag: in C++ `(bool)(x & 1) == 0`; in C
  `(s32)((x & 1) != 0) == 0`.
- game_task batch 102 (2026-12-12, 0x09B589F8-0x09B5A808: 24 of 24).
  Three jump tables owned (0x09C0F908-0x09C0F9A8). func_09B59780_game_task
  keeps `$a0` across its call to the identity-matrix writer
  func_09B59570_game_task only when that callee is `static` in the same
  file, so unit_09B592F8.c holds 0x09B592F8-0x09B59960 (func_09B592F8
  calls it through a forward `static` declaration). A two-sided angle
  clamp where each arm stores its own sum: `if (d < 0x8001) { if (d <
  K) w += d; else w += K; } else if (d > 0x10000 - K - 1) w += d; else
  w -= K;` with `d` a `u16` set in one statement, no temporary for `w`.
  A float maximum `c.le.s B, A; bc1fl` over `B = A`: `if (B <= A) B =
  A;`. An `andi 0xFF` on a call result: an `s32` callee cast `(u8)` at
  the test (a `u8` return drops the mask).
- game_task clones (2026-12-13, 118 functions, 10192 bytes, anywhere in the
  overlay). `tools/psp/clone_units.py` finds the functions still in assembly
  whose instructions are those of a matched one-function unit without data
  (of any module: BOOT.BIN, game_sub, game_task) apart from the symbols, and
  copies that unit's source with the symbols renamed. All 118 scored 100 %
  on the first compile. Templates: empty functions, small getters and
  forwarders of BOOT.BIN, the allocate-and-construct shape, and VFPU helpers
  of game_sub. Comments copied from a template can name the template's
  module: read them before linking.
  With `--constants` it also takes a clone whose immediates differ (an
  allocation size, a field offset) when each differing value maps to one
  value and is a literal of the template's source: 12 more, all 100 %.
  Rerun it after each batch: the functions agents match become templates.
- Clones in the 288 overlays added on 2026-12-13 (`--all-modules --constants`):
  1709 found, 1700 at 100 % (stage 1204, em 378, lobby_task 82, download_task
  29, arcade_task 3, edit_task 3, install_task 1). The nine others (lobby_task,
  stage210) stay in assembly. Check every clone with `tools/psp/prototypes.py`:
  64 renamed calls kept the template's argument count, wrong for the new callee
  (a wrapper `f(a, b) { g(a, b); }` whose g takes one argument); declaring the
  callee's real arguments still matched, the extra register being unused.
- Stage overlays (2026-12-13): the 2434 functions left in assembly fall into 158
  families of the same code (immediates aside). Matching one function of a
  family and rerunning `clone_units.py --constants` writes the others: eight
  small functions of stage000 gave 1413 clones (100 %). A first batch of 20
  agents on the larger families matched 20 of 20 (two jump tables checked word
  for word; one piece held a vtable tail call and an unlabelled function).
  Levers that recurred: address arguments passed as `char *` (not cast to
  `s32`), `#pragma optimize_for_size off` for float constants built with
  `lui`/`ori`, `#pragma opt_loop_invariants off` for addresses rebuilt in a
  loop, `(s32)(x != K) == 0` for `xori; sltu; bnez`.
  A second batch of 20 matched 20 of 20. `clone_units.py` had skipped exact
  clones of functions with no symbol at all (an empty rename map read as a
  failure); fixed, it then wrote 1046 more (804 stage, 181 em, 51 download_task,
  10 lobby_task). What is left of the stage code after them: about 133 families,
  30 KB.
- game_task batch 109 (2026-12-13, 0x09B63F60-0x09B65300: 24 of 24, no
  data owned). Nearly all are the allocate-and-construct shape of batch
  108, matched on the first draft by copying a matched neighbour. A count
  chosen from a compare chain with a dead block (`b; addiu v1, 1` / `b;
  addiu v1, 2`, then a dead `addiu v1, 1`): a static inline `switch (x) {
  case 0: return 2; default: return 1; } return 1;` (if/else and `?:` lose
  the dead block); with several cases, list them in reverse order. A
  `blez` guard before a bottom-tested loop: `if (i < n) do { ... } while (i
  < n);`. A `seh` on a loop index passed to a callee: declare that
  parameter `s16`. A `u8` counter re-masked (`andi`) for one callee only:
  declare that callee's parameter `s32` and pass `(u8)i`.
- game_task batch 108 (2026-12-13, 0x09B62978-0x09B63F60: 24 of 24; the
  jump table of func_09B63710_game_task at 0x09C0FBE8 checked word for
  word). Most functions allocate from the heap at `D_09C18FD0 + 0x5000`,
  clear the block, place it (func_09B67158_game_task) and construct it,
  with a dead `b; nop; addu a0, zero, zero` and `addu a0, v0; beqz a0`:
  a static inline `make(mem) { memset(...); p = place(size, mem); if (p
  != 0) p = ctor(p); return p; }` called as `p = mem != 0 ? make(mem) :
  0;`. `if ((p = f()) != 0)` tests `v0` with the copy in the delay slot;
  `return p ? ctor(p) : 0` gives `beqzl`. A real C++ `new (mem) T` gives
  the same code but mangled names. List walks: `if (n) do { ... } while
  (n);` (a `for` jumps to a bottom test); a peeled first iteration is
  written by hand, body twice. Two vtable stores in a row (base, then
  derived) stay as two raw stores. A float parameter whose copy is swapped
  with an integer one in the prologue: move it in the signature (EABI
  still passes it in `$f12`).
- game_task batch 107 (2026-12-13, 0x09B60FC0-0x09B62978: 24 of 24). No
  data owned. A pointer computed from a table (`e = tbl + i * K`) scheduled
  wrong: move its statement before the first store into the record a call
  returned. `beql v, 1` then `beqzl v` with `b end`: a two-case `switch`
  with no `default` (if/else gives `bnezl`). `addu t0, zero, zero` in the
  delay slot of the test of a call result, two returns: keep the result in
  a local, write `r = 0;` between the call and the test, then `if (o) {
  ...; return r; } return 0;`. Loop index, accumulator and pointer in the
  wrong registers: permute their declarations (a script over every order
  found `s32 i; u8 r; char *p;`). A vector difference with its loads in
  the wrong order: write `v.x = a->x - b->x;` directly, no `f32` locals.
  A field-by-field copy alternates `lwc1`/`swc1`; a struct copy loads all
  first. A local `Vec` 4 bytes too high: give it the fourth float. Nested
  counted loops entered at the body: `do { ... } while (i < 2);` for both.
  Large offsets as `lui 0x7` plus a negative displacement: struct member
  arrays (`p->e[i].f`), not raw sums. `c.eq.s; bc1t; c.eq.s; bc1fl` (marked
  "Handwritten" by spimdisasm) is `if (s != 1.0f && f == 2.0f) f *= s;`.
- game_task batch 106 (2026-12-13, 0x09B5EC38-0x09B60FC0: 24 of 24, plus
  the unlabelled func_09B60288_game_task). Seven jump tables owned
  (0x09C0FAF0-0x09C0FBE8). splat's func_09B60268_game_task held two
  functions: a virtual tail call (0x20 with its `nop`) and the update step
  after it; both sized in `symbol_addrs.game_task.txt`, one unit, `try`
  scores only the first (check the second with `objdump -dr`). Case
  labels sharing one body are compared in reverse source order: write
  `case 0xB: case 4: case 6:` for compares 6, 4, 11. A switch constant
  left in an argument register (`addiu a3, zero, 4`) means a later call
  takes it as an argument. A float stored through a raw `s32` bit
  pattern gives `lui`/`ori`/`sw` (an `f32` gives `cvt.s.w`). Base+offset
  kept in a saved register for repeated byte read-modify-writes: real
  struct members instead of `char *` offset macros. `bnel x` with A in the
  likely slot: `a = ((x & 2) == 0) ? B : A;`.
- game_task batches 104-105 (2026-12-13, 0x09B5B570-0x09B5EC38: 48 of 48).
  Four jump tables owned (0x09C0FA18-0x09C0FAEC, zero words at 0x09C0FA44
  and 0x09C0FAEC kept as data); initialised local vectors owned by
  func_09B5D3D8_game_task and func_09B5D970_game_task (0x09BFB640-0x09BFB670,
  `.data` pieces). A switch value masked `andi 0xFFFF` while the raw
  register goes on to a later call: an `s32` parameter and `switch
  ((u16)mode)` (a `u16` parameter swaps $s0/$s1). A byte passed straight to
  a `u8` callee parameter with an extra `andi 0xFF`: type the caller's own
  parameter `u8`. Case bodies are laid out in source order: write them in
  the original's layout order, not by case value. `andi 0xFF; bnez` with
  the 2/3 arms of a ternary: `(u8)flag == 0 ? 2 : 3` on an `s32`
  parameter. `+= K` or `-K` picked by a byte test (`beqz` with K in the
  slot): an `s16` local set to K, then `if (flag) t = -K;`. A call
  argument address computed in the delay slot of the first switch compare:
  a pointer local assigned before the `switch`. Stack slots of several
  locals in reverse declaration order (sp+0 is the last declared). Many
  functions here are near copies of matched siblings: grep their
  distinctive field offsets (0x1D5 state byte, 0x76A, 0x790) first.
  Initialised data is not scored by objdiff: read the words from the
  binary as floats (splat's `.double` hex column is easy to misread; a
  vector written {0, 4, 0, -9} for {0, 4, -9, 0} scored 99.30 % and failed
  the checksum).
- game_task batch 103 (2026-12-12, 0x09B5A808-0x09B5B570: 24 of 24).
  Two jump tables owned (0x09C0F9A8-0x09C0FA18). A table walk entered
  without a test and left on `bnezl` at the bottom: `i = 1; do { ... }
  while (i != 0);`. An early exit laid out `bnez body; addu v0, zero,
  zero; b end`: one `ret = 0` variable, `if (tbl == 0) { return ret; }
  else { ... } return ret;`, the other exits `ret = K; break;`. Two
  base registers swapped: assign the sub-object pointer (`p + 0x790`)
  before the table load. A constant kept in `$a3` from the entry and
  reused by a virtual call: pass it as the call's third argument. An
  `s16` field `+= (s32)f` with an extra `seh`: cast `(s16)f`.
- func_09AF81E0_game_task (retry 2026-12-13, 99.75 % -> 100 %): the
  constants of a switch hoisted before a loop land in the right registers
  but in the wrong order, the default arm's constant first: label the
  default arm with the value it really covers, `case 0: default:` (no
  extra compare, it changes the hoisting order).
- game_task batch 98 (2026-12-12, 0x09B501F8-0x09B529F8: 24 of 24).
  Five jump tables owned (0x09C0F5D0-0x09C0F6AC); func_09B501F8_game_task
  owns two (0x09C0F5D0 and 0x09C0F5F0, two `.rodata` sections in source
  order of the switches' tables). func_09B50870_game_task (0x1500 bytes,
  a compare-chain dispatch of 37 cases) was generated from the assembly
  by following each `beql` target to the epilogue. A switch the compiler
  turns into compares instead of a table: list every empty case of the
  table range. One store duplicated into the delay slot of early branches:
  write it once after the if/else. Equal arms that must stay apart: `case
  0: default:` makes a join point that stops constant reuse.
- game_task batch 97 (2026-12-12, 0x09B4E8A8-0x09B501F8: 24 of 24).
  func_09B4F5F0_game_task owns the jump table 0x09C0F5A0. Small state
  machines on +0x1D5 sharing VFPU helpers (`vfabs`, quad copy, `vscl.t`
  scale): a helper whose two address registers come out swapped is
  declared with the source first. A byte increment that gives `lb`:
  write it through `(u8 *)`. A callee result that gets a `seh`: declare
  the callee `s16`. A `bnez` whose fall-through takes the negative
  constant: `x == 0 ? -K : K`. A 0/2 argument given as `beqz` with 0 in
  the slot: an `s32` local set to 0 then `if (c) m = 2;`.
- game_task batch 96 (2026-12-12, 0x09B44BC0-0x09B4E8A8: 24 of 24).
  Four units own a jump table (0x09C0F148, 0x09C0F2B0, 0x09C0F410,
  0x09C0F580). Three are large dispatches of constant-argument calls
  (0x2DA8-0x32B0 bytes), written from the assembly by script: m2c with
  the callee prototypes as context and the table appended as `.word
  .L<addr>` lines, or a small simulator that follows each table entry to
  the epilogue and lists its calls (the compiler merges the shared tails
  itself). The objdiff score does not catch a wrong table base: list the
  empty leading cases (`case 0x3E9: case 0x3EA: break;`) and compare the
  `addiu`/`sltiu` of the range test with the original. A table that the
  compiler turns into a compare chain: add the empty cases of the range.
- game_task batch 95 (2026-12-12, 0x09B3FFE8-0x09B44BC0: 23 of 24).
  Four units own a jump table (0x09C0EF78, 0x09C0EF98, 0x09C0F100,
  0x09C0F128); the `data` entry after the last one starts at its padding
  word (0x09C0F144). Left in asm: func_09B3FFE8_game_task, 99.90 %
  (register allocation in three inlined id conversions on +0x29A; its
  table 0x09C0EF28 stays in data). func_09B41C00_game_task: the sum
  `o + 0x80` passed to many calls was held in a saved register (and
  swapped s0/s1); passing a member array `o->sub80` rebuilds it at each
  call. A flag test returning 1/0 through `beqz; nop; b end; addiu v0, 1`:
  `switch ((s32)((x & K) != 0)) { case 0: break; default: return 1; }
  return 0;`. Last `||` test a plain `bne` to a shared `v0 = 0` block: a
  one-case `switch (guard) { case 0: body; break; } return 0;`.
- game_task batch 94 (2026-12-12, 0x09B3D0D0-0x09B3FFE8: 22 of 22, plus
  func_09B39C08_game_task from batch 92 after a retry). Eight units own a
  jump table each (0x09C0EDB8-0x09C0EF24). A table unit followed by a
  plain `data` entry: the zero padding word after the table is not added
  by the build (only a following `.rodata` unit is aligned), so the
  `data` entry starts at that word (here 0x09C0EF24); a first build with
  it at 0x09C0EF28 lost 4 bytes. func_09B39C08_game_task: the fall-through
  arm of a `beql x, K` reloads the constant K for a call where ours reused
  the compare register: `switch (x) { case 0: default: ...; break; case
  K: ...; break; }` (the spare `case 0` makes the default a join point).
  Float constants stored through `lui/ori/sw`: the speed setting with
  plain `f32` literals is enough when the function has no loop. A slot
  read stepped by `addiu 4`: the speed setting and a struct with an
  `Obj *ent[20]` member (raw offsets swap the `addu` operands).
- game_task batch 93 (2026-12-12, 0x09B3A808-0x09B3D0D0: 24 of 24).
  func_09B3AB18_game_task (jump table 0x09C0ECA0, 9 words) and
  func_09B3B620_game_task (0x09C0ECC8, 60 words, one call per case) own
  their tables. An argument masked straight into its register in each arm
  of a small compare chain: a `u16` local and a `u16` callee parameter.
  `seh` of the compare constant inside each case: an `s16` local set to
  that literal and an `s16` callee parameter. Registers swapped with no
  effect from declarations: change the statement order inside the arms.
  Saved registers in reverse order because a loop counter reused the
  parameter registers: give the counter and the count their own locals.
- game_task batch 92 (2026-12-12, 0x09B378D8-0x09B3A808: 26 of 27).
  func_09B37E10_game_task (jump table 0x09C0EC18, 27 words) and
  func_09B38D20_game_task (0x09C0EC88, 6 words) own their tables; the
  zero word at 0x09C0EC84 is the 8-byte alignment padding. Not finished:
  func_09B39C08_game_task (98.96 %, stays in assembly): in the `arg != 1`
  arm the original reloads `addiu a2, zero, 1` before the call to
  func_09B63E40_game_task, ours reuses the compare constant in `$a2`. A
  `p + 0x80` argument held in a saved register across several calls: make
  +0x80 a struct member and pass `o->sub80`. A `u16` table copied from an
  `s16` global and read back with `lhu`: an `s16` global and a `u16 t[2]`
  local. A switch value masked straight into the argument register in
  each case: a `u16` local.
- game_task batch 91 (2026-12-12, 0x09B34DB8-0x09B378D8: 28 of 28).
  func_09B35640_game_task and func_09B36038_game_task own the jump tables
  at 0x09C0EB18 (46 words) and 0x09C0EBD0 (18 words): a plain `switch` on
  the byte at +0x299, one call per case, duplicate bodies kept as separate
  cases. Most of the region is the same state routine (`switch` on the
  byte at +0x1D5). A dropped `beql x, K` on a case that shares the default
  body: add a spare label (`case 0: case 3: default:`). An argument
  address scheduled too early: a chained store `a = b = c;`. The last
  value of a membership test that branches to the end: an `||` chain, not
  a `switch`. A VFPU helper with the result pointer as a parameter fixes
  the base registers (parameter order matters).
- game_task batch 90 (2026-12-12, 0x09B32228-0x09B34DB8: 28 of 28), no
  jump table. func_09B31A10_game_task now takes `(Obj *, s32, s32)`: all
  its callers set `$a1 = $a2 = 0` before the `jal` (still 100 %). A
  compare constant left in an argument register across a call is an
  argument of that call (`vfunc_DC(1)`, a third argument `3`). A 0/1 test
  of two frame checks that is turned into a value and tested again: a
  `static inline` helper `if (A && !B) return 1; return 0;` whose result
  goes to a local. `bnezl flag` with the non-zero constant in the slot:
  `if (!m) f = A; else f = B;`. A one-case `switch` around such a helper
  for `beql x, K` then `b end`. A return value that stays in `$v0` for
  the whole function: one `u8 r = 0;` and a single `return r;`. A byte
  plus a u32 whose `addu` operands stay swapped: `x - -step`. Two loop
  temporaries swapped: `#pragma opt_rebuildconditionals off`. Sparse
  switches are compared in reverse source order; a dead last compare
  joins `default:` in the same label group.
- game_task batch 89 (2026-12-12, 0x09B29180-0x09B32228: 22 of 22).
  func_09B29180_game_task (0x52C0 bytes, jump table 0x09C0E8D0, 89 words)
  and func_09B2E440_game_task (0x2220 bytes) are one big `switch` of
  constant-argument calls each: their C was generated from the assembly by
  a script that follows the constants loaded into the argument registers
  (with the delay slots of branch-likely targets) up to each `jal` and
  writes one call per `jal`, the jump table words giving the case labels;
  m2c lost about half of these arguments. Cases that only branch to the
  epilogue: no label (jump table) or `case X: break;` (compare chain).
  func_09B30C98_game_task owns three jump tables (0x09C0EA38-0x09C0EB18);
  the zero word at 0x09C0EA34 is the alignment padding before them. A
  pointer local that takes the lowest saved register ahead of the
  parameters: change the parameter types (here a `u16` code instead of
  `s32` with casts). `beql x, K` with `x = C` in the slot, then `andi
  0xFFFF`: `r = (r != K) ? r : C;` with `r` an `s32`. A redundant store
  before a fall-through leaves the `b` slot unfilled: `case 0x35: default:
  max = 0xF; case 0x59: max = 0xF; break;`. `addiu; sltiu` with no branch:
  `(unsigned int)(x - K) < N`.
- game_task batch 88 (2026-12-12, 0x09B27728-0x09B29180: 13 of 13).
  func_09B28EE8_game_task takes the id in `$a1`: its caller
  func_09B1E000_game_task (NonMatching) now passes `p->h29A` as a second
  argument (99.33 % to 99.34 %). A 0/1 result whose tests are plain
  `bnez`/`beqz` + `nop` with separate "0" and "1" blocks: one joined
  condition with an early return, `if ((c == 0x43 || c == 0x57) && x == 0)
  return 0; return 1;` (func_09B28D00_game_task). Two stores of the same
  constant with the last one first: a chained assignment
  (func_09B278E0_game_task). The inlined id-mapping chain of
  unit_09B152D8.cpp reused as it is (C++, `bool` helper written as
  if/return, `u16` local) for func_09B28EE8_game_task.
- game_task batches 85 (second part) to 87 (2026-12-12,
  0x09B21588-0x09B27728: 56 of 56, one unit, unit_09B21588.cpp).
  func_09B217D8_game_task (an identity-matrix writer) must be `static` and
  defined before its callers: func_09B22680_game_task and
  func_09B23240_game_task keep `$a0` live across the call only then, so the
  unit spans its callers up to func_09B265C8_game_task. The file was built
  from 56 single-function sources (each scored alone, then all rescored in
  the merged file, same scores): one object class with every field at its
  offset (anonymous unions of single members for fields read both as float
  and as integer: mwccpsp rejects anonymous structs inside unions), one
  prototype per external symbol (`void *` object parameters where sources
  disagreed, casts at the calls), helpers with different bodies kept under
  distinct names, `optimize_for_size off` and `exceptions off` around only
  the functions that need them. It owns nine jump tables, 0x09C0E660 to
  0x09C0E8D0, each checked word by word. The zero words between them
  (0x09C0E69C, 0x09C0E784, 0x09C0E7A4, 0x09C0E7DC, 0x09C0E834) are the
  padding of the 8-byte alignment of the `.rodata` sections (all 308 jump
  tables of game_task start on 8 bytes), so the unit's single `.rodata`
  entry covers them. Frame slots of inlined helpers follow their nesting
  depth (locals of the function first, then of helpers inlined directly,
  then of helpers nested deeper): a helper local placed below the other
  temporaries needs a one-line wrapper inline around that helper
  (func_09B265C8_game_task). A shared tail of several cases of a nested
  `switch`: a `tail:` label inside the inner switch after its last
  falling-through case, `goto tail;` from the others. An empty `break` case
  for every value of a sparse range keeps the jump table instead of a
  compare chain. A `&&` stored into a 0/1 flag then tested: `if (A && !B) r
  = 1; else r = 0; if (r)` (`(u8)r` when the test has an `andi 0xFF`). A
  constant in the delay slot of a virtual call (`$a3` from a switch
  compare) is the call's last argument. The same address passed to two
  calls is recomputed each time when it is a member array (`o->a80`), not
  `(char *)o + 0x80`.
- game_task batch 85, first part (2026-12-12, 0x09B1FCE0-0x09B21588: 10 of
  10). Jump tables 0x09C0E568 (func_09B1FCE0_game_task, 24 words),
  0x09C0E5C8 (func_09B20CF0_game_task) and 0x09C0E5E0
  (func_09B21188_game_task, 31 words; the zero word after it kept as data)
  owned, each checked word by word. The rest of the batch,
  0x09B21588-0x09B22A60, belongs to one unit to come:
  func_09B22680_game_task matches only with func_09B217D8_game_task
  `static` and defined before it in the same file, and its other callers
  (func_09B21588_game_task, func_09B23240_game_task,
  func_09B265C8_game_task) must then be in that file too, so the unit spans
  0x09B21588-0x09B27728. VFPU distance helpers whose `lv.q` / `sv.s` base registers
  come out swapped: the two-level helper (`dist3(b, a, &r)` holding the
  `asm`, wrapped by `vec_dist`) or the out-pointer as a helper parameter
  assigned first in the caller (`pr = &r;` before the vector pointers)
  (func_09B206F8_game_task, func_09B203F0_game_task); results of VFPU
  helpers at the wrong stack slots: pass the addresses of the caller's
  locals and align the `Vec` to 16 (func_09B20CF0_game_task). `slt`
  instead of `sltu` on a compare of a promoted `u16`: a `U` suffix on the
  constant (func_09B21478_game_task, func_09B209F8_game_task). `sltu v0,
  d, 0x8000` then `bnezl` to the second arm: a `u32` local and `if
  ((s32)(d < 0x8000) == 0) { A } else { B }` (func_09B1FEA8_game_task).
- game_task batch 84 (2026-12-12, 0x09B1D228-0x09B1FCE0: 28 of 29). Jump
  table 0x09C0E4D8 (func_09B1D578_game_task) owned, checked word by word.
  func_09B1E000_game_task (0x12A8 bytes) stays NonMatching at 99.33 %:
  register allocation only, the func_09ADAA30_game_task family (the id at
  +0x29A in a2 instead of a3 in the inlined id mapping) plus two smaller
  swaps; its source is in src/ for the report and its two tables
  (0x09C0E4F8, 0x09C0E518) stay in data. A nested switch whose case
  bodies jump into each other: `goto` labels on the shared cases
  (func_09B1D578_game_task). Byte fields read in a speed-mode loop with
  their addresses hoisted into registers: typed struct members instead of
  `((u8 *)p)[K]` (func_09B1D3E0_game_task, 94.01 -> 100 %). The switch value
  in `$a2` rather than `$a1`: the function takes an extra parameter it
  passes on (func_09B1D378_game_task). `beql x, K` then `b out` inside an
  outer `if`: a one-case `switch` (func_09B1DC38_game_task, which also
  needs `opt_rebuildconditionals off`). `c + k*t` with the constant loaded
  after the `mul.s` and `add.s dst, c, prod`: a fresh temporary for each
  product (func_09B1D700_game_task). A compare chain laid out in reverse:
  case groups written in reverse order (func_09B1D228_game_task). A byte
  flag tested as `sltu; bne ..., 1`: `(b != 0) == 1`
  (func_09B1FB48_game_task).
- game_task batch 83 (2026-12-12, 0x09B1C3F0-0x09B1D228: 32 of 32). Jump
  tables 0x09C0E468 (func_09B1CC70_game_task, 19 words, the zero word
  after it kept as data) and 0x09C0E4B8 (func_09B1CD58_game_task) owned,
  each checked word by word. Eleven units are empty functions, one-store
  functions or tail calls (8 to 16 bytes). A guarded call compiled as
  `beqz x` + `nop` + `b` to the epilogue, the call on the fall-through
  path: a one-case `switch (x) { case 0: f(); break; }`; every `if` form
  gives `bnezl` (func_09B1C768_game_task, func_09B1CE10_game_task,
  func_09B1CE58_game_task). In a two-case switch compiled as compares,
  `case 0` written before `case 1` puts the test against 1 first
  (func_09B1D180_game_task, func_09B1CF80_game_task). Saved registers
  swapped between `p` and a sub-pointer: assign the sub-pointer first;
  stores of one value in reverse field order: a chained assignment
  (func_09B1CB38_game_task). A 3-float local vector placed 4 bytes too
  high on the stack: declare it with 4 floats (func_09B1C898_game_task).
  A virtual call whose `$a2`/`$a3` seem unset takes the constants left
  there by earlier compares: pass them explicitly
  (func_09B1C9E0_game_task).
- game_task batch 82 (2026-12-12, 0x09B193A0-0x09B1C3F0: 25 of 25). Jump
  tables 0x09C0E310 (func_09B19848_game_task, 17 words), 0x09C0E358,
  0x09C0E380, 0x09C0E3A0, 0x09C0E3C0, 0x09C0E3E0, 0x09C0E400, 0x09C0E428
  and 0x09C0E448 owned, each checked word by word; the zero word after
  each is not in the compiled `.rodata` and stays as data. Most units are
  copies of matched siblings with other constants. A whole-number float
  constant built as `li; mtc1; cvt.s.w` where the original has `lui/ori`
  (1300.0f, 7370.0f) needs `#pragma optimize_for_size off`
  (func_09B1B0A8_game_task, func_09B1B948_game_task: 84.60 -> 99.96 %). A
  case that adds 1 to the switch value still in its register, without
  `andi 0xFF`: `switch (st = *(u8 *)(o + K))` with an `s32` local
  (func_09B1C170_game_task). An early exit seen as `beqz flag, body`
  falling to `b end`: a one-case `switch`; a failure path stored at the
  end of the function: an `else` arm, not an early return
  (func_09B1B0A8_game_task). A u8 faded by a float and tested `<= 0` with
  the `andi 0xff` reused: assign and test in one expression
  (func_09B1A450_game_task).
- game_task batch 81 (2026-12-12, 0x09B175B8-0x09B193A0: 26 of 26). Jump
  tables 0x09C0E2B0 (func_09B17778_game_task, 17 words) and 0x09C0E2F8
  (func_09B17CE8_game_task) owned, each checked word by word. Most are
  state machines of one shape (switch on the byte at +0x1D5, case 1 ending
  in func_09B16F60_game_task): copying a matched sibling and changing its
  constants was enough. The `andi; sltu; bnez` of the +0xBC bit test needs
  a cast that keeps the boolean: `(s32)((x & 1) != 0) == 0`, `!(u8)((x &
  1) != 0)` or a `static inline u8` helper tested with `!`; plain `!(x &
  1)`, `((x & 1) != 0) == 0` and an `s32` helper drop the `sltu`
  (func_09B17D80_game_task, func_09B187F8_game_task). A call result kept
  as `andi s1, v0, 0xFF` and tested directly: an `s32` local, `done =
  (u8)f();`; an `u8` local adds a second `andi` (func_09B17EB8_game_task).
- game_task batch 80 (2026-12-12, 0x09B15F10-0x09B175B8: 26 of 26). Jump
  tables 0x09C0E238 (func_09B160F0_game_task), 0x09C0E258
  (func_09B161B8_game_task) and 0x09C0E278 (func_09B16B70_game_task, 14
  words) owned, each checked word by word. A two-case `u8`/`u16` dispatch
  laid out `beq x,1`, `beql x,0`, `b default` with the case-1 block last:
  a `switch` with `case 0` before `case 1`; if/else chains score 2-48 %
  (func_09B16AC8_game_task, func_09B16FA8_game_task). A table index kept
  in a register and multiplied out while the previous statement folds it
  into the symbol: assign `u16 i = K;` as its own statement before that
  statement (func_09B161B8_game_task, which matched with the id-mapping
  inlines of unit_09AE57A8.cpp and the default size setting). `bc1t` with
  the return value in its slot on both paths: `ret = 2; if (c) { store; }
  goto end;`; `sub = self + 0x790;` assigned before the table lookup for
  the a2/a1 order (func_09B16C68_game_task, func_09B16D80_game_task). A
  rotated float loop with a copy of the head `sll`: `i = 1; do { if (f > x
  && x != 0.0f) i++; else { ...; i = 0; } } while (i != 0);`
  (func_09B16D80_game_task). An `u8` flag ORed from call results: `s32`
  callees and accumulator, `r = (u8)(r | f(p));`; a float added to an
  `s16` field: `*(s16 *)x += (s16)f;` (func_09B16E90_game_task).
  func_09B16F60_game_task is defined with two unused parameters: its
  callers set $a1 and $a2 to 0 before the call.
- game_task batch 79 (2026-12-12, 0x09B138E0-0x09B15F10: 27 of 27). Jump
  tables 0x09C0E150 (func_09B13FD0_game_task), 0x09C0E188 and 0x09C0E1A8
  (func_09B14958_game_task, two `.rodata` sections in one object, one yaml
  entry), 0x09C0E1C8 (func_09B152D8_game_task) and 0x09C0E218
  (func_09B15D40_game_task) owned; each table checked word by word against
  the original. A `beql x,K` (or `beqz`) over a `b` to the epilogue: a
  one-case `switch (x) { case K: ...; break; }`; `if` forms give
  `bnel`/`bnezl` (func_09B13E88_game_task, func_09B145E0_game_task,
  func_09B15088_game_task). `xori K; sltiu 1` then `bnel v,1`: C++
  `(bool)(x == K) == 1` (func_09B14910_game_task). A `seb aN` of an `s8`
  counter in a call slot: an `s32` parameter called with `(s8)i`
  (func_09B14C70_game_task). An `u8` switch whose `default` returns 0 apart
  from the failed case tests: `default: return 0;` and a second `return 0;`
  after the switch (func_09B14F70_game_task). The inlined id mapping on
  +0x29A (the func_09ADAA30_game_task family) matched in
  func_09B152D8_game_task with the inlines of unit_09AE57A8.cpp copied
  exactly, the test `conv_id(p->h29A) == K` before `id = p->h29A;`, and the
  default size setting (the speed setting left `move v0, a1` for `a2` in a
  `beql` slot); `char *q = p + 0x790;` initialised at its declaration for
  the s0/s1 order. The same lead did not help func_09AFEA90_game_task (its
  own float constant and strength-reduced loop need the speed setting).
- game_task batch 78 (2026-12-09, 0x09B11B48-0x09B138E0: 26 of 26). Jump
  tables 0x09C0E0E0 (func_09B11CB0_game_task), 0x09C0E100
  (func_09B12118_game_task) and 0x09C0E128 (func_09B12F98_game_task)
  owned. A three-way test `beql x,2` / `beql x,1` with the default block
  first: nested negative `if`s, `if (x != 2) { if (x != 1) { DEFAULT }
  else { CASE1 } } else { CASE2 }`, or `if (x == K) goto Lk;` tests; a
  `switch` with `default:` first leaves the default call's `jal` slot
  empty (func_09B12700_game_task, func_09B122D0_game_task). A clamp
  `slti at, v, 0x100; bnezl at` with the store in the slot: `s32 a; if (a
  > 0xFF) f = 0xFF; else f = a;` (func_09B11B48_game_task). `c.le.s` on a
  clamp: `y <= lo`, not `y < lo` (func_09B12D80_game_task). `addu v0,
  zero, zero` before an early guard: one `s32 ret = 0;` returned once
  (func_09B11DA0_game_task, func_09B11E90_game_task). An extra `seh` when
  adding a float to an `s16` field: `+= (s16)f` (func_09B11F80_game_task).
- game_task batch 77 (2026-12-09, 0x09B0FF38-0x09B11B48: 25 of 25). Jump
  table 0x09C0E098 (func_09B106A0_game_task, 17 words) owned. A float
  constant stored through an integer register (`lui/ori/sw`): store the
  bit pattern as an `s32` (func_09B10420_game_task). A missing `andi 0xFF`
  after a virtual call returning a byte: declare the method `s32` and cast
  at the test, `if (!(u8)o->vDC(0))` (func_09B113D8_game_task). A call
  result's `andi 0xFF` before the next field update: callee returning
  `u8`, result in a `u8` local tested bare, `if (n <= 0 || r)`
  (func_09B117C0_game_task). Two stack vectors at swapped offsets: swap
  their declarations (func_09B10130_game_task).
- game_task batch 76 (2026-12-09, 0x09B0E980-0x09B0FF38: 22 of 23). Jump
  tables 0x09C0E060 (func_09B0F830_game_task) and 0x09C0E080
  (func_09B0F8E8_game_task) owned. func_09B0F370_game_task NonMatching
  (99.82 %, the func_09ADAA30_game_task id-mapping family; its table
  0x09C0E010 stays in data). `beq x,1` / `beqz x` to one shared body,
  where ours folds into `sltiu x, 2`: `switch (x) { case 0: case 1: }`
  instead of `x == 1 || x == 0`; a compare chain with one `beql` (store in
  its slot) then plain `beq`s: put every label on one body
  (func_09B0F040_game_task). `xori K; sltiu 1; beql v0, 1` in an `||`
  chain: `(s32)(x == K) == 1` for each term (func_09B0F188_game_task). A
  `beql` to a one-value test inside a case: a one-case inner `switch`
  (func_09B0F8E8_game_task). VFPU inline helpers: the base registers
  follow the order of the helper's parameters, not of the `lv.q` lines.
- game_task batch 75 (2026-12-09, 0x09B0D0C8-0x09B0E980: 25 functions in
  24 units). func_09B0DDC8_game_task ends in a vtable tail call and is
  followed by a function without a label, func_09B0DE58_game_task; both
  are declared with their sizes in symbol_addrs.game_task.txt, as for
  func_09AF1BA8_game_task, and share one unit. Jump tables 0x09C0DF18,
  0x09C0DF40, 0x09C0DF68, 0x09C0DF98 (func_09B0DE58_game_task),
  0x09C0DFB8 and 0x09C0DFF0 owned. A `switch` on a masked argument
  that is then passed on raw: an `s32` parameter and `switch ((u16)a)`
  (func_09B0E230_game_task). A virtual-call argument with no register
  set: write the constant left from a compare as the argument
  (func_09B0E698_game_task). A float array at a field offset whose index
  is added before the base: `((f32 *)(p + K))[i]`
  (func_09B0E008_game_task). A one-case `switch` for a test that returns
  1 through `b` to the epilogue (func_09B0E790_game_task).
- game_task batch 74 (2026-12-09, 0x09B0BCE8-0x09B0D0C8: 24 of 24). Jump
  table 0x09C0DEF0 (func_09B0CD00_game_task) owned. State steps called
  from a jump table with a passed-through second argument take that
  argument even when they do not read it (func_09B0BCE8_game_task and
  others). A flag from two `u8` calls compiled `beql zero` / `bnez` with
  `li 1` after a `b`: `if ((u8)A() && !(u8)B()) t = 1; else t = 0;`
  (func_09B0CD00_game_task). One `jr ra` with `addu v0, zero, zero` at
  the top: one `s32 ret = 0;` assigned in the loop
  (func_09B0C678_game_task). A float test `c.ngt.s` + `bc1t` to the else
  body: `if (x > v && 0.0f != v) { i++; } else { ... }`
  (func_09B0C678_game_task, func_09B0C790_game_task). A dead `lbu` kept at
  entry: `if (p[K]) r |= inl(p);` with an inline returning 0
  (func_09B0C5B0_game_task). A state byte bumped through `addiu a2, s1,
  0x1D5`: a struct member, not a raw-offset cast (func_09B0BD70_game_task).
- game_task batch 73 (2026-12-09, 0x09B099A8-0x09B0BCE8: 24 of 24). Jump
  tables 0x09C0DE28 (func_09B09DB0_game_task), 0x09C0DE50
  (func_09B0A6A0_game_task), 0x09C0DE78, 0x09C0DE90, 0x09C0DEA8,
  0x09C0DEC0 and 0x09C0DED8 owned. A jump-table base in $a1 where the
  original has $a2: the function has a second parameter passed unchanged
  to its callees; add it (func_09B09DB0_game_task,
  func_09B0A6A0_game_task, func_09B0BC50_game_task). A store in the delay
  slot of a `jal` in the original but after the call in ours: write it
  before the call (func_09B0A030_game_task). A byte set from 0 to 1 with
  `addiu x, y, 1` in a `beqzl` slot is `field++`, not `field = 1`
  (func_09B0B518_game_task). A guard compiled as `beqz` to the body and
  `b` to the epilogue is a one-case `switch` (func_09B0B1E8_game_task).
- game_task batch 72 (2026-12-09, 0x09B080D8-0x09B099A8: 24 of 24). Jump
  table 0x09C0DDE8 (func_09B087D0_game_task) owned. A family of state
  steps on the byte at +0x1D5 ending in func_09B0DDC8_game_task, all from
  one template (unit_09B08070.c); a two-case `beql 1` / `beqzl 0` dispatch
  is a `switch` with `case 0` first, never an if/else chain. Grouped case
  labels of an inner switch come out in reverse: for 0x23 then 0x10,
  write `case 0x10: case 0x23:` (func_09B08CB0_game_task,
  func_09B08A18_game_task). A `bnel` where the original has `beql` with
  the two bodies swapped: invert the condition and swap the bodies
  (func_09B08DC0_game_task). The `sltu` of a bit test kept by a
  `static inline u8` helper returning `(x & 1) != 0`, when the
  `(s32)(...) == 0` form is not enough (func_09B080D8_game_task,
  func_09B09158_game_task).
- game_task batch 71 (2026-12-09, 0x09B04AD0-0x09B080D8: 23 of 24).
  Jump tables 0x09C0DD70 (func_09B07D28_game_task) and 0x09C0DD90
  (func_09B07DF0_game_task; the zero word 0x09C0DDE4 kept as data)
  owned. func_09B07430_game_task is NonMatching (99.61 %, 99.90 % on
  2026-12-20 with a reference parameter, below), the
  func_09ADAA30_game_task family again: with `opt_rebuildconditionals
  off`, a map_id parameter typed `s32` went from 99.02 to 99.61 % but
  the id at +0x29A still lands in a2 instead of a3; its table 0x09C0DD20
  stays in data. A one-case test `if (x == 1)` that the original compiles
  as `beql` to the body and a `b` around it: a `switch (x) { case 1: }`
  (func_09B07060_game_task, func_09B071D8_game_task,
  func_09B07318_game_task). A local struct filled inside a branch:
  declare it inside the `if` (func_09B054F0_game_task). A float field
  stored, tested and reused without a reload: `field = t = src;`
  (func_09B05B28_game_task). Two-pointer selectors: `p = &A; switch
  (sel) { case 0: p = &A; break; case 1: p = &B; break; }`
  (func_09B05E68_game_task). Two inline results passed as arguments
  come out in reverse order: keep the first in a local
  (func_09B04AD0_game_task). The jump-table base in a2 instead of a1:
  the second argument is live, pass it through to the callees
  (func_09B07D28_game_task).
- game_task batch 70 (2026-12-09, 0x09B01ED8-0x09B04AD0: 23 of 23, with
  func_09B00BC8_game_task of batch 69). Jump tables 0x09C0DC10
  (func_09B02500_game_task), 0x09C0DC30 (func_09B02CB0_game_task),
  0x09C0DC60 (func_09B03458_game_task), 0x09C0DC80
  (func_09B038F8_game_task), 0x09C0DCC0 (func_09B03F50_game_task) and
  0x09C0DD00 (func_09B04840_game_task) owned; the zero words 0x09C0DC2C,
  0x09C0DC5C, 0x09C0DC7C, 0x09C0DCBC and 0x09C0DD1C kept as data. A
  just-decremented field converted to float (`mtc1` of the register, not
  `lwc1`): `t = --field; ... (f32)t` (func_09B038F8_game_task,
  func_09B03F50_game_task, func_09B02500_game_task). `slti at, v, 0x100`
  instead of `slti v1`: write `v > 0xFF`, not `v >= 0x100`
  (func_09B04650_game_task). A float constant built with `lui`/`ori`,
  or a float store from a GPR: the speed setting, or store the bit pattern
  as an integer (func_09B03110_game_task, func_09B03290_game_task). One
  constant stored to two fields: two statements, not a chained assignment
  (func_09B03290_game_task). A byte switch with cases 0/1/2 compared
  ==2, ==1, ==0 and a `beql` to the epilogue first: an empty last
  `case 2: break;` (func_09B02E38_game_task). A `beql` chain on a
  halfword with two values sharing a body: an inner `switch`, not an
  if/else chain (func_09B02500_game_task).
- game_task batch 69 (2026-12-09, 0x09B00200-0x09B01ED8: 22 of 23 in
  this batch, func_09B00BC8_game_task matched later). Jump tables
  0x09C0DBA8 (func_09B00200_game_task; the zero word 0x09C0DBD4 kept as
  data), 0x09C0DBD8 (func_09B005E0_game_task) and 0x09C0DBF0
  (func_09B01668_game_task; the zero word 0x09C0DC0C kept as data)
  owned. A family of small state steps on the byte at +0x1D5 ending in
  func_09B049F0_game_task. A 0/1 flag from two tests, `beql` to a shared
  0 and `bnez; nop; b` with 1 in the slot: only gotos produce it,
  `if (!a) goto no; if (b) goto no; ok = 1; goto done; no: ok = 0;
  done:` (func_09B00E60_game_task, func_09B00BC8_game_task). `andi 0xFFFF`
  missing before a `seh`: `s16 d = (u16)(...)` (func_09B01138_game_task).
  A `beql r, 0xFF` to a branch placed after the main body:
  `if (f() != 0xFF) { body } else { short }` (func_09B005E0_game_task).
  An `andi 0xFF` on a call result before a branch: declare the callee
  `u8` (func_09B017C8_game_task). A float field kept in an FPU register
  across a VFPU `asm` block: read the field again at each use, not a
  local (func_09B01A98_game_task).
- game_task batch 68 (2026-12-09, 0x09AFD858-0x09B00200: 22 of 23).
  Jump tables 0x09C0DA28 (func_09AFD858_game_task, 53 words; the zero
  word 0x09C0DAFC kept as data), 0x09C0DB50 (func_09AFF500_game_task)
  and 0x09C0DB70 (func_09AFF5A8_game_task) owned. func_09AFEA90_game_task
  is NonMatching (99.78 %): the a3/a2 register choice in the inlined id
  mapping of the func_09ADAA30_game_task family; its table 0x09C0DB00
  stays in data. A `beq x, K` to an inner test and a `b` to a shared call
  on the other path: `switch (x) { case K: if (c) return; break; }` then
  the call (func_09AFE970_game_task). A compare chain 3, 2, 1 into a
  default body that reloads each constant: `case 0: default:` first, then
  1, 2, 3 (func_09AFE868_game_task). A materialised `xor; sltiu` compare
  in a `&&` chain: its own statement, `if ((s32)(a == b) == 0) continue;`
  (func_09AFE9B8_game_task). Source vector components loaded before the
  object fields: copy them to `f32` locals in that order first
  (func_09AFF738_game_task). Floats built with `lui`/`ori` and `mtc1`
  instead of a literal load: the speed setting (func_09AFFCE8_game_task).
- game_task batch 67 (2026-12-09, 0x09AFA0B8-0x09AFD858: 23 of 23).
  Jump tables 0x09C0D840 (func_09AFA0B8_game_task), 0x09C0D868
  (func_09AFBC68_game_task), 0x09C0D898 (func_09AFC0C0_game_task),
  0x09C0D8D0 (func_09AFC8D0_game_task, 53 words) and 0x09C0D9A8
  (func_09AFD2F8_game_task) owned, the zero words 0x09C0D8CC and
  0x09C0D9A4 kept as data. A jump table one word short (`sltiu` bound
  0x34 for 0x35): the last entry points at the exit, so write an empty
  `case 0x41D: break;` (func_09AFC8D0_game_task). `beq 1` first with the
  case-0 block laid out first: a `switch` with `case 0` before `case 1`,
  not `if / else if` (func_09AFBB80_game_task); case 0 falling into a
  shared case 1 without `default` (func_09AFB4F8_game_task). A flag
  guarding a whole body with `beqz` and `b end`: a one-case `switch`
  (func_09AFAAB0_game_task). `slt` for `sltu`: an `u32` local and
  `0x8000u` (func_09AFABD8_game_task). A byte that is the switch value
  and incremented in the `beql` slot: `p[K] = ((u8 *)p)[K] + 1;`
  (func_09AFB0D0_game_task). Three floats copied as load/store pairs:
  member by member; a 12-byte local 4 bytes too high: `f32 v[4]`
  (func_09AFBD70_game_task). A sparse `switch` returning addresses with
  `addu v0, zero, zero` in the first slot: `r = 0;`, assignments and
  one `return r;` (func_09AFBF28_game_task). A global's `lw a0` loaded
  before the other arguments: the trailing parameters `s32`; `x > 10`
  for `slti at, v0, 0xb` (func_09AFA0B8_game_task).
- game_task batch 66 (2026-12-09, 0x09AF7498-0x09AFA0B8: 22 of 23).
  Dispatchers func_09AF7880_game_task, func_09AF7EF0_game_task and
  func_09AF9CF8_game_task own the jump tables 0x09C0D7B0 (19 words; the
  zero word 0x09C0D7FC kept as data), 0x09C0D800 and 0x09C0D820;
  func_09AF83C0_game_task (0x174C bytes, a 41-case `switch` on an `s16`)
  was written from unit_09AE3EF8.c with its case bodies generated from
  the compare chain. A guarded `void` call compiled as `beqz` to the call
  and `b` to the epilogue: a one-case `switch (x) { case 0: f(); break; }`
  (func_09AF7850_game_task). `sltu` missing before a branch on a masked
  bit: `if ((s32)((x & 1) != 0) == 0)` (func_09AF7FB0 family). A constant
  stored through a call result hoisted into a saved register: assign the
  result to a local first (func_09AF9E78_game_task). A case constant
  left in `$a1` by a compare chain and not reloaded before a `jal` is a
  real argument of that call (func_09AF9B10_game_task). A guarded
  `return 1` with a `beqzl` to a shared `v0 = 0`: nest the tests inside
  `if (p != 0) { ... }` with one fallback `return 0;`
  (func_09AF9DB0_game_task). A weighted-pick loop rotated with a guard
  on the first element: the speed setting, and the counter's `sum = 0;`
  before the pointer's init (func_09AF9F38_game_task). A `u8` call
  result masked again after a `switch`: an `s32` local `st = (u8)f();`,
  `switch (st)`, then `if ((u8)st != 0)` (func_09AF7880_game_task).
- game_task batch 65 (2026-12-08, 0x09AF55D8-0x09AF7498: 23 of 23).
  More state steps of the same family, most written from a matched
  same-shape neighbour (unit_09AF5498.c, unit_09AF51C8.c,
  unit_09AE19A0.c) with only constants changed; dispatchers
  func_09AF6168_game_task and func_09AF6C60_game_task own the jump
  tables 0x09C0D760 and 0x09C0D798 (zero word 0x09C0D794 kept as data).
  A `void` guard compiled as `beqz` to the call and `b` to the epilogue:
  `switch (x) { case 0: f(); break; default: break; }`
  (func_09AF62F8_game_task). A float constant built with `lui`/`ori`
  and stored with `sw` while ours loads a literal: store the bit
  pattern through an `s32 *` (func_09AF65E0_game_task). A store into
  the object right after the same value goes to a stack local: a
  chained assignment, `F(0x1F4) = ang.y = ...`
  (func_09AF6DC0_game_task). A sub-object pointer hoisted before a
  branch, then `+ 0x10` on each path: `char *q = p + 0x790;` at the top
  and `q + 0x10` at the call (func_09AF6038_game_task).
- game_task batch 64 (2026-12-08, 0x09AF4288-0x09AF55D8: 23 of 23).
  A family of small state steps (a `switch` on the byte at +0x1D5, case 0
  first) ending in func_09AF4288_game_task, dispatched by
  func_09AF5070_game_task through the jump table 0x09C0D718 (zero word
  0x09C0D75C kept as data). The `andi 1; sltu; bnez` flag test again
  needed the `u8`-returning helper or `(s32)((x & 1) != 0) == 0`. A
  field read and written back around a call through a sub-object base
  kept in its own register: take the sub-object pointer in a local
  first and go through it (func_09AF4288_game_task). A range check
  `x - 4 < 3` with one `sltiu`: cast the difference to `unsigned int`,
  not `u8` (func_09AF42F8_game_task). Two early `== 1` returns made one
  `||` guard, and saved registers ordered by declaration order
  (func_09AF4340_game_task).
- game_task batch 63 (2026-12-08, 0x09AF0FA8-0x09AF4288: 24 functions in
  23 units). func_09AF1BA8_game_task is a vtable tail call followed by a
  function without a label, func_09AF1BC8_game_task (the destructor shape
  of func_09AB46F0_game_task); both are declared with their sizes in the
  new config/ULES01213/symbol_addrs.game_task.txt, game_task's own symbol
  file (the overlays of one slot share addresses). func_09AF1C28_game_task
  (0x2088 bytes) is a 70-case `switch` compiled to a `beql` chain, its
  cases generated from the assembly. func_09AF40F8_game_task owns the
  jump table 0x09C0D6F8 (zero word 0x09C0D714 kept as data); an `addiu`
  of a case constant overwritten at once is a `case K: default:` whose
  branch was dropped. A switch constant left in `$a3`: pass it as the
  last argument of every virtual call after the switch
  (func_09AF1A40_game_task). A global loaded before a field it is
  compared with, operands in the field-first order: cache the global in
  a local first (func_09AF18D8_game_task). `addu` with base and index
  swapped on stride-2 and stride-4 fields: index typed arrays at the
  field offset, `((u8 (*)[2])(b + 0x57))[i][0]`
  (func_09AF1220_game_task). A byte load before `move s0, a0`: declare
  the callee's byte parameter `s32` (func_09AF4090_game_task).
- game_task batch 62 (2026-12-08, 0x09AEE5D8-0x09AF0FA8: 23 of 23).
  Seven functions own the jump tables 0x09C0D560-0x09C0D6F8 (the zero
  words at 0x09C0D5B4, 0x09C0D5D4 and 0x09C0D66C kept as data), checked
  word by word; three of them are dispatchers on the byte at +0x299 that
  call the state steps of the previous batches, one call per case, the
  cases without code left out of the switch. A float converted to an
  unsigned value through 0x4F000000 and ORed with `addiu v1, zero,
  -0x8000`, then used unmasked: a `u32` local, `step = (u32)f;`; a `u16`
  local adds an `andi` (func_09AEF0A0_game_task, 0x820 bytes). `bgtzl`
  on a counter with the `<= 0` path first: `if (t <= 0) { ... } else {
  float path }` (func_09AEF988_game_task, func_09AEFDF8_game_task,
  func_09AF0480_game_task). `c.nge.s` + `bc1tl` with the other constant
  in the slot: `if (a >= b) x = 2; else x = 4;`
  (func_09AEE878_game_task). `beqz` into the body with `b` to the
  epilogue on the other path: a one-case `switch`
  (func_09AF0408_game_task). A pointer local whose `addiu` sits in the
  slot of the first branch: assign it first, before the first `if`
  (func_09AF0058_game_task). A stack vector 4 bytes too high: declare
  it one element larger (func_09AEEC20_game_task).
- game_task batch 61 (2026-12-08, 0x09AEC2C0-0x09AEE5D8: 22 of 22).
  func_09AEE2E8_game_task owns the jump table 0x09C0D548 (6 words),
  checked word by word. An inner `switch` whose other values return
  straight to the epilogue (`b` with `lw ra` in the slot): `default:
  return;` written first, before the cases. The same inlined block on
  two paths where one copy has a store out of place: a second helper
  with the two stores swapped (func_09AEC2C0_game_task). A constant
  computed at run time (`mult`, signed `/2` through `sra`, `cvt.s.w`):
  an `s32` local holding it plus `#pragma opt_propagation off`
  (func_09AED950_game_task). `c.ngt.s` + `bc1t` past the body: a
  negated early exit `if (!(a > b)) break;`. Float constants built by
  `lui`/`ori` and stored with `sw` where ours loads an integer and
  converts: write the bit pattern, `*(s32 *)&f = 0x45BB8000;`
  (func_09AEC930_game_task). A store in the `jal` delay slot: write it
  last among the stores before the call (func_09AECEF0_game_task). A
  scaled index first in `addu`: `(char *)(i * 0x40) + (s32)p`
  (func_09AEDF40_game_task).
- game_task batch 60 (2026-12-08, 0x09AEA600-0x09AEC2C0: 23 of 23).
  The same family of state-machine steps, most on the first draft. Raw
  `char *` offsets keep a field address in an extra saved register
  (`addiu s0, s2, 0x1D5`, or `addiu v1, s, 0x248; swc1 0(v1)`): typed
  struct members fix it, and `#pragma opt_common_subs off` makes it
  worse (func_09AEB160_game_task, func_09AEB520_game_task). A base
  plus offset passed to two calls merged into one saved register: write
  it differently at the second use (`(char *)q + 0x20` then
  `(char *)&q[0x20]`, func_09AEB520_game_task). The switch value reused
  for the store (`addiu v0, a1, 1`): `u8 st = p->f1D5; switch (st)` and
  `p->f1D5 = st + 1`; where the original reloads the byte, `p->f1D5++`
  (func_09AEB2B8_game_task). A field stored then reused in a runtime
  `mult`/`cvt.s.w`/`sra` that our build folds into constants: read the
  field back instead of a literal (func_09AEBEB8_game_task).
- game_task batch 59 (2026-12-08, 0x09AE8C80-0x09AEA600: 23 of 23).
  Mostly small state-machine steps (a `switch` on the byte at +0x1D5,
  cases in ascending order) with virtual calls through slot 0x88. A
  switch compare constant loaded into `$a3` instead of `$v1`
  (`addiu a3, zero, K; beql`) when a later call never sets `$a3`: the
  call takes K as its fourth argument, and the compiler reuses the
  register (func_09AE9E78_game_task, func_09AEA180_game_task; both
  stopped at 99.93 % with a two-argument method). A field address kept
  in a temporary (`addiu t0, s0, 0x1D5; sb 0(t0)`): a real struct with
  named fields instead of raw-offset macros (func_09AEA0A0_game_task).
  A register pair swapped regardless of declaration order: the order of
  the assignments decides (`q = p + 0x790;` before the table load,
  func_09AE90B8_game_task, func_09AE91D8_game_task). `bnez tbl, body`
  then `b end`: an early `return ret;` on the table guard, one exit for
  the rest. A counter loop entered at its body: `i = 1; do { } while (i
  != 0);`. Float truncation added to an `s16` field without `seh`:
  `field += (s16)f;` (func_09AE92D0_game_task). `beqzl v0` with the
  reset store in the slot: `if (h != 0) { ... } else { reset; }`
  (func_09AE8CA0_game_task). `mfc1` into `v0` and extended before a
  call where the original moves into `a2` directly: the callee
  parameter is `s32`, not `s16` (func_09AEA3A8_game_task).
- game_task batch 58 (2026-12-08, 0x09AE3CD0-0x09AE8C80: 21 of 21).
  Five functions own the jump tables 0x09C0D3F0-0x09C0D548 (two for
  func_09AE57A8_game_task; the zero words at 0x09C0D45C and 0x09C0D51C
  kept as data), checked word by word. The two largest functions
  (func_09AE3EF8_game_task, 0x1680 bytes, and func_09AE6BA0_game_task,
  0x15E0) are call dispatches on a state code: compare chains with the
  cases in ascending order (the reverse of the compares), shared bodies
  as label groups, and the values that only branch to the end listed as
  empty cases; the 170 call bodies of func_09AE3EF8_game_task were
  generated from the assembly by a script. Two sequential flag tests on
  the same mask where the original recomputes the `sltu`: write them in
  different forms, or the compiler merges them (func_09AE57A8_game_task).
  `andi 0x20; sltu; beqz`: `if ((s32)((x & 0x20) != 0) != 0)`
  (func_09AE6BA0_game_task). A redundant `sel = 0;` written first in an
  arm that falls into a shared `return sel;` puts the arm's last store in
  the `b` delay slot (func_09AE8A90_game_task). A dead `b` to the
  epilogue after a case body that rejoins a shared call: the cases
  `break;`, `default: return;`, the call after the switch
  (func_09AE8A20_game_task). `beqzl ptr` to the epilogue then plain
  `bne`/`beqz` to a shared `return 0`: one `&&` chain, `return 1;
  return 0;` (func_09AE3E30_game_task). A first guard `beq x, K, body`
  then `b` to the epilogue: a one-case `switch (x) { case K: ... }`
  (func_09AE3D30_game_task). `bnel` to a short else placed after the main
  path: `if (x == 0) { long } else { short }` (func_09AE56C0_game_task).
  A full-width copy of a `u16` parameter in the wrong saved register:
  take it as `s32` and switch on a `u16` local (func_09AE8788_game_task).
- game_task batch 57 (2026-12-08, 0x09AE19A0-0x09AE3CD0: 23 of 23).
  Eight functions own the jump tables 0x09C0D2E0-0x09C0D3F0 (the zero
  words at 0x09C0D2FC, 0x09C0D364 and 0x09C0D3CC kept as data), checked
  word by word; func_09AE3580_game_task needs its empty cases listed to
  get the table (a compare chain otherwise). VFPU rotation steps
  (func_09AE2138_game_task, func_09AE2470_game_task,
  func_09AE2AE8_game_task, func_09AE2FD8_game_task) reuse the
  `mtx_identity` / `mtx_euler` / `vec_xform` helpers of matched units.
  Only stack offsets of local vectors and matrices differ: declare the
  locals in reverse order of their offsets (the last declared is lowest),
  an angle record as four `s32` aligned to 16. The subtrahend loaded
  first (`lw` of +0x1F4 before `lhu` of +0x360): read it into a local in
  its own statement, or pass both fields to a `static inline u16`
  helper (func_09AE2470_game_task, func_09AE2FD8_game_task). The scale
  constant of an angle-to-radian conversion loaded too early: a local for
  the first masked angle, `s32 ix = in->x & 0xFFFF;`
  (func_09AE2FD8_game_task). Base registers of a VFPU helper swapped at
  its second call only: a copy of the helper with the parameters in the
  other order (func_09AE2AE8_game_task). `c.nge.s` + `bc1tl` over a zero
  store: `if (a * b >= 0.0f) x = 0.0f;` (func_09AE2138_game_task). `beql`
  on 1 to the epilogue before `beqzl` on 0: `case 0:` first and an
  explicit empty `case 1: break;` (func_09AE3438_game_task).
- game_task batch 56 (2026-12-08, 0x09AE0618-0x09AE19A0: 23 of 23).
  func_09AE0830_game_task and func_09AE1238_game_task own the jump tables
  0x09C0D290 (6 words) and 0x09C0D2A8 (14 words; cases written 0-9, 12,
  10, 11, 13 in the original block order), checked word by word. Four
  VFPU distance steps (func_09AE1490_game_task to func_09AE1850_game_task)
  share one template: an inline `asm { }` distance helper, a `switch` with
  case 0 first, the angle tests written `if (d >= 0x8000) { ... } else
  { ... }` (keeps 0x8000 in `$v1` and the `bnez` polarity), and
  `step = 0x200;` before the absolute value, not just before the clamp
  (the constant goes in the delay slot of the first `bnez`). Two address
  setups before an asm block that a later call reuses come out swapped:
  pointer locals in the original order, passed to both
  (func_09AE1490_game_task). `slt` against `sltu` on a `(u16)` angle
  difference: make the difference `s32` (func_09AE1710_game_task); the
  unsigned compares after `andi 0xFFFF`: a `u32` local set to `(u16)(a -
  b)` (func_09AE1360_game_task). A float field stored by `lui`/`ori`/`sw`:
  an s32 bit-pattern store (func_09AE0830_game_task). `beql x, K` into the
  second of two calls came out `bnel` with the arms swapped: test `!= K`
  with the arms in the other order (func_09AE0618_game_task).
- game_task batch 55 (2026-12-08, 0x09ADD620-0x09AE0618: all 21).
  func_09ADD6E0_game_task, func_09ADDF58_game_task and
  func_09ADEC68_game_task own the contiguous jump tables 0x09C0D1C8 (6
  words), 0x09C0D1E0 (24) and 0x09C0D240 (20), checked word by word.
  func_09ADF8A8_game_task: splat names each field of the bss record
  D_09C12308_game_task as its own symbol, and the `seh` of the zero just
  stored only appears with member access: one struct of one member per
  symbol gives both (98.41 to 100 %). A guard that compiles to `beqz x, body` then
  `b` to the epilogue with `lw ra` in its slot: `switch (x) { case 0:
  ...; break; default: break; }` (func_09ADDA70_game_task). A byte
  stored then reused through `andi 0xff` instead of an `lbu` reload: test
  the assignment itself, `if ((f32)(u32)(o->b = ...) <= 0.0f)`
  (func_09ADD778_game_task, func_09ADDBF0_game_task), or store a `u8`
  local and test it (func_09ADDE20_game_task). `== 1` tested (`beql`)
  before `== 0` (`beqzl`) with the case-0 body first: a `switch` with
  case 0 written first (func_09ADDAF8_game_task). A float accumulate with
  swapped `add.s` operands: `t = p->f; t += K; p->f = t;`
  (func_09ADF958_game_task). Dead copies of the first instruction at
  every case label and `beq; nop` instead of `beql`: an empty case
  written `return;` instead of `break;` (func_09ADFBB8_game_task).
- game_task batch 54 (2026-12-08, 0x09ADC150-0x09ADD620: 21 of 21).
  func_09ADCED8_game_task owns jtbl_09C0D188 (15 words, the zero word at
  0x09C0D1C4 kept as data), checked word by word. Most functions are
  state-machine steps on the byte at +0x1D5 (a `switch`, cases in
  ascending order) with the `sltu`-keeping flag test of batch 53; a `u8`
  inline helper returning `(x & 1) ? 1 : 0` also keeps it
  (func_09ADCBC8_game_task, func_09ADD158_game_task). A float-to-unsigned
  conversion kept at run time (`trunc.w.s` with the `0x4F000000` test,
  then `divu`): divide by `(u32)(f * 0.5f)` computed from a float local;
  the literal `(u32)13.0f` folds the whole division
  (func_09ADC868_game_task). `beql A` then `bnel B` to an else-call, two
  copies of the call: `if (x == A || x == B) call1; else call2;`; an inner
  `case A: case B:` swaps the constants (func_09ADD010_game_task). Float
  stores built with `lui`/`ori`: s32 bit-pattern stores; `beq` to a body
  then `b` over it with a duplicated load in its slot: a one-case
  `switch (mode) { case 1: ... }` (func_09ADD378_game_task). A flag set in
  a `jal` delay slot: assign it before the call in the source
  (func_09ADCBC8_game_task). A byte-field address kept in a saved register
  (`addiu s0, s1, 0x1D5`): a real struct member (func_09ADD560_game_task).
- game_task batch 53 (2026-12-08, 0x09ADAA28-0x09ADC150: 20 of 21).
  func_09ADB770_game_task owns jtbl_09C0D138 (8 words) and
  func_09ADBCE8_game_task jtbl_09C0D158 (11 words, case 7 to the end; the
  zero word at 0x09C0D184 kept as data), both checked word by word.
  func_09ADAA30_game_task stays NonMatching at 99.85 % (the id at +0x29A
  in a2 instead of a3 in the inlined conv_id/base_id/map_id chain, the
  family of func_09AD0A38_game_task); its jump table at 0x09C0D0E8 (19
  words) already matches and stays in data. `andi; sltu; bnez` on a masked
  flag: `if ((s32)((x & 1) != 0) == 0)` in C or `(bool) (x & 1) == 0` in
  C++ (func_09ADB830_game_task and its five siblings). A virtual tail call
  ending in `jr $t9` needs `#pragma exceptions off` (68 % without it,
  func_09ADC010_game_task). Unrolled loop setting a byte per entry: post-
  increment the index pointer in the body, `e = base + (*idx++ << 4);`
  (func_09ADAFD8_game_task). Two case groups setting different constant
  arguments of one call while another case has its own copy: a `goto` to a
  shared `call:` label (func_09ADBDD0_game_task). The `slt x, 0x8000` test
  falling through to the negative path: `if (diff >= 0x8000) {neg} else
  {pos}` (func_09ADC050_game_task). A guard whose failure path shares a
  call with inner failures (`beql x, K` then `b else`): a one-case switch
  with a `goto skip` past the shared call (func_09ADAA30_game_task).
- game_task batch 52 (2026-12-08, 0x09AD9A10-0x09ADAA28: 21 of 21, no
  data). func_09AC8EE0_game_task now takes four parameters: every caller
  sets `$a2` and `$a3` to zero and the unit still matches.
  func_09AD9DE0_game_task needs `#pragma opt_propagation off` (87 % without
  it): the divisor `half = (x4 - x0) / 2.0f;` stays computed before the
  u32-to-float conversion of the other operand; the other arm keeps one
  full expression. Repeated float updates, each reloading its value in a
  `beql` slot: a `static inline` helper taking a pointer to the value, the
  not-equal test first (func_09AD9A10_game_task). A redundant `bne` re-test
  of a flag known to be 1: repeat the flag test in the condition, `(f & 1)
  != 1 || (b != 0 && (f & 1) == 1)` (func_09AD9A10_game_task). An angle
  difference with `sltu` and no extra `andi 0xffff`: `u32 diff = (u16)(a -
  b);` with the bound `0x10000 - (u32)r` (func_09AD9CD8_game_task). A
  constant 1 for the result in its own register: the result local and the
  return type `u8` (func_09ADA4D8_game_task). `beql x, K` then `b end`:
  a one-case `switch`; an inline 0/1 flag folded to `xori`/`sltu`: `#pragma
  opt_rebuildconditionals off` (func_09ADA340_game_task). Field addresses
  kept in extra saved registers: a struct with real members, not raw
  offsets (func_09ADA890_game_task, 76 % -> 99 %); a `beql x, K` storing 1
  in its slot: `if (x != 1) f = 0; else f = 1;`. `if (A && (B || C) && D)
  return 1; return 0;` for a `bnel` guard and a plain `bne` on the last
  `||` (func_09ADA6B0_game_task). Scattered zero stores to stack words
  around a vector: members of one local struct whose vector address is
  taken; a global read before the parameter copy: load it into a local
  first; the frame layout puts the aligned objects first, in reverse order,
  then the others in reverse order (func_09ADA730_game_task). The float
  parameter before the integer one when its `mov.s` comes first in the
  prologue (func_09ADA1B8_game_task).
- game_task batch 51 (2026-12-08, 0x09AD82C8-0x09AD9A10: 21 of 21, no
  data). func_09AD82C8_game_task reads `$a0`: its callers pass the entity
  (a `(void)` prototype moves the next index into `$a0`, 95-97 %);
  unit_09AC1BC0.c was corrected to one argument and still matches.
  `return a || b;` gives `sltu; bnez` where the original has `beql; b;
  addiu 1`: `if (a) return 1; return b != 0;` (func_09AD8588_game_task).
  Adjacent range tests with `slti` re-tested in a `bnel` slot: one `if (x
  >= lo && x < hi) return k;` per range, also when two ranges return the
  same value (func_09AD82C8_game_task). Three tests building 0/1 (`beql`
  with 1, `bnez`, `bnel` with 0): one `||` condition, `if (F == 0 || a !=
  0 || b == 0) return 1; return 0;` (func_09AD8848_game_task). Only the
  last compare a `beql`: every value in one case group, its last source
  label takes the `beql` (func_09AD8358_game_task). `case 0: break;` and a
  single `return f;` after the switch, not `case 0: return f;`
  (func_09AD84C0_game_task). `add.s` operands swapped: `f = base; f +=
  k;`. Two 16-byte stack locals swapped: swap their declarations
  (func_09AD9470_game_task, func_09AD9508_game_task). Float call results in
  the wrong saved FPR: assign them back to the parameter, `a = f(s, a);`;
  `addu s0, a1` before the `mov.s` of the own prologue: the integer
  parameter after the float ones (func_09AD9860_game_task). In
  func_09AD8880_game_task (0xBF0): an extra `andi 0xff` before a switch on
  a byte -> an `s32` selector assigned `(u8)expr`; `andi 0xffff` on an
  `lhu` value before a call -> `field & 0xFFFF` at that call; a
  `beqzl`/`b` selection -> a ternary; `x + (0x10000 - x)` folded -> `x +=
  0x10000 - x;`. `bltzl`/`srl`/`or` after an `lhu`: `(f32)(u32)u16`
  (func_09AD9820_game_task).
- game_task batch 50 (2026-12-07, 0x09AD7658-0x09AD82C8: 21 of 21, no
  data), with func_09AD52C8_game_task from batch 49. Only the FPU registers
  of a few `add.s`/`sub.s` lines after a VFPU transform differ, and no
  statement or operand order moves them: pass the operands by value to a
  small `static inline` helper that does the arithmetic and the stores,
  `vec_sub_xz(&d, a.x, a.z, pos[0], pos[2])` (func_09AD52C8_game_task).
  Stores that fill a local struct before a call in the wrong order: script
  every permutation of the member assignments (func_09AD7868_game_task,
  func_09AD7A08_game_task). `beql A; beql B; beql C; b X; X: beql D;
  beq E`: a `switch` over the first group with `if (id != D && id != E)`
  in its `default:` (func_09AD7A08_game_task). A field read scheduled
  before a global read after a store: a typed struct with real members and
  the global as `u8 *` (func_09AD7F48_game_task); a byte read-modify-write
  in a global table with swapped registers: a struct-pointer local for the
  global and an `s32` value local (func_09AD7FC0_game_task). The first
  table read scheduled among the prologue saves: a `const` table and the
  loop byte in a local (func_09AD8070_game_task). An outer `bnezl` guard
  with 0 in its slot and plain `bne`/`beq` to a shared 0 block: nested
  `if`s with one `return 0;` at the end (func_09AD7F00_game_task). The `|=`
  result stored to a second field without a reload: `a = b |= m;`
  (func_09AD7728_game_task). An extra `andi 0xffff` before a call passing a
  loop counter: declare the callee parameter `s32`
  (func_09AD7668_game_task). A `blez` with the decrement placed first:
  write the `<= 0` branch first (func_09AD8278_game_task).
- game_task batch 49 (2026-12-07, 0x09AD4F28-0x09AD7658: 20 of 21, no
  data). func_09AD52C8_game_task (0x928) was left at 99.91 % (float register
  colouring in nine lines after a `vtfm3`) and matched in batch 50. A chain of `beql`/`beq` ending
  in `bnel K` to the epilogue: one negated guard, `if (k != a && k != b
  ...) return;`; a `switch` gives `beq; nop; b` (func_09AD62C8_game_task);
  a reversed compare chain from a `switch`: an `if (k == a || k == b ...)`
  chain (func_09AD7188_game_task). A switch compiled as `beql` compares
  with a dead copy of the slot load before each case: end every case with
  `return;`, `case 0: return;` included (func_09AD6248_game_task). A
  pointer loop with the first load in a `bnezl` slot: `i = 0; do { ...;
  i++; base += 4; } while (i < 32);` (func_09AD61D8_game_task). Float to
  `u16` with `andi 0xFFFF` at both sites: `(u16)f` returned by a
  `static inline u16` helper; `slt` and `bnezl` then `addiu 1`:
  `if (sum >= K) return 1; return 0;` (func_09AD6A40_game_task). Swapped
  VFPU base registers in a helper: try every parameter order of the helper
  (func_09AD6E28_game_task, func_09AD7188_game_task). Rotated registers in
  a large branch-free block: a declaration-order hill-climb, then the
  expression forms (func_09AD5BF0_game_task). Only stack offsets wrong:
  reverse the locals' declaration order (func_09AD6940_game_task). A
  neighbour's `(s32)(x != 0) != 0` wrapper adds an `sltu` the original
  lacks: drop it when the original has `lbu; beqz`
  (func_09AD50E8_game_task).
- game_task batch 48 (2026-12-07, 0x09AD3538-0x09AD4F28: 20 of 21, no
  data). func_09AD35A8_game_task stays at 99.26 % (register allocation
  in the inlined conv_id search loop, the family of
  func_09AD0A38_game_task). A parameter copy scheduled in the `jal` slot
  after the other copies: the callee takes that register as one more
  argument even when its code never reads it (func_09AD8338_game_task
  declared `(char *)` in func_09AD3B88_game_task). An integer parameter
  copied before the float ones: declare it after them, the copy order
  follows the declaration order (func_09AD4318_game_task). `a0`/`a1`
  swapped around a `jalr`: give the callee parameter the argument's narrow
  type (func_09AD4B58_game_task). `beqzl p` to clear code after the body:
  write the non-null case first, `if (p != 0) {...} else {...}`
  (func_09AD4C80_game_task). A table base kept in a register for two
  loads at +8 and +0xC: `s32 *d = D; v = d[2];` (func_09AD4E60_game_task).
  `bnezl` then `b` to the epilogue with a dead copy of the next load: join
  the test with the earlier guards in one `||` early return
  (func_09AD3B10_game_task, func_09AD3DF8_game_task). `addu v, v` and
  `seh` on an `s16` parameter: `v += v;`, while `x = x + (s32)f` avoids an
  extra `seh` (func_09AD37F8_game_task). A counter zeroed before a
  loop-invariant pointer: `for (j = 0, slot = ...; ...)`
  (func_09AD4940_game_task).
- game_task batch 47 (2026-12-07, 0x09AD10A0-0x09AD3538: 19 of 21, no
  data). func_09AD10A0_game_task (0xB18, the twin of
  func_09AB9070_game_task, three jump tables at 0x09C0D068-0x09C0D0E8)
  reaches 99.96 % (the table names only, the words equal) only with
  func_09AC8DC8_game_task static and defined before it in the same file:
  with an extern callee one `addiu a0, sp, 0x40` comes back after the
  call; it stays in assembly until the unit bounds are settled.
  func_09AD24A0_game_task stays at 99.33 % (the hoisted global and the
  loaded entry in swapped registers). A range test `addiu -K; sltiu`:
  `(u32)((u16)a - 4) < 2`, or `(u32)(x - 5) <= 2` when the result lands in
  `at` (func_09AD1E60_game_task, func_09AD3128_game_task). `beq m, 2` then
  `bnel m, 4`: one `if (m == 2 || m == 4) return;`
  (func_09AD3128_game_task). Two `if (...) return x;` giving `bnel` and
  `b`: one `if (A || B) return x;` (func_09AD1D08_game_task). A base
  register stepped by 2 in the delay slot: a pointer local stepped in the
  `for` increment (func_09AD2960_game_task). An `addu` with the index
  first: `((s32 *)(self + K))[j]` (func_09AD29F8_game_task); with a table
  word, copy the word to a local first and build the pointer as
  `(char *)(i * 4) + (s32)self + K` (func_09AD2DC0_game_task). A hoisted
  extra `andi 0xffff` copy of a `u16` parameter: pass it as `(u16)id`
  (func_09AD1BB8_game_task). `lbu; sll 30; srl 31`: a `u8` bit-field read
  (func_09AD3238_game_task). `c.ngt.s` and `bc1f`: `if (!(d > lim))`
  (func_09AD1F78_game_task, func_09AD20E8_game_task).
- game_task batch 46 (2026-12-07, 0x09ACF5C8-0x09AD10A0: 18 of 21;
  func_09ACFE38_game_task owns its jump table at 0x09C0D048, eight words,
  checked word for word). Left in assembly, all three on the inlined
  `conv_id`/`has_id` lookup loop over a list, with only the register
  colouring of the 0/1 flag and the hoisted constants differing, after a
  retry each: func_09AD0CF8_game_task (99.30 %), func_09AD0A38_game_task
  (98.73 %) and func_09AD0B88_game_task (92.77 %, like
  func_09ABBC90_game_task). A byte compare with swapped registers: an
  early return with the loaded field on the left
  (func_09AD0F70_game_task). A field offset folded into the relocation:
  the element address in a pointer local first (func_09AD0820_game_task,
  func_09AD07B8_game_task). A clamp after an early-out: `if (f >= max)
  return 0;`, then the add from a reload (func_09ACF618_game_task). A
  two-term boolean with both compares materialised: `if ((s32)(a == b) ==
  0 || (s32)((x & 1) != 0) == 0) return 0; return 1;`
  (func_09AD0888_game_task). `ext 13, 16` that came out as `sra`: `switch
  ((u16)((u16)(f() + 0x1000) >> 13))` (func_09ACFE38_game_task). A
  leftover `mtc1 zero` and `sub.s`: subtract an `f32` local set to 0.0f
  (func_09ACF980_game_task, func_09ACF6B0_game_task); a 16-byte
  `lv.q`/`sv.q` copy: an asm helper, not a struct assignment. A float
  field in a high register: write `e->h` at each use, no local
  (func_09ACFC00_game_task). A dead copy of a block's first instruction
  after `b`: `case 0: return;`, not `break` (func_09AD0FA8_game_task).
- game_task batch 45 (2026-12-07, 0x09ACD390-0x09ACF5C8: 20 of 20;
  func_09ACD758_game_task and func_09ACE878_game_task own their jump
  tables at 0x09C0D018 and 0x09C0D030, six words each, checked word for
  word). Case labels of a shared-body group are compared from the last to
  the first: write them in reverse of the asm compare order
  (func_09ACE4D8_game_task, func_09ACE278_game_task). A field address
  kept in a register (`addiu aX, s1, off`, then `0(aX)`): typed struct
  members instead of raw-offset casts (func_09ACD5B0_game_task), and for
  a packet parameter a typed union of per-type views with the bit-fields
  directly in each view (func_09ACE878_game_task). A struct base
  recomputed before each block of stores: `o->arr[i].f` at each use, no
  element-pointer local; `beql`/`bnel` on a two-arm constant store: flip
  the test and swap the arms (func_09ACE750_game_task). Two
  strength-reduced registers: one offset counter plus one stepped pointer
  used at a single access, declared in the order of their saved registers
  (func_09ACF3A0_game_task). `ext` after `lhu`: `(u16)((u32)*p >> 12)`;
  an extra `andi` on a `u8` mask: `if ((mask & 0xFF) != 0)`
  (func_09ACE1E8_game_task). `bnezl` with the store in its slot then a
  `bgez` on the same value: one `if (a > b || a < 0)` condition
  (func_09ACF510_game_task). A bit clear on a plain byte: `o->b &= ~8`,
  not a bit-field `= 0` (func_09ACD758_game_task). A byte local masked
  into a saved register: an `s32` local, `(a & 0xFF)` at each compare,
  passed through an inline helper with `u8` parameters
  (func_09ACE878_game_task).
- game_task batch 44 (2026-12-07, 0x09ACC070-0x09ACD390: 21 of 21, plus
  func_09AC9BB8_game_task of batch 43; no data). An extra `seh` on an
  `s32` parameter before an `addu` into an `s16` field: write
  `*(s16 *)p = *(s16 *)p + n;`, not `+=`, and keep the parameter `s32`
  (func_09ACC070_game_task, func_09ACC0F8_game_task,
  func_09ACC180_game_task, func_09ACC230_game_task,
  func_09ACC2B8_game_task). A `bgtzl` where the original has `blez` to the
  epilogue: one positive guard around the body, not an early return
  (func_09ACC230_game_task). `slt` or `bne` operands swapped: the computed
  expression on the left, or the local first against a loaded byte
  (func_09ACCFA0_game_task, func_09ACD2B0_game_task). A counter and a
  walking pointer set in the wrong order: `i = 0; p = self; do { ...; i++;
  p += 4; } while (i < 4);` (func_09ACCA18_game_task). A byte field read
  often that gets its own saved register: typed struct members instead of
  raw-offset casts (func_09ACC3A0_game_task). Parameters masked with
  `andi 0xFF` at each use: declare them `s32` and cast at each use; two
  saved registers swapped beyond any declaration order: swap the
  assignment order (func_09ACCFF8_game_task). Saved registers in reverse
  order with a `seb` re-extension before calls: keep an `s8` call result
  in an `s32` local holding `(s8)f()`; VFPU address registers swapped:
  change the order of the inline helper's parameters
  (func_09ACCAF8_game_task). In func_09AC9BB8_game_task (0x1824 bytes),
  inline temporaries of two parts in the wrong stack order: wrap one call
  in a one-level `static inline` helper; an element address computed
  before a `c.eq.s` guard: read the element into a local once and test it
  in both guards.
- game_task batch 43 (2026-12-07, 0x09AC9640-0x09ACC070: 20 of 21, no
  data; func_09AC9BB8_game_task, 0x1828 bytes, still in assembly). A
  shared return of an accumulator (`beqzl`/`bnel` with `addu v0, sN` in
  the slot): `r = 0;`, nested `if`s or one `&&` condition, a single
  `return r;`, no early return (func_09ACB3E0_game_task,
  func_09ACBBA8_game_task, func_09ACBCD0_game_task,
  func_09AC9810_game_task, func_09ACBF40_game_task); the short arm in a
  `bnel` slot: the long computation in the `then` arm
  (func_09ACBF40_game_task). Cases with identical bodies: one label
  group, a separate identical case changes the `beql`/`beq` mix
  (func_09ACB3E0_game_task). A variable-count loop unrolled by 8 (`subu`,
  `slti 9` guard): a new counter, `for (j = i; j < 8; j++)`; the exit
  test in `$at`: `if (i > 7)` after a loop on `i < 8`
  (func_09AC9640_game_task). `beql x, 2` then `beql x, 1` with the store
  in its slot: `if (x != 2) { switch (x) { case 1: ... } } else ...`
  (func_09AC9AC8_game_task). A field offset folded into
  `%hi`/`%lo(sym + K)`: `Rec *r = &arr[i]; r->f`
  (func_09AC9A58_game_task). An index recomputed instead of a stepped
  `addiu 2`: a separate `char *q` stepped in the `for` step
  (func_09AC9B08_game_task). A stack vector 4 bytes too high: a 16-byte
  `Vec` (func_09ACBE20_game_task, func_09ACB9C8_game_task). A 0/1 flag
  after a first `beqzl` with 0 in its slot: a `static inline` helper,
  `if ((u8)f(a) && !(u8)f(b)) return 1; return 0;`
  (func_09ACB9C8_game_task).
- game_task batch 42 (2026-12-07, 0x09AC8690-0x09AC9640: 19 of 21, no
  data). func_09AC8DE0_game_task matches only with func_09AC8DC8_game_task
  `static` and defined before it in the same file (98.16 % with an extern:
  the original keeps `$a0` across the call); func_09AC8DC8_game_task is
  also called by func_09AD10A0_game_task, so both stay in assembly until
  one unit can span that range. One load chain computed fully before
  another, an unfolded `addiu K` before an indexed `lh`, every rewrite
  giving the same code: `#pragma opt_propagation off`, the offset pointer
  and the loaded value in locals typed by the load width
  (func_09AC9020_game_task). The last index of a three-level table read
  scheduled early with swapped registers: `e = tbl[a][b]; e += j;` with a
  typed element (func_09AC9218_game_task, func_09AC9180_game_task); a
  flag folded into `bne x, K` where the original keeps `xori; sltiu`: in
  C++, `bool f = id == K; if (f == 1)` (func_09AC9180_game_task). A loop
  offset kept in its own register from 0: `*(char **)(base + (s32)(i *
  4) + K)` with a signed `i` (func_09AC88F0_game_task). A struct offset
  folded into the base register: index an array member, `self->slots[i]`
  (func_09AC90C0_game_task). A value reloaded with `lhu` from the field
  just stored where the original masks it: compute it into a local, store
  it, pass it (func_09AC8EE0_game_task). Two loads of one row in the
  wrong order: write the stores in the opposite order
  (func_09AC93D8_game_task). Interleaved float loads: read the fields
  into locals in the load order, then assign (func_09AC8AF0_game_task).
  A missing `andi 0xFF` after a call: callee declared `s32`, cast at the
  call, `!(u8)f(...)` (func_09AC8818_game_task).
- game_task batch 41 (2026-12-07, 0x09AC5B30-0x09AC8690: 21 of 21, no
  data). Field addresses kept in saved registers (`addiu s0, o, K`, then
  `0(s0)`): typed struct members, not raw-offset macros; a large offset
  folded as `lui`/`-K` at its first uses, then `addu` of a saved
  register: `static inline u16 cur_area(void) { char *p = D; return
  *(u16 *)(p + K); }` at every site (func_09AC5B30_game_task). A table
  base kept in a register (`addiu %lo` in a slot, then `lw 4(a1)`): a
  pointer local `e3 = D_x;` placed between the two element pointer
  computations (func_09AC6A60_game_task). A plain `bnez` + `nop` on the
  flag splitting a function, `break` through its own `b`: `if (x == 0)
  { ...; return; }` then the second branch at the outer level, not
  `if`/`else` (func_09AC6EF8_game_task). A word copied to the stack and
  its bits read back: a local `union { u32 w; struct { u32 b0 : 1; ... }
  b; }` assigned through `.w` (func_09AC7450_game_task). A row address
  with `addiu K` before `+ i * 0x20`: `(T *)((int)(D + idx * 0x1D0 + K)
  + i * 0x20)`; short loads above float stores: a C++ struct copy of the
  first vector, then the other stores alternated
  (func_09AC73B0_game_task). One body behind a `beql` and a `beq`:
  stacked labels `case 1: case 2:` (func_09AC7600_game_task). A `bnel` to
  the shared epilogue at the end of a compare chain: one negated
  condition, `if (!((x == A || x == B) && (y == D || y == E))) return
  0;`; a `seb` on an `s8` argument: callee parameter `s16`; offset
  counters turned into pointer registers: `o->arr[i].f` at each use, no
  pointer local to an element (func_09AC7908_game_task). A redundant
  `seb` with index and row registers swapped: narrow inside the first
  index use, `o->f[k = (s8)k]` (func_09AC8350_game_task). An extra `andi
  0xFF` before `beqz` on a `u8`: `if (f)`, not `if (f != 0)`
  (func_09AC84F8_game_task).
- game_task batch 40 (2026-12-07, 0x09AC47C0-0x09AC5B30: 20 of 20; the
  jump table of func_09AC49D8_game_task and the pointer to member {0, -1,
  func_09AC49D8_game_task} of func_09AC4C30_game_task owned by their
  units). A sorted list ended by -1 (`seb; beq -1; slt; beqz; lb; bne
  -1`): `s8 c; if (c != -1) do { if (c >= i) break; c = *++list; } while
  (c != -1);` (func_09AC4D30_game_task). A speed-mode loop unrolled by 8
  that recomputes `base + i` on each pass (`addu` in the `bnezl` slot):
  `#pragma opt_strength_reduction off` (func_09AC59A8_game_task). A base
  offset and a field offset kept as two `addiu`: step the pointers in
  their own statements, `o += 0x250; node_copy(o, r);`
  (func_09AC5618_game_task). Per-slot fields whose `sll`/`addu` is
  recomputed at each access: a struct of member arrays indexed by `i`,
  not raw offsets (func_09AC5520_game_task). A case whose call then
  branches to the epilogue shared with `default`: `case 3: f(p);`
  falling into `default: return;` (func_09AC4850_game_task). A copy
  helper in `asm` taking `(src, dst)` loads the destination global first
  (func_09AC58D0_game_task). A sparse `switch` of identical returns: the
  labels behind one `beql` and the plain `beq` that follow form one group,
  the others stay single cases (func_09AC5870_game_task,
  func_09AC5810_game_task). A counter-scaled term set after the loop
  guard: `i * 200` at each use, no accumulator local
  (func_09AC5228_game_task).
- game_task batch 39 (2026-12-07, 0x09AC3428-0x09AC47C0: 20 of 20, no
  data). Two `&&` tests that set one flag, the first `beql` skipping the
  second with the store in its slot: one `if ((A && B) || (A && C)) flag
  = 0;`, the shared test repeated (func_09AC3698_game_task,
  func_09AC3A08_game_task, func_09AC4178_game_task,
  func_09AC3870_game_task). `bgezl` on an `lbu` byte with no `seb`: `s32
  c = *p++; if (c < 0)` (func_09AC3870_game_task). A skip loop with the
  advance call right after the failing test: `while (1) { if (cond)
  break; p = advance(...); }`, exit code after the loop
  (func_09AC3450_game_task). Mapped ids (`beql` with a move in the slot,
  `beq`/`b` with `andi` in each arm in a loop): one `static inline u8
  map_id(u8 b) { u16 v = T[b]; return v != 0xFFFF ? v : b; }`
  (func_09AC3CD0_game_task). A list walk guarded by `beqz` and rotated
  to a bottom `bnel`: `e = head; if (e) do { ...; e = e->next; } while
  (e);` (func_09AC4700_game_task). A big-endian `u16` read whose pointer
  step sits in a `jal` slot: `id = (u16)(p[0] << 8) | p[1]; p += 2;`
  (func_09AC4428_game_task). An offset register stepped by 4 beside an
  `s8` counter: its own `s32 k`, `do { ...; i++; k += 4; } while (i <
  4);`; a `seb`'d counter passed on: callee parameter `s32`
  (func_09AC45B0_game_task). One `lhu` then `seh` for a compare and the
  same register passed on: `(s16)(h = *(u16 *)(p + K)) != 0xFF`
  (func_09AC3EE0_game_task).
- game_task batch 38 (2026-12-07, 0x09AC2EA8-0x09AC3428: 21 of 21, no
  data; eleven are leaves of 8 to 0x30 bytes). Null-guarded table reads
  with the load in a `bnezl` slot: `if (p == 0) return 0; return
  *p;` (the positive form gives `beqzl`) (func_09AC3328_game_task,
  func_09AC33C8_game_task). A row pointer then an index byte: two
  statements, `t = *(T **)(base + i * K); t += *p;`, so the row loads
  first (func_09AC2FE8_game_task, func_09AC3060_game_task). `sltu; xori
  1; andi` into a flag: `u8 b = !(x != 0);` then `if (b) { while (b) {
  ... } }` (`b = (x == 0)` gives `xor` + `sltiu`)
  (func_09AC2EA8_game_task).
- game_task batch 37 (2026-12-07, 0x09AC1478-0x09AC2EA8: 20 of 20;
  func_09AC2B80_game_task owns its initialised local `s32[3]` at
  0x09BCF170, func_09AC2880_game_task the jump table 0x09C0CFE0 (7 words,
  checked word by word)). Slot pickers (func_09AC1578_game_task,
  func_09AC2310_game_task, which stalled at 99.70 % with the code in a
  `static inline` helper: inline it, then search the six declaration
  orders): in speed mode, collect with `buf[n] = i;
  n++;` (not `*q++ = i`), `i = 0; n = 0;` before `for (; i < N; i++)` in
  the original's order, one counter `i` for every loop. A `u8` flag
  that gets its own `li 1` apart from a case compare: `u8`, not `s32`
  (func_09AC2D40_game_task); its loop guarded once and tested at the
  bottom: `if (flag) do { } while (flag);`. A case whose first load sits
  in the `beqzl` slot that reaches it: `case 0: { u8 m = *p++; ... }`
  (func_09AC2A78_game_task). An inverted test in a loop body (`bnezl`
  for `beql` + `b` to the step): one-case `switch (c) { case 0: ...;
  break; }` (func_09AC2020_game_task). A switch default rebuilding a
  constant with `li`: a dummy `case 0:` in the default group
  (func_09AC2880_game_task). An extra `andi 0xFF` after a call tested
  against zero: the callee returns `s32` (func_09C400D0, game_sub)
  (func_09AC2078_game_task). Double `seb` on a count and a call result:
  `s8` locals, `s32` counter (func_09AC1BC0_game_task). `(s32)((x & 2)
  != 0) != 1` keeps `sltu` and the shared 1 (func_09AC2740_game_task).
- game_task batch 36 (2026-12-07, 0x09ABFFB0-0x09AC1478: 21 of 21, no
  jump table). Again script commands of one template (start from
  unit_09ABA240.c, unit_09AB7520.c, unit_09ABCB40.c or unit_09ABC500.c).
  A byte read and stepped inside a compare (`x != *p++`) swaps the loads
  or the `beq` operands: `u8 c = *p; p++; if (x != c)`
  (func_09ABFFB0_game_task, func_09AC00B0_game_task). `addiu -2; sltiu 2`
  on a byte: `(unsigned int)(p[1] - 2) < 2` (func_09AC00B0_game_task). A
  `while (A && B)` skip loop rotated to the bottom: `while (1) { if (A1)
  break; if (A2) break; call; }` (func_09AC02D8_game_task). `u8`
  bit-fields are allocated from the least significant bit: `sll N; srl
  31` reads bit 31-N (func_09AC03F0_game_task). A `u8` flag set on two
  paths and kept in a register for a `beqzl` at the loop head: `if (id ==
  K) go = 1; else { if (eq) break; go = 1; } while (go)`, speed setting
  and `opt_rebuildconditionals off`; a `u8` inline 0/1 result in two
  registers: one ternary `return c ? 1 : (T[id] == 0);`
  (func_09AC0468_game_task). Stream id and field in swapped registers
  through two inlined conversions: read the big-endian `u16` through its
  own `static inline` helper (func_09AC06C8_game_task). Extra `andi 0xFF`
  on byte arguments: `s32` locals (func_09AC0F00_game_task). Index-first
  `addu` order: `((s32 *)(p + off))[i]` or a struct array member, not a
  raw byte sum (func_09AC12F8_game_task, func_09AC1328_game_task). The
  duplicated `addiu v0, s0, 1` of `if (*p) return p + 1; f(...); return
  p + 1;` is two returns, not a shared tail (func_09AC1388_game_task,
  func_09AC13D8_game_task, func_09AC1428_game_task).
- game_task batch 35 (2026-12-07, 0x09ABE788-0x09ABFFB0: 20 of 20, owns
  the jump table 0x09C0CFB8-0x09C0CFE0 of func_09ABF9D0_game_task, C++ for
  its virtual calls). Most are script commands of one template (marker
  byte and case-0 guard changed). A flag cleared by two tests with a
  `beql` carrying `flag = 0` in its slot: one `||` of the two full `&&`
  conditions (func_09ABEE68_game_task, func_09ABFBF0_game_task,
  func_09ABF040_game_task). A byte compared twice with a field: read it
  once into a local (`c = *p++;`) (func_09ABFBF0_game_task,
  func_09ABEC10_game_task). `bnel` with 1 in the slot, then `b` and the 0:
  `if (x == v) flag = 0; else flag = 1;` (func_09ABF9D0_game_task).
  `beqzl obj` with `hit = 1` in the slot: `if (obj != 0) { ... } else hit
  = 1;` (func_09ABE938_game_task). A skip loop whose call comes before the
  found branch: `while (1) { if (p[0] != K || p[1] != 2) p = f(); else {
  ...; break; } }` (func_09ABF6C0_game_task). `andi 0xFF; beqzl` then an
  unmasked `beqz` on the same register: an `s32` flag tested as `if
  ((u8)flag)` then `while (flag)` (func_09ABF040_game_task). The unsigned
  byte-to-float sequence: `(f32)(u32)*p++` (func_09ABF558_game_task).
- game_task batch 34 (2026-12-07, 0x09ABD008-0x09ABE788: 18 of 19, owns
  the jump table 0x09C0CF90-0x09C0CFB8 of func_09ABD218_game_task, a copy
  of func_09ABC758_game_task's form). func_09ABDA28_game_task,
  func_09ABDA58_game_task, func_09ABDA88_game_task, func_09ABD978_game_task
  and func_09ABD690_game_task are one getter with only the field offset
  changed. A search loop that `bnel`s back with the step in its slot,
  where every loop form gave `beq exit; nop; b top`: nest the code after
  the loop inside its exit branch (`for (;;) { if (k->key == -1 || k->key
  == x) { ... return 0; } k++; }`; func_09ABE400_game_task,
  func_09ABE5C8_game_task). Two returns of one value sharing a `beql` to
  the epilogue: `goto found;` into the second `if` (func_09ABE400_game_task).
  A masked byte test with the raw byte added: `u16 c`, `(u8)c == 0`, `(c
  & 0xFF) == 0xFF`, `sum += c` (func_09ABD9A8_game_task). An early `beql`
  on the equal case: `if (x != -1) return p + 4;`, the inner test kept as
  a plain `if` (func_09ABD6C0_game_task). func_09ABBC90_game_task (batch
  33) rose to 99.58 % on retry: a loop-invariant global read inside the
  innermost inline instead of passed down, `recs[(s32)o->b568]` for the
  `andi 0xFF` recompute after a loop, a one-line accessor inline for a
  reloaded byte field. func_09ABDAD8_game_task (91.10 %, NonMatching):
  the original spills `self` and keeps the u16 id in s1; ours does the
  reverse.
- game_task batch 33 (2026-12-07, 0x09ABB228-0x09ABD008: 19 of 20, owns
  the jump table 0x09C0CF60-0x09C0CF8C of func_09ABC758_game_task, a C++
  unit for its virtual calls). Most functions are script commands of one
  shape (func_09ABA240_game_task): `switch (*p++)` with cases 0, 1, 2 in
  source order and no `default`, a marker byte per command; start from a
  matched one. A loop with both a top and a bottom test on a `u8` flag
  that is always 1, set by `andi` from the case register: set the flag
  in each arm of an if/else chain (with `break` out of the switch in the
  other arm) and write `if (flag) do { ... } while (flag);`
  (func_09ABB448_game_task, func_09ABC3D0_game_task). A read of the
  stream byte kept apart from the increment: `v = *p++;` into a named
  local, not inline in the compare (func_09ABBB90_game_task,
  func_09ABB908_game_task). `sltiu; beqz` then `beq 2` / `beq 1` on a 0/1
  call result: a switch on the flag, `case 1: break; case 2: break; case
  0: ...` (func_09ABCD90_game_task); an outer `default: return p;`
  added a separate `b end` block. `beq` operands swapped after two
  inlined u16 results: locals in computation order, compared in reverse
  (func_09ABC500_game_task). A `u8` buffer element type gives `lbu` even
  for `s8` values (func_09ABC8B8_game_task). func_09ABBC90_game_task
  (98.09 %, NonMatching): register allocation only; `#pragma
  opt_dead_assignments off` fixed its parameter saved registers (+1.1 %).
- game_task batch 32 (2026-12-07, 0x09AB9E00-0x09ABB228: 18 of 19, plus
  the retry of func_09AB9070_game_task; owned data: the jump tables
  0x09C0CE60-0x09C0CF60). func_09AB9E00_game_task,
  func_09AB9EB0_game_task, func_09AB9F60_game_task and
  func_09AB9F78_game_task are game_sub's func_09C41BB0_game_sub,
  func_09C41C60_game_sub, func_09C37700_game_sub and
  func_09C41D28_game_sub (grep a float constant's hex value to find such
  copies). func_09AB9070_game_task (98.15 % in batch 31): the x/z angle
  conversion scheduled after the y angle; converting each component
  through `static inline f32 a2r(u16 a)` instead of a cast in the
  assignment fixed it. A halfword store of -1 reusing the register of
  earlier `sb -1` stores where the original loads `ori 0xFFFF`: write
  `*(u16 *)p = 0xFFFF` (func_09ABAAC0_game_task). Loop counters and
  pointer steps in rotated registers over several short loops: one counter
  variable for every loop (func_09ABA3B0_game_task). A two-level table
  load with swapped `addu` operands: array indexing,
  `((T **)base)[i + 15][j]` (func_09ABAA38_game_task,
  func_09AB9FC8_game_task). `!(x < 0.0f)` gives `c.lt.s`; `x >= 0.0f`
  gives the original's `c.nge.s` + `bc1fl` (func_09ABA7F8_game_task).
  func_09ABAA90_game_task (91.67 %, NonMatching): a `b` to the next
  `jr ra` with the last load in its slot; probes show mwccpsp emits that
  shape only with three live return paths.
- game_task batch 31 (2026-12-07, 0x09AB4B10-0x09AB9E00: 19 of 20, no
  owned data). func_09AB4B18_game_task is game_sub's
  func_09C1AC68_game_sub and func_09AB9D50_game_task its
  func_09C41B00_game_sub (BOOT.BIN func_088653D0); the next two are the X
  and Y rotations of the same family. The script readers
  func_09AB4B68_game_task (0x1B04) and func_09AB7758_game_task (0x11DC)
  are long sparse switches, compare chains with no jump table: generate the
  cases from the asm compare chain in reverse order (MW compares a sparse
  switch's cases in reverse source order). A plain `beq` + `nop` to a
  one-instruction body, right after a `beql` to the epilogue with that same
  instruction in its slot: the two values are one label group (`case 0x92:
  case 0x93: p += 1; break;`). A post-increment read kept apart (`lbu v1,
  0(v0); addiu a1, v0, 1`): `switch (*p++)`, not a temporary
  (func_09AB7420_game_task, func_09AB7520_game_task). A dead load before
  `jr ra; nop`: `u8 x = *p; if (x == 0) return;` (a `volatile` read goes
  into the delay slot; func_09AB6678_game_task). A loop test copied once
  before the loop, each copy with its own call: `if (t) r = f(); else
  while (1) { if (t) { r = f(); break; } step; }`
  (func_09AB8938_game_task). `bnel` back with `p = r + 3` in the slot and
  `b` out with `p = r + 2`: `while (1) { r = f(); if (r[1] == 0xFF) { p =
  r + 2; break; } p = r + 3; }` (func_09AB89E0_game_task,
  func_09AB8B88_game_task). `bnez v0` with the saved copy in its slot: `if
  ((p = f()) == 0) p = g();` (func_09AB4B68_game_task). A 0/1 flag compared
  with a table value, `bnel` with 1 in its slot: an inline that returns 0
  or 1 into an `s32` local, under `opt_rebuildconditionals off`
  (func_09AB8D48_game_task). A `bnel x, K` + `bnez y` pair to separate
  `move v0, p` blocks: one `if (x == K && y == 0) { ... } else return p;`
  in a `while (1)` (func_09AB7628_game_task). func_09AB9070_game_task
  (98.15 %, NonMatching, owns jtbl_09C0CE60/CE90/CEA8_game_task; the
  compiled tables map every case like the original words) differs only
  in the order of one stretch of its outer case 6.
- game_task batch 30 (2026-12-07, 0x09AB42E8-0x09AB4B10: 20 of 20, no
  owned data). The helpers 0x09AB42E8-0x09AB4364 are the BOOT.BIN helpers
  after func_088DC40C; func_09AB4750_game_task to func_09AB4AB0_game_task
  are func_09AB46F0_game_task with only the vtable symbol changed.
  func_09AB4368_game_task (97.74 %) puts a store in the delay slot of its
  call to func_09AB42B0_game_task only when that callee is `static` and
  defined earlier in the same file (a global definition earlier is not
  enough); its twin func_09AB3FE8_game_task, earlier in the file, keeps
  its code with a forward `static` declaration. Merged into one unit,
  src/overlays/game_task/unit_09AB3FE8.cpp (0x09AB3FE8-0x09AB462C, eleven
  functions, the helpers without the speed setting): all at 100 %.
- game_task batch 29 (2026-12-07, 0x09AB3500-0x09AB42E8: 20 of 20, no
  owned data). func_09AB3FE8_game_task is the BOOT.BIN function
  func_088DC40C (src/unit_088DC40C.cpp) with only the helper names
  changed: grep src/ for a matched copy by callees and stride before
  writing. Two loop set-up moves in swapped order: both inits in the
  `for` header, counter first (func_09AB3AC8_game_task,
  func_09AB3B08_game_task). Repeated clear loops with swapped registers
  after the first: one `static inline` clear helper per array
  (func_09AB35F0_game_task). A stepped pointer that folds the field
  offset (`addiu a2, a0, K`): index an array member of a typed struct
  (func_09AB3840_game_task). A loop entered with no branch to the test:
  `do {} while`; a `beql` to the step with `i++` in its slot: one `if (e
  != 0 && flag)` (func_09AB38F0_game_task). Two byte stack locals at
  swapped addresses: swap their declarations
  (func_09AB3540_game_task). A max-search loop stepping the pointer after
  the guard: `i = 1; if (i < n) { e++; do { ... } while (i < n); }`; `n
  > 1` gives `slti v0`, `n >= 2` `slti at` (func_09AB3CB0_game_task).
- game_task batch 28 (2026-12-07, 0x09AB1078-0x09AB3500: 20 of 20;
  func_09AB15D8_game_task owns the 90-word jump table at 0x09C0CCF8,
  checked word by word, and func_09AB1220_game_task the pointer to a
  virtual member at 0x09BB8810). A factory switch whose 35 case bodies
  differ only in size and vtable: the game_sub `mem != 0 ? make() : 0`
  inline helper, bodies in the original block order with their labels
  grouped (func_09AB15D8_game_task). A field reached through raw offset
  casts kept in an extra saved register (`addiu s0, s1, K`): make it a
  struct member (func_09AB2A90_game_task, func_09AB12D8_game_task for a
  pointer to member at +0x1214). A switch default `ori 0xFFFF; andi
  0xFFFF`: a `u16` local assigned in each case, returned once
  (func_09AB31C8_game_task). An early exit with `lw ra` in the delay slot
  and no `addu v0, zero, zero`: return the null pointer variable itself
  (func_09AB2958_game_task, func_09AB2B40_game_task). The parameter order
  of an inline helper sets its argument registers
  (func_09AB2FF0_game_task, func_09AB2E68_game_task). `bnel` operands
  swapped on an array element: a pointer local to the element
  (func_09AB3460_game_task). The order of constant stores to a stack
  struct sets which register each constant gets (func_09AB2DD8_game_task).
  A stepped base that is a copy of `a0` with the loads at the field offset:
  step `p = arg0; p += 4` and read `*(char **)(p + K)`
  (func_09AB1398_game_task).
- game_task batch 27 (2026-12-07, 0x09AAFA10-0x09AB1078: 20 of 20, no
  jump table; func_09AB0108_game_task owns the pointer to a virtual member
  at 0x09BB8688). A VFPU quad copy (`lv.q`/`sv.q`) needs the `asm` helper,
  a struct assignment gives four `lwc1`/`swc1` pairs; `(u16)x % 2` gives a
  signed-modulo fixup, `((u16)x & 1)` the plain `andi`
  (func_09AB0198_game_task, func_09AB07D8_game_task). An early return on a
  masked flag with `andi; sltu; bnel` and no hoisted 1: `if ((s32)((x & K)
  != 0) != 0) return;` (func_09AB1008_game_task). Cases with one body: one
  label group, `case 6: case 7:`; the stepped pointer declared before the
  counter to swap their saved registers (func_09AB0C78_game_task). A
  constant off by one ulp: `-0.8726647f`, not `-0.87266463f`
  (func_09AB07D8_game_task).
- game_task batch 26 (2026-12-07, 0x09AAD498-0x09AAFA10: 20 of 20, no
  jump table; func_09AAD4A8_game_task, func_09AAD598_game_task,
  func_09AAEC60_game_task and func_09AAEDB8_game_task own pointers to
  virtual members at 0x09BB7B60, 0x09BB7B70, 0x09BB82B0-0x09BB82CC and
  0x09BB82D0, each 8-aligned, the zero word after each kept as data).
  A pointer to member copied from named data (`D_09BB7E18_game_task`)
  through `__ptmf_test` keeps the original names; one built with `PMF pm =
  &C::v7` is a constant the unit owns (func_09AAE118_game_task against
  its twin func_09AAD598_game_task). A 12-byte copy whose loads and
  stores interleave: copy it as a PMF, `*(PMF *)dst = *(PMF *)&tmp`
  (func_09AAE098_game_task). A stack local placed below the inline
  temporaries in the original: move it and its code into a `static
  inline` called at the end; temporaries are allocated in expansion
  order (func_09AAE118_game_task, func_09AAD598_game_task). Timer window
  test with float registers swapped: an inline taking the values as
  float parameters; a constant off by one ulp: the folded expression
  `6.2831855f * (1.0f / 360.0f)` (func_09AAE118_game_task). `sltu; xori
  1; andi 0xFF; bnez`: `if ((bool)!(bool)(x & 2) == false)`
  (func_09AAEC60_game_task). Compare operands swapped on a table element
  in a speed loop: read it into an `s16` local first
  (func_09AAEDB8_game_task). The byte argument read through the saved
  copy of `a0`: callee parameter `u8` (func_09AAEBA0_game_task). Two
  `addu` from one global in a different order in twin blocks: locals
  assigned in the original order in the block that differs; a callee
  prototype with the float last changes the argument set-up order
  (func_09AAF490_game_task).
- game_task batch 25 (2026-12-07, 0x09AAC998-0x09AAD498: 20 of 20, no
  jump table). `xor; sltiu 1; bne` against a register holding 1 (C
  folds `(a == b) != 1` to `bne a, b`): a C++ `static inline bool`
  helper tested `!= 1` (func_09AACC58_game_task). Extra `seh`/`seb` and
  another register on an s16 read-modify-write: `*p = *p + n;`, not `+=`
  (func_09AACDA0_game_task). A loop count read once before the loop:
  `n = ...; i = 0; if (n > 0) do {...} while (i < n);` with `n` an `s32`
  (an `s8` local adds a `seb`) (func_09AACFC8_game_task). `addu base,
  offset` swapped in an inline table read: `*(char **)(base +
  (s32)((char *)(i * 4)) + 0x1220)` (func_09AAD138_game_task). `beq`
  chain to one shared `return 0` with the work on the fall-through: the
  values as `case ... : break;` in descending order, the work in
  `default:` with its own `return 1;`, `return 0;` after the switch
  (func_09AAD280_game_task). Calls into game_sub keep the bare names of
  the assembly (`func_09C56E00`, `func_09C31528`): constructor and
  destructor shapes copied from the matched game_sub units
  (func_09AAD318_game_task, func_09AAD350_game_task,
  func_09AAD3B0_game_task).
- game_task batch 24 (2026-12-07, 0x09AA99B0-0x09AAC998: 20 of 20, no
  jump table). Array row address computed twice or `lw pos` on the wrong
  base: take the element address once, `Point *e = &D[i][j]; k =
  e->flags; v = e->pos;` (func_09AA9CB0_game_task). `#pragma
  opt_propagation off` when an early `return ret` of a still-constant
  `ret` comes out as `addiu v0, K` and two saved registers swap
  (func_09AAA720_game_task, justified in its header); `x == 0 || x ==
  0xFFFE || x == 0xFFFF` gives `beqzl` plus the `(x - 0xFFFE) < 2` range
  test. `slt` where the original has `sltu` on a u16: `u` suffix on the
  constants (func_09AAA290_game_task). Extra `seb` after the first `lb`
  of an s8 read-modify-write: `*p = *p + d;`, not `+=`
  (func_09AAA640_game_task). `blezl` to an early return with the constant
  in its slot: `if (r->n > 0) { ...; return v; } return K;`
  (func_09AAAA40_game_task). An inlined flag helper giving `sltu; bnezl;
  beqz; b`: nested positive ifs, one shared `return 0`; both arms of an
  if/else falling to one `return 1` (func_09AA99B0_game_task). A first
  `beql` to the epilogue then a doubled `b` for the default: `case K:
  return;` last among the cases, then `default: return;`
  (func_09AA9F68_game_task). A sentinel-ended table walk guarded at the
  top and tested at the bottom: `if (t->n != 0xFFFF) do {...} while
  (t->n != 0xFFFF);` (func_09AAB210_game_task, 0x1580 bytes, a 48-value
  compare chain). `xor; sltiu; li 1; bnel`: C++ `bool eq = a == b; if (eq
  == true)` or `(s32)(a == b) == 1` (func_09AAC7E8_game_task,
  func_09AAC870_game_task).
- game_task batch 23 (2026-12-07, 0x09AA6C70-0x09AA99B0: 19 of 20, jump
  tables of func_09AA83D8_game_task at 0x09C0CC70-0x09C0CCC4 and of
  func_09AA8750_game_task at 0x09C0CCC8; func_09AA89C8_game_task
  matched on 2026-12-20, below). Same-shape
  functions matched by copying a matched neighbour and changing its
  constants (func_09AA6C70_game_task from unit_09AA6B88.c,
  func_09AA9148_game_task from unit_09AA5170.cpp). A 0xFFFF held in a
  saved register and set again by `ori` in one arm: a function-level
  `u32` local assigned after the call it is compared with and again in
  that arm (func_09AA6D70_game_task). An if/else of two calls where `beql
  x, K` goes to the second and the first sets its last argument before
  the `jalr` with a `nop` slot: `switch (x) { default: A; break; case K:
  B; break; }`, `default:` first (func_09AA6D70_game_task,
  func_09AA7480_game_task). A plain `bnez` + nop flag test followed by a
  read-modify-write of the same word: read the word into a local, test
  `(s32)((f & 1) != 0) == 0`, store `f | 1` from the local
  (func_09AA8EC8_game_task; `|=` gives `bnezl`). `sltu` then a plain
  `beqz` to a shared `return 0`: C++ `(bool)(x & 8) != 0`
  (func_09AA86C8_game_task). `c.nge.s` + `bc1tl` then `c.le.s` + `bc1f`:
  one `if (h >= lo && h <= hi) {...; return 1;} return 0;`
  (func_09AA8CB0_game_task). u16 angles converted one at a time between
  the multiplies: one statement per conversion on a float local, then its
  product, `(f32)(s32)(u16)v` for a plain `andi` + `cvt.s.w`; a 16-byte
  int vector above the float spill slots: `aligned(16)` on its type
  (func_09AA9810_game_task). A guard switch whose `default` keeps `beq x,
  K, body; nop; b ret`: an `else { done = 0; }` arm on the `if` holding
  it, plus one redundant `done = 0;` in its empty case
  (func_09AA83D8_game_task). func_09A6F138_game_task and
  func_09A6F2E0_game_task now take the argument their callers pass.
- game_task batch 22 (2026-12-06, 0x09AA39B0-0x09AA6C70: 19 of 20, jump
  table of func_09AA5170_game_task at 0x09C0CC10; func_09AA5EB0_game_task
  NonMatching at 96.39 %). A compare chain without a table: the order of
  the compares is not the source order reversed; try the case orders
  (func_09AA4B00_game_task: 0, `case 1: default:`, then an empty `case 2`
  last). The last compared value `beq` to its own block then `nop; b`:
  list it as an extra label of the next block (`case 0x99: case 0xE5:`,
  func_09AA39B0_game_task). A `jal` opening `default:` with an empty slot
  after a `beql` of the last value to the epilogue: drop that `case K:
  break;` and put `if (k == K) break;` first in `default:`
  (func_09AA63B0_game_task). Dead copies of branch-likely slots in our
  build only: replace a deep `return;` with `goto end;`
  (func_09AA4170_game_task) or join the guards into one `if` and wrap the
  tail (func_09AA4CD0_game_task). `li a1, K; seb; negu; seb` folded to
  `li a1, -K`: `d *= -1;` (func_09AA4CD0_game_task). An `lb` count with
  `seb` before the loop: an `s8` local (func_09AA6A18_game_task). A stack
  float written by an asm block and read late: copy it to a new local
  right after the asm (func_09AA6000_game_task). `xori; sltiu` where the
  original has `bne x, 1` with 0 then the value: `s32 v = 0; if (x == 1) v
  = 1;` (func_09AA5170_game_task). Branches to the epilogue straight from
  each arm: a `return;` in each arm of the if/else
  (func_09AA3B70_game_task).
- game_task batch 21 (2026-12-06, 0x09AA0800-0x09AA39B0: 20 of 20, two
  jump tables of func_09AA0D08_game_task at 0x09C0CBD0-0x09C0CC0C). A
  compare chain whose last `beq x, K` + `nop` targets the very next
  instruction (the shared default block): open that case group with an
  extra label the original never compares, `case 0: case 2: case 3:
  default:` (func_09AA14C0_game_task, as func_09C1CB38_game_sub). A
  `beql x, K; <assign>` chain where several values give the same result:
  one `case` per value, each with its own repeated body and `break`
  (func_09AA3638_game_task). An `lh` argument scheduled after a global
  `lw` that the original loads later: type that callee parameter `s32`
  (func_08830728's fourth, func_09AA3638_game_task, func_09AA0D08_game_task,
  func_09AA1DA0_game_task); an `lhu` of an `s16` field passed as `u16`
  loaded too early: `*(u16 *)&o->f` (func_09AA1DA0_game_task). Float
  stores built with `lui`/`ori` + `sw`: store the bit pattern through an
  `s32` (func_09AA2F78_game_task, func_09AA0D08_game_task); a store pair
  repeated in each arm before its `b` to the epilogue: write the stores
  in each arm, end arms with `break` (func_09AA2F78_game_task,
  func_09AA0D08_game_task). Both arms of an if/else jump to the epilogue
  with their slots swapped: an explicit `return;` at the end of the `if`
  arm only (func_09AA1A60_game_task). An increment-and-break block placed
  before the main block: write it as the `else` of a positive `if`
  (func_09AA2C50_game_task). Code after a guard switch whose branch-likely
  slots are copied dead: nest it inside the guard's `case 1: default:`
  group (func_09AA2490_game_task, the batch-33 lever on a 0x72C body);
  `bnezl x` with the store in the slot: a ternary whose first arm is the
  taken value; a threshold that must not fold to `slti; xori`: if/else
  stores (func_09AA2490_game_task).
- game_task batch 20 (2026-12-06, 0x09A9EB08-0x09AA0800: 20 of 20, no
  jump table). The constant 1 of an `xor; sltiu; bne v0, a1` test held in
  `$a1`, with the loads shifted to other registers: the next call takes a
  second argument equal to 1 that shares the register; read the callee's
  prologue for an `$a1` save and pass it (func_09A9ECD8_game_task,
  func_09A9EEF8_game_task, both calling func_09AA99B0_game_task). A state
  compare tested first by its own `beql` to the epilogue, before the
  switch: a plain `if (s == 2) return;` ahead of a switch holding only the
  other cases; `case 2:` inside the switch changes the compare order and
  a register (func_09A9FBC0_game_task). A ternary of two small constants
  computed into a temporary and copied with `seh` into a saved register:
  an `s16` local set from the ternary under `#pragma opt_propagation off`
  (func_09AA0728_game_task). A guarded decrement whose store address is
  hoisted into the branch slot (`addiu a0, s0, K`): a typed struct member
  instead of a raw offset (func_09AA0600_game_task; the same for a field
  compared in two separate tests, func_09A9FCC0_game_task). A byte
  increment stored through a computed address: `p[K] = ((u8 *)p)[K] + 1`
  (func_09A9EB08_game_task) or `(*(u8 *)(p + K))++` (func_09A9EBB0_game_task).
  `lhu; addiu -1; sh; seh; blezl`: `(*(s16 *)(p + K) = *(u16 *)(p + K) - 1) >
  0`; `addu` of a 140-byte record index before the base: `(idx * 140 +
  G)[0x30]` with `G` a `u8 *` (func_09A9F4B0_game_task). A float constant
  stored with `lui`/`sw` in both arms of a branch: an if/else assigning
  the float in each arm, not a ternary (func_09A9F7E8_game_task). A range
  test `addiu; sltiu 2` on two case values: `if ((u32)(r - K) < 2)`
  (func_09A9FF90_game_task).
- game_task batch 19 (2026-12-06, 0x09A9A870-0x09A9EB08: 20 of 20, five
  jump tables at 0x09C0C948-0x09C0CBCC, func_09A9A8E0_game_task a
  128-case dispatch). A branch arm that reloads a field the switch already
  loaded, copies `$a0` again and rebuilds a constant still in a register:
  the arm is a join point, written as a switch with a redundant label,
  `switch (a1) { case 0: default: <arm>; break; case 1: ...; }`; the
  `case 0:` next to `default:` is what stops the reuse, `default:` alone
  does not (func_09A9C890_game_task, func_09A9D828_game_task,
  func_09A9D378_game_task). A callee argument with no set-up before the
  call is the constant of the preceding compare (`addiu a1, zero, 1` for
  `bnel`, `$a2` = 2 or 6 left by a case compare): pass that constant
  (func_09A9C060_game_task, func_09A9B0E0_game_task,
  func_09A9CB58_game_task, func_09A9D9D0_game_task). VFPU transform with
  the matrix and vector address registers swapped: order the inline
  helper's parameters `(Mtx *m, Vec *src, Vec *dst)` (func_09A9DFE0,
  func_09A9B948, func_09A9CFB0, func_09A9D378 _game_task). A struct of
  integer angles wanted below the spilled float parameters of a VFPU
  inline: `__attribute__((aligned(16)))` on its type
  (func_09A9CFB0_game_task). A 0/1 flag whose second field load sits in
  the first test's delay slot: read the field into a `u32` local (or pass
  both fields to the inline) before the test, then if/else on a `u8`
  result (func_09A9C430_game_task, func_09A9DAC0_game_task,
  func_09A9B948_game_task). A flag word in a local swaps which test of an
  `||` chain is branch-likely: read the field again at each use
  (func_09A9CFB0_game_task). A raw `char *` field read twice hoisted as an
  address into a saved register: make it a struct member
  (func_09A9E188_game_task). One saved register masked `0xFFFF` at one use
  and `0xFF` at another: two locals of those widths with disjoint
  lifetimes (func_09A9CB58_game_task). A `state++` that must reload the
  byte inside a switch arm: `(*(u8 *)(p + K))++` (func_09A9D9D0_game_task).
  Float call argument built with `lui`/`ori`/`mtc1` instead of `lwc1`: the
  speed setting (func_09A9B0E0_game_task, func_09A9D378_game_task). Inner
  switch case order sets the block order and the compare constants:
  `case 4: case 6:` before `case 2:` (func_09A9DAC0_game_task).
- game_task batch 18 (2026-12-06, 0x09A91F28-0x09A9A870: 20 of 20, five
  jump tables at 0x09C0C868-0x09C0C944). Dead copies of branch-likely
  slot instructions after every `b` across a whole function: they come
  from one redundant assignment a late pass removes; one `else ret = K;`
  (the value already held) brought them back in func_09A92128_game_task,
  while an early `return` nested in an if/else arm whose join also
  returns removed them in func_09A9A208_game_task (write the inner test
  as a positive `if` around the call instead). A flag inline with `if
  (f & K) return 1; else return 0;` adds a `b; nop` block there: drop the
  inner `else`. A single case value compared with its own `beql` belongs
  to the neighbouring case group (func_09A92128_game_task). Float register
  colouring only (`mul.s` operands or `div.s` numerator and denominator
  swapped): a redundant `(float)` cast on the numerator, one expression
  per component (func_09A96FB8_game_task). Stack slot 4 bytes too high for
  a float copied through integer registers: keep it in the second word of
  a two-word local (func_09A98A10_game_task). Statement order of address
  sums sets their registers (func_09A98A10_game_task). A 4-byte colour
  struct copied with `lwc1`/`swc1`: `__attribute__((aligned(4)))` and a
  whole-struct copy; three loads grouped before three stores: read into
  temporaries first (func_09A97F70_game_task). A `beqz` test pair with
  `nop; b end` before the next block: one negated `||`/`&&` condition with
  `return`; a 0/1 flag made with branches: an inline returning an `s32`
  set by if/else; a float constant also stored with `lui`/`sw`: two
  separate statements, not a chained assignment
  (func_09A97138_game_task). The `xor; sltiu; bnez` test: `if ((s32)(a ==
  b) == 0)` (func_09A99FD0_game_task, func_09A99C18_game_task); `beql x, K`
  with the else store in the slot: the `!=` test with the main path first
  (func_09A99ED8_game_task). A u8 row index into a `float[][6]` without
  `andi`: `&T[0][0] + i * 6` (func_09A932C0_game_task).
- game_task batch 17 (2026-12-06, 0x09A907F0-0x09A91F28: 20 of 20). A
  virtual call through `$t9` needs a C++ virtual method; a C function
  pointer gives `jalr v0` (func_09A90CF0_game_task, func_09A90E80_game_task,
  func_09A90900_game_task). Raw `p + off` accesses keeping addresses in
  saved registers: a typed struct (func_09A90900_game_task). A field
  tested in the delay slot of a plain `bnez`: read it into a local before
  the first test, then one `&&` chain (func_09A90900_game_task). An `s8`
  call result with a second `seb` in its saved register: `s32 r = (s8)f();`
  then `r = (s8)r;` as its own statement (func_09A91A10_game_task); objdiff
  scored the missing `seb` 99.65 % with only an `INVALID` line at the end,
  so check the symbol size when that happens. A case that only returns,
  sharing the epilogue: `case K: break;`, not `return;`
  (func_09A91428_game_task). A value stored twice from one load: read it
  once into a block local; register order of constant stores into a stack
  struct: statement order (func_09A91030_game_task). A switch whose cases
  pass their own value to one callee: the literal in each case, the
  compare register supplies it (func_09A91970_game_task).
- game_task batch 16 (2026-12-06, 0x09A8DEA8-0x09A907F0: 20 of 20,
  func_09A8E580_game_task 0x830 bytes). Twins of matched units again
  (func_09A8DFE0_game_task of func_09A8D730_game_task, the state handlers
  of func_09A8AEB0_game_task). A u16 angle to radians whose constant is
  loaded too early or in the wrong register: a one-line `static inline f32
  ang_rad(s32 a) { return 9.58738e-5f * (f32)(a & 0xFFFF); }`
  (func_09A8E580_game_task). An inline asm helper loading its pointers
  into swapped registers: change the helper's parameter order (`vec_xform(Mtx
  *m, Vec *src, Vec *dst)`); fix the stack slots first by the declaration
  order of the locals (func_09A8EED0_game_task, func_09A90208_game_task,
  func_09A90348_game_task). Dead copies of the branch-likely slot
  instructions after each `b` of a state switch: `break` in every case and
  the shared tail inside `case N: default:` (func_09A8E430_game_task,
  func_09A8F258_game_task, func_09A90138_game_task). A redundant `addu
  a0, s0, zero` before the first call of one arm of a `kind == 1` test:
  `switch (kind) { case 0: default: ...; case 1: ...; }`
  (func_09A904F0_game_task). A field reread after a switch on it:
  `volatile` on the reread (func_09A8FF88_game_task). `k == 0 || k == 10 ||
  k == 20` tested 20, 10, 0: a switch with the three labels and no
  `default` (func_09A8F890_game_task). `bnezl` on a parameter with the
  non-zero arm after the main body: `if (arg == 0) { long } else { short;
  return; }` (func_09A8FAF0_game_task).
- game_task batch 15 (2026-12-06, 0x09A8BA20-0x09A8DEA8: 19 of 20,
  func_09A8BAE0_game_task left at 97.27 %). A family of state handlers
  (switch on the byte at 0x1D5, a countdown at 0x414, then the
  `(s32)(a == b) == 1` test) matched from the shape of
  func_09A8AEB0_game_task; a call whose `jal` has no argument set-up takes
  the values left in `$a0`/`$a1` by the compare before it: write them in
  full (`func_0884FA5C(D_089CC438, 1)`). Two paths into one call block,
  the first a `beql` with the argument move in its slot: `if (x >= 40)
  goto call; if (f() == 1) { call: g(...); } else if (flag) h(p);`
  (func_09A8C0B8_game_task). Two compares to a shared zero block, one a
  `beql` straight to the epilogue: one case-label group with the `beql`
  constant last, `goto zero` to a label inside the if that returns 0
  (func_09A8BA20_game_task). A global kept in a register from an inline
  helper where the original reloads it: a `volatile` read at the second
  use (func_09A8BCF0_game_task). Unresolved: in func_09A8BAE0_game_task a
  `x < 10` test gives `bnezl` with `v0 = 0` in the slot where the
  original has `bnez` + `nop`; about forty forms and pragmas tried (the
  branch-likely copy seems to happen only for the first test of a chain).
- game_task batch 14 (2026-12-06, 0x09A8AC40-0x09A8BA20 around the probe
  unit at 0x09A8B000: 20 of 20). Siblings of matched units again
  (func_09A8B190_game_task, func_09A8B690_game_task and
  func_09A8B798_game_task of func_09A8B000_game_task; func_09A8AC40_game_task
  of func_09A8AB70_game_task). A missing `andi aN, 0xFFFF` at the prologue:
  take the parameter as `s32` and copy it into a `u16` local
  (func_09A8B618_game_task). A `seb` on a saved `lb` value before a shift:
  keep the byte in an `s8` local; a call result first in an `addu` that no
  single expression gives: `b = call() & 1; b = b + c * 2 + 0x50;`
  (func_09A8ACE0_game_task). Unrolled stores in the original: straight-line
  statements, a `for` loop stays a loop (func_09A8B2F0_game_task). `beql x,
  1` / `bnel x, 5` in delay slots: `if (x == 1 || x == 5)`, not a two-case
  `switch` (func_09A8B328_game_task). Default return block first and the
  hit block last, sharing one `jr ra`: `goto def` / `goto hit` with the
  labels in that order (func_09A8B998_game_task). A compare chain with one
  `beql` to the epilogue and the other constants as `beq` to a shared
  block: one case-label group, the `beql` constant last; an inner `bne` +
  `nop` then `b end`: `if (c != 1) break; return 1;`
  (func_09A8B8F8_game_task). A first range test as `bnez` + `nop` to a
  shared `return 0` block: one `return 0;` after the `if (call() > 0)`
  block (func_09A8B690_game_task). `v0 = 1` set before a final flag test
  then `sltu; beqz`: `#pragma opt_rebuildconditionals off` and `if
  ((s32)((x & 1) != 0) != 0) return 0; return 1;`
  (func_09A8AF58_game_task).
- game_task batch 13 (2026-12-06, 0x09A86F90-0x09A8AC40: 20 of 20,
  func_09A88338_game_task 0x2784 bytes). A large stateless dispatch (a
  `switch` of 66 cases, each a list of calls) matches from the plain
  switch with cases in ascending order; its case bodies can be generated
  from the assembly by simulating the argument registers per block and
  turning each `jal` into a call (a call result passed in an argument
  register becomes a nested call); constants repeated through `addu aN,
  aM` come from writing the literals (func_09A88338_game_task). A global
  reloaded after a store through a pointer: declare it as a struct and
  read a member; an array element is kept in a register
  (func_09A86F90_game_task). Several tests that set one result to 1 and
  share one `jr ra`: an `s32`/`u8 ret = 0`, one `if / else if` chain,
  one `return ret;` (func_09A87428_game_task, func_09A872D8_game_task);
  a chain of `xori; sltiu; bnez` + `nop` to the shared return: one `&&`
  of `(s32)(k == K) == 0` terms (func_09A87328_game_task). Two early
  `return -1` checks: one `if (a || b)`, `(u32)(x - 2) < 3` for the range
  (func_09A878E8_game_task). A 64-bit flag test on bit 31 of the low
  word: a `u64` at the loaded word's address with mask `0x80000000LL`;
  bit 63 of the word before swaps `v1`/`a0` (func_09A87118_game_task). A
  `u8` call result kept for a later call argument: an `s32` local takes
  the `andi` at the assignment (func_09A8AB70_game_task).
- game_task batch 12 (2026-12-06, 0x09A84CE0-0x09A86F90: 20 of 20).
  Same-shape copies of matched code again (func_09A85C98_game_task of
  func_09A6E2F0_game_task, func_09A86E78_game_task and
  func_09A86C10_game_task of BOOT.BIN's unit_088D92F8.cpp,
  func_09A84CE0_game_task of func_09C37798_game_sub). A float chain
  ending in `bc1tl` to the epilogue with the store in its slot: the
  condition negated (`!=` joined by `||`), long arm first, the short
  store in the `else` (func_09A85718_game_task). A `seb` in the `bnel`
  slot of the one path returning a constant: the constant from an `int`
  local, assigned to the `s8` result in an `else` arm
  (func_09A85910_game_task). An `and` with 0xFFFF held in a register,
  its `ori` at the end of each arm: an `s32 mask` assigned in both arms
  (func_09A85200_game_task). A bounds-checked table read with `slti v0`:
  `if (i < 0 || i >= 20) return 0; return tbl[i];`; a VFPU distance
  kept below the inline argument slots: the helper returns the float
  from its own local (func_09A84DD8_game_task, func_09A850C0_game_task).
  A read-modify-write through another pointer with `addiu aX, base, off`
  then `sw 0(aX)`: take the field's address first
  (func_09A867F8_game_task). A typed struct instead of `p + off` sums
  also fixes `blez`/`blezl` and saved-register swaps
  (func_09A85A58_game_task, func_09A85EB0_game_task). A narrow `int`
  parameter adding an instruction before its first use: declare it `s16`
  (func_09A85B38_game_task). A result masked with `andi 0xFF` before its
  test: declare the callee returning `s32`, cast `(u8)` at the call
  (func_09A86300_game_task, func_09A84DD8_game_task).
- game_task batch 11 (2026-12-06, 0x09A81AB0-0x09A84CE0: 19 of 20;
  func_09A81FC0_game_task stays in assembly at 93.97 %). Initialised
  float tables of a function: two arrays in the unit's `.data`, the
  second 8-aligned (func_09A829E0_game_task). A parameter written inside
  a loop lands in the wrong saved register: copy it into a local at the
  top (`u32 best; best = best0;`) (func_09A83870_game_task,
  func_09A83460_game_task). A boolean result returned through `andi v0,
  t, 0xFF` in a `b` slot: a `u8 r` local, `r = 1; break;`, one `return
  r;` (func_09A84A10_game_task). Exits that share `return r;` with `r =
  1` in a `beql` slot: `goto set;` / `goto end;` labels, not direct
  returns (func_09A83E58_game_task). Flags of C++ `bool` tested `!= 0`
  keep the `andi 0xFF`; remaining temp-register swaps between many
  locals: search the declaration order (func_09A84238_game_task). The
  first of several tests setting the same flag compiled as `beql` with
  the set in its slot: make it the first term of one `||` chain
  (func_09A83C78_game_task, func_09A829E0_game_task). A call result kept
  in a saved register apart from the temporary: a separate `result`
  local, the field store written before `result = e;`
  (func_09A83318_game_task). Two output vectors of one inline helper
  needing separate slots: a nested block `{ Vec out; ... }` in each
  branch (func_09A84588_game_task). `addiu -K; sltiu N` on a `u16`:
  `(unsigned int)(x - K) < N` (func_09A829E0_game_task). Open:
  func_09A81FC0_game_task recomputes `9.58738e-5f * (f32)(u16)ang.x` in
  its second rotation block (a zero masked with a hoisted 0xFFFF) where
  ours reuses the first block's product; no pragma or source form found.
- game_task batch 10 (2026-12-05, 0x09A7D008-0x09A819D8: 19 of 19,
  eight with jump tables, each checked word by word). Neighbouring state
  machines repeat whole states: func_09A7D8B8_game_task is a shorter copy
  of func_09A77DF8_game_task, func_09A7EA60_game_task and
  func_09A7F7F8_game_task reuse states of func_09A7C9F8_game_task and
  func_09A7BE28_game_task; copying the matched unit's struct, helpers and
  local order matched them. A float constant built with `lui` + `ori`
  under the size setting: write the word as an integer
  (`*(s32 *)(p + 0x254) = 0xBF333333;`), constants with a zero low half
  come out as `lui` only (func_09A7E5A8_game_task). A pointer field loaded
  once, then four `lwc1`/`swc1` pairs: a struct assignment
  (`o->old = o->parent->pos;`); member by member reloads the pointer
  (func_09A7D608_game_task). A pointer kept in a register across VFPU
  copies and later calls: a `Vec *` local set before the copies
  (func_09A801F8_game_task, func_09A7D2D0_game_task). Stack slots of the
  distance temporaries in large functions: explicit `{ Vec a; Vec b; f32
  d; ... }` blocks instead of an inline distance helper, block locals
  being placed before inline locals; a temporary that must sit after the
  inline locals moves into its own inline helper (`mtx_rot`), with the
  angle words passed by value (func_09A7EA60_game_task,
  func_09A7F7F8_game_task, func_09A80A70_game_task). Two identical inline
  loops with swapped registers: a separate counter for one
  (func_09A7EA60_game_task). A 64-bit flag test on the low word compared
  with 1: `(bool)(*(u64 *)(p + N) & 0x80) == 1` (func_09A80510_game_task,
  func_09A806C0_game_task). A constant in an argument register stored to
  a field before a `jal` that never sets it: the callee takes one more
  argument, pass the literal (func_09A812C0_game_task,
  func_09A80A70_game_task).
- game_task batch 9 (2026-12-05, 0x09A75A80-0x09A7D008: 21 of 21, nine
  with jump tables, func_09A75A80_game_task 0x1CCC bytes with two). Each
  table checked word by word against the data piece (the objdiff score
  leaves the words out). A table whose targets are not in case order:
  case labels written in the table's block order, `default:` last
  (func_09A77AD0_game_task, 46 cases). State machines on a byte with a
  pre-incremented `s16` counter: `if (++n >= K) { long; return; } else {
  short; }` (`< K` with the arms swapped gives `slti at` and `beqzl`);
  the long arm's `b` lands on the short arm's `b`: a `return;` at the end
  of the long arm only (func_09A79B00_game_task, func_09A79CD0_game_task,
  func_09A79E28_game_task, func_09A7A0E8_game_task). The opposite case,
  dead copies of slot instructions at the case labels: every case ends
  in `break;`, early exits as `if / else if / else`
  (func_09A7AD08_game_task, func_09A7B818_game_task,
  func_09A7BE28_game_task, func_09A7ACA0_game_task). A compare constant
  left in `$a2` and passed as argument 2: write the literal 2. Default
  block laid out first with fresh constants: `case 0: default:` first
  (func_09A7C6C8_game_task). `slt at` against a computed quotient: the
  loaded field on the left, `y <= x * K / 100` (func_09A79458_game_task,
  func_09A75A80_game_task). Stack slots of inline arguments: arguments of
  a nested inline come after those of a first-level one; wrapping
  `mtx_identity` + `mtx_euler` in one inline and a float-returning
  distance helper placed every slot (func_09A78D38_game_task,
  func_09A77DF8_game_task, func_09A7A228_game_task); locals of separate
  switch cases interleaved by type: all at function scope, buffers,
  vectors, floats, bytes in that order (func_09A7C2E8_game_task).
- game_task batch 8 (2026-12-05, 0x09A702C8-0x09A75A80: 22 of 22, five
  of 0x7A0-0x12A0 bytes). Calls through `lw t9, K(vtable); jalr t9`: a
  real C++ virtual call on a placeholder class whose first virtual sits at
  vtable offset 8, slot (K - 8) / 4; a C function pointer gives `v0`
  (func_09A72D48_game_task, func_09A74148_game_task,
  func_09A74DE8_game_task, func_09A75930_game_task). Packet records read
  through `lbu`/`lhu`/`lw` + shifts: bit-field structs, low bit first;
  mwccpsp narrows each access to the smallest unit holding the field. A
  one-bit field set to `or 0x80` on one arm and `andi v, zero, 1` on the
  other: `if (c) m.f = 1; else m.f = 0;`; `m.f = x >> 1;` for `ext` with
  no `andi` (func_09A70930_game_task, func_09A719B0_game_task, which own
  jtbls 0x09C0C290 and 0x09C0C2D0). Two values sharing one block, `beql
  A` then `beq B` to a copy: `case B: case A:` grouped
  (func_09A70498_game_task, owns jtbl 0x09C0C260). A dead `bnez zero`
  before each mask test on one `lw`: a plain `u64` field, `if (f & K)`
  (func_09A757E8_game_task). A flag test and a call test sharing one
  `else` store: one `&&` condition (func_09A702F0_game_task). Element
  base and index swapped after a call: `Ent *e = &a->tbl[p[i]];` then
  `e->f = v;` (func_09A758C8_game_task); the same in an unrolled store
  loop: a reused `u8 *e = base + idx * 16; e[3] = v;`; a default block
  first that reuses the last compare constant: `case 0: default:` first
  (func_09A75048_game_task). An unrolled loop whose `slti` bound is not
  the count: count the passes and the tail (26 elements, unrolled by 8);
  a `u16` angle to float with the constant loaded early: one inline
  helper per component, `(f32)(s32)(u16)a`; a global first argument
  loaded in the wrong register: read it into a local
  (func_09A74148_game_task). A float call result used after an inline
  VFPU build: a local before the helper (func_09A73130_game_task).
- game_task batch 7 (2026-12-05, 0x09A6F390-0x09A702C8: 20 of 20). The
  score of `try_unit.py` does not cover a jump table's contents: a first
  draft of func_09A6FB80_game_task scored 99.85 % (only the table name)
  with cases mapped to the wrong blocks; read the table words in the data
  piece and group the cases by target block (here twelve values in six
  two-label groups, owns jtbl 0x09C0C218), then compare `objdump -s -j
  .rodata` of the object with the original words. A short arm reached
  through a `bnezl`/`bnel` with its store in the slot: write it as the
  `else` of the long arm (func_09A6F598_game_task,
  func_09A6FA68_game_task). A nested test that must reach the shared
  `return 0` with `beq`/`bne` and a `nop` slot: no `else { return 0; }`
  nor inner `return 0`; one `&&` condition inside the outer `if`, the only
  `return 0` after it (func_09A6FC88_game_task, func_09A6FCE0_game_task,
  func_09A6FDC8_game_task). A computed value returned at the end of a
  chain, with its own duplicated epilogue in our build: `ret = expr;
  return ret;` through one `s32 ret` (func_09A6F6B0_game_task). A returned
  field loaded before the output stores: read it into a local first
  (func_09A6F390_game_task, speed setting). `andi; addiu -K; sltiu 2`:
  `(unsigned int)(f() - K) < 2` with `f` returning `u16`
  (func_09A6FE20_game_task; stack arrays placed by declaration order). A
  parameter masked as `u8` and as `u16`, the `u16` copy then tested
  without a new mask: `s32` parameter, `s32 flags = (u16)arg;` declared
  first, `switch ((u8)arg)` (func_09A6F4C0_game_task). A global passed as
  second argument loaded too early: the callee parameter `u16`
  (func_09A63198_game_task in func_09A70068_game_task).
- game_task batch 6 (2026-12-05, 0x09A6E2F0-0x09A6F390: 20 of 20 since
  2026-12-25, func_09A6E8E0_game_task below). A single equality returning
  1 or 0 through `beql` with `v0 = 1` in the slot: a one-case `switch (x)
  { case K: return 1; } return 0;` (func_09A6E5A8_game_task, owns jtbl
  0x09C0C1F0). A long run of `beq` to one shared `li v0, 1`, only the first
  compare a `beql`: one grouped `switch`, labels in reverse compare order
  (func_09A6EE40_game_task). A last guard `bnel a, 1` with 1 in the slot,
  then `slti; bnez; b`: one combined condition, `if (a == 1 && x >= 2)
  return 0; return 1;` (func_09A6F098_game_task, func_09A6F310_game_task);
  nested tests folded into `andi; sltu`: one `&&` condition
  (func_09A6ED48_game_task). A float test folded into a bool (`bc1f; xori;
  andi`) where the original branches: `if (x > K) return 0; goto ok;` with
  `ok:` before the final `return 1;` (func_09A6F168_game_task). A loop
  whose count is reloaded by a call: `i = 0; if (cnt() > 0) do { ... }
  while (i < cnt());` (func_09A6E638_game_task). `sll 28; srl 31` on a
  byte: a `u8` bitfield, allocated from the low bit (func_09A6E800_game_task).
  A call result passed to an inline asm helper: store it in a local first,
  or the vector addresses go to saved registers (func_09A6EA30_game_task).
  A `trunc.w.s` result passed straight through `mfc1`: declare the
  callee's parameters `s32` (func_08832940 in func_09A6EB50_game_task).
  A `u8` callee result masked then tested with `sltu`: `return f() != 0;`
  with the callee declared `u8` (func_09A6F2E0_game_task).
- game_task batch 5 (2026-12-05, 0x09A6A768-0x09A6E2F0: 20 of 20). Two
  branches that set the same value, each with its own join (`b` with the
  mask in the slot): `if (A) r = 1; else if (B) r = 1;`, not `A || B`
  (func_09A6AA48_game_task). In an `||` range test the comparison form picks
  the register: `x <= K-1` gives `slti at`, `x >= K` gives `slti v0`
  (func_09A6CA50_game_task); `x == 3 || x == 4` gives the range `sltiu at`
  and `x <= 2` gives `slti at` where `x < 3` gave `slti v1`
  (func_09A6ACC8_game_task). `(s32)(c != 0) != 0` as the last term of an
  `||` chain keeps `sltu; beqzl` (func_09A6D180_game_task). A final `beq
  x, K` to a `v0 = 0` block: `if (f() != K) return 1;` falling to the
  single trailing `return 0;` (func_09A6D1B8_game_task). A counter set to 0
  then raised by `addiu; seh`, folded by ours: `#pragma opt_propagation
  off`, an `s32` counter and `n = (s16)(n + 1);` (func_09A6DEC0_game_task).
  A clamp with the bound in a likely slot: `if (v > 0x15) v -= 0x14; else
  v = 1;` with the compound operator; a `!=` chain whose call has `a2 = 0`
  in the `jal` slot: an `if` chain, not the `switch`/`default:` form of
  batch 4 (both func_09A6CA90_game_task). A case that falls into
  `default:` when its test fails (`case 1: if (f() == 1) { r = 1; break; }
  default: r = 0;`) for a plain `bne` to the default block
  (func_09A6C868_game_task). Early returns whose last compare is a plain
  `beq`: one `if (..) return;` per test, `||` inverts the last one; a byte
  masked at each test but passed raw: an `s32` local cast `(u8)` at each
  test (both func_09A6D318_game_task). The address of a field kept in a
  saved register: a typed struct field instead of a raw offset
  (func_09A6DD70_game_task). `lv.q` base registers swapped in an inline asm
  helper: swap the helper's parameter order (func_09A6DF60_game_task).
  A store of 1 copied from a register holding 1 (`andi sX, vY, 0xFF`)
  where the original has `addiu sX, zero, 1`: one `||` chain for every
  test that sets it; a `u16` switch default copied from the case's
  constant: give the case its own body (`case 3: st = 2; break; default:
  st = 2;`); compares in the reverse of the body layout: shared code after
  the switch, cases that skip it `goto` past; a shared block at the end of
  `default:` reached by `goto` from other cases (all
  func_09A6B030_game_task, owns jtbl 0x09C0C170, speed setting).
- game_task batch 4 (2026-12-05, 0x09A67E30-0x09A6A768: 20 of 20). An
  equality kept as `xor; sltiu; beqz` where `==` gives `bne`: `if ((s32)(a
  == b) != 0)` (eight functions; as the first term of an `&&` too,
  func_09A67E68_game_task). For an early `return 0` through `bnel`: a C++
  `static inline bool` helper tested `if (h(p) == 0) return 0;`
  (func_09A6A708_game_task). A `seh` of an `s16` argument done only inside
  the guarded block: `s32` parameter and `s16 v = arg;` in the block
  (func_09A6A270_game_task, func_09A6A380_game_task); the reverse (extended
  for the test, added raw): an `s16` parameter (func_09A6A638_game_task).
  Two flags joined by `&` with the second call's result tested in place:
  no pointer local for the call (func_09A68028_game_task). `!=` chains
  ending in a call with `addu a0; jal; nop`: a `switch` with the values as
  `break` cases and the call under `default:`; `bnezl c, next; addiu rX,
  K`: a block-local `s32 m = (c == 0) ? 2 : 1;`; `n = 1; if (x) n = n +
  1;` folded by ours: `n += 1;`; two saved registers swapped around a
  virtual call: the virtual's parameter `s16` (all func_09A68EC8_game_task,
  owns jtbl 0x09C0C148). `default:` first when its block comes first,
  again (func_09A68CB0_game_task). Float constants built with `lui`/`ori`
  instead of loaded from `@N`: the speed setting (func_09A6A498_game_task).
  An entry getter with the index first in the `addu`: `((char **)(base +
  0x1220))[i]` (func_09A686C0_game_task). A function with the shape of a
  matched neighbour: start from its source (func_09A68230_game_task from
  func_09A679D8_game_task).
- game_task batch 3 (2026-12-05, 0x09A64E48-0x09A67E30: 20 of 20). A
  compare kept as a value (`sltiu` then `bnez`) whose `xor` is computed
  again later: a `static inline s32` helper with an if/return body (`if
  (a == b) return 1; return 0;`); `s32 r = 0; if (..) r = 1;` does not
  match (func_09A679D8_game_task). A temporary in `$t0` where ours uses
  `$a2`/`$a3`, before a call with no argument set-up: the function
  forwards `a1`-`a3` to that call (func_09A67778_game_task). The second
  read of a table through the same base with base and index swapped in
  the `addu`: `t[i].a` first, then `((T *)((s32)t + i * 4))->b`
  (func_09A64F58_game_task). Field addresses of a large object kept in
  saved registers: a typed structure instead of raw `p + off` sums
  (90.5 -> 98.7 %, func_09A654F0_game_task). `f += call()` with an extra
  `seh`: `f = f + call()`. An unfilled `jal` slot in the first block of a
  `default:` body: `case 0: default:`; `default:` written first when its
  block comes first (func_09A67910_game_task, func_09A677F8_game_task).
  A call result compared with a table read loaded before the `jal`: the
  result in its own local first (func_09A65130_game_task). Two nested
  top-tested search loops where the outer `bnel` comes out `beql` + `b`:
  the inner `while (1)` nested inside the outer one, returns inside
  (func_09A64EB0_game_task). An equality kept as `xor; sltiu` compared
  with 1: `if ((s32)(a == b) == 1)` (func_09A65398_game_task). A byte
  OR-ed into a halfword with no `andi`: an `s32` local and `*x = *x |
  lo;` (func_09A67530_game_task). Before adding an argument that m2c
  guessed from a leftover register, read the callee's own assembly
  (func_09A6EA30_game_task ignores `$a1`). Two BOOT.BIN callees take an
  unused argument their overlay caller passes: func_088DE7C8 and
  func_08857C2C (which also returns its callee's `u8`).
- game_task batch 2 (2026-12-03, 0x09A63090-0x09A64E48: 20 of 20). A
  `lhu` argument loaded before the global first argument: the callee's
  parameter is `u16` (func_09A63A98_game_task, owns jtbl 0x09C0C0A8). A
  masked call result in `$a1` where ours has `$v1`: the next callee takes
  it as its second argument (func_09A63988_game_task). `+2` folded into
  a `lw` offset: `char *p` and `*(s32 *)(p + (i + 2) * 4)`
  (func_09A630D0_game_task). A store that must sit in the `b` slot after
  a later table load: declare that table `extern const`
  (func_09A646F8_game_task). `beql x, K, end` with the constant in the
  slot for several values: a `switch` with one `return K;` per case, no
  grouped labels, no `default` (func_09A648F0_game_task). No `default:`
  when out-of-range values share the `return 0` after the switch
  (func_09A636A8_game_task). `bnel` to the epilogue with a store in its
  slot: `if (x == 1) { body } else { store; }` at the end, not an early
  return (func_09A63380_game_task).
- game_task batch 1 (2026-12-03, 0x09A5F280-0x09A63090: 20 of 20, the
  state machines of the overlay's start). A callee called with no $a0
  set-up (`jal` with a `nop` slot) takes the caller's parameter: pass it,
  this also puts the switch value and jump-table base in the original
  registers (a1/a0 instead of a2/a1) (func_09A5F768_game_task,
  func_09A62300_game_task, func_09A61180_game_task). A step machine whose
  failures share one `addu v0, zero, zero`: `goto fail;` (or `break;`)
  everywhere, `return 1; fail: return 0;` after the switch, `default:
  return 1;` after the last case when it falls into it
  (func_09A62878_game_task, func_09A62C10_game_task). A flag zeroed in
  the delay slot of a search loop's guard: zero it in the `for`
  initialiser after the pointer (func_09A60D80_game_task). A loop
  counter, an offset and an object pointer in the wrong saved registers
  whatever the declaration order: a local of its own for the counter (not
  reused for an earlier value) and `i = 0; if (i < n()) { off = 0; do {
  ...; i++; } while (i < n()); }` (func_09A60198_game_task). A pointer to
  member stored after `__ptmf_test` with `addiu a0, sp, x` scheduled
  before earlier byte stores: a real `PMF pm = &C::f;` rather than a hand
  copy of the constant (func_09A61818_game_task). An argument register
  that holds only a leftover of an earlier call has no C form: declare
  the callee with the arguments actually set (func_088901E0,
  func_088AB1A0; documented exception).
- Retry of the game_sub NonMatching units (2026-12-03): three of five
  matched. Dead copies of branch-likely slot instructions after each `b`
  with a `bnezl` + `b end` on a call result: join the call test to the
  earlier guards in ONE `||` test ending in `return;` (a separate early
  return for the call test does not work) (func_09C9A3C8_game_sub, 95.40
  -> 100 %). A dead `addiu` after the last `b` of a later loop: write an
  earlier early return as `if (keep) { ...; break; } return;` instead of
  `if (!keep) return; ...; break;` (func_09C267D0_game_sub). A loop
  counter that keeps a higher saved register than the outer pointers
  whatever the declaration order: copy the pointer into a fresh local at
  the top of the inner loop body, use the copy, then move the counter's
  declaration last; only both together work, so scan one declaration at
  a time while printing the registers, the score alone does not rise
  (func_09C5F860_game_sub, owns jtbl 0x09CF9A78).
- game_sub batch 56 (2026-12-03, 0x09CCE060-0x09CCF100: 9 of 9, end of
  the overlay's text). Six units own a pointer to a virtual member at
  0x09CF9238-0x09CF92A4; func_09CCE3B8_game_sub owns the jump table at
  0x09CFB548. A PMF temporary that must sit below an earlier inline
  helper's temporaries: move the PMF store into its own static inline.
  A u16 counter decremented and tested without a reload: `if (--x < 0)`
  or `if (--x <= 0)`, not a separate `x--;`. A shared failure path
  placed first: write the failure test first with `||`, the store and
  `return;` inside it. `c.ngt.s` then `bc1f`: put the box field on the
  left (`b->x > o->pos.x`).
- game_sub batch 55 (2026-12-03, 0x09CCCE60-0x09CCE060: 20 of 20).
  Eleven units own a pointer to a virtual member at 0x09CF9188-0x09CF9264.
  `(f32)byte` giving the unsigned-conversion sequence where the original
  has a plain `cvt.s.w`: `(f32)(s32)byte`. A matrix base address
  (`lw` + `addiu 0xC80`) computed after an asm helper's argument set-up:
  a block-scoped `char *m = base + 0xC80;` declared first in the block.
  Translation floats loaded in reverse order then stored without a
  spill: pass them by value to an inline setter. A fifth argument
  register never set but `$t0 = 1` live from a `bool == true` test: pass
  1. Constant floats kept in saved registers with `neg.s` in a loop:
  put them in locals and pass `w, -h`.
- game_sub batch 54 (2026-12-03, 0x09CCACD8-0x09CCCE60: 20 of 20).
  Twelve units own a pointer to a virtual member at 0x09CF90D8-0x09CF91C4;
  func_09CCC690_game_sub owns the jump table at 0x09CFB530. A pointer to
  member temporary in the wrong stack slot relative to float locals:
  declare it first among the function-level locals, or pass `&C::vN` to
  a static inline setter when it must sit below the VFPU helper
  temporaries. Dead copies of branch-likely delay-slot instructions in a
  switch case: an explicit `return;` at the end of each arm of the nested
  `if`. `$f2`/`$f3` swapped in a squared-distance sum used twice: put the
  sum in its own local. A `u16` result `% 32` giving a signed modulo:
  `(u32)f() % 32`.
- game_sub batch 53 (2026-12-03, 0x09CC94C8-0x09CCACD8: 20 of 20).
  Nine units own a pointer to a virtual member at 0x09CF9028-0x09CF90D4.
  A raw float copy of an unsplit {0, K, 0} constant with argument moves
  scheduled around it: write a real `PMF pm = &C::vN;` instead. Two
  guards that each become a branch-likely with `sh zero` in the slot:
  two separate goto targets after the body, each doing the store (one
  shared label gives a plain branch). `div` operands swapped for
  `&p->vecs[t % p->n]` passed to an inline: compute the element pointer
  into a block local first. `add.s` operands swapped: `field += K;`
  then compare the field again. Permuted address registers in a VFPU
  distance helper: wrap a void asm helper with an out pointer and try
  its parameter orders. An extra `andi 0xFFFF` before a u16-to-float
  conversion: keep the angle in a `u32` local, masked explicitly.
- game_sub batch 52 (2026-12-03, 0x09CC7378-0x09CC94C8: 20 of 20).
  Thirteen units own a pointer to a virtual member at
  0x09CF8F60-0x09CF9044. A global float loaded after the prologue's
  `swc1` saves instead of before: declare it `const`. A field the
  original reloads but ours keeps in a register: read it through a
  `volatile` pointer at that spot (`#pragma opt_common_subs off` breaks
  other spots). An index `sll` in the wrong temporary around a call:
  no local for the table pointer or element, write the full field path
  at each use. Float registers of `field -= K * q` with an int-to-float
  quotient: `f32 r = (f32)n; r /= K;` in two statements. A second
  rotation whose `vmidt` is scheduled before its angle arithmetic:
  compute the angle into a local before the identity call.
- game_sub batch 51 (2026-12-03, 0x09CC5858-0x09CC7378: 20 of 20).
  Eleven units own a pointer to a virtual member at
  0x09CF8EB0-0x09CF8F5C; func_09CC6668_game_sub owns the jump table at
  0x09CFB518. By-value float arguments of an inline helper in the wrong
  stack slots: keep the real argument order with the constant last
  (arguments are evaluated right to left). `sltu; xori 1; andi 0xFF`
  as an index: `(u8)!k`, not `(u8)(k == 0)`. `c.ngt.s` with a `bc1tl`
  to the exit: `if (!(0.0f > x)) return;`. An extra `seh` on a
  conditional s16 increment: `x++;`, not `x = x + 1;`. A global base
  address computed before `vmidt`: put it in a local before the inline
  calls. A u16 field converted with `bltzl` and a shared 360.0f: read
  it through a struct member, not a cast pointer.
- game_sub batch 50 (2026-12-03, 0x09CC3BA8-0x09CC5858: 20 of 20). Ten
  units own a pointer to a virtual member at 0x09CF8DA0-0x09CF8E1C and
  0x09CF8E80-0x09CF8EAC. The same increments repeated in two branches,
  which ours merged into one tail: write them in each branch, as
  `if (A) { if (B) { body } } else { body }`. A loop exit (`i == N`) and
  a failing field test sharing one result block while the other case
  is a `beql`: one `||` test with if/else assignments. Two call sites
  of one callee loading a byte argument in different orders: make that
  parameter `s32`, not `u8`. func_09CC4278_game_sub: inline temporaries
  in swapped stack slots: one more level of inline helper; a constant
  loaded twice in the original but shared in ours: split the conversion
  into its own inline helper.
- game_sub batch 49 (2026-12-03, 0x09CC22B8-0x09CC3BA8: 20 of 20). Ten
  units own a pointer to a virtual member at 0x09CF8D00-0x09CF8DBC. A
  u16 field converted to float through the unsigned sequence but with
  no `andi 0xFFFF`: `(f32)p->f`; the `(u32)` cast adds the `andi`. Row
  and column of a 2D table scaled and added separately:
  `(base + i * w)[j]`, not `base[i * w + j]`. A pre-increment compare
  with swapped `slt` operands: put `++x` on the left side. Three floats
  loaded z, y, x and stored x, y, z: read them into locals in reverse
  order; a struct copy swaps the registers. Two local matrices (or a
  vector and a matrix) in swapped stack slots: swap their declaration
  order. After an `== true` pointer-to-member compare, t0 holds 1 and
  a fifth argument of 1 reuses it.
- game_sub batch 48 (2026-12-03, 0x09CBFD88-0x09CC22B8: 20 of 20). Eight
  units own a pointer to a virtual member, at 0x09CF8808-0x09CF8854 and
  0x09CF8CD0-0x09CF8D2C. A struct field passed as a1 loaded after the
  global passed as a0, where the original loads it first: type the
  field (or the callee's parameter) `u32`, not `s32`
  (func_09CC0318_game_sub, func_09CC04C0_game_sub,
  func_09CC0648_game_sub). An if/else that the original lays out as a
  `beql` to one value and a `b` to the rest: `switch` with that one
  `case` and `default:`. A float compare setting a 0/1 flag through a
  branch-likely: if/else assignments, not a ternary (`xori`).
  func_09CC1998_game_sub: saved registers rotated: give the first loop
  its own counter instead of reusing the second loop's; an `i * 3`
  index stepped by 12 instead of `+3` and `sll`: cast it `(u32)`; an
  address folded into one offset where the original adds `+0xC80` then
  `+0x20` and reloads the global: a static inline returning the base;
  `x * K` emitted as `K * x`: `d = x; d *= K;`.
- game_sub batch 47 (2026-12-03, 0x09CBE7B0-0x09CBFD88: 20 of 20). Ten
  units own a pointer to a virtual member at 0x09CF8778-0x09CF8834. A
  halfword `+=` whose load and addu came out swapped: read the added
  field into a local first. A float constant one ULP off: write the
  exact value the original word holds (0.17453294f, not a rounded
  pi/180). func_09CBE880_game_sub: stack locals 12 bytes off: declare
  the two scalars before the position array and size the array larger
  than used; an `lh` field held in an `s32` local drops a `seh`; the
  load order of two arguments follows the assignment order of their
  locals, not their declaration order.
- game_sub batch 46 (2026-12-03, 0x09CBC4B0-0x09CBE670: 17 of 17). Inline
  VFPU helper with its address registers in reverse parameter order:
  reorder the helper's parameters (func_09CBC4B0_game_sub), or compute the
  second pointer inside the helper after the result pointer
  (func_09CBDA88_game_sub). Two halfwords of a scaled ratio that must load
  first in a fixed register order: pass them as `u16` parameters of a
  static inline that does the arithmetic (func_09CBDF08_game_sub). A
  `u16` field converted to float already takes the unsigned path; an extra
  `(u32)` adds an `andi 0xFFFF` (func_09CBDF08_game_sub). A `seh` skipped
  by a zero arm's branch: angle local `u16`, `(f32)(s16)ang` at its use
  (func_09CBDA88_game_sub). Argument loads out of order in both arms of an
  if/else calling the same callee: narrower callee parameter types
  (func_09CBCBD8_game_sub). `tools/psp/prototypes.py` counts a
  `(double, double)` callee as taking no integer argument, though doubles
  travel in integer register pairs here (func_08905E9C).
- game_sub batch 45 (2026-12-03, 0x09CBB388-0x09CBC4B0: 20 of 20). Float
  fields loaded (z, y, x) before an inline `vmidt` but ours after it: pass
  them to a `static inline mtx_trans(m, x, y, z)` that sets the identity
  then the translation (func_09CBB510_game_sub, func_09CBC100_game_sub).
  `andi 0xFFFF` on the stored value instead of a reload: pre-increment in
  the condition, `if (++o->count >= o->limit)` (func_09CBB840_game_sub).
  A 16-byte struct copy alternating `lwc1`/`swc1` through `$f0`: copy
  field by field from a pointer local (func_09CBB388_game_sub). A local
  declared in a later block takes the lower stack slot, alignment first
  (func_09CBBD58_game_sub).
- game_sub batch 44 (2026-12-03, 0x09CB9EE8-0x09CBB388: 20 of 20). `addu`
  operands or loads swapped in `a += b` on two halfword fields: type the
  accumulated field `u16` and the added one `s16` (func_09CB9EE8_game_sub).
  Two constant offsets folded into one `addiu`: keep the first in a typed
  local (`Mtx *cam = base + 0xC80`) and take the second through an inline
  helper (func_09CBB178_game_sub). `__ptmf_cmpr` on a stack copy then
  `sltu; xori 1; andi 0xFF` and `bnel`: `bool eq = o->pm == pm;
  if (eq == true)` (func_09CBB070_game_sub). A pointer-to-member copy one
  instruction off when written through float externs: use a real PMF
  constant (func_09CBAC28_game_sub). Extra `andi 0xFFFF` before an
  unsigned float conversion of a halfword: read it into a `u32` local
  (func_09CBACC8_game_sub).
- game_sub batch 43 (2026-12-03, 0x09CB7FE0-0x09CB9EE8: 19 of 19, plus
  func_09CB4458_game_sub). A float argument conversion scheduled before
  the address of a table-read argument: read the entry into a block local
  with a dead post-increment of the index, `k = T[i++]`
  (func_09CB4458_game_sub). One hoisted loop-invariant float constant in
  the wrong register while the others follow first use: a function-level
  `f32` local assigned that constant before anything else
  (func_09CB9B38_game_sub). Three floats of a stack vector stored into a
  struct with swapped registers whatever the store order: pass them by
  value through an inline `v3_set(d, x, y, z)` (func_09CB81F8_game_sub).
  A field load hoisted to the top in an argument register: initialise
  that local first among the declarations (func_09CB81F8_game_sub).
  `sltu; xori 1; andi 0xFF` on a bit test: `(u8)(((x & 2) != 0) ^ 1)`
  (func_09CB8968_game_sub). An extra `andi 0xFFFF` before an unsigned
  float conversion: the callee returns `s32` (func_09CB8F28_game_sub).
- game_sub batch 42 (2026-12-03, 0x09CB2FC0-0x09CB7FE0: 18 of 19, plus
  func_09CB1790_game_sub; func_09CB4458_game_sub (0x1B48, 99.66 %) left
  for a retry). Register gaps in a VFPU block before a call that sets
  only a0: the call takes the addresses already in a1/a2, so give it its
  full argument count with them in the right slots (func_09CB1790_game_sub,
  `func_088575C0(D, &v, &o->pos)`); there a `volatile` read of two
  fields is still needed for the argument load order. Stack-argument
  `sw zero` scheduled before the load of a register argument: that
  argument in a local before the call; inline-asm address registers
  permuted at one call site only: a second copy of the helper with the
  other parameter order (func_09CB6B48_game_sub). Two pointer-to-member
  constants laid out in the wrong stack slots: pass both through one
  `static inline set_pm(o, PMF)` (func_09CB30B8_game_sub). A table read
  at the top with permuted registers: assign the loop pointer before the
  index load (func_09CB2FC0_game_sub). A true arm ending with `b` past
  an else arm that returns: `if (p) { A } else { ...; return; } B;`
  (func_09CB6980_game_sub). An element address computed twice: one
  element pointer local (func_09CB7DB8_game_sub). A loop bound re-masked
  at each use: write the bound as the global just stored
  (func_09CB6628_game_sub). `ext` after an `and 0xFF000000`:
  `(u8)((x & 0xFF000000) >> 24)` (func_09CB6408_game_sub).
- game_sub batch 41 (2026-12-03, 0x09CB1390-0x09CB2FC0: 19 of 20,
  func_09CB2518_game_sub (0xAA8) included; func_09CB1790_game_sub left
  for the next batch). Five callers of func_09CB1ED8_game_sub, which
  takes `(char *, u8, u8, f32, u8)`: they declare it with `s32` in place
  of each `u8` (same count, float fourth), since a `u8` parameter makes
  the caller mask an `s32` argument the original passes as is. A float
  parameter's position in the function's own signature sets the order
  of the argument moves (func_09CB22F8_game_sub). A pointer stepped by a
  record size next to a `u8` counter (`i++, r++`) for the step in the
  `bnez` slot (func_09CB1390_game_sub). A switch with three tables:
  group the labels that reach one body; an inline temporary 0x10 too
  high: move the inline call into a nested inline helper
  (func_09CB2518_game_sub). VFPU base registers swapped in a pointer-
  local `vec_set`: declare the output pointer before the input one
  (func_09CB2150_game_sub).
- game_sub batch 40 (2026-12-03, 0x09CAED10-0x09CB1390: 20 of 20,
  func_09CAF468_game_sub (0x948) included). A flag argument built with
  `sltu` whose neighbours' loads come out in the wrong place: write it
  `(x & K) ? 1 : 0` (func_09CAFDB0_game_sub). A C++ bit test compiled
  `sltu; xori 1; andi 0xFF; bnez`: `if (!(bool)(x & K) == 0)`
  (func_09CAFEA0_game_sub). A global first argument loaded before the
  `jal` instead of in its slot, after a byte argument loaded with `lbu`
  or `lh`: type that callee parameter `u8` / `s16` (func_09CB03F0_game_sub,
  func_09CAF468_game_sub). Float arguments of a nested rotation helper in
  the wrong registers: reorder the helper's float parameters
  (func_09CAF468_game_sub). Swapped `mul.s` operands: the left factor in
  its own local (func_09CB1218_game_sub). A key-table walk with
  `sltu at; beqzl` instead of `bne`/`bnel`: `for (; p->t != -1; p++) {
  if (x < p->t) break; ... }` (func_09CAFFA0_game_sub). A record address
  `addu` with swapped operands: `(Rec *)((char *)o->rec + idx *
  sizeof(Rec))`; a `bnezl` with the constant in its slot: `if (b == 0)
  m = 8; else m = 7;` (func_09CB05B0_game_sub). A mode switch with
  `beq 1`, `beql 2`, `beqz 0`: `case 0: case 2:` before `case 1:`
  (func_09CB0D70_game_sub).
- game_sub batch 39 (2026-12-03, 0x09CAC9A8-0x09CAED10: 20 of 20, the
  object-creation family of func_09C2FE20_game_sub, func_09CAFDD8_game_sub
  and func_09CAFDF0_game_sub). `bnezl` to the epilogue with the return
  field in the slot, where a non-zero test gave `beqzl` plus `b`: test
  the failure first, `if ((u8)f(o) == 0) { PMF ...; return -1; } return
  o->w20;` (func_09CADE18_game_sub). Pointer to a virtual member
  {0, K, 0} built in place: `PMF pm = &C::vN; if (pm) o->pm = pm;` with
  N = (K - 8) / 4; the unit owns the 12-byte constant. Consecutive
  stack-argument words: separate `s32` parameters, not a struct by value
  (a hidden pointer and a larger frame). A list head at `global +
  0x19030` reloaded at each access: a `char *` local of the global and a
  raw cast at each use (func_09CADC38_game_sub). Swapped `lv.q`/`sv.q`
  address registers: an inline copy helper with its parameters in the
  other order (func_09CAEB30_game_sub, func_09CAE000_game_sub). An id
  list compiled as compares from the highest value down with no range
  test: a `switch` with ascending `case` labels sharing one body;
  several early returns of 1: one `if (A || B || C) return 1;`
  (func_09CACB38_game_sub).
- game_sub batch 38 (2026-12-03, 0x09CA6BC8-0x09CAC9A8: 20 of 20,
  func_09CAA7C8_game_sub (0x21E0) and func_09CA9170_game_sub (0x1658)
  included). A stepped pointer and the compiler's copy of a `u8` switch
  index in swapped saved registers, no declaration order or type
  helping: step the same pointer variable in an earlier loop of the
  function instead of a second pointer variable (func_09CAA7C8_game_sub).
  Inline-argument stack slots 4 bytes too high: a struct-typed local
  (`struct { f32 f; }`) after the address-taken locals; a 4-byte table
  record copied with `lwc1`/`swc1`: copy it through a union with an `f32`
  member; `addiu 0xC80` then `addiu 0x30` not folded: take the row inside
  a small inline helper (func_09CA6BC8_game_sub). A float-to-`s16`-to-
  float round trip without `mfc1`/`seh`/`mtc1`: `(f32)(s16)(s32)(x)`; a
  value given the top float saved register around a call: read the table
  entry twice in the expression (func_09CA9170_game_sub). A constant
  loaded twice around a `bltz` of the u32-to-float conversion: a degrees
  local (func_09CA75F8_game_sub). An `s32` count merged with a hoisted 1
  of an unrelated compare: type it `u16` (func_09CA8318_game_sub). Every
  path to a single `return ret;` for `beqzl` with the return value in the
  slot (func_09CA7DE0_game_sub). The PMF arm of an if/else losing its
  `b; nop` and dead slot copies: end it with `return;`
  (func_09CA7BC8_game_sub).
- game_sub batch 37 (2026-12-03, 0x09CA4D90-0x09CA6AC0: 22 of 22).
  Argument and float registers kept live across calls to lower-address
  helpers (func_09CA4EC0_game_sub calling the VFPU sqrt and atan2
  functions): the helpers must be `static` in the same file; defined in
  the same file but global they give 95.34 %. As func_09C9F6D8_game_sub
  calls them too, unit_09C9F6D8 now holds 0x09C9F6D8-0x09CA52B8, each
  former unit in a `namespace` with its own types and its pragmas between
  `#pragma push`/`pop`, C functions in `extern "C"`. objdiff then scores
  that unit's `.rodata` 0 % (its five jump tables come out in two runs of
  sections separated by code; the image bytes are identical): a report
  artefact, not a mismatch. A masked-word argument giving `ext`: the
  callee parameter is `u8` (func_09CA60A8_game_sub). The unsigned
  `bltz`/`srl`/`or` u16-to-float path: `(f32)(u32)x`. Swapped registers
  on a byte-table read no declaration order fixed: step a `const u8 *`
  local by the index (`kinds += idx; v = *kinds;`)
  (func_09CA5DA0_game_sub). A dead compare constant before the default
  store: `case K: default:` written first (func_09CA5310_game_sub).
  Address registers of an asm-block helper swapped: change the helper's
  parameter order (func_09CA6018_game_sub). No pointer local when the
  original recomputes `base + off` each pass (func_09CA68E8_game_sub).
- game_sub batch 36 (2026-12-03, 0x09C9BF10-0x09CA4D90: 17 of 17,
  func_09C9F6D8_game_sub (0x2E94), func_09C9C4A0_game_sub (0x2C18),
  func_09CA3938_game_sub (0x1458) and func_09CA2870_game_sub (0x10C4)
  included). Spill slots of locals swapped in a large function, no
  declaration order at function scope helping: declare them in a nested
  block covering only their live region, the loop counter in the `for`
  init; their order inside that block sets the slots
  (func_09C9F6D8_game_sub). Inline temporaries in the wrong stack order:
  one-level helpers called directly from the body (a three-level chain is
  not inlined: `jal` to the helper) (func_09CA2870_game_sub). `beq x, A;
  beqz x; b default`: a switch with grouped labels and `default:`, not an
  `||` (func_09C9C018_game_sub). The first-compared label of a group
  doing `beql K` with the body's store in its slot: put it in the same
  label group, not a separate case with the same body
  (func_09C9C4A0_game_sub). A literal copy in a `beql` slot and shared
  `b; nop` blocks: cases share one body (`case 1: case 2:`); compare
  constants reused as `andi` copies everywhere: `case 0: default:`
  (func_09CA3938_game_sub). A loop-invariant `base + 0x60` recomputed
  each pass: `#pragma opt_loop_invariants off`
  (func_09C9C2E8_game_sub). A constant kept in a temporary register for
  a compare and no visible set-up before a later call: the callee takes
  it as one more argument (func_09C9F1C8_game_sub). A function whose only
  float argument passes through in `$f12`: callers declare and forward
  it (func_09C9BAF0_game_sub, func_09C9BAF8_game_sub). `cvt.s.w` on an
  `andi 0xFF` value: `(x & 0xFF)`, not `(u8)x`; `srl` on a `u8` shift:
  `(s32)((u32)b >> 2)` (func_09CA3938_game_sub).
- Retry of the NonMatching units in C with decomp-permuter (2026-12-01, 14
  functions: 3 matched, 2 improved). Two saved registers swapped between
  an integer value and a pointer, declaration order alone no help: the
  integer local `s32`, declared before the pointer, cast `(u32)` at each
  use (func_08825148; neither change works alone). A found flag and a
  stepped list pointer swapping registers over several linear searches:
  one flag local shared by all the searches, the search helper written out
  with that flag and the searched id copied into its own local first
  (func_09C3C1B8_game_sub). Result, record and counter of a `break` search
  loop rotated through the saved registers: copy the loop value into the
  result twice, in the matched branch before the break test and at the end
  of each pass, counter declared before the index (func_09C24730_game_sub;
  a return in an inline helper fixes the registers but gives `bnel` + `b`).
  A global's load kept below a stack argument store (`sw zero, 0(sp)`)
  while a u16 local is propagated back into the call: load it in a
  statement of its own into a local of another type (`s16 x = u16 global`)
  and pass `(u16)x` (func_0883A07C, 99.27 -> 99.93 %). Loop-invariant
  pointers rotating through s1-s3 in an inner loop: a copy of one of them
  assigned first in the loop body and used for part of its uses moved it
  (func_09C5F860_game_sub, 99.71 -> 99.80 %, found by the permuter).
  decomp-permuter here: its objdump shows some Allegrex instructions
  (`seh`...) as invalid, so its score rewards removing them and named data
  references count too; recheck every output with try_unit.py. pycparser
  does not parse `asm {}` helpers: move them to a header included through
  `#pragma _permuter b64literal`, with the prototypes in
  `#pragma _permuter latedefine start/end`.
- Declared callee types shape the caller's code. Aligning every declaration on
  the matching C definition of its callee (2026-12-15, `tools/psp/prototypes.py`
  type check) changed the code of 857 callers out of about 2240: a u8 or u16
  result or argument declared `s32` in one caller and `u8` in another, each
  matching only with its own (func_09D22340_em20 is defined `u8` and matches
  only so; its caller in em20 unit_09D1F480 matches only with a `s32`
  declaration). The definition is not the reference for a caller's
  declaration: keep the one that matches, the type check lists these cases
  as known problems.
  Arguments that callers pass but the definition does not read are part of
  the prototype: adding them to the definition (355 definitions) left every
  module unchanged.
- A function that ends by forwarding a call compiles the same with `f(...);`
  and `return f(...);` when nothing follows the call: the result stays in
  $v0. Defined `void`, it hides a result its callers use; 31 such definitions
  now return it (2026-12-15). Not when the call is followed by other code or
  a restored register moves $v0: func_088567C8, func_088846F4 and
  func_09C68FE8_game_sub changed code with the `return` and stay `void`.
  A result stored to a local before the epilogue (`sw $v0, 0x1C($sp)` then
  `jr $ra`): assign the local, then `return` it (func_088846F4,
  func_08883FF0; `return f(...)` directly drops the store). A switch of
  forwarded calls: `return` in each case (func_088F0088).
- A 64-bit argument (`u64`, `long long`) after one 32-bit argument goes to
  the aligned pair $a2:$a3, $a1 unused (func_09C25E70_game_sub: `char *`,
  `u64`; the code clears $a1 before reading it).
- A branch-likely whose slot holds a copy of its target's first instruction
  leaves the original just before the target; after an unconditional branch
  nothing runs it (func_0889D8A8 at 0x0889DE0C). Tools reading the control
  flow must not take it for a jump table case.
- em15 in one go (2026-12-19, 0x09D1A3B8-0x09D29DE0, 75 functions), and the
  +0x29A id-mapping family solved for one of its two allocations: the id
  loaded in a3 and kept apart from the base_id parameter in a2. The inlines
  conv_id/base_id/map_id pass the id several times, by value with different
  widths and by `const u16 &` (src/overlays/em15/unit_09D1A3B8.cpp): found by
  search, a matching device, not evidence of the original source. The same
  inlines match func_09D1A440_em02, func_09D1A3B8_em14,
  func_09D1DF00_em33, func_09ADAA30_game_task, func_09AFEA90_game_task and
  func_09B0F370_game_task (NonMatching in the older entries of this file). The other allocation (id copy in v0, 0xFFFF in a1) is
  still open: func_09D1A318_em20, func_09D1A300_em40, func_09D1FE08_em58,
  func_09D1B5E8_em82, func_09B07430_game_task.
- `andi v1, v0, 0xff; beqz v1` on a u8 call result inside an `&&`: write
  `f(p) != 0 && ...` (func_09D24650_em15).
- Two table addresses passed to one call, the second computed first: one
  inline per table that takes the global as a parameter
  (func_09D23D98_em15, 95.60 to 100 %).
- Three base registers rotated in an inlined VFPU distance: two nested
  inlines, the inner one `void dist_to(Vec *b, Vec *a, f32 *pr)` with only
  the asm (func_09D1DD40_em15).
- em17 and em59 (2026-12-19, 169 functions). `slti at, v, K; bnez at` where
  ours has `slti v1, v1, K`: `x > K - 1`, not `x >= K` (func_09D1ACB0_em17).
  An argument set in the `jal` slot of the default arm, ours before the
  `jal`: `case 0: default:` (func_09D22FB8_em17, 98.70 to 100 %). One arm of
  a two-way test reloads values the other arm keeps: `switch (arg) { case 0:
  default: A; break; case 1: B; break; }` (func_09D22B98_em59, 96.11 to
  100 %). v0/v1 swapped around `x < (s16)(field * f(p))`: the call result
  alone in an `f32` local (func_09D1CC00_em59, 99.67 % to a match). The same
  constant argument loaded in both arms before a shared call: a local of the
  parameter's type set in each arm (func_09D1E090_em59, 97.46 to 100 %).
  Two equal pointer-to-member constants in one function: one inline per
  call site, a shared one gives a single constant and the same score
  (func_09D1A5D0_em59). $s0/$s1 swapped between two pointers: swap the two
  initialising assignments (func_09D20C00_em59, 99.70 to 100 %).
- em01 (2026-12-19, 81 functions). `addiu a0, s0, 0x80` computed again for
  each call, ours in a saved register: the array member, not a raw sum
  (func_09D1ACD8_em01, 92.96 to 100 %). A timer stored in the `bc1t` slot of a
  float compare: `dist = f(...); timer -= 1; if (dist <= K || timer < 0)`
  (func_09D1E0B8_em01, 96.59 to 100 %). `lui at, 1; slt at, v, at`:
  `x > 0xFFFF`, not `x >= 0x10000` (func_09D1DBB0_em01). `b JOIN; sb` in one
  arm and `sb; JOIN:` after the other: one store after the if/else
  (func_09D1CDB0_em01, 97.83 to 100 %). The same store in the slots of two
  consecutive `beql`/`bnel`: written in both places (func_09D2DC08_em01).
  A parameter narrowed once and reused, raw for other calls: the function's
  own parameter is `s16` (func_09D2F598_em01, 98.00 to 100 %).
- em54 (2026-12-19, 130 functions). Our a0/v1 (or `lhu`/`lw`) swapped in
  `x->id == *(u16 *)(G + K)` with a global pointer G: read the field through
  an inline that takes the global, `cur_id(D_089CC438)`; an inline without a
  parameter does not work (func_09D1A4A0_em54, 95.91 to 100 %).
  `beql A; beq A+1; bnel A+2` on consecutive constants: the negative form
  around the body, `if ((x != A && x != B && x != C) || f == 0) { ... }`
  (func_09D1D348_em54; a switch gives 97.72 %, an `||` chain 94.44 %). An
  out-of-range branch to a block placed before case 0: `default:` written
  first in the switch (func_09D2B068_em54, 98.90 % to a match). -1 reused from
  an earlier compare: a local set just before the test, used in the compare
  and in the store (func_09D1C3E8_em54, 98.90 to 99.86 %). Dead copies of a
  branch-likely slot kept after every `b`: the early return written in an
  `else { return; }` (func_09D1C050_em54, 87.29 to 97.68 %), or all the
  guards joined in one `||` test that returns (func_09D341A8_em54, 94.55 to
  100 %). `r |= f()` whose first `or` must not be folded: `u8 r`, `u8`
  callees and a `u8` return (func_09D20B80_em54). `$a0` not set again after
  a call that takes it: the callee is static and defined earlier in the same
  file (func_09D236E8_em54, func_09D269E0_em54, as func_09D22F00_em02).
- em75 and the task overlays (2026-12-20). objdiff prints 100 % for a wrong
  source register of `seh`/`seb`/`andi` forms it decodes as invalid
  (func_09A66B20_edit_task: one byte off in the image at 100.00 %): compare
  the code bytes as well, outside the relocated fields.
  Form with the fix: the `(u16)` value in an `s32` local, then `d = (s16)d`.
- `andi rX, zero, 0xF` then `sll 4` (colour record reset): bit-fields
  `u8 lo:4, hi:4` set through a local copy of the pointer in an inline
  (func_09A62DF0_edit_task, 85 to 100 %). A pair `lbu; lbu; sb; sb` at the
  end of a struct copy: a `u8 x[2]` member (func_09A64558_arcade_task).
  Global first argument loaded before a halfword argument: that parameter is
  `s32` in the callee's declaration (func_09A64000_edit_task).
  A search loop with its increment block after the body:
  `for (;;) { if ((exists(i) ^ 1) == 0) { ...; break; } i++; }`
  (func_09A5FAB8_install_task). Saved registers swapped between a call result
  and an older local: nest the call as an argument (func_09A69A78_arcade_task).
  `return` in place of `break` after the last store of a case brings back the
  dead branch-likely slot copies of the whole function.
- lobby_task, game_task (2026-12-20, 0x09AAB6E0-0x09B01B00 and
  0x09B85000-0x09BB7118, 1007 functions). A table that lies between two
  initialised locals of one function is a `static` local of that function:
  mwccpsp emits its locals' constants and its static locals in source order
  (func_09AE3D30_lobby_task, func_09AE7828_lobby_task; with the table left as
  data the module grew by 16 bytes). `lh` loads of a table too late around the
  stack argument of a call: declare the table `extern const`; where const then
  hoists the loads out of a loop with calls, read it there through a cast that
  drops const (func_09AEC6A0_lobby_task, 99.70 to 100 %). `beqz L; nop` where
  ours gives `beqzl L+4; li v0, K`: an early `return K;` shares the label; let
  that arm fall through (func_09AF0178_lobby_task). First instructions of a
  block in another order while the same block after a call is right: change the
  form of the guard, `switch (x) { case A: case B: break; default: }` against
  `if (x != A && x != B)` (func_09B856F0_game_task). Float constants loaded
  before the int-to-float conversion of an earlier statement: hold all of them
  in `f32` locals declared before it, in load order (func_09B90D48_game_task).
  `li a3, K` hoisted above a `jal` in the default arm of a small switch, or a
  constant loaded again there: `case 0: default:`, not `default:` alone
  (func_09BB3CD8_game_task, func_09BB6ED8_game_task). `li v0, 1; move v0, zero;
  andi 0xFF` range test: an inline helper that returns `s32`, tested through a
  `(u8)` cast (func_09BB3CD8_game_task). Volatile reads stand in for an
  unknown source form in func_09AB8088, func_09AE5448, func_09AE74B0,
  func_09AE8CF0 and func_09AF13E8 of lobby_task (`const volatile` tables in
  func_09AE7A40 and func_09AE9140): a device, not a claim about the original.
- download_task (2026-12-20, 351 functions of 0x09A84A08-0x09A982C8). Two
  saved registers swapped and no declaration order helps: use one
  function-level variable in both arms of an `if` instead of one per arm, or
  reuse one of the two as a short-lived local in an arm where it is dead
  (func_09A8F128_download_task, 99.32 to 100 %; func_09A8EB08_download_task,
  97.08 to 100 %). `beql x, A` to a shared step, then `bne x, B`: one
  `if (x == A || x == B) { p++; continue; }`, not two tests
  (func_09A869D8_download_task, func_09A8CB68_download_task, stuck near
  97.8 %). Extra `sh; b; nop` copies at the end of nested arms: one
  `if {} else {}` over the rest of the function, not an early `return`
  (func_09A8DCE0_download_task, func_09A8F128_download_task). Second `andi 0xff`
  before the shift of a u8: `c = (c & 0xFF) << 1;`, or an inline helper that
  takes and returns `u8`, not `c <<= 1;` (func_09A8F560_download_task, 94.5 to
  100 %). Repeated `andi 0xffff` after the zero test of a u16: `if (n)`, not
  `if (n != 0)` (func_09A8E930_download_task, 96.24 to 100 %). `addu a0, x, K`
  with its `andi` only at the call: update in place, `x += K;`
  (func_09A8DBA0_download_task). Coordinates masked in the arithmetic but not
  at the call: the callee takes `u16` (func_09A8D648_download_task, 94.64 to
  100 %); the signature found that way also holds in the definition of the
  callee, once the function it calls has its real prototype too. Loop that
  stays rolled although the speed setting is on: it steps the parameter
  itself; use a local counter (func_09A92870_download_task, 17.5 to 100 %).
  `slt at`, `slti at` with `bnel` against a result in a plain register: `x > 1`
  and `mn > mx`, not `x >= 2` and `mx < mn` (func_09A93598_download_task,
  func_09A91838_download_task). `sltu; xori 1; xori 1`: an inline helper that
  returns the pointer comparison as `s32` (func_09A94200_download_task). Byte
  loaded again in the body of a loop that has just tested it: step in the
  test, `while (*--p != K)` (same function, 92 to 100 %). `i * size`
  multiplied out in one loop while the others step a pointer: the index is
  `unsigned` in an inline accessor (func_09A96FC0_download_task). Copied
  index not shared between two loops: `long`, not `s32`
  (func_09A86108_download_task, 99.18 to 99.81 %).
- download_task (2026-12-20, 217 functions of 0x09A6CD88-0x09A84A08). An
  argument load (`addiu a0, sp, N`) missing, or late in a likely slot: check
  the argument count of the callee before any switch form
  (func_09A7EE08_download_task, 97.04 to 100 %). Second test of an early exit
  as `bnel` then `b; nop`: one `if (a == 0 || b == 0) { return; }`, not `&&`
  around the body (func_09A811D0_download_task, 95.81 to 100 %). Table slot
  loaded again after a store: `Element **e = &tbl[i];` then `(*e)->f`
  (func_09A6FC60_download_task, 92.12 to 100 %); not loaded again: declare the
  table with its size, `T *D[0x2F7]` (func_09A7D348_download_task). `addiu a0,
  a1` order or a float converted once instead of at each call: the callee
  takes `s16` (func_09A80840_download_task, func_09A79980_download_task,
  func_09A84328_download_task). Switch constants in t0/t1 around double or
  64-bit arithmetic: the C operators, not explicit calls to the libgcc
  routines (func_09A82C70_download_task, func_09A840F0_download_task).
  Constant 0 shifted in an unrolled big-endian read: `c <<= 8; c += *p++;` as
  two statements (func_09A6F368_download_task, 90.89 to 100 %). Saved
  registers swapped in the second of two loops: reuse the counter of the first
  (func_09A77A00_download_task). The score does not show a wrong entry of a
  jump table (func_09A708A0_download_task, same 99.98 %): compare its words.
- lobby_task, download_task, game_task (2026-12-20, 0x09A8FDC0-0x09AAB7B8,
  0x09A62D08-0x09A6CD88 and 0x09B65300-0x09B85000). objdiff prints 100 % for a
  wrong `ext` width too: `code >> 8` on a u16 gives `ext 8, 16`, the original's
  `ext 8, 8` is `(code >> 8) & 0xFF` (func_09A68C08_download_task): compare raw
  words. `bnel` with `li v0` in the slot where the original has `bne; nop`: one
  `return` too many inside the arms; let every arm fall to the single final
  return (func_09A91B10_lobby_task, func_09A8BAE0_game_task, 97.3 to 100 %).
  Short record copied as lbu/sb, lhu/sh, then three lh and three sh: one
  assignment per field and a nested `struct { s16 a, b, c; }`; a whole struct
  assignment gives a loop in C (func_09AA2558_lobby_task). Swapped compare
  registers on loads: put the limit on the left, `return price <= money;`
  (func_09A94A28_lobby_task, 69.6 to 100 %). `lw a0` of a global before the byte
  arguments: the parameter and the local passed elsewhere are both `s8`
  (func_09A902E8_lobby_task). Compare constant in a2 just before a call: it is
  also the third argument of that call (func_09AA7630_lobby_task). Address of a
  far field rebuilt at each access: a real structure member, not a cast
  (func_09AA4728_lobby_task). `G + K` hoisted as an `addiu` in a loop:
  `#pragma opt_strength_reduction off` (func_09ABBC90_game_task). Rotation
  angle converted twice: mask in the inline, `(f32)(a & 0xFFFF)`
  (func_09A81FC0_game_task, 94.0 to 100 %).
- lobby_task (2026-12-20, 179 functions of 0x09A79778-0x09A8FDC0). Two
  `andi`/compare forms folded by ours: one function-wide `u8 ret` assigned in
  every arm (func_09A7BFA8_lobby_task), or tests that all fall to one shared
  `return 1` (func_09A7C350_lobby_task). Call results in the wrong saved
  registers: nest the calls as arguments (func_09A8F870_lobby_task). Duplicated
  constant 1 around unrolled loops: the flags are C++ `bool`
  (func_09A7CB38_lobby_task, 96.2 to 99.78 %). Coordinates loaded after the
  colour word: one pair of function-level locals reused by every draw
  (func_09A8DBC0_lobby_task, 87 to 98.6 %). `$s0`/`$s1` swapped and deaf to the
  declaration order: interleave the copies, `x = a; tx = x; y = b; ty = y;`
  (func_09A84D08_lobby_task). Unrolled clear loop: the source limit is the
  `slti` limit plus (factor - 1) (func_09A8E188_lobby_task). Dead `li; b; nop`
  blocks after a compare chain: every `case` has its own `return K;`
  (func_09A87A90_lobby_task).
- lobby_task (2026-12-20, 151 functions). A record copied field by field with
  its first loads before the `sw` of the prologue: one `extern const` per
  field symbol, assigned in load order (func_09A6AAC0_lobby_task, 95.74 to
  100 %). Two searches or tables addressed from one global: an inline that
  takes the global and one that takes the table. Registers shifted in a tiny
  function: it returns a value, seen in its callers
  (func_09A5FB78_lobby_task, 98.53 to 100 %). Steps of a loop in the wrong
  order at its end: all in the `for` header, permuted
  (func_09A6BA38_lobby_task, 93.89 to 100 %). `d / K * t` with `t` converted
  first: each quotient in its own `f32` local (func_09A66590_lobby_task,
  97.88 to 99.97 %, the rest a data name). A guard at the top that brings
  back dead branch-likely slots: `switch (x) { case K: return; default:
  break; }` (func_09A678B8_lobby_task). Initialised arrays and pointers to
  members in one unit: their order in `.data` is not in the objdiff score.
- Functions finished on a second pass (2026-12-20). Result of an inlined
  bounds-checked getter swapped with the loop counter, deaf to the declaration
  order: write the getter out in that loop, then permute the declarations
  (func_09C41E58_game_sub, 99.56 to 100 %). `addu a1, v0, v1; addu v1, a1,
  zero` (the stepping pointer first, the base copied from it): `#pragma
  opt_propagation off`, no base local, the row address computed again in the
  loop by a small inline (func_09C55C68_game_sub, 99.87 to 100 %). A function
  that owns a static byte of `.bss` in the middle of a module: split the bss
  piece around it, the second one starting right after the byte
  (func_09A77F68_lobby_task). `jal func_089065E0` where ours calls
  `__fixdfsi`: an alias of the module (func_09D26498_em59). Two
  loop-invariant addresses computed before a loop in the wrong order, deaf
  to helpers, guards and pragmas: a float constant held in a local; pass it
  as a literal argument of a small inline, `vec_from_xz(&v, x, z, 0.0f,
  0.0f)` (func_09AA89C8_game_task, 99.88 to 100 %). A `u16` id and its
  `andi 0xffff` copy in swapped saved registers: give the id a `u32` copy
  and pass both, `conv_id(wide, id)` (func_09ABBC90_game_task, 99.90 to
  100 %). In the +0x29A id-mapping family (func_09B07430_game_task and the
  em functions at 0x09D1A2B0-0x09D35328), a `const u16 &` parameter in
  map_id/base_id brings them to 99.8-99.9 %; none is exact.

### Virtual functions as member functions (2026-12-25)

The functions of the virtual table of a monster kind are member functions of its class (`include/unk_kinds.h`, with their place in
the table), named by address: `void Unk089BB894::func_09D1EF60_em33()`. A member function gives the same code as the free function
that receives the object first: 269 of the 294 functions of the 17 `em` tables, 195 of the 224 of the 18 kinds of `game_task`,
50 of 53 of their base class (`Unk09AC46B0`) and 4 of 13 of the root (`UnkObj_A`), both in `include/unk_objects.h`. The object holds a mangled name; `member_names`
in `decomp.toml` makes `compile.py` keep the name alone, so that the splits and objdiff do not change. All the files must agree on
which of the two a function is: the link does not tell them apart. A function called directly by its address changes together with its
callers (`p->func_09AD0548_game_task()`, 22 units). An overlay names the functions of `game_task` without suffix: the first
group of `member_names` gives it that name.
- `tools/psp/prototypes.py` follows free functions only: these members are out of its counts, their class declares them once.
- From C to C++: a call at the end of a function is a jump (`j`) only with `#pragma exceptions off`.
- Left as they were: large functions whose registers change with `this` (em01 09D2A8F0, em14 09D1A3B8, em17 09D1AED0...) and
  functions whose first parameter is still a `char *`.

The characters too (2026-12-26): `Unk088CE05C` (table D_089BADAC, 24 functions), `Unk09A652A0` (D_089BB2AC, 13), `Unk089BB330` (D_089BB330, 13)
`Unk089BAF3C` of the lobby (7), `Unk089BAFB8` (4), `Unk089BAE28` (5); also `Unk089BB034` (9) and `Unk089BAEFC` (5), made from `UnkObj_A`. The tables show the inheritance: `Unk089BB330` keeps seven functions of `Unk09A652A0`, and a function that
replaces another one often starts by calling it (`this->func_088CE298();` in func_09A65398_game_task and func_09AA9310_lobby_task).
- **An object typed at last, but other code: write the plain form.** Copies in `temp` variables, made for a `char *`, give other registers
  once the fields have a type. `if (this->unk62C != 0) { this->unk62C--; }` is the original code of func_088D6488. func_088D3F68 (1787
  instructions), func_09A932C0_game_task (3840) and func_088CEE68 needed the types of the locals as well: `&this->unkF80` in a
  `UnkObj_A_80 *`, not in a structure of the unit.
- One address used twice, written the same way both times, is kept in a saved register. Two spellings of it (a member, a cast) are computed
  twice, as in func_088CE298 (0x4E8).
- A character built on the stack is a local variable of its class: `Unk088CE05C tmp;` calls func_088CE05C at the start and func_088CE208(&tmp, -1)
  at each return (func_09AE8CF0_lobby_task, func_09AE8F50_lobby_task). Its equipment is one member of 12 bytes at 0x4E8 and five at 0x4F4,
  copied whole by func_088CE298 and func_088D66F4 (`include/unk_equip.h`).
- The areas: the 45 functions of the table of `Unk09A4F060_0` (D_089BACDC) and the 2822 of the 267 classes made from it (`include/unk_areas.h`) are
  member functions; an override calls the one of the base as `this->func_088CACCC()`. The base is 0x460 bytes: the fields of its own that an area adds
  start there (stage017, stage046, stage080, stage097, stage106). Each drawing step (`Unk09A4F060_0_48_4`) holds a kind that selects one of the
  virtual functions 0x54 to 0x98 and a pointer to its record, one type for each (`Unk09A4F060_0_54` to `_94`). 0x3D8 is a pointer to a member
  function: `&Unk09A4F060_0::vfunc_4C` (func_088CA2E0) or `vfunc_50` (func_088CAF54), called by func_088CA908.
- `include/unk_types_<module>.h`: the structures that several units had copied, one definition for each (2026-12-27).
  Two copies are the same structure when the same function or the same variable is declared with both; the layout alone
  is not a proof for a small one. The name says what proves it: `Unk<address>_<N>` the parameter N of the function
  (counted from 0), `_r` its result, no suffix for a variable. When a copy differs by the sign of a field, the unit
  that defines the function, then most of the callers, decide; the others keep a cast on the read. The three-float
  vectors are `Vec3` (`include/unk_vec.h`); the packets on the stack are still private.
- `include/unk_vec.h`: `Vec`, four floats aligned to 16 bytes, for the fields of the classes: those of the lists (`include/unk_nodes.h`, `include/unk_lists.h`)
  and 0x200, 0x210, 0x220, 0x240, 0x250, 0x260 and 0x5D0 of `UnkObj_A`. Its name
  is not proven: it is the one that the units gave to their own copies. A unit that sees this header has no copy of its own.
  With `unk10` a `Vec`, `Unk09D19760_19030_0` is 0x60 bytes: its classes do begin their own fields at 0x60, none at 0x58.
- The signedness of a field shows even in functions that do not load it as such. In func_09C62F48, `p->unk4 &= ~4` in a loop has its constant kept in
  a register across the loop with `unk4` unsigned, and set again at each turn with `int` (`Unk09D19760_19BC0`; the units that use the field match
  with both). In func_09AF6D98, 0x60 of `Unk089BB114` given to an `unsigned short` parameter: `short` or `unsigned short` changes the order
  in which the arguments are loaded.
- When a member function gives `this` to an inline function, the parameter must have the type of the class itself. With a parameter of the base class the
  compiler keeps a copy of `this` in one more saved register (func_09C57D08 and func_09C89EE8: 24 and 12 bytes too long until the parameter was changed).
- The argument of `vfunc_10` of the two bases of the lists is an element of the tables: `Unk09D19760_19BC0` (func_09C56DC0 calls
  `unk24->vfunc_10(this element)`) and `Unk09C18FD0_50A0` (0x30 is its object, 0x34 a pointer to a member function, often `&Unk09C18FD0_502C::vfunc_10`).
- 0x3FC of `UnkObj_A` is a pointer to a member function, `void (UnkObj_A::*unk3FC)()`: func_08864634 calls it when it is set, the set-up
  functions store `&UnkObj_A::vfunc_10` or `vfunc_38` there, and func_09AC4C30_game_task `&Unk09AC46B0::func_09AC49D8_game_task`.
- The argument types of a virtual function come from its definitions, not from the calls that load a `u16` field: vfunc_20 takes an `int`
  (func_088D5F30 computes it: `unsigned short` adds an `andi`), vfunc_6C takes `(unsigned short, unsigned char, int)`.

### Destructors (2026-12-25)

A function that stores a table at 0x0, calls another one with (object, 0), frees the object with `func_0886454C` when its second
argument is above 0 and returns the object is a C++ destructor: the compiler adds all of that. `Unk089BC074::~Unk089BC074() {}`
is the 23 instructions of func_09ADFB58_game_task. The 35 kinds of monsters, their base class (`func_09AC4700_game_task`) and the
character of `game_task` (`func_09A652D8_game_task`) are written so; `virtual ~UnkObj_A()` is the slot 0x08 of the tables.
- `if (obj != 0) obj->vfunc_08(1);` is `delete obj;` (func_088DC8DC): the test comes with it.
- The destructor is the first virtual function, so its unit emits the table (`__vt__`, 0xFC bytes, the size of the original one).
  The tables are data of BOOT.BIN here: `config/ULES01213/member_symbols.txt` gives the names of the destructors, of the
  tables and of `operator delete`, and `compile.py --symbol-names` removes the emitted table (`extern`).
- `#pragma exceptions off` is needed, as for a call at the end of a function.
- The base classes (`include/unk_objects.h`), constructors and destructors, all the same bytes: `Unk089BAB34` (abstract, inline destructor),
  `Unk089BAB18` (0x0-0x1C0), `UnkObj_A`, then the monsters (`Unk09AC46B0`) and the characters (`Unk088CE05C`). The three tables that
  func_08861604 stores in a row are its own, the one of its member `UnkObj_A_80` and the one of its base. A member or an array of
  `UnkObj_A_80` is built and destroyed by the compiler (`__construct_array`, `__destroy_arr`): `Unk088CE05C::~Unk088CE05C() {}`.
- The out-of-line copy of an inline constructor follows the function that needs it: func_088CE1AC comes from the unit of
  func_088CE05C. The inline destructors func_0886159C and func_088615E4 follow func_088614DC in the same way,
  before the destructor func_08861604: one unit, unit_088614DC (`extern unit_088614DC` in member_symbols.txt keeps them there).
- `operator delete` of `UnkObj_A` is a member of the class and does nothing (func_0886454C), the one of `Unk089BAB18` too (func_088626DC);
  `operator new` takes the address (func_08864544). So the game writes `delete obj;` and then gives the block back to its heap. The
  global `operator delete` is func_0890BFA4 (`free`).
- `{0, 0x10, 0}` in `.data` beside a call of `__ptmf_test` is a pointer to a virtual member function, here `&UnkObj_A::vfunc_10`, tested then
  stored at 0x3FC (func_08864440, func_08864554): the unit writes the constant itself, in its `.data`.

- Other families: the areas of the map (`include/unk_areas.h`, 267 classes on `Unk09A4F060_0`), the two lists of `game_task` and `game_sub`
  (`include/unk_lists.h`, 127 classes on `Unk09C18FD0_502C` and `Unk09D19760_19030_0`), the others (`include/unk_classes.h`). Each family has its own
  empty `operator delete`. A destructor that clears a global after its own table is the inline destructor of a second base class.

### Constructors and placement new (2026-12-26)

A block taken from a heap, cleared, given to `func_08864544` (09B67158 and 09C56EC8 for the lists) with its size, then a base constructor
and a table stored at 0x0 when the result is not 0: `new (mem) T`, with the constructor of T inline or implicit. 158 functions are written so.
- **The result goes to a pointer of the class itself.** `T *o = new (mem) T;` gives the original code (32 functions of `game_sub`);
  `char *o = (char *)new (mem) T;` or a pointer to the base class keeps the value in v0 up to the end of the constructor when that one is a call.
- The size given to `operator new` is `sizeof(T)`: it gives the exact size of each class. The sizes found before for the 35 kinds of monsters
  from their fields were all right.
- One function that makes many classes (func_09AB15D8_game_task) is a template: `alloc_make<Unk089BBE7C>()`. With the template inlined twice, or the
  allocation written in the function itself, the registers of the block and of the object swap (func_09A85428_lobby_task).
- Sizes separate classes: `Unk09A652A0` is allocated with 0x11C0 bytes, `Unk089BB330`, made from it, with 0x1610. The functions that read a field after 0x11C0
  form a closed set (no function that holds the base class calls them), so the split is proven by the code.
- In C++, handing a derived pointer to a function that takes the base class can add a register copy. Where the original has none, the
  variable has the type of the parameter: 27 functions told so when the derived class was given to too many of them.

### The tasks: a class with one object, an inline constructor and its constant (2026-12-26)

`include/unk_task.h`: the base class of the 14 tasks (table D_089BAB98) and their classes. What the
constructors showed, all of it the same code as the raw forms it replaced:

- `(this + 0x1C) - 0x1C` stored to a global, unfolded (func_088A6FEC, func_088B97BC, func_088CC568,
  func_08895644): the constructor of a second base class, empty, that keeps the address of the only
  object. It is written with integers, `instance = (T *)((int)this + ((int)(T *)1 - (int)(Base *)(T *)1))`;
  its destructor clears the global. The object has no field for it. No integer cast in the unit.
- `func_08859B44`, then `func_08897290(size, mem)` and a call of the constructor when the result is not
  null: `new (mem) Class`, with a member `operator new(unsigned int, void *)`. sizeof gives the
  14 sizes; the constructor of kind 12 is inline.
- An inline constructor that takes `&Base::vfunc_10` writes its constant in EVERY object that sees
  it, used or not. The original has it once by task in BOOT.BIN and never in the overlays: it is in a
  header apart, `unk_task_new.h`, for the units that create a task. Two units that share such a constant are one source file (func_0885A994 and
  func_0885AAEC); two functions of a unit whose constants are far apart are two (func_0884D158 and func_0884D25C).
- Two identical constants of an object follow the order of the inline functions that hold them, not of their uses.
- A register argument that no code sets before a call (func_088901E0): the function is declared with `...`,
  no parameter of the caller is needed.
- The inline destructor of the second base class is written after the constructor, for the unwinding: `[compiler.extern_functions]`.

Then their functions, about 200 units of the overlays, as members with the fields of the class:

- `this` moved forward by 4 in the original, over an array of the object (`func_09A61600_edit_task`): not a pointer of the source.
  It is `for (i = 0; i < 2; i++) this->unk60[i]` in a unit optimized for speed (`#pragma optimize_for_size off`).
- An `s8` index extended once for two arrays (`func_09A6B150_arcade_task`): both are indexed, `&D_089CC438->unk30[arg1]` and
  `&f()[arg1]`. Written `base + arg1 * 0x8C`, the index is extended twice and one saved register is missing.
- A tail call (`j`) in a function that is a member needs `#pragma exceptions off` in its unit, as in C++ everywhere.

### Integer or pointer: the object does not tell (2026-12-25)

An argument declared `s32` and one declared `void *` give the same code, so a wrong declaration builds. Decide from the use: a
constant passed, a bit operation or a comparison with -1 is an integer; an address passed or a read through it is a pointer.
Never from the declarations of the other files alone: one wrong `s32 *` had spread to 35 arguments of the sound library.

## Open symptoms

- One inlined copy of a helper coloured differently from its identical
  copies (the last `submitL` of func_0882E86C, 99.66 %; the last submit of
  func_09A609F0_demo_task, 99.58 %, the list cursor in t0); func_088F4518
  shows the compiler does it, no source lever found.
  func_09C19440_demo_sub (97.91 %) has it on both of its submits. Seen in
  the original code (reading, not proven): the cursor goes to t0 in the
  `blez` slot only on submits with no saved register live across them (both
  of func_09C19440_demo_sub, the last of func_09A609F0_demo_task and of
  func_0882E86C); the matched submits all have one. `skip = pkt->nVtx;` for
  `skip = src[-2];` gives the original colouring of the whole block but merges
  the two `nVtx` loads (95.74 %): the lever is likely in the values live with
  the cursor, not in declaration order.
- `$ra` saved at 0x0 (or under the other saved registers) and a call block
  after `jr $ra` reached by `j`: not mwccpsp code, leave it in assembly
  (0x088972A0-0x08897E1C, notes/SPLITS.md).
- Scheduling: a load placed before / after an index computation (func_088307BC).
- `t->tbl[t->idx]` address computed in $v0 where the original uses the
  register of the result (a1) (func_088A2498, 99.92 %; the clear() counter
  now in v0 with the clear written out on its own `char *q; u32 k;`).

### Structure copy from a global table in a loop (2026-12-22, func_088FD170)

Symptom: a member-by-member copy of a table entry inside a loop, where the
original reloads the first member after the test that read it and keeps the
destination pointer in the index register; a plain structure assignment computes
a later address early into an extra register and every register of the loop
shifts. Source form: declare the table `const` and read it through a non-const
cast in every use, `((Entry *)D_x)[i]`, in the test as in the copy. The `const`
stops the loads depending on the stores; the cast keeps the second read apart
from the first; one cast form for both uses keeps one loop pointer.

### +0x29A id mapping, the other allocation (2026-12-22, func_09B07430_game_task)

Symptom: the id loaded from +0x29A in a2 instead of a3, and the fallback `beql`
slot copying v0 instead of a3. Source form (found by search, a matching device):
conv_id passes its own `u16 id` as both the id and `d` of base_id and the
caller's `s32` copy as `e` (`base_id(g, id, id, e)`), base_id takes
`const s32 &e`, and `#pragma opt_dead_assignments off` is set. Neither change
works alone. The call site keeps an `s32` copy: `(id = p->h29A, conv_id(p->h29A,
id)) == K && id == UH(D_089CC438, 0x6AF0E)`.

It solved the whole family (2026-12-22): em17 09D1A2B0, em20 09D1A318, em40
09D1A300, em54 09D2B328, em58 09D1FE08, em59 09D248C8, em75 09D35328, em82
09D1B5E8, game_task 09B07430 and 09B1E000. With two chains, give each its own
`s32` copy (`id`, `id2`) (em20, em82). With five chains (em54, em75), one shared
function-level `s32 id` plus `#pragma opt_lifetimes off`: one copy per chain
swaps two saved registers instead.

### Submit colouring: one interfering value too many (2026-12-22, open)

Functions: install 09A61480, arcade 09A6B790, demo_task 09A609F0, demo_sub
09C19440, boot 0882E86C. The list cursor of the last inlined submit takes v0 in
ours, t0 in the original, with identical instructions. Removing any one value
from the submit block (a constant, the `>> 8`, one of the two `nVtx` loads)
flips our colouring to the original's, but changes the code: the original's
block has one value fewer interfering with the cursor. No source form with the
same instructions and one value fewer is known yet.

### A dead `asm` statement changes a loop (func_09B73808, 2026-12-23)

A VFPU `asm` statement that the compiler removes (after a `continue`, or under a
condition it knows to be false, such as `mode = 5; if (mode == 2)`) still stops an
optimisation of the loop around it: 98.21 % without, 100 % with. Dead calls, dead
plain writes and an empty `asm { }` have no effect. A sign to look for: the
instructions are right, but constants sit in other registers for one loop only.
The usual natural source is an inline helper with a constant argument.

### Two argument loads swapped: the types on both sides (func_08833290, 2026-12-23)

`lhu a1` / `lhu a3` before a call came in the wrong order (99.95 %) until the array
element and the parameter of the callee had the same type: `u16 a[6][2]` passed
without a cast to a `u16` parameter. A cast (`(u16) a[0][0]` on an `s16` array) or an
`s32` parameter in the caller's declaration moves the load. Take the parameter types
from the definition of the callee before trying statement orders. No effect on
func_0883A07C, func_088A2498 and func_0882CC9C.

### A rotation of saved registers around a narrowed value (func_09A69460, 2026-12-24)

Three saved registers rotated, everything else right (99.36 %), with a `u8` local
that gives an in-place `andi s2, s2, 0xff` on several ways. The original has two
variables: an `s32` passed whole to the callees (declared with `s32` parameters)
and a second `s32` that receives `(u8) kind` on each way where the `andi` stands.
The allocator puts both in one register, but colours them in another order. The
callees match with an `s32` parameter too, narrowed at each use (`(u8) c`). Found
by a search over the types, then by adding the narrowing at the places of the `andi`.

### An offset that must be a member (UnkObj_A, 2026-12-24)

In a function that reads some fields of an object as members (`p->unk204`), a raw access
`*(s16 *)((char *) p + 0x4C4)` on the same pointer makes mwccpsp compute the address
apart (`addiu a0, s1, 0x4c4; sh v1, 0(a0)`), where the original has one instruction
(`sh v1, 0x4c4(s1)`). With `p` a plain `char *` for every access, or with a member for every
offset, the code is the original's. No other spelling of the raw access works (`(s32) p`,
`(u8 *) p`, `&((char *) p)[k]`). So an extra `addiu` of this kind means that the offset is
a member missing from the structure: 56 units showed it at once, and all matched when
the fields were added.

### A table member read through a pointer (2026-12-24)

For a table that is a member, `o->tab[i]` and `((int *) o->tab)[i]` do not give the same code:
the operands of the address computation are in another order. `func_08857C98`,
`func_08857CF0`, `func_08857D2C`, `func_0884FEEC` and `func_0885E244` need the cast; most units
need the plain form. When only that `addu` differs, try the other form.

### A cast of a structure parameter is not free (2026-12-24)

With a parameter `Obj *o`, `(char *) o + 0x18` can change the register allocation of the whole function, where
`&o->part` or `char *o` with `o + 0x18` do not (`func_088C05FC`, `func_088BF858`, `func_088BFA68`). When a
function stops matching after its parameter got a type, write the addresses as members too before giving up.

### Functions of the tables of virtual functions

Declared `virtual` under the name of their place in the table (`vfunc_10` = table +0x10), they
override the function of the base, with the same code. What the change needs:

- A direct call stays direct when it names the class: `this->Unk088CE05C::vfunc_10()`. It is the
  usual call of the base's version from an override.
- An override has the signature of the base. `(int a) ... a & 0xFF` was `(unsigned char a)`: 244 of
  358 different signatures were wrong guesses, and the base's gives the same code (parameters that
  the function does not use included).
- Where no form of the override matches, the base is wrong, or a prototype further down. A
  truncation in a caller or in an assignment tells the type: `vfunc_88` of `Unk09AC46B0` is
  `(unsigned short, unsigned short, unsigned char)`, and matches in its 742 units only once the
  whole chain below it (`func_09AC8690`, `func_09AC8630`, `func_09AC87E8`, `func_09AD1E60`...) is in
  `unsigned short` too. Changed alone, each prototype gives other code.
- A callee that seems to read an argument register nobody writes gives the parameter of the call:
  `vfunc_98(v)`, where `v` was already in the register for the comparisons before.

### One unit per class: implicit destructors and inline copies (2026-12-26)

The classes of the effects that have a table of their own (include/unk_effects.h) are one unit each, but for their
initialisation. Four have their destructor before their functions (Unk089BE1F0, 089BE250, 089BE350, 089BE4D0): it is
explicit there, and kept in its unit. When the destructor is not declared, the compiler writes, after the functions of the
unit: `~D`, `vfunc_1C` of the base, `~Unk089BAB34`, `~Unk089BACBC`, then `vfunc_10` of the base. That is the order
of the original in the three modules. An explicit `D::~D() {}` in a unit of its own gives another order.

- The constants `{0, 0x18, 0}` of the pointers to members come out in the order of the functions. That of the
  initialisation is last in the original although its function is first: no form tried does it (inline helpers,
  static constants, `-inline deferred`...), so it stays a unit of its own. Why is not known.
- `member_symbols`: the implicit destructor and the copies need the fourth word (`extern unit_<addr>`), or the
  linker drops them as weak functions.
- objdiff gives no score to the jump table of a unit of several functions: ours is relative to the function, the
  target to the section. The linked bytes are the same (checksum of the module).
- The constant of an inline function goes to `.data` where the inline function is defined, not where it is called. So
  a helper that stores a pointer to member takes it as a parameter (`set_pm(this, &Unk089BACBC::vfunc_18)`), or is
  defined just before the function that uses it (`finish` of unit_09CC7C20, `play` of unit_09AFDF08).
  The order of two constants in the game tells which: with the constant of `vfunc_10` before that of `vfunc_24`, as they
  are used, both helpers take the pointer to member as a parameter (unit_09B6AE68, unit_09B85D78, unit_09B9E350).
- Two functions that read the SAME constant of a pointer to member were in one source file: an inline function that
  holds the constant writes it once, two files would write it twice. Seen with 0x09B0E4A0 of lobby_task, read by
  func_09B008F0 and func_09B009B0 (now one unit: the same code, and one constant).
- `vec_copy(dst, src)` and `vec_copy(src, dst)` do not give the same code: the arguments are evaluated in another order.
- A local `Vec` with initial values is aligned on 16 bytes in `.data`: `compile.py --section-align` raises an alignment, it
  does not lower it (8 bytes of zero before 0x09B0DD30 of lobby_task, unit_09AFA890).
- C and C++ differ on `!flag(x & 4)` with `flag` returning `x != 0` as an int: C++ keeps a second `sltu`. `!(x & 4)` gives
  the original (func_09AF8C00 and func_09AF8E80 of lobby_task).
- What the caller does with a result tells its type: `f() == 0` on an `unsigned char` that the caller does not mask again is
  not the same code as `!f()` or `(u8)f() == 0`. The `vfunc_54`, `vfunc_58`, `vfunc_5C` and `vfunc_60` of the monsters return one.
- A mask on a value passed to a function (`(u16)id`) means that the parameter is wider than the value: a parameter of the
  masked type would give the mask to every caller (tried on all the callers of `UnkObj_A::vfunc_20`).
- A local copy of a global pointer (`base = D_x; ... base->field[i]`) that only gives the original code with an address
  written by hand (`*(T **)((char *)base + i * 4 + 0x1220)`): take the copy out and use the global at each place, the named
  field then matches (func_09AC88F0, func_09ACD2B0 and func_09AAD138 of game_task, func_088476F4).
- The address of an element kept in a pointer: the original may take it again in each branch, right after the store
  (`p->unk658[i] = x; d = &p->unk658[i];`), and not once after the `if` (func_09D3F580 of em75).
- A structure copied to the stack piece by piece through float registers at the start of a function (`t.a = arg0->a; t.b =
  arg0->b;` with members of 3 and 2 floats, then `*(T **)&t.a.v[2]`): a parameter passed **by value**. `void f(Rec arg)`
  gives the same code without the copy, and `cb(r)` the same call as `cb(&r)` (the 30 callbacks of the network code,
  `Unk088B7078_4`, from func_0889AEB0 to func_088B6D10).
- An address that ends inside a record of a table (`D_0899D19B[i * 24]`) is the field of the record: `D_0899D198[i].unk3`
  gives the address of the symbol plus 3. The table then needs its `size:` in the symbol files.
- A field read as a scalar folds its offset into the address of the table, the copy of a structure or union does not: `c.f =
  D[i].unk4.f` and not `c = D[i].unk4` (func_09CA6BC8 of game_sub).
- The record of a table reached by a pointer (`Rec *r = &D[i]; r->unk18`), or by a pointer that moves (`q += i; a = *q;`),
  where the index alone gives another code (func_09C3F640 of game_sub, func_08896CF8).
