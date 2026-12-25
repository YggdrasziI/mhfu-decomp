/* unit_09B4F370: 0x09B4F370-0x09B4F5F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4F370_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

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

extern "C" {
extern void func_08865E40(UnkObj_A *);
extern void func_09B4E4C8_game_task(Unk09AC46B0 *o, u8 k);
extern void func_09B4E5F0_game_task(Unk09AC46B0 *p, s32 a1);
extern void func_09B4E768_game_task(Unk09AC46B0 *o);
extern s16 func_09B4E2F0_game_task(Unk09AC46B0 *o);
void func_09B4F370_game_task(Unk089BCD40 *o);
}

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

void func_09B4F370_game_task(Unk089BCD40 *o)
{
    Unk089BCD40_790 *s = &o->unk790;
    f32 f;

    switch (o->unk1D5) {
    case 0:
        o->unk523 = 1;
        o->unk280 = 2;
        o->unk1D5 += 1;
        s->unk14 = 0;
        o->unk414 = (o->unk322 & 3) * 3 + 15;
        s->unk3E = o->unk414;
        o->unk1F0 += (o->unk322 & 0xF00) + 0x600;
        o->unk1F4 += ((o->unk322 >> 4) & 0xF00) - 0x780;
        func_08865E40((UnkObj_A *)o);
        o->unk248 = 50.0f + 7.0f * (f32)((o->unk322 >> 2) & 3);
        vec_rot_x((Vec *)((char *)o + 0x240), 6.2831855f * (360.0f * (f32)o->unk1F0 / 65536.0f / 360.0f));
        o->unk2BA = 5;
        func_09B4E5F0_game_task(o, 2);
        break;
    case 1:
        func_09B4E4C8_game_task(o, 0);
        o->unk2BA = 5;
        s->unk3A = 1;
        f = s->unk1C * (f32)(s->unk3E - o->unk414) / (f32)s->unk3E;
        o->unk228 = f;
        o->unk224 = f;
        o->unk220 = f;
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            vec_scale((Vec *)((char *)o + 0x240), (Vec *)((char *)o + 0x250), -0.025f);
            f = s->unk1C;
            o->unk228 = f;
            o->unk224 = f;
            o->unk220 = f;
            s->unk14 = 1.0f;
        }
        break;
    case 2:
        s->unk3A = 1;
        if (o->unk248 - o->unk258 <= 0.0f) {
            o->unk1D5 += 1;
            o->unk523 = 0;
            func_08865E40((UnkObj_A *)o);
            func_09B4E768_game_task((Unk09AC46B0 *)(char *)o);
            return;
        }
        break;
    }
    func_09B4E2F0_game_task(o);
}
