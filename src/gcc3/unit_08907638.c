/* unit_08907638: 0x08907638-0x089076B8 (ULES01213)
 *
 * Three functions that append one command word to the current display list.
 * Bounds (hypothesis): 3 functions between code still in assembly. Sony GCC 3.3.3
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

void func_08907638(int a, int b) {
    List *l = D_09A5E7F8;
    *l->cur++ = ((b << 8) | a) | 0x36000000;
}

void func_08907664(int a) {
    List *l = D_09A5E7F8;
    *l->cur++ = (a & 7) | 0x53000000;
}

void func_0890768C(float a) {
    List *l = D_09A5E7F8;
    union {
        float f;
        u32 u;
    } x;
    x.f = a;
    *l->cur++ = (x.u >> 8) | 0x5B000000;
}
