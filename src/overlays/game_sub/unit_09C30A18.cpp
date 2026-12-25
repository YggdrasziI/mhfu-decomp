/* unit_09C30A18: 0x09C30A18-0x09C30B60, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C30A18_game_sub.
 */
#include "unk_lists.h"

#pragma exceptions off

/* func_09C30A18_game_sub: allocates a 0xC0-byte object from the pool at
 * D_09D19760_game_sub + 0x19004, clears and constructs it (vtable-like word
 * D_089BE110, then increments the byte counter D_09D1A0B8_game_sub), frees
 * the block if construction failed, then numbers it from
 * the counter at p + 0x1902C and registers it with func_09C56EB8_game_sub. */

typedef int s32;
typedef unsigned int u32;

extern "C" Unk09D19760 *D_09D19760_game_sub;
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void func_08859C40(void *, char *);
extern "C" void memset(void *, s32, s32);
extern "C" void func_09C56EB8_game_sub(Unk09D19760_19030_0 *, UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *);

static inline Unk089BE110 *alloc_obj(void) {
    Unk09D19760 *base = D_09D19760_game_sub;
    char *mem = func_08859B44(&base->unk19004, 0xC0, 0x10);
    Unk089BE110 *o;

    if (mem != 0) {
        memset(mem, 0, 0xC0);
        o = new (mem) Unk089BE110;
        if (o == 0) {
            func_08859C40(&base->unk19004, mem);
        }
        return o;
    }
    return 0;
}

extern "C" char *func_09C30A18_game_sub(Unk09D19760 *p) {
    Unk089BE110 *o = alloc_obj();
    u32 n;

    if (o != 0) {
        n = p->unk1902C;
        p->unk1902C = n + 1;
        o->unk20 = (n << 8 >> 8) | 0x2A000000;
        func_09C56EB8_game_sub(o, &p->unk19040[0], &p->unk190A0[0], &p->unk19460[0]);
        return (char *)o;
    }
    return 0;
}
