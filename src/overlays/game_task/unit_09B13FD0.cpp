/* unit_09B13FD0: 0x09B13FD0-0x09B145E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B13FD0_game_task.
 */

/* func_09B13FD0_game_task (game_task.ovl, ULES01213): scripted camera
 * sequence stepped by the byte state at 0x1D5 (13 states, jump table
 * jtbl_09C0E150_game_task, 0x34 bytes); most states count down the word at
 * 0x414, then set the position words at 0x200-0x208, the angle at 0x1F4 and
 * the vector at 0x240. The last state calls the virtual slot 0x88. Float
 * constants are stored as their s32 bit patterns. C++ for the virtual call.
 */

#include "unk_objects.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

typedef struct IVec {
    s32 x, y, z;
} IVec;

#define F(x) (*(f32 *)&(x))

extern "C" {
void func_09AD8638_game_task(Unk09AC46B0 *p);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC5520_game_task(Unk09AC46B0 *self, s32 id, s32 a2, s32 a3, s32 i);
void func_09AC8CF8_game_task(Unk09AC46B0 *o, IVec *ang);
void func_08865E40(Unk09AC46B0 *p);

void func_09B13FD0_game_task(Unk09AC46B0 *p) {
    p->unk4B4 = 5;
    p->unk35E = 5;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        func_09AD8638_game_task(p);
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228_game_task(p, 2, 0, 0);
        *(s32 *)&p->unk200.x = 0x4632DC00;
        *(s32 *)&p->unk200.y = 0x43190000;
        *(s32 *)&p->unk200.z = 0x460A1C00;
        p->unk1F4 = 0x89F5;
        p->unk414 = 0xBE;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_08865E40(p);
            *(s32 *)&p->unk240.x = 0xBDCCCCCD;
            *(s32 *)&p->unk240.y = 0x402CCCCD;
            *(s32 *)&p->unk240.z = 0x3F19999A;
            p->unk414 = 0xFE;
        }
        break;
    case 2:
        p->unk414--;
        func_09AC8CF8_game_task(p, (IVec *)&p->unk1F0);
        p->unk1F4 += 0xFF6F;
        if (p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5228_game_task(p, 1, 0, 0);
            *(s32 *)&p->unk200.x = 0x46343800;
            *(s32 *)&p->unk200.y = 0x44450000;
            *(s32 *)&p->unk200.z = 0x462AC400;
            p->unk1F4 = 0xA88A;
            func_08865E40(p);
            *(s32 *)&p->unk240.x = 0;
            *(s32 *)&p->unk240.y = 0xC0400000;
            *(s32 *)&p->unk240.z = 0x41200000;
            p->unk414 = 0xB6;
        }
        break;
    case 3:
        p->unk414--;
        func_09AC8CF8_game_task(p, (IVec *)&p->unk1F0);
        p->unk1F4 += 0xFFC1;
        if (p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5228_game_task(p, 1, 0, 0);
            *(s32 *)&p->unk200.x = 0x4647C400;
            *(s32 *)&p->unk200.y = 0x43AB8000;
            *(s32 *)&p->unk200.z = 0x463D1400;
            p->unk1F4 = 0x1222;
            func_08865E40(p);
            *(s32 *)&p->unk240.x = 0;
            *(s32 *)&p->unk240.y = 0x3F800000;
            *(s32 *)&p->unk240.z = 0x41400000;
            p->unk414 = 0x79;
        }
        break;
    case 4:
        p->unk414--;
        func_09AC8CF8_game_task(p, (IVec *)&p->unk1F0);
        p->unk1F4 += 0x17E;
        if (p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk200.y = 0xC61C4000;
            p->unk414 = 0x23;
        }
        break;
    case 5:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5228_game_task(p, 1, 0, 0);
            *(s32 *)&p->unk200.x = 0x4647C400;
            *(s32 *)&p->unk200.y = 0x43ABE666;
            *(s32 *)&p->unk200.z = 0x463D1666;
            p->unk1F4 = 0x1222;
            func_08865E40(p);
            *(s32 *)&p->unk240.x = 0xC0000000;
            *(s32 *)&p->unk240.y = 0x40600000;
            *(s32 *)&p->unk240.z = 0x41900000;
            p->unk414 = 0x47;
        }
        break;
    case 6:
        p->unk414--;
        func_09AC8CF8_game_task(p, (IVec *)&p->unk1F0);
        p->unk1F4 += 0xFE4C;
        if (p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk200.x = 0xC61C4000;
            p->unk414 = 0x56;
        }
        break;
    case 7:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5520_game_task(p, 0x3EA, 0, 0, 0);
            *(s32 *)&p->unk200.x = 0x46182CCD;
            *(s32 *)&p->unk200.y = 0x44401333;
            *(s32 *)&p->unk200.z = 0x46113ECD;
            p->unk1F4 = 0x2CCD;
            func_08865E40(p);
            *(s32 *)&p->unk240.x = 0;
            *(s32 *)&p->unk240.y = 0xC0400000;
            *(s32 *)&p->unk240.z = 0x40400000;
            p->unk414 = 0x29;
        }
        break;
    case 8:
        p->unk414--;
        func_09AC8CF8_game_task(p, (IVec *)&p->unk1F0);
        if (p->unk414 <= 0) {
            p->unk1D5++;
            *(s32 *)&p->unk200.x = 0xC61C4000;
            p->unk414 = 0x1D;
        }
        break;
    case 9:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5228_game_task(p, 1, 0, 0);
            *(s32 *)&p->unk200.x = 0x4614BC55;
            *(s32 *)&p->unk200.y = 0x4432EA3D;
            *(s32 *)&p->unk200.z = 0x45D9FDD7;
            p->unk1F4 = 0xCBBD;
            p->unk414 = 0x12;
        }
        break;
    case 10:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5228_game_task(p, 1, 0, 0);
            func_08865E40(p);
            *(s32 *)&p->unk240.x = 0xC2C80000;
            *(s32 *)&p->unk240.y = 0x43480000;
            F(*(s32 *)&p->unk200.x) = 7831.9f - F(*(s32 *)&p->unk240.x);
            F(*(s32 *)&p->unk200.y) = 226.7f - F(*(s32 *)&p->unk240.y);
            *(s32 *)&p->unk200.z = 0x46096933;
            p->unk1F4 = 0xCBBD;
            p->unk414 = 0x19;
        }
        break;
    case 11:
        if (--p->unk414 < 8) {
            F(*(s32 *)&p->unk200.x) += F(*(s32 *)&p->unk240.x) / 8.0f;
            F(*(s32 *)&p->unk200.y) += F(*(s32 *)&p->unk240.y) / 8.0f;
        }
        if (p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5520_game_task(p, 0x3F7, 5, 0, 0);
            p->unk414 = 0x4B;
        }
        break;
    case 12:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            p->unk638 &= ~0x8000;
            p->unk4 |= 4;
            p->unk230 = 0;
            p->vfunc_88(5, 2, 4);
        }
        break;
    }
}
}
