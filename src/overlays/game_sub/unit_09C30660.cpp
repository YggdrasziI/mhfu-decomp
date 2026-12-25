/* unit_09C30660: 0x09C30660-0x09C307D8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C30660_game_sub.
 */
#include "unk_files.h"
#include "unk_lists.h"

#pragma exceptions off

/* func_09C30660_game_sub: allocates a 0x140-byte object from the pool at
 * D_09D19760_game_sub + 0x19004, clears and constructs it (vtable-like word
 * D_089BE098), frees the block if construction failed, then numbers it from
 * the counter at p + 0x1902C and registers it with func_09C56EB8_game_sub in
 * the slot selected by func_088DE060(D_09A4F0D0, arg1). */

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern "C" Unk09D19760 *D_09D19760_game_sub;
extern "C" Unk09A4F0D0 *D_09A4F0D0;
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void func_08859C40(void *, char *);
extern "C" void memset(void *, s32, s32);
extern "C" void func_09C56EB8_game_sub(Unk09D19760_19030_0 *, UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *);
extern "C" s8 func_088DE060(Unk09A4F0D0 *, s32);

static inline Unk089BE098 *alloc_obj(void) {
    Unk09D19760 *base = D_09D19760_game_sub;
    char *mem = func_08859B44(&base->unk19004, 0x140, 0x10);
    Unk089BE098 *o;

    if (mem != 0) {
        memset(mem, 0, 0x140);
        o = new (mem) Unk089BE098;
        if (o == 0) {
            func_08859C40(&base->unk19004, mem);
        }
        return o;
    }
    return 0;
}

extern "C" char *func_09C30660_game_sub(Unk09D19760 *p, s32 arg1) {
    Unk089BE098 *o = alloc_obj();
    u32 n;
    s8 idx;

    if (o != 0) {
        n = p->unk1902C;
        p->unk1902C = n + 1;
        o->unk20 = (n << 8 >> 8) | 0x27000000;
        idx = func_088DE060(D_09A4F0D0, arg1);
        func_09C56EB8_game_sub(o, &p->unk194A0[(u8)idx], &p->unk19520[(u8)idx], &p->unk19A20[(u8)idx]);
        return (char *)o;
    }
    return 0;
}
