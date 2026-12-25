/* unit_08858010: 0x08858010-0x08858184 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_player.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long long u64;

extern "C" {
extern char *func_08857C38(Unk089CC438 *arg0);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CC438 *D_089CC438;
u32 func_08858010(Unk089CC438 *arg0, char *arg1, s32 arg2);
}

u32 func_08858010(Unk089CC438 *arg0, char *arg1, s32 arg2) {
    u32 r;
    u64 v;

    if (func_08857C38(arg0) != 0 && (u8)arg2 == 0
        && (s32)((*(s32 *)((char *)D_08A631A0 + 0xF80000 - 0x5A84) & 1) != 0) == 0
        && func_088DCEBC(D_09A4F0C4, 1) != 0) {
        r = *(u16 *)((char *)func_088DCEBC(D_09A4F0C4, 1) + 0x422);
        goto end;
    }
    r = (u32)*(float *)(arg1 + 0x1C) + *(u8 *)(arg1 + 0x4D);
    if (*(short *)(arg1 + 0x2A) == 7000) {
        r += 0x14;
    }
    v = *(u32 *)(arg1 + 0x34) + ((u64)*(u32 *)(arg1 + 0x38) << 32);
    if (v & 0x800000) {
        r += 0x1E;
    }
    if (v & 0x100000000ULL) {
        r += 0x32;
    }
    {
        Unk088CE05C *p = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
        if (p != 0) {
            if (func_088D6A1C(p, 0xC1) == 1) {
                r += 0x3C;
            }
        }
    }
end:
    return r;
}
