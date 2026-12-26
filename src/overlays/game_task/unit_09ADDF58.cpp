/* unit_09ADDF58: 0x09ADDF58-0x09ADEC68, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADDF58_game_task.
 */

/* func_09ADDF58_game_task (game_task.ovl, ULES01213): scripted sequence
 * stepped by the byte state at 0x1D5 (24 states, jump table
 * jtbl_09C0D1E0_game_task, 0x60 bytes); most states count down the word at
 * 0x414, then set the position words at 0x200-0x208, the angle at 0x1F4 and
 * apply three ids with func_09AC5520_game_task. The last state calls the
 * virtual slot 0x88. Float constants are stored as their s32 bit patterns.
 * C++ for the virtual call.
 */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct IVec {
    s32 x, y, z;
} IVec;

extern "C" {
void func_09AD8638_game_task(Unk09AC46B0 *p);
void func_09AC5520_game_task(Unk09AC46B0 *self, s32 id, s32 a2, s32 a3, s32 i);
void func_09ADF8A8_game_task(Unk09AC46B0 *p, signed char a1);
void func_08865A64(Unk09AC46B0 *, s32);
void func_08865A9C(Unk09AC46B0 *, s32);
void func_09ADF958_game_task(Unk09AC46B0 *p);
void func_09AC8CF8_game_task(Unk09AC46B0 *o, IVec *ang);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, IVec *ang);
void func_08865E40(Unk09AC46B0 *p);

static inline bool isHeld(Unk09AC46B0 *p) {
    return (bool)(p->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09ADDF58_game_task(Unk089BC074 *p) {
    Unk089BC074_790 *sub;

    p->unk4B4 = 5;
    p->unk35E = 5;
    p->unk2BA = 5;
    p->unk410 &= ~1;
    sub = &p->unk790;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        *(s32 *)&p->unk200.x = 0x463BAE00;
        *(s32 *)&p->unk200.y = 0;
        *(s32 *)&p->unk200.z = 0x46237A00;
        p->unk1F4 = 0x2111;
        p->unk410 &= ~2;
        func_09AD8638_game_task(p);
        p->unk414 = 0x32;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5520_game_task(p, 0x3E9, 0, 0, 0);
            func_09AC5520_game_task(p, 0x4B1, 0, 0, 1);
            func_09AC5520_game_task(p, 0x579, 0, 0, 2);
            p->unk414 = 0xEA;
        }
        break;
    case 2:
        p->unk414--;
        if (isHeld(p)) {
            return;
        }
        p->unk1D5++;
        func_09AC5520_game_task(p, 0x3ED, 0, 0, 0);
        func_09AC5520_game_task(p, 0x4B5, 0, 0, 1);
        func_09AC5520_game_task(p, 0x57D, 0, 0, 2);
        break;
    case 3:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk200.x = 0x46653F33;
            *(s32 *)&p->unk200.y = 0;
            *(s32 *)&p->unk200.z = 0x463178CD;
            p->unk1F4 = 0x8778;
            func_09AC5520_game_task(p, 0x3ED, 0, 0x68, 0);
            func_09AC5520_game_task(p, 0x4B5, 0, 0x68, 1);
            func_09AC5520_game_task(p, 0x57D, 0, 0x68, 2);
            *(s32 *)&p->unk4B0 = 0x3F000000;
            p->unk414 = 0xB0;
        }
        break;
    case 4:
        p->unk414--;
        if (!isHeld(p)) {
            func_09AC5520_game_task(p, 0x3ED, 0x12, 0, 0);
            func_09AC5520_game_task(p, 0x4B5, 0x12, 0, 1);
            func_09AC5520_game_task(p, 0x57D, 0x12, 0, 2);
        }
        if (p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk200.x = 0x463DFD33;
            *(s32 *)&p->unk200.y = 0;
            *(s32 *)&p->unk200.z = 0x46261F33;
            p->unk1F4 = 0x8778;
            func_09AC5520_game_task(p, 0x3ED, 0, 0x68, 0);
            func_09AC5520_game_task(p, 0x4B5, 0, 0x68, 1);
            func_09AC5520_game_task(p, 0x57D, 0, 0x68, 2);
            p->unk414 = 0x5B;
        }
        break;
    case 5:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            p->unk638 &= ~0x8000;
            p->unk4 |= 4;
            p->unk414 = 0x5B;
        }
        break;
    case 6:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk200.x = 0x463B4600;
            *(s32 *)&p->unk200.y = 0;
            *(s32 *)&p->unk200.z = 0x4624F59A;
            p->unk1F4 = 0x9A2C;
            func_09AC5520_game_task(p, 0x3ED, 0, 0, 0);
            func_09AC5520_game_task(p, 0x4B5, 0, 0, 1);
            func_09AC5520_game_task(p, 0x57D, 0, 0, 2);
            *(s32 *)&p->unk4B0 = 0x3F800000;
            p->unk638 |= 0x8000;
            p->unk4 &= ~4;
            p->unk414 = 0x14;
        }
        break;
    case 7:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            p->unk638 &= ~0x8000;
            p->unk4 |= 4;
            p->unk414 = 0x60;
        }
        break;
    case 8:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk200.x = 0x463B4B33;
            *(s32 *)&p->unk200.y = 0;
            *(s32 *)&p->unk200.z = 0x46245EF4;
            p->unk1F4 = 0xEDDF;
            func_09AC5520_game_task(p, 0x3F7, 0, 0xA, 0);
            func_09AC5520_game_task(p, 0x4BF, 0, 0xA, 1);
            func_09AC5520_game_task(p, 0x587, 0, 0xA, 2);
            p->unk638 |= 0x8000;
            p->unk4 &= ~4;
            p->unk414 = 0x1A;
        }
        break;
    case 9:
        if (--p->unk414 >= 11) {
            p->unk1F4 += 0x5B0;
        }
        if (p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5520_game_task(p, 0x3FA, 6, 0x12, 0);
            func_09AC5520_game_task(p, 0x4C2, 6, 0x12, 1);
            func_09AC5520_game_task(p, 0x58A, 6, 0x12, 2);
            p->unk414 = 0x1B;
        }
        break;
    case 10:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk200.x = 0x464E9341;
            *(s32 *)&p->unk200.y = 0;
            *(s32 *)&p->unk200.z = 0x4634CDAD;
            p->unk1F4 = 0x111;
            sub->unk14 = 0x111;
            func_09AC5520_game_task(p, 0x3F3, 0, 0, 0);
            func_09AC5520_game_task(p, 0x4BB, 0, 0, 1);
            func_09AC5520_game_task(p, 0x583, 0, 0, 2);
            func_09ADF8A8_game_task(p, 1);
            p->unk414 = 0x3D;
        }
        break;
    case 11:
        p->unk414--;
        func_08865A64(p, 0x20000);
        func_09ADF958_game_task(p);
        func_09AC8CF8_game_task(p, (IVec *)&sub->unk10);
        if (p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk200.x = 0x464A0D98;
            *(s32 *)&p->unk200.y = 0;
            *(s32 *)&p->unk200.z = 0x463DE7A8;
            p->unk1F4 = 0x99A;
            func_09AC5520_game_task(p, 0x3F3, 0, 0xA, 0);
            func_09AC5520_game_task(p, 0x4BB, 0, 0xA, 1);
            func_09AC5520_game_task(p, 0x583, 0, 0xA, 2);
            func_08865A9C(p, 0x20000);
            p->unk414 = 0x33;
        }
        break;
    case 12:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk200.x = 0x4651C0E0;
            *(s32 *)&p->unk200.y = 0;
            *(s32 *)&p->unk200.z = 0x4662637E;
            p->unk1F4 = 0xFF78;
            func_09AC5520_game_task(p, 0x3F3, 0, 0xA, 0);
            func_09AC5520_game_task(p, 0x4BB, 0, 0xA, 1);
            func_09AC5520_game_task(p, 0x583, 0, 0xA, 2);
            p->unk414 = 8;
        }
        break;
    case 13:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5520_game_task(p, 0x3F6, 4, 0xA, 0);
            func_09AC5520_game_task(p, 0x4BE, 4, 0xA, 1);
            func_09AC5520_game_task(p, 0x586, 4, 0xA, 2);
            p->unk414 = 0x10;
        }
        break;
    case 14:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5520_game_task(p, 0x3F7, 8, 0xA, 0);
            func_09AC5520_game_task(p, 0x4BF, 8, 0xA, 1);
            func_09AC5520_game_task(p, 0x587, 8, 0xA, 2);
            p->unk414 = 0x1C;
        }
        break;
    case 15:
        if (--p->unk414 >= 15) {
            p->unk1F4 += 0xA03;
        }
        if (p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk200.x = 0x46656A81;
            *(s32 *)&p->unk200.y = 0x437D8A86;
            *(s32 *)&p->unk200.z = 0x467FD7BB;
            p->unk1F4 = 0x8E67;
            func_09AC5520_game_task(p, 0x426, 0, 0, 0);
            func_09AC5520_game_task(p, 0x4EE, 0, 0, 1);
            func_09AC5520_game_task(p, 0x5B6, 0, 0, 2);
            sub->unk18 = 0;
            sub->unk10 = 0;
            sub->unk14 = p->unk1F4;
            func_09ADF8A8_game_task(p, 0);
            p->unk280 = 2;
            p->unk414 = 0x2D;
        }
        break;
    case 16:
        p->unk414--;
        func_09ADF958_game_task(p);
        func_09AC8CF8_game_task(p, (IVec *)&sub->unk10);
        if (p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5520_game_task(p, 0x427, 2, 0, 0);
            func_09AC5520_game_task(p, 0x4EF, 2, 0, 1);
            func_09AC5520_game_task(p, 0x5B7, 2, 0, 2);
            p->unk414 = 0x38;
        }
        break;
    case 17:
        p->unk414--;
        func_08865A64(p, 0x20000);
        if (!isHeld(p)) {
            *(s32 *)&p->unk4B0 = 0;
        }
        if (p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk200.x = 0x4657190C;
            *(s32 *)&p->unk200.y = 0;
            *(s32 *)&p->unk200.z = 0x466C8890;
            p->unk1F0 = 0x1C2;
            p->unk1F4 = 0x1333;
            p->unk1F8 = 0;
            p->unk414 = 0x1E;
            func_08865A9C(p, 0x20000);
        }
        break;
    case 18:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk4B0 = 0x3F800000;
            func_09AC5520_game_task(p, 0x3F7, 0, 0x20, 0);
            func_09AC5520_game_task(p, 0x4BF, 0, 0x20, 1);
            func_09AC5520_game_task(p, 0x587, 0, 0x20, 2);
            p->unk414 = 2;
        }
        break;
    case 19:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5520_game_task(p, 0x426, 0, 0, 0);
            func_09AC5520_game_task(p, 0x4EE, 0, 0, 1);
            func_09AC5520_game_task(p, 0x5B6, 0, 0, 2);
            p->unk1F4 = 0x14C0;
            func_08865E40(p);
            *(s32 *)&p->unk240.x = 0;
            *(s32 *)&p->unk240.y = 0x42700000;
            *(s32 *)&p->unk240.z = 0xC2900000;
            *(s32 *)&p->unk250.y = 0xC0A66666;
            *(s32 *)&p->unk250.z = 0xC0200000;
            p->unk280 = 2;
            sub->unk18 = 0;
            sub->unk10 = 0;
            sub->unk14 = p->unk1F4;
        }
        break;
    case 20:
        func_08865A64(p, 0x20000);
        sub->unk14 = p->unk1F4;
        func_09AC8DE0_game_task(p, (IVec *)&sub->unk10);
        if (*(f32 *)(s32 *)&p->unk240.z * *(f32 *)(s32 *)&p->unk250.z >= 0.0f) {
            *(f32 *)(s32 *)&p->unk250.z = 0.0f;
        }
        if (*(f32 *)(s32 *)&p->unk200.y <= p->unk2CC) {
            p->unk1D5++;
            p->unk280 = 0;
            func_09AC5520_game_task(p, 0x427, 0, 0, 0);
            func_09AC5520_game_task(p, 0x4EF, 0, 0, 1);
            func_09AC5520_game_task(p, 0x5B7, 0, 0, 2);
            func_08865A9C(p, 0x20000);
        }
        break;
    case 21:
        if (!isHeld(p)) {
            p->unk1D5++;
            p->unk414 = 5;
        }
        break;
    case 22:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk200.x = 0x464DB5BF;
            *(s32 *)&p->unk200.y = 0;
            *(s32 *)&p->unk200.z = 0x466251EE;
            p->unk1F4 = 0x2444;
            *(s32 *)&p->unk4B0 = 0;
            p->unk414 = 0xD3;
        }
        break;
    case 23:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            p->unk410 |= 1;
            p->vfunc_88(5, 6, 4);
        }
        break;
    }
}
}
