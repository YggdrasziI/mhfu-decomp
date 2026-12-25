/* unit_09C2D490: 0x09C2D490-0x09C2D5C0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2D490_game_sub.
 */
#include "unk_nodes.h"

/* func_09C2D490_game_sub: allocates a 0x3C0-byte object from the heap at
 * D_09D19760_game_sub + 0x19004, clears it and runs its inlined constructor
 * (base constructor func_09C56E00_game_sub, then the table D_089BDB70 stored
 * at offset 0), frees the block if construction gave 0, then numbers the
 * object from the counter at arg0 + 0x1902C (24 bits) and initialises it.
 * The allocation is a `mem != 0 ? make() : 0` ternary over a static inline
 * helper, which keeps the dead else blocks after each `b`. */

typedef unsigned int u32;
typedef int s32;

extern Unk09D19760 *D_09D19760_game_sub;
extern char D_089BDB70;
extern char *func_08859B44(void *, s32, s32);
extern void func_08859C40(char *, char *);
extern void *memset(void *, s32, u32);
extern char *func_09C56EC8_game_sub(s32, char *);
extern void * func_09C56E00_game_sub(Unk09D19760_19030_0 *);
extern void func_09C56EB8_game_sub(Unk09D19760_19030_0 *, UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *);

static inline char *make(Unk09D19760 *g, char *mem) {
    char *p;
    memset(mem, 0, 0x3C0);
    if ((p = func_09C56EC8_game_sub(0x3C0, mem)) != 0) {
        func_09C56E00_game_sub((Unk09D19760_19030_0 *)p);
        *(char **)p = &D_089BDB70;
    }
    if (p == 0) {
        func_08859C40((char *)&g->unk19004, mem);
    }
    return p;
}

char *func_09C2D490_game_sub(Unk09D19760 *arg0) {
    Unk09D19760 *g;
    char *mem;
    char *p;
    s32 n;

    g = D_09D19760_game_sub;
    mem = func_08859B44((char *)&g->unk19004, 0x3C0, 0x10);
    p = mem != 0 ? make(g, mem) : 0;
    if (p != 0) {
        n = arg0->unk1902C;
        arg0->unk1902C = n + 1;
        *(u32 *)(p + 0x20) = (u32)(n << 8) >> 8;
        func_09C56EB8_game_sub((Unk09D19760_19030_0 *)p, &arg0->unk19040[0], &arg0->unk190A0[0], &arg0->unk19460[0]);
        return p;
    }
    return 0;
}
