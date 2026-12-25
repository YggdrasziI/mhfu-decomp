/* unit_09C2DB98: 0x09C2DB98-0x09C2DCD0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2DB98_game_sub.
 */
#include "unk_nodes.h"

/* func_09C2DB98_game_sub: allocates a 0x370-byte object from the heap at
 * D_09D19760_game_sub + 0x19004, constructs it, numbers it from the counter
 * at p + 0x1902C and initialises it from three blocks of p. */

typedef int s32;
typedef unsigned int u32;

extern Unk09D19760 *D_09D19760_game_sub;
extern char D_089BDC38;
extern void *func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, char *);
extern void memset(void *, s32, s32);
extern char *func_09C56EC8_game_sub(s32, char *);
extern void *func_09C56E00_game_sub(Unk09D19760_19030_0 *);
extern void func_09C56EB8_game_sub(Unk09D19760_19030_0 *, UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *);

char *func_09C2DB98_game_sub(Unk09D19760 *p)
{
    Unk09D19760 *heap = D_09D19760_game_sub;
    void *mem;
    char *o;
    char *t;
    u32 n;

    mem = func_08859B44(&heap->unk19004, 0x370, 0x10);
    if (mem != 0) {
        memset((void *)mem, 0, 0x370);
        if ((o = func_09C56EC8_game_sub(0x370, mem)) != 0) {
            func_09C56E00_game_sub((Unk09D19760_19030_0 *)o);
            *(char **)o = &D_089BDC38;
        }
        if (o == 0) {
            func_08859C40(&heap->unk19004, mem);
        }
        t = o;
    } else {
        t = 0;
    }
    if (t != 0) {
        n = p->unk1902C++;
        *(u32 *)(t + 0x20) = (n & 0xFFFFFF) | 0x5000000;
        func_09C56EB8_game_sub((Unk09D19760_19030_0 *)t, &p->unk19040[1], &p->unk190A0[1], &p->unk19460[1]);
        return t;
    } else {
        return 0;
    }
}
