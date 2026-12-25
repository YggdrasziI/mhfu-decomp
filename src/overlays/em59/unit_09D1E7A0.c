/* unit_09D1E7A0: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E7A0_em59.
 */
#include "unk_sound.h"
#include "unk_objects.h"

/* func_09D1E7A0_em59: state 0 starts animation 0x31 and sets the repeat count at
 * +0x414 (3 when `kind` is 1, else 1). State 1 fires an effect at frame 36 (for
 * `kind` 1, at a point 200 * (+0x228) ahead of the part 0x29), and replays the
 * animation until the count runs out. Descriptions are read from the code. */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC7378(UnkObj_A *, s32);
extern void func_09AC73B0(UnkObj_A *, s32);
extern void func_09ACF510(UnkObj_A *, s32);
extern void func_09ACF548(UnkObj_A *, s32);
extern void func_09ACF570(UnkObj_A *, s32);
extern void func_09AD4F08(UnkObj_A *);
extern void func_09AD4F18(UnkObj_A *);
extern void func_09AD8778(UnkObj_A *, s32);
extern void func_09C670A8(Vec *, s32, s32, f32, Vec *);
extern void func_09D1DFA8_em59(Unk09AC46B0 *);
extern void func_09D25310_em59(Unk09AC46B0 *p, s32 k, u8 type, f32 scale);

static inline void rot_yp(f32 *pa, Vec *v) {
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

static inline void rot_y(Vec *v, f32 a) {
    rot_yp(&a, v);
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09D1E7A0_em59(Unk09AC46B0 *p, u8 kind) {
    Vec pos;
    Vec off;

    func_09AD8778((UnkObj_A *)p, 3);
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x31, 0, 0);
        func_09AC7378((UnkObj_A *)p, 1);
        func_09AC73B0((UnkObj_A *)p, 1);
        switch (kind) {
        case 0:
        default:
            p->unk414 = 1;
            break;
        case 1:
            p->unk414 = 3;
            break;
        }
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 36.0f)) {
            if (kind != 1) {
                func_09D25310_em59(p, 0x29, 0x14, 4.0f);
            } else {
                if (func_08865BAC((UnkObj_A *)p)) {
                    off.x = 0.0f;
                    off.y = 0.0f;
                    off.z = 200.0f * p->unk228;
                    func_08865F24((UnkObj_A *)p, &pos, 0x29);
                    rot_y(&off, ANG(p->unk1F4));
                    pos.x += off.x;
                    pos.y = 5.0f + p->unk2CC;
                    pos.z += off.z;
                    func_09C670A8(&pos, 0, 0, 2.0f, 0);
                    func_08883B54(D_08A62D8C, 1, 0x2E, 0, func_08866284((UnkObj_A *)p), 0, &pos, 3, 0, 0, 0);
                }
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            if (--p->unk414 <= 0) {
                p->unk1D5 += 1;
                func_09ACF510((UnkObj_A *)p, (s32)(0.05f * (f32)p->unk41E));
                if (kind != 1) {
                    func_09ACF570((UnkObj_A *)p, p->unk4A4);
                    func_09AD4F08((UnkObj_A *)p);
                } else {
                    func_09ACF548((UnkObj_A *)p, p->unk4A0);
                    func_09AD4F18((UnkObj_A *)p);
                }
                func_09AC7378((UnkObj_A *)p, 0);
                func_09AC73B0((UnkObj_A *)p, 0);
                func_09D1DFA8_em59((Unk09AC46B0 *)(UnkObj_A *)p);
            } else {
                func_09AC5228((UnkObj_A *)p, 0x31, 0, 0);
            }
        }
        break;
    }
}
