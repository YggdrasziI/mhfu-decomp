/* unit_09B306D8: 0x09B306D8-0x09B30938, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B306D8_game_task.
 */

/* func_09B306D8_game_task (game_task.ovl, ULES01213): for kinds 0x33/0x54
 * and 0x34/0x55 sets bits through func_09AD3108_game_task, refreshes the
 * halfwords at 0x2E4/0x41E, resets the sub-record at 0x790, picks a colour
 * triple by kind and calls virtual slot 0xF4. VObj is a placeholder class.
 */

#include "unk_objects.h"
#include "unk_kinds.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" void func_09AD3108_game_task(Unk09AC46B0 *p, s32 bit);
extern "C" s32 func_09AC9020_game_task(Unk09AC46B0 *a0, s16 a1);
extern "C" void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_09AD7728_game_task(Unk09AC46B0 *a0, u16 bit);
extern "C" u16 func_09B31A80_game_task(Unk09AC46B0 *p, u16 a1);
extern "C" void func_09B31BE8_game_task(Unk089BCC44 *p, u16 a1);

extern "C" void func_09B306D8_game_task(Unk089BCC44 *p) {
    Unk089BCC44_790 *sub;
    s16 v;
    u16 r;

    sub = &p->unk790;
    if (p->unk1E8 == 0x33 || p->unk1E8 == 0x54) {
        func_09AD3108_game_task(p, 0);
        func_09AD3108_game_task(p, 1);
        func_09AD3108_game_task(p, 2);
    } else if (p->unk1E8 == 0x34 || p->unk1E8 == 0x55) {
        func_09AD3108_game_task(p, 2);
        func_09AD3108_game_task(p, 3);
    }
    func_09AC8EE0_game_task(p, 1, 0, 0);
    p->unk280 = 0;
    v = func_09AC9020_game_task(p, 0);
    p->unk2E4 = v;
    p->unk41E = v;
    p->unk4B5 = 1;
    p->unk4B6 = 0;
    if (p->unk1E8 == 0x59) {
        p->unk579 = 1;
        func_09AD7728_game_task(p, 2);
    } else {
        p->unk2FF[1] = 1;
        p->unk638 &= ~0x4000;
    }
    if (p->vfunc_54() == 1) {
        p->unk6DC = 0;
    }
    sub->unk4E = 0;
    sub->unk50 = 0;
    sub->unk4D = 0;
    sub->unk60 = 0;
    sub->unk4C = 0;
    sub->unk54 = 1;
    sub->unk55 = 1;
    sub->unk56 = 1;
    if (p->unk1E8 == 0x34 || p->unk1E8 == 0x55) {
        r = func_09B31A80_game_task(p, sub->unk5C);
        if (r != 0xFFFF) {
            func_09B31BE8_game_task(p, r);
        }
    }
    sub->unk5A = 0;
    switch (p->unk1E8) {
    case 0x33:
    case 0x54:
        sub->unk57[0] = 0x73;
        sub->unk57[1] = 0xEB;
        sub->unk57[2] = 0xFF;
        break;
    case 0x3D:
        sub->unk57[0] = 0xCD;
        sub->unk57[1] = 0x91;
        sub->unk57[2] = 0xC3;
        break;
    case 0x34:
    case 0x55:
    case 0x3E:
        sub->unk57[0] = 0x99;
        sub->unk57[1] = 0x80;
        sub->unk57[2] = 0x73;
        break;
    default:
        sub->unk57[0] = 0xFF;
        sub->unk57[1] = 0xFF;
        sub->unk57[2] = 0xFF;
        break;
    }
    sub->unk5B = 0;
    p->vfunc_F4();
}
