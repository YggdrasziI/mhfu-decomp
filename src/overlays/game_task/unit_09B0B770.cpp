/* unit_09B0B770: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0B770_game_task.
 * C++ for the virtual call.
 */
#include "unk_objects.h"
#include "unk_quest.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Arg {
    char pad00[0x30];
    s32 w30; /* 0x30 */
    s32 w34; /* 0x34 */
    s32 w38; /* 0x38 */
    char pad3C[0x82 - 0x3C];
    u8 b82; /* 0x82 */
} Arg;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

s32 func_09AC92B0_game_task(Unk09AC46B0 *o, u8 a, s16 b);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
void func_08865E40(Unk09AC46B0 *o);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);

void func_09B0B770_game_task(Unk09AC46B0 *o, Arg *q) {
    u8 st;

    o->unk575 = 2;
    func_09AC92B0_game_task(o, 0, 0);
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        q->b82 = 1;
        func_0886AB7C(D_08A62C7C, o);
        o->unk280 = 2;
        func_09AC5228_game_task(o, 0x2D, 0, 0);
        o->unk276 = 1;
        q->w30 = 0;
        q->w34 = (u16)(o->unk1F4 + 0x8000);
        q->w38 = 0;
        func_08865E40(o);
        o->unk244 = 23.35f;
        o->unk248 = -27.0f;
        o->unk254 = -2.0f;
        o->unk414 = 40;
        break;
    case 1:
        func_09AC8DE0_game_task(o, &q->w30);
        if (--o->unk414 <= 0) {
            o->unk230 = 0;
            o->unk638 &= ~0x8000;
            o->unk1D5++;
            o->vfunc_88(5, 4, 4);
        } else {
            o->unk230 = (u32)(255.0f * ((f32)o->unk414 / 40.0f));
        }
        break;
    }
}
}
