/* unit_09CA60A8: 0x09CA60A8-0x09CA6690, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA60A8_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_main.h"
#include "unk_game.h"
#pragma exceptions off
#pragma optimize_for_size off
/* func_09CA60A8_game_sub (game_sub.ovl, ULES01213)
 *
 * Initialises one particle record (second argument) of an effect object by
 * its kind byte (0..3, default = 3): random angles/speeds from
 * func_088900C4 / func_088526B4 / func_088526F8, an angular step scaled by
 * the per-kind table D_09CF4E18_game_sub, and for kind 2 a start position
 * offset rotated about Y by the object's angle at +0x464, plus an effect
 * spawn (func_09ACB3E0) on even frames. Field names are hypotheses.
 * Speed setting. Matching notes: func_09ACB3E0's fifth parameter `u8`
 * (gives the `ext` of `w20 & 0xFF000000`); `(f32)(u32)` of the u16 angle.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern s16 D_09CF4E18_game_sub[];
extern s8 D_089AA1C8[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern s32 func_08866284(UnkObj_A *);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, u8, Vec *, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

void Unk089BDFD0::func_09CA60A8_game_sub(Unk089BDFD0_60 *e) {
    UnkObj_A *own;
    Vec v;

    own = this->unkC;
    *(s16 *)&e->unk4 = 0;
    *(s16 *)&e->unk6 = 0;
    *(s16 *)&e->unk8 = 0;
    e->unkA = 0;
    e->unkC = 0;
    e->unkE = 0;
    e->unk14 = this->unk3C;
    switch (e->unk0) {
    case 0:
        *(s16 *)&e->unk4 = func_088900C4(D_08A631A0, 1);
        *(s16 *)&e->unk6 = func_088900C4(D_08A631A0, 1);
        *(s16 *)&e->unk8 = func_088900C4(D_08A631A0, 1);
        e->unkE = (s32)(0.5f + 65536.0f * (16.0f / D_09CF4E18_game_sub[e->unk0]) / 360.0f);
        if (((u16)func_088900C4(D_08A631A0, 1) & 1) == 0) {
            e->unkE = -e->unkE;
        }
        e->unk11 = 0;
        break;
    case 1:
        *(s16 *)&e->unk4 = (s32)(0.5f + 65536.0f * (70.0f + 50.0f * func_088526B4(D_089CC438)) / 360.0f);
        *(s16 *)&e->unk6 = this->unk464;
        *(s16 *)&e->unk8 = func_088900C4(D_08A631A0, 1);
        e->unk11 = 0;
        e->unkE = (s32)(0.5f + 65536.0f * (60.0f / D_09CF4E18_game_sub[e->unk0]) / 360.0f);
        if (((u16)func_088900C4(D_08A631A0, 1) & 1) == 0) {
            e->unkE = -e->unkE;
        }
        break;
    case 2:
        e->unk11 = 1;
        *(s16 *)&e->unk8 = func_088900C4(D_08A631A0, 1);
        e->unkE = (s32)(0.5f + 65536.0f * (10.0f / D_09CF4E18_game_sub[e->unk0]) / 360.0f);
        if (((u16)func_088900C4(D_08A631A0, 1) & 1) == 0) {
            e->unkE = -e->unkE;
        }
        vec_copy(&this->unk10, &e->unk30);
        v.x = e->unk14 * (300.0f * func_088526F8(D_089CC438));
        v.y = e->unk14 * (150.0f * func_088526F8(D_089CC438));
        v.z = e->unk14 * (400.0f * func_088526F8(D_089CC438));
        vec_rot_y(&v, 6.2831855f * (360.0f * (f32)(u32)this->unk464 / 65536.0f / 360.0f));
        e->unk30.x += v.x;
        e->unk30.y += v.y;
        e->unk30.z += v.z;
        e->unk18 = (100.0f + 100.0f * func_088526B4(D_089CC438)) / D_09CF4E18_game_sub[e->unk0];
        if ((this->unk3A & 1) == 0) {
            func_09ACB3E0((UnkObj_A *)own, 0x18, D_089AA1C8[own->unk1E8], func_08866284(this->unkC),
                          (this->unk20 & 0xFF000000) >> 24, &e->unk30, 3);
        }
        this->unk3A++;
        break;
    case 3:
    default:
        *(s16 *)&e->unk4 = (s32)(0.5f + 65536.0f * (70.0f + 50.0f * func_088526B4(D_089CC438)) / 360.0f);
        *(s16 *)&e->unk6 = func_088900C4(D_08A631A0, 1);
        if (((u16)func_088900C4(D_08A631A0, 1) & 1) == 0) {
            e->unkC = -e->unkC;
        }
        e->unk11 = 0;
        e->unk14 *= 1.3f;
        vec_copy(&this->unk10, &e->unk30);
        e->unk18 = (200.0f + 100.0f * func_088526B4(D_089CC438)) / D_09CF4E18_game_sub[e->unk0];
        break;
    }
}

}
