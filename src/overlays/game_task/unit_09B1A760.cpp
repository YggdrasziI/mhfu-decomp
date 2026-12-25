/* unit_09B1A760: 0x09B1A760-0x09B1AA78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1A760_game_task, which owns the
 * jump table jtbl_09C0E3A0_game_task (7 cases, 0x20 bytes with padding).
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09B1A760_game_task: calls func_09AC92B0_game_task(obj, 0, 0), then
 * steps the byte state at +0x1D5 (states 0 to 6; state 5 fades the byte at
 * +0x230, state 6 calls the virtual method at vtable +0x88 with (5, 4, 4)).
 * C++ for the virtual call and the bool flag test. Speed setting
 * (`#pragma optimize_for_size off`): needed for 23.35f built by lui/ori. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Sub790 {
    char pad00[0x20];
    s32 w20; /* 0x20 */
    s32 w24; /* 0x24 */
    s32 w28; /* 0x28 */
    char pad2C[0x66 - 0x2C];
    u8 b66; /* 0x66 */
};

extern "C" {

extern Unk08A62C7C *D_08A62C7C;

s32 func_09AC92B0_game_task(Unk09AC46B0 *o, u8 a, short b);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *p);
void func_08865E40(Unk09AC46B0 *o);
void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
u8 func_0886A3AC(Unk08A62C7C *, Unk09AC46B0 *o);
s32 func_09AC93D8_game_task(Unk09AC46B0 *o);
s32 func_09AC9558_game_task(Unk09AC46B0 *o);
void func_09AC9608_game_task(Unk09AC46B0 *o);

void func_09B1A760_game_task(Unk09AC46B0 *o) {
    Sub790 *s = (Sub790 *)o->unk790;
    func_09AC92B0_game_task(o, 0, 0);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        s->b66 = 1;
        func_0886AB7C(D_08A62C7C, o);
        func_09AC5228_game_task(o, 0x21, 0, 0);
        s->w20 = 0;
        s->w24 = (u16)(o->unk1F4 + 0x8000);
        s->w28 = 0;
        func_08865E40(o);
        o->unk244 = 23.35f;
        o->unk248 = -27.0f;
        o->unk254 = -2.0f;
        o->unk280 = 2;
        break;
    case 1:
        func_09AC8DE0_game_task(o, &s->w20);
        if (o->unk204 <= o->unk2CC) {
            o->unk1D5++;
            o->unk280 = 0;
            func_09AC5228_game_task(o, 0x22, 0, 0);
        }
        break;
    case 2:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5228_game_task(o, 0x2E, 0, 0);
        o->unk410 &= ~1;
        break;
    case 3:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5228_game_task(o, 0x29, 0, 0);
        o->unk414 = 0x708;
        func_09AC93D8_game_task(o);
        break;
    case 4:
        func_09AC9558_game_task(o);
        if ((u8)func_0886A3AC(D_08A62C7C, o) != 0) {
            if (--o->unk414 <= 0) {
                o->unk1D5++;
                func_09AC9608_game_task(o);
            }
        }
        break;
    case 5:
        if ((f32)(u32)(o->unk230 = (u32)((f32)(u32)o->unk230 - 4.25f)) <= 0.0f) {
            o->unk638 &= ~0x8000;
            o->unk230 = 0;
            o->unk1D5++;
        }
        break;
    case 6:
        if (o->unk6DB != 0) {
            o->unk1D5++;
            o->vfunc_88(5, 4, 4);
        }
        break;
    }
}

}
