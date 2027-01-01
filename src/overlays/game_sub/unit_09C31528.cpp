/* unit_09C31528: 0x09C31528-0x09C31658, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C31528_game_sub.
 */
#include "unk_lists.h"

#pragma exceptions off

/* func_09C31528_game_sub: allocates a 0x70-byte object from the pool at
 * D_09D19760_game_sub + 0x19004, clears it and constructs it with
 * func_09AAD318, frees the block if construction failed, then
 * numbers it from the counter at p + 0x1902C and registers it with
 * func_09C56EB8_game_sub. */

typedef int s32;
typedef unsigned int u32;

extern "C" Unk09D19760 *D_09D19760_game_sub;
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void func_08859C40(void *, char *);
extern "C" void memset(void *, s32, s32);

static inline Unk089BB3B4 *alloc_obj(void) {
    Unk09D19760 *base = D_09D19760_game_sub;
    char *mem = func_08859B44(&base->unk19004, sizeof(Unk089BB3B4), 0x10);
    Unk089BB3B4 *o;

    if (mem != 0) {
        memset(mem, 0, sizeof(Unk089BB3B4));
        o = new (mem) Unk089BB3B4;
        if (o == 0) {
            func_08859C40(&base->unk19004, mem);
        }
        return o;
    }
    return 0;
}

extern "C" Unk089BB3B4 *func_09C31528_game_sub(Unk09D19760 *p) {
    Unk089BB3B4 *o = alloc_obj();
    u32 n;

    if (o != 0) {
        n = p->unk1902C;
        p->unk1902C = n + 1;
        o->unk20 = (n << 8 >> 8) | 0x33000000;
        o->func_09C56EB8_game_sub(&p->unk19040[0], &p->unk190A0[0], &p->unk19460[0]);
        return o;
    }
    return 0;
}
