/* unit_09D1B5E0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B5E0_em58.
 */
#include "unk_stage.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* em58 0x09D1B5E0: monster state init. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern Vec D_09CE10A0[];
extern f32 D_09D27480_em58;
extern f32 D_09D27484_em58;
extern f32 D_09D27488_em58;

extern s32 func_09AC9020(Unk09AC46B0 *o, s16 a1);
extern void func_09AC8EE0(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern void func_09AC8630(UnkObj_A *, s32, s32);
extern void func_09D1AE70_em58(Unk089BEF04 *);
}

void Unk089BEF04::func_09D1B5E0_em58() {
    Unk089BEF04_790 *q = &this->unk790;
    s16 r;

    if (D_089CC438->unk6AF12 == 0) {
        Vec *v = &D_09CE10A0[D_09A4F060->unk288];
        this->unk200 = v->x;
        this->unk204 = v->y;
        this->unk208 = v->z;
    }
    if (this->unk1E8 == 0x48) {
        this->unk200 = D_09D27480_em58;
        this->unk204 = D_09D27484_em58;
        this->unk208 = D_09D27488_em58;
        this->unk4B6 = 2;
        this->unk4B9 = 1;
        q->unk47 = 0;
        q->unk46 = -1;
        q->unk48 = 1;
    } else {
        this->unk4B9 = 1;
        this->unk4BA = 0xF;
        this->unk4B6 = 0;
        q->unk48 = 0;
        q->unk47 = 0x63;
        func_09D1AE70_em58(this);
    }
    r = func_09AC9020(this, 0);
    this->unk2E4 = r;
    this->unk41E = r;
    this->unk4B5 = 1;
    func_09AC8EE0(this, 1, 0, 0);
    func_09AC8630(this, 2, 0);
    q->unk3E = 0;
    q->unk0 = 0;
    q->unk43 = 0xF;
    q->unk44 = 2;
    q->unk45 = 0;
    q->unk30 = 1.0f;
    q->unk34 = 1.0f;
    q->unk38 = 1.0f;
    q->unk2 = 0x96;
    this->unk280 = 2;
}
