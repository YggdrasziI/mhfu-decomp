/* unit_09B02500: 0x09B02500-0x09B02B38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B02500_game_task.
 */
#include "unk_objects.h"
#include "unk_monsters.h"
#include "unk_quest.h"
#include "unk_ui.h"

/* func_09B02500_game_task: calls func_09AC92B0_game_task(obj, 0, 0), then
 * steps the byte state at +0x1D5 (states 0 to 6, jump table at 0x09C0DC10).
 * State 0 picks the next state from the halfword at +0x324 and the flag
 * argument; states 1 and 2 move the position along the facing angle while
 * the animation at +0x80 runs; states 3 to 5 count down the word at +0x414;
 * state 6 fades the byte at +0x230 and calls the virtual method at vtable
 * +0x88 with (5, 3, 4). C++ for the virtual call and the bool flag test. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Sub {
    char pad00[0x30];
    char s30[0x20]; /* 0x30 */
    u8 b50; /* 0x50 */
};

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09C121B0 *D_09C121B0_game_task;

s32 func_09AC92B0_game_task(Unk09AC46B0 *o, u8 a, short b);
void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
s32 func_088966C0(Unk089CBBEC *, u16);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
u8 func_08864408(f32, UnkObj_A_80 *, s32);
u8 func_08864348(f32, UnkObj_A_80 *, s32);
s32 func_09AC93D8_game_task(Unk09AC46B0 *o);
s32 func_09AC9558_game_task(Unk09AC46B0 *o);
void func_09AC9608_game_task(Unk09AC46B0 *o);
void func_09AB3460_game_task(Unk09C121B0 *s, char *id);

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

void func_09B02500_game_task(Unk09AC46B0 *o, s32 flag) {
    Vec v;
    Sub *s;
    s32 t;

    s = (Sub *)o->unk790;
    func_09AC92B0_game_task(o, 0, 0);
    switch (o->unk1D5) {
    case 0:
        func_0886AB7C(D_08A62C7C, o);
        func_088966C0(D_089CBBEC, 0xC);
        switch (o->unk324) {
        case 0x427:
        case 0x42B:
            o->unk1D5 = 2;
            break;
        case 0x428:
            o->unk414 = 40;
            o->unk1D5 = 3;
            break;
        case 0x429:
            o->unk414 = 30;
            o->unk1D5 = 4;
            break;
        default:
            if (flag == 0) {
                o->unk1D5++;
                func_09AC5228_game_task(o, 0x3E, 0, 0);
            } else {
                o->unk1D5 = 2;
                func_09AC5228_game_task(o, 0x3F, 0, 0);
            }
            break;
        }
        break;
    case 1:
        v.x = -10.909091f * o->unk220;
        v.y = 0.0f;
        v.z = 0.0f;
        rot_yp(&v, 6.2831855f * (360.0f * (f32)o->unk1F4 / 65536.0f / 360.0f));
        o->unk200 = o->unk200 + v.x;
        o->unk208 = o->unk208 + v.z;
        if (func_08864348(12.0f, &o->unk80, 0) == 0) {
            o->unk1D5 = 2;
            func_09AC5228_game_task(o, 0x43, 0, 0);
        }
        break;
    case 2:
        if (flag == 0) {
            if (func_08864408(8.0f, &o->unk80, 0) == 0 && o->unk80.unk10[0].unk2E == 0) {
                v.x = -10.909091f * o->unk220;
                v.y = 0.0f;
                v.z = 0.0f;
                rot_yp(&v, 6.2831855f * (360.0f * (f32)o->unk1F4 / 65536.0f / 360.0f));
                o->unk200 = o->unk200 + v.x;
                o->unk208 = o->unk208 + v.z;
            }
        } else {
            if (func_08864408(30.0f, &o->unk80, 0) == 0 && o->unk80.unk10[0].unk2E == 0) {
                v.x = 21.428572f * o->unk220;
                v.y = 0.0f;
                v.z = 0.0f;
                rot_yp(&v, 6.2831855f * (360.0f * (f32)o->unk1F4 / 65536.0f / 360.0f));
                o->unk200 = o->unk200 + v.x;
                o->unk208 = o->unk208 + v.z;
            }
        }
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5++;
            o->unk414 = 40;
            func_09AC5228_game_task(o, 0x40, 0, 0);
        }
        break;
    case 3:
        if (--o->unk414 <= 0) {
            if (func_08864348(98.0f, &o->unk80, 0)) {
                o->unk1D5++;
                func_09AC5228_game_task(o, 0x41, 0, 0);
            }
        }
        break;
    case 4:
        if (func_08864408(50.0f, &o->unk80, 0)) {
            o->unk1D5++;
            *(s32 *)&o->unk4B0 = 0;
            if (o->unk1E8 == 12 || o->unk1E8 == 70) {
                o->unk414 = 2400;
            } else {
                o->unk414 = 1800;
            }
            func_09AC93D8_game_task(o);
            o->unk410 &= ~1;
        }
        break;
    case 5:
        *(s32 *)&o->unk4B0 = 0;
        if (func_09AC9558_game_task(o) <= 0 || --o->unk414 <= 0) {
            func_09AC9608_game_task(o);
            o->unk1D5++;
            o->unk414 = 110;
        }
        break;
    case 6:
        *(s32 *)&o->unk4B0 = 0;
        t = --o->unk414;
        if (t < 100) {
            o->unk230 = (u32)(255.0f * ((f32)t / 100.0f));
        }
        if (o->unk414 <= 0) {
            if (s->b50 == 1) {
                func_09AB3460_game_task(D_09C121B0_game_task, s->s30);
                s->b50 = 0;
            }
            o->unk638 &= ~0x8000;
            o->vfunc_88(5, 3, 4);
        }
        break;
    }
}

}
