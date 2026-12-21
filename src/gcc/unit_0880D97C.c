/* unit_0880D97C: 0x0880D97C-0x0880D9A8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly. GCC 4.1.0
 * (decomp.toml [compiler.dirs."src/gcc"]).
 */

typedef struct N { struct N *next; int key; } N;
typedef struct { char pad[0x4C]; N **tbl; } H;

void func_0880D97C(H *h, N *n) {
    if (n) {
        N **b = &h->tbl[n->key];
        n->next = *b;
        *b = n;
    }
}
