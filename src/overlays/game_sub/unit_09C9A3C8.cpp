/* unit_09C9A3C8: 0x09C9A3C8-0x09C9A5F0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9A3C8_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"

/* func_09C9A3C8_game_sub (game_sub.ovl, ULES01213): clears flag 0x10 of the
 * object, and when its owner (0x0C) has a record at 0x2F4, bit 1 of its word 4
 * and func_08865BAC(owner) != 0, advances the counter at 0x38 and places the
 * vector at 0x44 on the record position (0x200..0x208), y raised by
 * D_09CF3448_game_sub[k] plus 4 * sin(counter << 10); k is 0, 5 or the byte at
 * 0x1E8 from the bytes at 0x1E9 / 0x481 (0x482 == 1 leaves). Sets flag 0x10
 * again. VFPU sine in an asm block, speed setting. Structure and member names
 * are hypotheses read from the code.
 * The dead copies of branch-likely slot instructions after each `b` and
 * the `bnezl` + `b end` on the call result come from the three guards
 * joined in one `||` test ending in `return;`.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern f32 D_09CF3448_game_sub[];
extern u8 func_08865BAC(UnkObj_A *);
void func_09C9A3C8_game_sub(Unk09D19760_19030_0 *o);
}

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

void Unk089BDF80::func_09C9A3C8_game_sub() {
    char *owner;
    Unk09AC46B0 *p;
    s16 k;

    this->unk48 &= ~0x10;
    owner = ((char *)this->unkC);
    p = (Unk09AC46B0 *)*(char **)(owner + 0x2F4);
    if (p == 0 || (s32)((*(u32 *)(owner + 4) & 2) != 0) == 0 || (u8)func_08865BAC((UnkObj_A *)owner) == 0) return;
    (this->unk38)++;
    if (p->unk1E9 != 2) {
        k = 0;
    } else {
        if (*(s8 *)((char *)p + 0x482) == 1) {
            return;
        }
        switch (p->unk481) {
        case 2:
        case 3:
            k = 5;
            break;
        default:
            k = (s16)p->unk1E8;
            break;
        }
    }
    {
        f32 s = 4.0f * sin_vfpu(6.2831855f * (360.0f * (f32)(u16)(this->unk38 << 10) / 65536.0f / 360.0f));
        (((f32 *)this->unk44))[4] = p->unk200.x;
        (((f32 *)this->unk44))[5] = s + (p->unk200.y + D_09CF3448_game_sub[k]);
        (((f32 *)this->unk44))[6] = p->unk200.z;
    }
    this->unk48 |= 0x10;
}
