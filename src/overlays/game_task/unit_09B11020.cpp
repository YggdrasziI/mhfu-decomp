/* unit_09B11020: 0x09B11020-0x09B11308, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B11020_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B11020_game_task: four-step state machine on the byte at +0x1D5.
 * Step 0 sets a vector at +0x240 from the flags at +0x322, rotates it
 * about Y by the angle at +0x1F4 (VFPU) and copies it to +0x250; the
 * other steps count down the timer at +0x414. Afterwards the value at
 * +0x204 is clamped against +0x2CC. Names and structures are hypotheses
 * read from the code.
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

static inline void rot_yp(Vec *v, f32 a) {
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

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {
extern void func_08865E40(UnkObj_A *);
extern void func_08865E78(char *);
extern void func_08865E94(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B0FF38_game_task(Unk09AC46B0 *);
void func_09B11020_game_task(Unk089BC854 *o);
}

void func_09B11020_game_task(Unk089BC854 *o)
{
    Unk089BC854_790 *sub = &o->unk790;
    f32 v;
    f32 y;
    f32 lo;

    switch (o->unk1D5) {
    case 0:
        o->unk280 = 2;
        (o->unk1D5)++;
        func_08865E40((UnkObj_A *)o);
        if (o->unk322 & 1) {
            o->unk240 = 8.0f;
        } else {
            o->unk240 = -8.0f;
        }
        o->unk244 = (f32)((o->unk322 & 7) - 4);
        v = (f32)(((o->unk322 >> 4) & 7) - 4);
        o->unk248 = v;
        if (v >= 0.0f) {
            func_09AC5228_game_task((UnkObj_A *)o, 2, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)o, 3, 0, 0);
        }
        rot_yp((Vec *)((char *)o + 0x240), 6.2831855f * (360.0f * (f32)o->unk1F4 / 65536.0f / 360.0f));
        vec_copy((Vec *)((char *)o + 0x250), (Vec *)((char *)o + 0x240));
        o->unk414 = 3;
        sub->unk50 = 3;
        break;
    case 1:
        func_08865E94((UnkObj_A *)o);
        if (o->unk637 != 0) {
            func_09AD9B50_game_task((UnkObj_A *)o, 0x71C, 0);
        }
        if (--o->unk414 <= 0) {
            o->unk414 = ((o->unk322 >> 1) & 3) + 4;
            o->unk250 = -o->unk250;
            o->unk254 = -o->unk254;
            o->unk258 = -o->unk258;
            (o->unk1D5)++;
        }
        break;
    case 2:
        func_08865E78((char *)o);
        if (o->unk637 != 0) {
            func_09AD9B50_game_task((UnkObj_A *)o, 0x71C, 0);
        }
        if (--o->unk414 <= 0) {
            (o->unk1D5)++;
            o->unk414 = 3;
        }
        break;
    case 3:
        func_08865E94((UnkObj_A *)o);
        if (o->unk637 != 0) {
            func_09AD9B50_game_task((UnkObj_A *)o, 0x71C, 0);
        }
        if (--o->unk414 <= 0) {
            (o->unk1D5)++;
            func_09B0FF38_game_task((Unk09AC46B0 *)(char *)o);
        }
        break;
    }
    lo = o->unk2CC;
    y = o->unk204;
    if (y < lo) {
        o->unk204 = lo;
    } else if (y > lo + 1000.0f) {
        o->unk204 = y - 20.0f;
    }
}
