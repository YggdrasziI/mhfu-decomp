/* unit_09B3F160: 0x09B3F160-0x09B3F578, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3F160_game_task.
 * Owns the jump table jtbl_09C0EED0_game_task (10 words, cases 0 to 9).
 */
#include "unk_objects.h"
#include "unk_camera.h"
#include "unk_game.h"

/* func_09B3F160_game_task: steps the byte state at +0x1D5 (states 0 to 9);
 * sets the byte at +0x4B4 and the halfword at +0x35E to 5 on entry.
 * C++ for the bool flag test. The Vec copy at +0x210 is an lv.q / sv.q
 * asm helper whose source parameter comes first (the other order swaps
 * the two base registers). */

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Sub {
    char pad00[0x10];
    s32 w10;
    s32 w14;
    s32 w18;
};

/* Placeholder struct; field names are their offsets. */
static inline void copy_vec(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;

void func_09AD8638_game_task(Unk09AC46B0 *o);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Unk09AC46B0 *arg2);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);
void func_09AD37F8_game_task(Unk09AC46B0 *o, s16 n);
void func_09AD23D0_game_task(Unk09AC46B0 *o);
u8 func_08864348(f32, UnkObj_A_80 *, s32);
u8 func_0884FB38(Unk089CC438 *, s32);
void func_09B31A10_game_task(Unk09AC46B0 *o, s32 a1, s32 a2);

void func_09B3F160_game_task(Unk09AC46B0 *o) {
    Sub *s;

    o->unk4B4 = 5;
    o->unk35E = 5;
    s = (Sub *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk638 &= ~0x8000;
        func_09AD8638_game_task(o);
        o->unk1D5++;
        o->unk5F7 = 0;
        o->unk280 = 0;
        *(s32 *)&o->unk200 = 0x45F0A000;
        *(s32 *)&o->unk204 = 0x42700000;
        *(s32 *)&o->unk208 = 0x45F3C000;
        copy_vec((Vec *)&o->unk200, (Vec *)&o->unk210);
        o->unk1F0 = 0;
        o->unk1F4 = 0x2AAB;
        o->unk1F8 = 0;
        func_09AC5228_game_task(o, 1, 0, 0);
        o->unk414 = 300;
        func_08865E40(o);
        break;
    case 1:
        o->unk575 = 2;
        o->unk276 = 2;
        if (--o->unk414 > 0) {
            break;
        }
        o->unk638 |= 0x8000;
        func_08812F90(D_089CBBE4, 5, o);
        o->unk1D5++;
        o->unk280 = 2;
        func_09AC5228_game_task(o, 0x11, 0, 0x30);
        *(s32 *)&o->unk244 = 0x42D20000;
        *(s32 *)&o->unk248 = 0x41F00000;
        *(s32 *)&o->unk254 = 0xC0CCCCCD;
        s->w10 = o->unk1F0;
        s->w14 = o->unk1F4;
        s->w18 = 0;
        o->unk414 = 0x2C;
        o->unk1D6 = 0;
        break;
    case 2:
        o->unk575 = 2;
        o->unk276 = 2;
        func_09AC8DE0_game_task(o, &s->w10);
        if (o->unk1D6 == 0 && o->unk244 <= 0.0f) {
            func_09AC5228_game_task(o, 0x12, 0, 0);
            o->unk1D6++;
        }
        if (--o->unk414 >= 0) {
            break;
        }
        o->unk1D5++;
        o->unk280 = 0;
        *(s32 *)&o->unk200 = 0x46160000;
        *(s32 *)&o->unk204 = 0;
        *(s32 *)&o->unk208 = 0x4604D000;
        o->unk1F0 = 0;
        o->unk1F4 = 0x4000;
        o->unk1F8 = 0;
        func_09AC5228_game_task(o, 0x14, 0, 0);
        func_08812F90(D_089CBBE4, 5, o);
        break;
    case 3:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5228_game_task(o, 0x33, 0, 0);
        break;
    case 4:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5228_game_task(o, 0x34, 0, 0);
        func_09AD37F8_game_task(o, o->unk570);
        func_09AD23D0_game_task(o);
        break;
    case 5:
        if (func_08864348(92.0f, &o->unk80, 0)) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x58, 0x10, 0);
        }
        break;
    case 6:
        if (func_08864348(177.0f, &o->unk80, 0)) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x3B, 0, 0);
            func_08812F90(D_089CBBE4, 5, o);
        }
        break;
    case 7:
        if (func_08864348(130.0f, &o->unk80, 0)) {
            *(s32 *)&o->unk4B0 = 0;
            o->unk414 = 0x2E;
            o->unk1D5++;
        }
        break;
    case 8:
        *(s32 *)&o->unk4B0 = 0;
        if (--o->unk414 < 0) {
            o->unk1D5++;
        }
        break;
    case 9:
        if (func_0884FB38(D_089CC438, 0x156) == 1) {
            o->unk1D5++;
            func_09B31A10_game_task((Unk09AC46B0 *)o, 0, 0);
        }
        break;
    }
}

}
