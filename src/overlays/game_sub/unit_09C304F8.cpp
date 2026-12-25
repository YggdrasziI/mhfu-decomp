/* unit_09C304F8: 0x09C304F8-0x09C30660, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C304F8_game_sub.
 */
#include "unk_files.h"
#include "unk_lists.h"

#pragma exceptions off

/* func_09C304F8_game_sub: allocates a 0x80-byte object from the pool at
 * D_09D19760_game_sub + 0x19004, clears and constructs it (func_09D21010),
 * frees the block if construction failed, then numbers it from the counter at
 * p + 0x1902C and registers it with func_09C56EB8_game_sub using three
 * per-slot tables of p indexed by the byte returned by func_088DE060. */

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern "C" Unk09D19760 *D_09D19760_game_sub;
extern "C" Unk09A4F0D0 *D_09A4F0D0;
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void func_08859C40(void *, char *);
extern "C" void memset(void *, s32, s32);
extern "C" s8 func_088DE060(Unk09A4F0D0 *, s32);
extern "C" void func_09C56EB8_game_sub(Unk09D19760_19030_0 *, UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *);

static inline Unk089BF29C *alloc_obj(void) {
    Unk09D19760 *base = D_09D19760_game_sub;
    char *mem = func_08859B44(&base->unk19004, 0x80, 0x10);
    Unk089BF29C *o;

    if (mem != 0) {
        memset(mem, 0, 0x80);
        o = new (mem) Unk089BF29C;
        if (o == 0) {
            func_08859C40(&base->unk19004, mem);
        }
        return o;
    }
    return 0;
}

extern "C" char *func_09C304F8_game_sub(Unk09D19760 *p) {
    Unk089BF29C *o = alloc_obj();
    u32 n;
    s8 k;

    if (o != 0) {
        n = p->unk1902C;
        p->unk1902C = n + 1;
        o->unk20 = (n << 8 >> 8) | 0x26000000;
        k = func_088DE060(D_09A4F0D0, 0x4C);
        func_09C56EB8_game_sub(o, &p->unk194A0[(u8)k], &p->unk19520[(u8)k],
                               &p->unk19A20[(u8)k]);
        return (char *)o;
    }
    return 0;
}
