/* unit_09B038F8: 0x09B038F8-0x09B03F50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B038F8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B038F8_game_task (game_task.ovl, ULES01213): scripted sequence
 * driven by the step byte at 0x1D5 (15 steps, jump table
 * jtbl_09C0DC80_game_task). Most steps wait for the counter at 0x414,
 * then set a position (0x200-0x208), an angle (0x1F4) and a slot id
 * through func_09AC5520_game_task. VObj is a placeholder class for the
 * final virtual call (slot 0x88).
 */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

extern "C" void func_09AD8638_game_task(UnkObj_A *self);
extern "C" void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_09AC5520_game_task(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern "C" u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern "C" void func_08865E40(UnkObj_A *);
extern "C" void func_09AC8CF8_game_task(UnkObj_A *o, s32 *ang);
extern "C" void func_09B05A60_game_task(Unk09AC46B0 *, s8, s8);
extern "C" void func_09B05D98_game_task(Unk09AC46B0 *, s8, s8);
extern "C" void func_09B05B28_game_task(Unk09AC46B0 *, s8);
extern "C" void func_09B05E68_game_task(Unk09AC46B0 *, s8);

extern "C" void func_09B038F8_game_task(Unk089BC560 *o) {
    Unk089BC560_790 *q;
    u8 st;
    s32 t;

    o->unk4B4 = 5;
    o->unk35E = 5;
    o->unk2BA = 5;
    q = &o->unk790;
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        func_09AD8638_game_task(o);
        o->unk410 &= ~2;
        o->unk410 &= ~1;
        o->unk280 = 0;
        func_09AC5228_game_task(o, 0xB, 0, 0);
        o->unk200.x = 12267.0f;
        o->unk200.y = -88.0f;
        o->unk200.z = 11254.0f;
        o->unk1F4 = 0x85B0;
        o->unk414 = 0x1BC;
        break;
    case 1:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        o->unk200.x = 8747.0f;
        o->unk200.y = -88.0f;
        o->unk200.z = 6180.0f;
        o->unk1F4 = 0xC2AC;
        func_09AC5520_game_task(o, 0x3EC, 0, 0x3C, 0);
        o->unk414 = 0x80;
        break;
    case 2:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5520_game_task(o, 0x15, 0x28, 0, 0);
        o->unk414 = 0x25;
        break;
    case 3:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        o->unk414 = 0x11;
        break;
    case 4:
        if (--o->unk414 >= 0) {
            o->unk1F4 += 0x101;
        }
        if (o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5520_game_task(o, 0x16, 0, 0, 0);
        o->unk200.x = 12933.0f;
        o->unk200.y = -88.0f;
        o->unk200.z = 10907.0f;
        o->unk1F4 = 0x5B4F;
        o->unk414 = 0;
        q->unk4 = 0;
        break;
    case 5:
        q->unk4++;
        if (!func_08864348(40.0f, &o->unk80, 0)) {
            break;
        }
        o->unk1D5++;
        func_09AC5520_game_task(o, 0x3FD, 0x14, 0, 0);
        break;
    case 6:
        if (++q->unk4 >= 0x33) {
            o->unk1F4 += 0x100;
        }
        if (q->unk4 < 0x73) {
            break;
        }
        o->unk1D5++;
        func_09AC5520_game_task(o, 0x3F5, 0xA, 0, 0);
        break;
    case 7:
        if (++q->unk4 < 0x79) {
            break;
        }
        o->unk1D5++;
        o->unk200.x = 12673.0f;
        o->unk200.y = -88.0f;
        o->unk200.z = 11494.0f;
        o->unk1F4 = 0xA4B2;
        func_09AC5520_game_task(o, 0x3F5, 0, 0x37, 0);
        q->unk4 = 0;
        o->unk414 = 0x23;
        break;
    case 8:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        o->unk200.x = 11615.2998f;
        o->unk200.y = -88.0f;
        o->unk200.z = 10181.0f;
        o->unk1F4 = 0xBEF0;
        func_09AC5520_game_task(o, 0x3F5, 0, 0x13, 0);
        o->unk414 = 0x33;
        break;
    case 9:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5520_game_task(o, 0x427, 6, 0, 0);
        q->unk68 = 0;
        q->unk60 = 0;
        q->unk64 = o->unk1F4;
        func_09B05A60_game_task(o, o->unk4AE, 0);
        func_09B05D98_game_task(o, o->unk4AE, 0);
        func_08865E40(o);
        o->unk414 = 0x14;
        break;
    case 10:
        o->unk414--;
        func_09B05B28_game_task(o, o->unk4AE);
        func_09AC8CF8_game_task(o, &q->unk60);
        func_09B05E68_game_task(o, o->unk4AE);
        if (o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5520_game_task(o, 0x428, 6, 0, 0);
        o->unk414 = 0x56;
        break;
    case 11:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        o->unk200.x = 8363.09961f;
        o->unk200.y = -123.75f;
        o->unk200.z = 9723.5f;
        o->unk1F4 = 0xA801;
        func_09AC5520_game_task(o, 0x3F5, 0, 0x26, 0);
        o->unk414 = 0x14;
        break;
    case 12:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5520_game_task(o, 0x427, 8, 0, 0);
        func_08865E40(o);
        q->unk68 = 0;
        q->unk60 = 0;
        q->unk64 = o->unk1F4;
        func_09B05A60_game_task(o, o->unk4AE, 2);
        func_09B05D98_game_task(o, o->unk4AE, 2);
        o->unk414 = 0x14;
        break;
    case 13:
        o->unk414--;
        func_09B05B28_game_task(o, o->unk4AE);
        func_09B05E68_game_task(o, o->unk4AE);
        if (o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        o->unk414 = 0x6E;
        break;
    case 14:
        t = --o->unk414;
        if (t < 100) {
            o->unk230 = (u32)(255.0f * ((f32)t / 100.0f));
        }
        if (o->unk414 > 0) {
            break;
        }
        o->unk638 &= ~0x8000;
        ((Unk09AC46B0 *)o)->vfunc_88(5, 3, 4);
        break;
    }
}
