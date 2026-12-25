/* unit_09C30A18: 0x09C30A18-0x09C30B60, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C30A18_game_sub.
 */
#include "unk_nodes.h"

/* func_09C30A18_game_sub: allocates a 0xC0-byte object from the pool at
 * D_09D19760_game_sub + 0x19004, clears and constructs it (vtable-like word
 * D_089BE110, then increments the byte counter D_09D1A0B8_game_sub), frees
 * the block if construction failed, then numbers it from
 * the counter at p + 0x1902C and registers it with func_09C56EB8_game_sub. */

typedef int s32;
typedef unsigned int u32;

extern Unk09D19760 *D_09D19760_game_sub;
extern char D_089BE110[];
extern unsigned char D_09D1A0B8_game_sub;
extern char *func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, char *);
extern void memset(void *, s32, s32);
extern char *func_09C56EC8_game_sub(s32, char *);
extern void * func_09C56E00_game_sub(Unk09D19760_19030_0 *);
extern void func_09C56EB8_game_sub(Unk09D19760_19030_0 *, UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *);

static inline char *alloc_obj(void) {
    Unk09D19760 *base = D_09D19760_game_sub;
    char *mem = func_08859B44(&base->unk19004, 0xC0, 0x10);
    char *o;

    if (mem != 0) {
        memset(mem, 0, 0xC0);
        if ((o = func_09C56EC8_game_sub(0xC0, mem)) != 0) {
            func_09C56E00_game_sub((Unk09D19760_19030_0 *)o);
            *(char **)o = D_089BE110;
            D_09D1A0B8_game_sub++;
        }
        if (o == 0) {
            func_08859C40(&base->unk19004, mem);
        }
        return o;
    }
    return 0;
}

char *func_09C30A18_game_sub(Unk09D19760 *p) {
    char *o = alloc_obj();
    u32 n;

    if (o != 0) {
        n = p->unk1902C;
        p->unk1902C = n + 1;
        *(u32 *)(o + 0x20) = (n << 8 >> 8) | 0x2A000000;
        func_09C56EB8_game_sub((Unk09D19760_19030_0 *)o, &p->unk19040[0], &p->unk190A0[0], &p->unk19460[0]);
        return o;
    }
    return 0;
}
