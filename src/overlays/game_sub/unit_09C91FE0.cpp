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

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Rec {
    char *obj;
    char pad4[0xC];
    Vec v;
    f32 f20;
    f32 f24;
    f32 f28;
    char pad2C[0x18];
    s16 timer;
    u8 active;
    u8 copy;
    u8 state;
    char pad49[7];
} Rec;

#pragma optimize_for_size off

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *arg0, s32 arg1);
extern u8 func_08865BAC(UnkObj_A *arg0);
extern void func_09C922D8_game_sub(Unk09D19760_19030_0 *o, Rec *r);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BDEB8::func_09C91FE0_game_sub() {
    Rec *r;
    s16 i;
    s16 none;
    char *p0C = ((char *)this->unkC);

    this->unk48 |= 0x10;
    r = (Rec *)((char *)this + 0x60);
    none = 1;
    for (i = 0; i < 3; i++) {
        if (r->obj != 0) {
            *(s32 *)(r->obj + 4) |= 4;
        }
        if (r->active != 0) {
            none = 0;
            switch (r->state) {
            case 0:
                if (--r->timer <= 0) {
                    r->state++;
                    r->copy = 1;
                }
                break;
            case 1:
                func_09C922D8_game_sub(this, r);
                if (r->v.y <= this->unk10[1]) {
                    r->state++;
                    r->timer = 100;
                    r->v.y = this->unk10[1];
                    r->f20 *= 1.8f;
                    r->f28 *= 1.8f;
                    r->f24 = 3.0f + 0.15f * (f32)(func_088900C4(D_08A631A0, 1) & 0x1F);
                }
                break;
            case 2:
                func_09C922D8_game_sub(this, r);
                if (--r->timer <= 0) {
                    r->active = 0;
                }
                break;
            }
            if (r->copy != 0) {
                vec_copy(&r->v, (Vec *)(r->obj + 0x10));
                *(u32 *)(r->obj + 4) &= 0xFFFFFFFB;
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
