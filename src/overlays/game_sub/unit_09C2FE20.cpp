/* unit_09C2FE20: 0x09C2FE20-0x09C2FF28, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2FE20_game_sub.
 */
#include "unk_lists.h"

#pragma exceptions off

/* func_09C2FE20_game_sub: allocates a 0x110-byte object from the pool at
 * D_09D19760_game_sub + 0x19004, clears and constructs it (vtable-like word
 * D_089BE070), frees the block if construction failed, then numbers it from
 * the counter at p + 0x1902C. */

typedef int s32;
typedef unsigned int u32;

extern "C" Unk09D19760 *D_09D19760_game_sub;
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void func_08859C40(void *, char *);
extern "C" void memset(void *, s32, s32);

static inline Unk089BE070 *alloc_obj(void) {
    Unk09D19760 *base = D_09D19760_game_sub;
    char *mem = func_08859B44(&base->unk19004, sizeof(Unk089BE070), 0x10);
    Unk089BE070 *o;

    if (mem != 0) {
        memset(mem, 0, sizeof(Unk089BE070));
        o = new (mem) Unk089BE070;
        if (o == 0) {
            func_08859C40(&base->unk19004, mem);
        }
        return o;
    }
    return 0;
}

extern "C" Unk089BE070 *func_09C2FE20_game_sub(Unk09D19760 *p) {
    Unk089BE070 *o = alloc_obj();
    u32 n;

    if (o != 0) {
        n = p->unk1902C;
        p->unk1902C = n + 1;
        o->unk20 = (n << 8 >> 8) | 0x21000000;
        return o;
    }
    return 0;
}
