/* unit_09C30C98: 0x09C30C98-0x09C30D9C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C30C98_game_sub.
 */
#include "unk_lists.h"

#pragma exceptions off

/* func_09C30C98_game_sub: allocates a 0xD0-byte object from the pool at
 * D_09D19760_game_sub + 0x19004, clears and constructs it
 * (func_09AF2500 returns the object), frees the block if
 * construction failed, then numbers it from the counter at p + 0x1902C. */

typedef int s32;
typedef unsigned int u32;

extern "C" Unk09D19760 *D_09D19760_game_sub;
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void func_08859C40(void *, char *);
extern "C" void memset(void *, s32, s32);

static inline Unk089BB074 *alloc_obj(void) {
    Unk09D19760 *base = D_09D19760_game_sub;
    char *mem = func_08859B44(&base->unk19004, sizeof(Unk089BB074), 0x10);
    Unk089BB074 *o;

    if (mem != 0) {
        memset(mem, 0, sizeof(Unk089BB074));
        o = new (mem) Unk089BB074;
        if (o == 0) {
            func_08859C40(&base->unk19004, mem);
        }
        return o;
    }
    return 0;
}

extern "C" Unk089BB074 *func_09C30C98_game_sub(Unk09D19760 *p) {
    Unk089BB074 *o = alloc_obj();
    u32 n;

    if (o != 0) {
        n = p->unk1902C;
        p->unk1902C = n + 1;
        o->unk20 = (n << 8 >> 8) | 0x2C000000;
        return o;
    }
    return 0;
}
