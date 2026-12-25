/* unit_09C332C0: 0x09C332C0-0x09C333F4, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C332C0_game_sub.
 */
#include "unk_files.h"
#include "unk_lists.h"

#pragma exceptions off

/* func_09C332C0_game_sub: allocates a 0x60-byte object from the pool at
 * D_09D19760_game_sub + 0x19004, clears and constructs it with
 * func_09AB0B30 (which returns the object), frees the block if construction
 * failed, then numbers it from the counter at p + 0x1902C with the type tag
 * 0x48, calls func_088DE060(D_09A4F0D0, arg) and registers it with
 * func_09C56EB8_game_sub. */

typedef int s32;
typedef unsigned int u32;

extern "C" Unk09D19760 *D_09D19760_game_sub;
extern "C" Unk09A4F0D0 *D_09A4F0D0;
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void func_08859C40(void *, char *);
extern "C" void memset(void *, s32, s32);
extern "C" signed char func_088DE060(Unk09A4F0D0 *, s32);
extern "C" void func_09C56EB8_game_sub(Unk09D19760_19030_0 *, UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *);

static inline Unk089BB47C *alloc_obj(void) {
    Unk09D19760 *base = D_09D19760_game_sub;
    char *mem = func_08859B44(&base->unk19004, 0x60, 0x10);
    Unk089BB47C *o;

    if (mem != 0) {
        memset(mem, 0, 0x60);
        o = new (mem) Unk089BB47C;
        if (o == 0) {
            func_08859C40(&base->unk19004, mem);
        }
        return o;
    }
    return 0;
}

extern "C" char *func_09C332C0_game_sub(Unk09D19760 *p, s32 arg) {
    Unk089BB47C *o = alloc_obj();
    u32 n;

    if (o != 0) {
        n = p->unk1902C;
        p->unk1902C = n + 1;
        o->unk20 = (n << 8 >> 8) | 0x48000000;
        func_088DE060(D_09A4F0D0, arg);
        func_09C56EB8_game_sub(o, 0, 0, 0);
        return (char *)o;
    }
    return 0;
}
