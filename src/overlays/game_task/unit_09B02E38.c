#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09B02E38: 0x09B02E38-0x09B02FE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B02E38_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);

static inline void vec_rot_y(Vec *v, f32 ang) {
    f32 *pa = &ang;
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

extern Unk089CC438 *D_089CC438;
extern void func_09B04AD0_game_task(Unk09AC46B0 *, float);

void func_09B02E38_game_task(char *p) {
    Vec v;

    if ((D_089CC438->unk1C & 3) == 0) {
        func_09B04AD0_game_task((Unk09AC46B0 *)p, 0.8f);
    }
    *(s16 *)(p + 0x2BA) = 5;
    switch (((u8 *)p)[0x1D5]) {
    case 0:
        p[0x1D5] = ((u8 *)p)[0x1D5] + 1;
        if (*(u16 *)(p + 0x324) != 0x427) {
            func_09AC5228_game_task((UnkObj_A *)p, 0x3F, 0, 0);
        }
        p[0x523] = 1;
        break;
    case 1:
        if ((u8)func_08864408(30.0f, (UnkObj_A_80 *)(p + 0x80), 0) == 0 && p[0xBE] == 0) {
            v.x = 21.428572f * *(f32 *)(p + 0x220);
            v.y = 0.0f;
            v.z = 0.0f;
            vec_rot_y(&v, 6.2831855f * ((360.0f * (f32)*(s32 *)(p + 0x1F4) / 65536.0f) / 360.0f));
            *(f32 *)(p + 0x200) += v.x;
            *(f32 *)(p + 0x208) += v.z;
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            p[0x1D5] = ((u8 *)p)[0x1D5] + 1;
        }
        break;
    case 2:
        break;
    }
}
