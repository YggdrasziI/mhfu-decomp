/* unit_09B0D3E8: 0x09B0D3E8-0x09B0D728, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0D3E8_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09B0D3E8_game_task: sets the byte at +0x4B4 and the halfwords at
 * +0x35E and +0x2BA to 5, clears bit 0 of +0x410, stores 1.0f at +0x4B0,
 * then steps the byte state at +0x1D5 (states 0 to 8, jump table
 * jtbl_09C0DF40_game_task, 9 words); state 8 waits for flag 0x165 of
 * D_089CC438 and calls the virtual method at vtable +0x88 with (0, 7, 4).
 * C++ for the virtual call and the bool flag test. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Vec D_09BDA8D0_game_task;

void func_09AD8638_game_task(Unk09AC46B0 *o);
void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
void func_09AC5520_game_task(Unk09AC46B0 *self, s32 id, s32 a2, s32 a3, s32 i);
void func_09AC9A58_game_task(Unk09AC46B0 *o);
void func_09ACC3A0_game_task(Unk09AC46B0 *o);
void func_09ACD390_game_task(Unk09AC46B0 *o, s32 a1, Vec *v, f32 f);
u8 func_08864348(UnkObj_A_80 *, s32, f32);
u8 func_08864408(UnkObj_A_80 *, s32, f32);
u8 func_0884FB38(Unk089CC438 *, s32);

void func_09B0D3E8_game_task(Unk09AC46B0 *o) {
    o->unk4B4 = 5;
    o->unk35E = 5;
    o->unk2BA = 5;
    o->unk410 &= ~1;
    o->unk4B0 = 1.0f;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09AD8638_game_task(o);
        o->unk410 &= ~2;
        o->unk280 = 0;
        o->unk638 &= ~0x8000;
        o->unk4 |= 4;
        o->unk414 = 0xCB;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            *(s32 *)&o->unk200 = 0x45E74000;
            o->unk204 = 0.0f;
            *(s32 *)&o->unk208 = 0x46002000;
            o->unk1F4 = 0x31C7;
            func_09AC5520_game_task(o, 0x3F3, 0, 0, 0);
            o->unk638 |= 0x8000;
            o->unk4 &= ~4;
        }
        break;
    case 2:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5520_game_task(o, 0x3F3, 0, 0, 0);
        break;
    case 3:
        if (func_08864348(&o->unk80, 0, 288.0f)) {
            o->unk1D5++;
            func_09AC5520_game_task(o, 0x401, 0, 0, 0);
        }
        break;
    case 4:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5520_game_task(o, 0x41B, 4, 0, 0);
        break;
    case 5:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5520_game_task(o, 0x3F3, 4, 0, 0);
        break;
    case 6:
        if (func_08864348(&o->unk80, 0, 288.0f)) {
            o->unk1D5++;
            func_09AC5520_game_task(o, 0x413, 4, 0, 0);
            func_09AD8778_game_task(o, 2);
            func_09ACC3A0_game_task(o);
        }
        break;
    case 7:
        func_09ACD390_game_task(o, 0xF, &D_09BDA8D0_game_task, 1.0f);
        if ((bool)(o->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5520_game_task(o, 0x414, 0, 0, 0);
        break;
    case 8:
        if (func_0884FB38(D_089CC438, 0x165) == 1) {
            o->unk1D5++;
            o->unk410 |= 1;
            o->unk4B6 = 2;
            func_09AC9A58_game_task(o);
            o->vfunc_88(0, 7, 4);
            o->unk1D5 = 2;
        }
        break;
    }
}

}
