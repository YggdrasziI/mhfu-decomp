/* unit_09C91FE0: 0x09C91FE0-0x09C92268, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C91FE0_game_sub.
 */
#include "unk_lists.h"
#include "unk_main.h"
#include "unk_objects.h"

/* func_09C91FE0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets flag 0x10 of 0x48, then walks three
 * 0x50-byte records at 0x60 (the cursor only advances past active
 * records). Each record state machine (byte 0x48) counts down the
 * halfword at 0x44, calls func_09C922D8_game_sub and copies its vector
 * at 0x10 into the linked object at 0 (+0x10) when byte 0x47 is set.
 * When no record is active, or func_08865BAC returns zero, clears flag
 * 0x10 and stores a pointer to member at 0x4C if __ptmf_test passes.
 * The pointer to member is a constant to a VIRTUAL member: {0, 0x24, 0},
 * 12 bytes of .data at 0x09CF2438 (split by splat as D_09CF2438_game_sub
 * + D_09CF2440_game_sub). C is a placeholder class.
 * Structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

#pragma optimize_for_size off

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *arg0, s32 arg1);
extern u8 func_08865BAC(UnkObj_A *arg0);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BDEB8::func_09C91FE0_game_sub() {
    Unk089BDEB8_60 *r;
    s16 i;
    s16 none;
    char *p0C = ((char *)this->unkC);

    this->unk48 |= 0x10;
    r = this->unk60;
    none = 1;
    for (i = 0; i < 3; i++) {
        if (r->unk0 != 0) {
            r->unk0->unk4 |= 4;
        }
        if (r->unk46 != 0) {
            none = 0;
            switch (r->unk48) {
            case 0:
                if (--r->unk44 <= 0) {
                    r->unk48++;
                    r->unk47 = 1;
                }
                break;
            case 1:
                this->func_09C922D8_game_sub(r);
                if (r->unk10.y <= this->unk10.y) {
                    r->unk48++;
                    r->unk44 = 100;
                    r->unk10.y = this->unk10.y;
                    r->unk20.x *= 1.8f;
                    r->unk20.z *= 1.8f;
                    r->unk20.y = 3.0f + 0.15f * (f32)(func_088900C4(D_08A631A0, 1) & 0x1F);
                }
                break;
            case 2:
                this->func_09C922D8_game_sub(r);
                if (--r->unk44 <= 0) {
                    r->unk46 = 0;
                }
                break;
            }
            if (r->unk47 != 0) {
                vec_copy(&r->unk10, &r->unk0->unk10);
                r->unk0->unk4 &= 0xFFFFFFFB;
            }
            r++;
        }
    }
    if (none != 0 || (u8)func_08865BAC((UnkObj_A *)p0C) == 0) {
        this->unk48 &= ~0x10;
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            this->unk4C = pm;
        }
    }
}

}
