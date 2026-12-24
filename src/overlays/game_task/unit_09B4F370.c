/* unit_09B4F370: 0x09B4F370-0x09B4F5F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4F370_game_task.
 */
#include "unk_objects.h"

/* func_09B4F370_game_task: three-step state machine on the byte at +0x1D5.
 * Step 0 sets up timers and angles, rotates the vector at +0x240 about X;
 * step 1 scales the floats at +0x220..+0x228 down over a countdown, then
 * stores a scaled copy of +0x240 at +0x250; step 2 waits for +0x248 to reach
 * +0x258. Names and structures are hypotheses read from the code.
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

extern void func_08865E40(UnkObj_A *);
extern void func_09B4E4C8_game_task(UnkObj_A *o, u8 k);
extern void func_09B4E5F0_game_task(char *p, s32 a1);
extern void func_09B4E768_game_task(UnkObj_A *o);
extern s16 func_09B4E2F0_game_task(UnkObj_A *o);

static inline void vec_rot_x(Vec *v, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
        sv.q C000, 0(v)
    }
}

static inline void vec_scale(Vec *src, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

void func_09B4F370_game_task(char *o)
{
    char *s = o + 0x790;
    f32 f;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x523) = 1;
        *(u8 *)(o + 0x280) = 2;
        *(u8 *)(o + 0x1D5) += 1;
        *(s32 *)(s + 0x14) = 0;
        *(s32 *)(o + 0x414) = (*(u16 *)(o + 0x322) & 3) * 3 + 15;
        *(s16 *)(s + 0x3E) = *(s32 *)(o + 0x414);
        *(s32 *)(o + 0x1F0) += (*(u16 *)(o + 0x322) & 0xF00) + 0x600;
        *(s32 *)(o + 0x1F4) += ((*(u16 *)(o + 0x322) >> 4) & 0xF00) - 0x780;
        func_08865E40((UnkObj_A *)o);
        *(f32 *)(o + 0x248) = 50.0f + 7.0f * (f32)((*(u16 *)(o + 0x322) >> 2) & 3);
        vec_rot_x((Vec *)(o + 0x240), 6.2831855f * (360.0f * (f32)*(s32 *)(o + 0x1F0) / 65536.0f / 360.0f));
        *(s16 *)(o + 0x2BA) = 5;
        func_09B4E5F0_game_task(o, 2);
        break;
    case 1:
        func_09B4E4C8_game_task((UnkObj_A *)o, 0);
        *(s16 *)(o + 0x2BA) = 5;
        *(u8 *)(s + 0x3A) = 1;
        f = *(f32 *)(s + 0x1C) * (f32)(*(s16 *)(s + 0x3E) - *(s32 *)(o + 0x414)) / (f32)*(s16 *)(s + 0x3E);
        *(f32 *)(o + 0x228) = f;
        *(f32 *)(o + 0x224) = f;
        *(f32 *)(o + 0x220) = f;
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            vec_scale((Vec *)(o + 0x240), (Vec *)(o + 0x250), -0.025f);
            f = *(f32 *)(s + 0x1C);
            *(f32 *)(o + 0x228) = f;
            *(f32 *)(o + 0x224) = f;
            *(f32 *)(o + 0x220) = f;
            *(f32 *)(s + 0x14) = 1.0f;
        }
        break;
    case 2:
        *(u8 *)(s + 0x3A) = 1;
        if (*(f32 *)(o + 0x248) - *(f32 *)(o + 0x258) <= 0.0f) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x523) = 0;
            func_08865E40((UnkObj_A *)o);
            func_09B4E768_game_task((UnkObj_A *)o);
            return;
        }
        break;
    }
    func_09B4E2F0_game_task((UnkObj_A *)o);
}
