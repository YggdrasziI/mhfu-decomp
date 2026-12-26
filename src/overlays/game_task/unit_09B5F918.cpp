/* unit_09B5F918: 0x09B5F918-0x09B5FB98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5F918_game_task.
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09B5F918_game_task: sets the halfwords at +0x35E and +0x2BA to 10,
 * calls func_09AC92B0_game_task(obj, 0, 0), then steps the byte state at
 * +0x1D5 (states 0 to 5, jump table at 0x09C0FB48, 6 words); state 4 fades
 * the byte at +0x230 from the timer at +0x414, state 5 calls the virtual
 * method at vtable +0x88 with (5, 2, 4). C++ for the virtual call and the
 * bool flag test. */

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk08A62C7C *D_08A62C7C;

s32 func_09AC92B0_game_task(Unk09AC46B0 *o, u8 a, s16 b);
void func_09B5D5A0_game_task(Unk09AC46B0 *o, s16 a1);
void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
void func_09B5D3D8_game_task(Unk09AC46B0 *o);
s32 func_09AD4BD0_game_task(Unk09AC46B0 *o);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
s32 func_09AC93D8_game_task(Unk09AC46B0 *o);
s32 func_09AC9558_game_task(Unk09AC46B0 *o);
u8 func_0886A3AC(Unk08A62C7C *, Unk09AC46B0 *o);
void func_09AC9608_game_task(Unk09AC46B0 *o);

void func_09B5F918_game_task(Unk09AC46B0 *o) {
    o->unk35E = 10;
    o->unk2BA = 10;
    func_09AC92B0_game_task(o, 0, 0);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09B5D5A0_game_task(o, 10);
        func_0886AB7C(D_08A62C7C, o);
        func_09B5D3D8_game_task(o);
        break;
    case 1:
        if (o->unk240.z * o->unk250.z >= 0.0f) {
            o->unk250.z = 0.0f;
        }
        if (func_09AD4BD0_game_task(o)) {
            o->unk1D5++;
            o->unk280 = 0;
            func_09AC5228_game_task(o, 0x3F, 6, 0);
            func_08865E40(o);
        }
        break;
    case 2:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5228_game_task(o, 0x40, 0, 0);
        o->unk414 = 1800;
        func_09AC93D8_game_task(o);
        o->unk410 &= ~1;
        break;
    case 3:
        func_09AC9558_game_task(o);
        if ((u8)func_0886A3AC(D_08A62C7C, o) != 0) {
            if (--o->unk414 <= 0) {
                o->unk1D5++;
                func_09AC9608_game_task(o);
                o->unk414 = 60;
            }
        }
        break;
    case 4:
        if (o->unk414 > 0) {
            o->unk414--;
        }
        if (o->unk414 <= 0) {
            o->unk638 &= ~0x8000;
            o->unk230 = 0;
            o->unk1D5++;
        } else {
            o->unk230 = (u32)(255.0f * ((f32)o->unk414 / 60.0f));
        }
        break;
    case 5:
        if (o->unk6DB != 0) {
            o->unk1D5++;
            o->vfunc_88(5, 2, 4);
        }
        break;
    }
}

}
