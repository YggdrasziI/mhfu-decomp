/* unit_0890781C: 0x0890781C-0x0890782C (ULES01213)
 *
 * Sets the write position of the current display list.
 * Bounds (hypothesis): 1 function between code still in assembly. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 */

typedef unsigned int u32;

/* Display list being written: words are appended at cur. */
typedef struct {
    /* 0x00 */ u32 *start;
    /* 0x04 */ u32 *base;
    /* 0x08 */ u32 *cur;
} List;

extern List *D_09A5E7F8;

void func_0890781C(u32 *p) {
    D_09A5E7F8->cur = p;
}
