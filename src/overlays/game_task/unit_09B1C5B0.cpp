/* unit_09B1C5B0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1C5B0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, s32 *);
extern void func_09B16F60_game_task(Unk09AC46B0 *, s32, s32);
void func_09B1C5B0_game_task(Unk089BC950 *o);
}

/* func_09B1C5B0_game_task (game_task.ovl, ULES01213): sets the byte at
 * 0x4B4 to 5, then a three-state step on the byte at 0x1D5: set-up, a
 * motion step clamping the floats at 0x244 / 0x248, and a wait on the
 * flag at 0xBC before func_09B16F60_game_task.
 */
void func_09B1C5B0_game_task(Unk089BC950 *o)
{
    Unk089BC950_790 *w;

    o->unk4B4 = 5;
    w = &o->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        func_09AC5228_game_task(o, 3, 0, 0);
        func_08865E40(o);
        *(s32 *)&o->unk240.y = 0x428C0000;
        *(s32 *)&o->unk240.z = 0x42480000;
        *(s32 *)&o->unk250.y = 0xC0800000;
        *(s32 *)&o->unk250.z = 0xBF800000;
        w->unk20 = 0;
        w->unk28 = 0;
        break;
    case 1:
        if (func_08864408(10.0f, &o->unk80, 0)) {
            o->unk280 = 2;
            w->unk24 = o->unk1F4;
            func_09AC8DE0_game_task(o, &w->unk20);
        }
        if (o->unk240.y < -50.0f) {
            o->unk240.y = -50.0f;
            *(s32 *)&o->unk250.y = 0;
        }
        if (o->unk240.z < 20.0f) {
            o->unk240.z = 20.0f;
            *(s32 *)&o->unk250.z = 0;
        }
        if (o->unk240.y < 0.0f && o->unk200.y <= o->unk2CC) {
            o->unk1D5 += 1;
            o->unk280 = 0;
            o->unk200.y = o->unk2CC;
            func_09AC5228_game_task(o, 5, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk4B4 = 0;
            func_09B16F60_game_task(o, 0, 0);
        }
        break;
    }
}
