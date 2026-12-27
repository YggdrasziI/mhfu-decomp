/* unit_09AC15D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC15D8_lobby_task.
 */
#include "unk_main.h"
#include "unk_classes.h"

/* Villager at work: walks, turns in three steps, and returns to its start point. */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);

void func_09AC15D8_lobby_task(Unk089BB034 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk4EF = p->unk299;
        p->unk4EE = 0;
        p->unk4B0.x = p->unk200.x;
        p->unk4B0.y = p->unk200.y;
        p->unk4B0.z = p->unk200.z;
        p->unk4B0.w = p->unk200.w;
        p->unk4D2 = p->unk1F4;
        p->unk1D5++;
    case 1:
        func_09ABD108_lobby_task(p, 0x41E, 0xC, 0, 0);
        p->unk1D5++;
        break;
    case 2:
        if (func_08864348(&p->unk80, 0, 42.0f)) {
            func_09ABD108_lobby_task(p, 0x43C, 0xE, 8, 0);
            p->unk414 = 20;
            p->unk4D4 = -(0x1555 / p->unk414);
            p->unk1D5++;
        }
        break;
    case 3:
        if (p->unk414 != 0) {
            p->unk1F4 += p->unk4D4;
            p->unk414--;
        }
        if (func_08864348(&p->unk80, 0, 62.0f)) {
            func_09ABD108_lobby_task(p, 0x41E, 0xE, 0x2C, 0);
            p->unk1D5++;
        }
        break;
    case 4:
        if (func_08864348(&p->unk80, 0, 80.0f)) {
            func_09ABD108_lobby_task(p, 0x43C, 0xE, 8, 0);
            p->unk414 = 20;
            p->unk4D4 = 0x2AAB / p->unk414;
            p->unk1D5++;
        }
        break;
    case 5:
        if (p->unk414 != 0) {
            p->unk1F4 += p->unk4D4;
            p->unk414--;
        }
        if (func_08864348(&p->unk80, 0, 62.0f)) {
            func_09ABD108_lobby_task(p, 0x41E, 0xE, 0x52, 0);
            p->unk1D5++;
        }
        break;
    case 6:
        if (func_08864348(&p->unk80, 0, 142.0f)) {
            func_09ABD108_lobby_task(p, 0x43C, 0xE, 8, 0);
            p->unk414 = 20;
            p->unk4D4 = -0x1555 / p->unk414;
            p->unk1D5++;
        }
        break;
    case 7:
        if (p->unk414 != 0) {
            p->unk1F4 += p->unk4D4;
            p->unk414--;
        }
        if (func_08864348(&p->unk80, 0, 62.0f)) {
            if ((func_088900C4(D_08A631A0, 1) & 7) == 0) {
                p->unk1D5 = 20;
            } else {
                func_09ABD108_lobby_task(p, 0x41E, 0xE, 0x90, 0);
                p->unk1D5++;
            }
        }
        break;
    case 8:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            p->unk200.x = p->unk4B0.x;
            p->unk200.y = p->unk4B0.y;
            p->unk200.z = p->unk4B0.z;
            p->unk200.w = p->unk4B0.w;
            p->unk1F4 = p->unk4D2;
            func_09ABD108_lobby_task(p, 0x41E, 0, 0, 0);
            p->unk1D5 = 2;
        }
        break;
    case 20:
        p->unk482 = 1;
        func_09ABD108_lobby_task(p, 0x407, 0x16, 0xE, 0);
        p->unk1D5++;
        break;
    case 21:
        p->unk482 = 1;
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            p->unk414 = (func_088900C4(D_08A631A0, 1) & 0x3F) + 0x40;
            p->unk1D5++;
        }
        break;
    case 22:
        if (p->unk414 != 0) {
            p->unk414--;
        }
        if (p->unk414 == 0) {
            func_09ABD108_lobby_task(p, 0x427, 4, 0, 0);
            p->unk1D5++;
        }
        break;
    case 23:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_09ABD108_lobby_task(p, 0x41E, 0xE, 0x90, 0);
            p->unk1D5 = 8;
        }
        break;
    }
}
