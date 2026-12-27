/* func_09D206D0_em55 (em55.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"
#include "unk_model.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
void func_09D206D0_em55(Unk089BEE08 *a0, UnkObj_A_50_8 *out, u16 idx);
}

static inline f32 vsin(f32 ang) {
    f32 r;
    f32 *pr = &r;
    f32 *pa = &ang;
    asm {
        lv.s S000, 0(pa)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void set_col(UnkObj_A_50_8 *p, f32 f) {
    p->unk0[0] = f;
    p->unk0[1] = 0x28;
    p->unk0[2] = 0x37;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09D206D0_em55(Unk089BEE08 *a0, UnkObj_A_50_8 *out, u16 idx) {
    f32 f;
    s8 c = *(s8 *)((s32)a0 + 0x7B6 + idx);

    if (c == 0) {
        f = 25.0f;
    } else if (c == 1) {
        f = 100.0f + 30.0f * (0.5f * (1.0f + vsin(ANG(D_089CC438->unk1C << 14))));
    } else {
        f = 220.0f + 35.0f * (0.5f * (1.0f + vsin(ANG(D_089CC438->unk1C << 14))));
    }
    set_col(out, f);
    set_col((UnkObj_A_50_8 *)out->unk4, f);
}
