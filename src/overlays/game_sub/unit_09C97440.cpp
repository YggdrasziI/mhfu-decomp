/* func_09C97440_game_sub: 0x09C97440-0x09C975F8, overlay game_sub.ovl (ULES01213)
 * Resets an object by mode, copies a vector, draws a random value, creates
 * five children, then stores a pointer to member read from data.
 * Field names are hypotheses read from the code.
 */

#pragma optimize_for_size on

#include "unk_main.h"
#include "unk_objects.h"
#include "unk_lists.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

typedef void (Unk09D19760_19030_0::*PMF)();

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern u16 func_088900C4(Unk08A631A0 *p, s32 n);
extern Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk09D19760_19030_0 *v);

void Unk089BDF30::vfunc_1C() {
    s16 i;
    s32 off;
    Unk09D19760_19BC0 **slot;

    this->unk29 = 0;
    this->unk2A = 0;
    switch (this->unk24) {
    case 0:
        this->unk70 = 2;
        this->unk72 = 0x13;
        break;
    case 1:
        this->unk76 = this->unk38;
        this->unk70 = this->unkC->unk298;
        this->unk72 = this->unkC->unk299;
        break;
    case 2:
        this->unk76 = this->unk38;
        this->unk70 = this->unkC->unk298;
        this->unk72 = this->unkC->unk299;
        break;
    case 3:
        this->unk70 = this->unkC->unk298;
        this->unk72 = this->unkC->unk299;
        break;
    }
    this->unk74 = this->unk3A;
    vec_copy(&this->unk10, &this->unk60);
    this->unk60.z = this->unk60.z * this->unk3C;
    this->unk38 = 0;
    this->unk3A = func_088900C4(D_08A631A0, 1);
    for (i = 0, off = 0; i < 5; i++, off += 4) {
        Unk09D19760_19BC0 *c;
        slot = (Unk09D19760_19BC0 **)((char *)this + off + 0x78);
        if ((*slot = c = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x18, 1)) != 0) {
            c->unk20 = i;
            func_09C56DF8_game_sub(*slot, this);
        }
    }
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
    }
}

}
