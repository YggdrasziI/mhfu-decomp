/* unit_09B376B8: 0x09B376B8-0x09B378D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B376B8_game_task.
 */

/* func_09B376B8_game_task: sets +0x4B4, +0x2BA and +0x35E to 5, then steps
 * the byte state at +0x1D5 (states 0 to 3); state 2 calls the virtual
 * method at vtable +0x88.
 * C++ for the virtual call at vtable +0x88. */

#include "unk_objects.h"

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

/* Placeholder class; field names are their offsets. */
extern "C" {

void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
void func_09ACFC00_game_task(Unk09AC46B0 *o, Vec *out);
u16 func_09AC8AF0_game_task(Unk09AC46B0 *o, Vec *a, Vec *b);
void func_09AC8CF8_game_task(Unk09AC46B0 *o, s32 *q);
s32 func_09C40040(u16 idx, Vec *pos);
void func_09B32C08_game_task(Unk09AC46B0 *o);
void func_09ACFE38_game_task(Unk09AC46B0 *o);
void func_09AB9070_game_task(Unk09AC46B0 *o, Vec *v);

void func_09B376B8_game_task(Unk09AC46B0 *o) {
    Sub *s;

    o->unk4B4 = 5;
    o->unk2BA = 5;
    o->unk35E = 5;
    s = (Sub *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 2;
        o->unk5F7 = 0;
        o->unk523 = 1;
        func_09AC5228_game_task(o, 0x11, 0, 0x38);
        func_08865E40(o);
        o->unk248 = 70.0f;
        func_09ACFC00_game_task(o, (Vec *)&o->unk5D0);
        o->unk76A = func_09AC8AF0_game_task(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
        o->unk1F4 = o->unk76A;
        o->unk414 = 300;
        s->w10 = o->unk1F0;
        s->w14 = o->unk1F4;
        s->w18 = 0;
        break;
    case 1:
        func_09AC8CF8_game_task(o, &s->w10);
        if ((u8)func_09C40040(o->unk29A, (Vec *)&o->unk200) == 0 || --o->unk414 <= 0) {
            o->unk1D5++;
        }
        break;
    case 2:
        o->unk1D5++;
        o->unk414 = 600;
        if (o->unk2E0 == o->unk540 || o->unk540 == 0xFFFF) {
            func_09B32C08_game_task(o);
            o->vfunc_88(2, 9, 1);
        } else if (o->unk2E0 == 0xFFFF) {
            o->unk2E0 = o->unk540;
            func_09B32C08_game_task(o);
            o->vfunc_88(2, 9, 1);
        } else {
            func_09ACFE38_game_task(o);
            if (o->unk6DB != 0) {
                o->unk504 = o->unk2E0 = o->unk540;
                o->unk506 = 3;
                func_09AB9070_game_task(o, (Vec *)&o->unk5D0);
            }
            o->vfunc_88(2, 0xB, 1);
        }
        break;
    case 3:
        if (o->unk6DB != 0) {
            o->unk1D5 = 2;
        }
        break;
    }
}

}
