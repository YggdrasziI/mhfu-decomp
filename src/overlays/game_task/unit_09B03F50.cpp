/* unit_09B03F50: 0x09B03F50-0x09B045F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B03F50_game_task.
 */

/* func_09B03F50_game_task (game_task.ovl, ULES01213): scripted sequence
 * stepped by the byte state at 0x1D5 (16 states, jump table
 * jtbl_09C0DCC0_game_task, 0x40 bytes); most states count down the word at
 * 0x414, then set the position words at 0x200-0x208, the angle at 0x1F4 and
 * apply an id with func_09AC5520_game_task. The last state fades the byte at
 * 0x230 and calls the virtual slot 0x88. Float constants are stored as their
 * s32 bit patterns. C++ for the virtual call.
 */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct IVec {
    s32 x, y, z;
} IVec;

extern "C" {
void func_09AD8638_game_task(Unk09AC46B0 *p);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC5520_game_task(Unk09AC46B0 *self, s32 id, s32 a2, s32 a3, s32 i);
void func_09B05A60_game_task(Unk09AC46B0 *p, s8 a1, s8 a2);
void func_09B05D98_game_task(Unk09AC46B0 *p, s8 a1, s8 a2);
void func_09B05B28_game_task(Unk09AC46B0 *p, s8 a1);
void func_09B05E68_game_task(Unk09AC46B0 *p, s8 a1);
void func_09AC8CF8_game_task(Unk09AC46B0 *o, IVec *ang);
void func_08865E40(Unk09AC46B0 *p);
u8 func_08864348(float, UnkObj_A_80 *, s32);

static inline bool isHeld(Unk09AC46B0 *p) {
    return (bool)(p->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09B03F50_game_task(Unk089BC560 *p) {
    Unk089BC560_790 *sub;

    p->unk4B4 = 5;
    p->unk35E = 5;
    p->unk2BA = 5;
    sub = &p->unk790;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        func_09AD8638_game_task(p);
        p->unk410 &= ~2;
        p->unk280 = 0;
        func_09AC5228_game_task(p, 0xB, 0, 0);
        *(s32 *)&p->unk200.x = 0x464D842B;
        *(s32 *)&p->unk200.y = 0xC2B00000;
        *(s32 *)&p->unk200.z = 0x464B8714;
        p->unk1F4 = 0x4333;
        *(s32 *)&p->unk4B0 = 0;
        p->unk414 = 0x160;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk4B0 = 0x3F800000;
            func_09AC5520_game_task(p, 0x3EA, 0, 0x82, 0);
        }
        break;
    case 2:
        if (isHeld(p)) {
            break;
        }
        p->unk1D5++;
        func_09AC5520_game_task(p, 0x3EF, 0, 0, 0);
        break;
    case 3:
        if (isHeld(p)) {
            break;
        }
        p->unk1D5++;
        *(s32 *)&p->unk200.x = 0x463123B8;
        *(s32 *)&p->unk200.y = 0xC2B00000;
        *(s32 *)&p->unk200.z = 0x462019F6;
        p->unk1F4 = 0x85B0;
        func_09AC5520_game_task(p, 0x3F3, 0, 0x4F, 0);
        p->unk414 = 0xB6;
        break;
    case 4:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk200.x = 0x463CABB8;
            *(s32 *)&p->unk200.y = 0xC2B00000;
            *(s32 *)&p->unk200.z = 0x4643DDF6;
            p->unk1F4 = 0xA9F5;
            func_09AC5520_game_task(p, 0x3F5, 0, 0x17, 0);
            p->unk414 = 0x79;
        }
        break;
    case 5:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk200.x = 0x4644EF33;
            *(s32 *)&p->unk200.y = 0xC2B00000;
            *(s32 *)&p->unk200.z = 0x4623D600;
            p->unk1F4 = 0xAC45;
            func_09AC5520_game_task(p, 0x3F5, 0, 0x13, 0);
            p->unk414 = 0x23;
        }
        break;
    case 6:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk200.x = 0x46364666;
            *(s32 *)&p->unk200.y = 0xC2B00000;
            *(s32 *)&p->unk200.z = 0x46305000;
            p->unk1F4 = 0xA800;
            func_09AC5520_game_task(p, 0x3F5, 0, 0x37, 0);
            p->unk414 = 0x33;
        }
        break;
    case 7:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5520_game_task(p, 0x427, 6, 0, 0);
            sub->unk68 = 0;
            sub->unk60 = 0;
            sub->unk64 = p->unk1F4;
            func_09B05A60_game_task(p, *(s8 *)&p->unk4AE, 1);
            func_09B05D98_game_task(p, *(s8 *)&p->unk4AE, 1);
            func_08865E40(p);
            p->unk280 = 2;
            p->unk414 = 0x14;
        }
        break;
    case 8:
        p->unk414--;
        func_09B05B28_game_task(p, *(s8 *)&p->unk4AE);
        func_09AC8CF8_game_task(p, (IVec *)&sub->unk60);
        func_09B05E68_game_task(p, *(s8 *)&p->unk4AE);
        if (p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5520_game_task(p, 0x428, 6, 0, 0);
            p->unk280 = 0;
            p->unk414 = 0x56;
        }
        break;
    case 9:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            p->unk414 = 0x46;
        }
        break;
    case 10:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk200.x = 0x46050771;
            *(s32 *)&p->unk200.y = 0xC2B00000;
            *(s32 *)&p->unk200.z = 0x45FE0148;
            p->unk1F4 = 0xDBBD;
            sub->unk68 = 0;
            sub->unk60 = 0;
            sub->unk64 = p->unk1F4;
            func_09AC5520_game_task(p, 0x428, 0, 0xBD, 0);
            p->unk414 = 5;
        }
        break;
    case 11:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5520_game_task(p, 0x427, 5, 0, 0);
            func_09B05A60_game_task(p, *(s8 *)&p->unk4AE, 3);
            func_09B05D98_game_task(p, *(s8 *)&p->unk4AE, 3);
            func_08865E40(p);
            p->unk280 = 2;
            p->unk414 = 0xC;
        }
        break;
    case 12:
        p->unk414--;
        func_09B05B28_game_task(p, *(s8 *)&p->unk4AE);
        func_09AC8CF8_game_task(p, (IVec *)&sub->unk60);
        func_09B05E68_game_task(p, *(s8 *)&p->unk4AE);
        if (p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk200.x = 0x4612839A;
            *(s32 *)&p->unk200.y = 0xC2B00000;
            *(s32 *)&p->unk200.z = 0x46081C00;
            p->unk1F4 = 0xDBBD;
            func_09AC5520_game_task(p, 0x429, 0, 0, 0);
            p->unk280 = 0;
            p->unk414 = 0x65;
        }
        break;
    case 13:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk200.x = 0x461C1329;
            *(s32 *)&p->unk200.y = 0xC2B00000;
            *(s32 *)&p->unk200.z = 0x4604C6CD;
            p->unk1F4 = 0x1000;
            p->unk414 = 0xBE;
        }
        break;
    case 14:
        p->unk414--;
        if (func_08864348(50.0f, &p->unk80, 0)) {
            *(s32 *)&p->unk4B0 = 0;
        }
        if (p->unk414 <= 0) {
            p->unk1D5++;
            p->unk414 = 0x6E;
        }
        break;
    case 15: {
        s32 t = --p->unk414;
        if (t < 100) {
            p->unk230 = (u32)((f32)t / 100.0f * 255.0f);
        }
        if (p->unk414 <= 0) {
            p->unk638 &= ~0x8000;
            p->vfunc_88(5, 3, 4);
        }
        break;
    }
    }
}
}
