/* unit_09AC0F10: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC0F10_lobby_task.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_classes.h"

/* Villager idle: random wait, then one of three animations. */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);

void func_09AC0F10_lobby_task(Unk089BB034 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk4EF = p->unk299;
        p->unk4EE = 0;
        p->unk1D5++;
    case 1:
        p->unk414 = (func_088900C4(D_08A631A0, 1) & 0x7F) + 0x80;
        func_09ABD108_lobby_task(p, 0x3E9, 4, 0, 0);
        p->unk1D5++;
        break;
    case 2:
        if (p->unk414 != 0) {
            p->unk414--;
        }
        if (p->unk414 == 0) {
            switch (func_088900C4(D_08A631A0, 1) & 3) {
            case 0:
                p->unk1D5 = 30;
                break;
            case 1:
                p->unk1D5 = 10;
                break;
            case 2:
                p->unk1D5 = 20;
                break;
            case 3:
                p->unk1D5 = 1;
                break;
            }
        }
        break;
    case 10:
        func_09ABD108_lobby_task(p, 0x3EA, 4, 0, 0);
        p->unk1D5++;
        break;
    case 11:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            p->unk1D5 = 1;
        }
        break;
    case 20:
        func_09ABD108_lobby_task(p, 0x3EB, 4, 0, 0);
        p->unk1D5++;
        break;
    case 21:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            p->unk1D5 = 1;
        }
        break;
    case 30:
        func_09ABD108_lobby_task(p, 0x3EC, 4, 0, 0);
        p->unk1D5++;
        break;
    case 31:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            p->unk1D5 = 1;
        }
        break;
    }
}
