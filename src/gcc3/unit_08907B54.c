/* unit_08907B54: 0x08907B54-0x08907B64 (ULES01213)
 *
 * Sets a field of the current display list.
 * Bounds (hypothesis): 1 function between code still in assembly. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 */

typedef unsigned int u32;

/* Display list being written: words are appended at cur. */
typedef struct {
    /* 0x00 */ u32 *start;
    /* 0x04 */ u32 *base;
    /* 0x08 */ u32 *cur;
    /* 0x0C */ char pad0C[0xC4];
    /* 0xD0 */ int unkD0;
} List;

extern List *D_09A5E7F8;

void func_08907B54(int a) {
    D_09A5E7F8->unkD0 = a;
}
