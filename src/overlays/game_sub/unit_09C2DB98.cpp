/* unit_09C2DB98: 0x09C2DB98-0x09C2DCD0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2DB98_game_sub.
 */
#include "unk_lists.h"

#pragma exceptions off

/* func_09C2DB98_game_sub: allocates a 0x370-byte object from the heap at
 * D_09D19760_game_sub + 0x19004, constructs it, numbers it from the counter
 * at p + 0x1902C and initialises it from three blocks of p. */

typedef int s32;
typedef unsigned int u32;

extern "C" Unk09D19760 *D_09D19760_game_sub;
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void func_08859C40(void *, char *);
extern "C" void memset(void *, s32, s32);
extern "C" void func_09C56EB8_game_sub(Unk09D19760_19030_0 *, UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *);

extern "C" char *func_09C2DB98_game_sub(Unk09D19760 *p)
{
    Unk09D19760 *heap = D_09D19760_game_sub;
    char *mem;
    Unk089BDC38 *o;
    Unk089BDC38 *t;
    u32 n;

    mem = func_08859B44(&heap->unk19004, 0x370, 0x10);
    if (mem != 0) {
        memset(mem, 0, 0x370);
        o = new (mem) Unk089BDC38;
        if (o == 0) {
            func_08859C40(&heap->unk19004, mem);
        }
        t = o;
    } else {
        t = 0;
    }
    if (t != 0) {
        n = p->unk1902C++;
        t->unk20 = (n & 0xFFFFFF) | 0x5000000;
        func_09C56EB8_game_sub(t, &p->unk19040[1], &p->unk190A0[1], &p->unk19460[1]);
        return (char *)t;
    } else {
        return 0;
    }
}
