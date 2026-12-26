/* unit_09AB2130: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB2130_lobby_task.
 */
#include "unk_objects.h"
#include "unk_classes.h"

typedef unsigned char u8;

extern "C" {
extern void func_09AB22F8_lobby_task(UnkObj_A *);
extern void func_09AB2478_lobby_task(UnkObj_A *);
extern void func_09AB25F8_lobby_task(UnkObj_A *);
extern void func_09AB2758_lobby_task(Unk089BAF3C *);
extern void func_09AB2AC0_lobby_task(UnkObj_A *);
extern void func_09AB2BD0_lobby_task(UnkObj_A *);
extern void func_09AB2C98_lobby_task(UnkObj_A *);
extern void func_09AB2E70_lobby_task(UnkObj_A *);
extern void func_09AB2FC0_lobby_task(UnkObj_A *);
extern void func_09AB3110_lobby_task(UnkObj_A *);
extern void func_09AB31B8_lobby_task(UnkObj_A *);
extern void func_09AB36B8_lobby_task(UnkObj_A *);
extern void func_09AB3940_lobby_task(UnkObj_A *);
extern void func_09AB3BE0_lobby_task(UnkObj_A *);
extern void func_09AB3DF0_lobby_task(UnkObj_A *);
extern void func_09AB3F30_lobby_task(UnkObj_A *);
extern void func_09AB4540_lobby_task(UnkObj_A *);
extern void func_09AB47A8_lobby_task(UnkObj_A *);
extern void func_09AB4868_lobby_task(UnkObj_A *);
extern void func_09AB4928_lobby_task(UnkObj_A *);
extern void func_09AB49E8_lobby_task(UnkObj_A *);
extern void func_09AB4AA8_lobby_task(UnkObj_A *);
extern void func_09AB4C30_lobby_task(UnkObj_A *);
extern void func_09AB4CE0_lobby_task(UnkObj_A *);
extern void func_09AB4E40_lobby_task(UnkObj_A *);
void func_09AB2130_lobby_task(Unk089BAF3C *o);
}

/* Dispatch on the byte +0x299 (25 actions). */
void func_09AB2130_lobby_task(Unk089BAF3C *o) {
    switch (o->unk299) {
    case 0:
        func_09AB22F8_lobby_task(o);
        break;
    case 1:
        func_09AB2478_lobby_task(o);
        break;
    case 2:
        func_09AB25F8_lobby_task(o);
        break;
    case 3:
        func_09AB2758_lobby_task(o);
        break;
    case 4:
        func_09AB2AC0_lobby_task(o);
        break;
    case 5:
        func_09AB2BD0_lobby_task(o);
        break;
    case 6:
        func_09AB2C98_lobby_task(o);
        break;
    case 7:
        func_09AB2E70_lobby_task(o);
        break;
    case 8:
        func_09AB2FC0_lobby_task(o);
        break;
    case 9:
        func_09AB3110_lobby_task(o);
        break;
    case 10:
        func_09AB31B8_lobby_task(o);
        break;
    case 11:
        func_09AB36B8_lobby_task(o);
        break;
    case 12:
        func_09AB3940_lobby_task(o);
        break;
    case 13:
        func_09AB3BE0_lobby_task(o);
        break;
    case 14:
        func_09AB3DF0_lobby_task(o);
        break;
    case 15:
        func_09AB3F30_lobby_task(o);
        break;
    case 16:
        func_09AB4540_lobby_task(o);
        break;
    case 17:
        func_09AB47A8_lobby_task(o);
        break;
    case 18:
        func_09AB4868_lobby_task(o);
        break;
    case 19:
        func_09AB4928_lobby_task(o);
        break;
    case 20:
        func_09AB49E8_lobby_task(o);
        break;
    case 21:
        func_09AB4AA8_lobby_task(o);
        break;
    case 22:
        func_09AB4C30_lobby_task(o);
        break;
    case 23:
        func_09AB4CE0_lobby_task(o);
        break;
    case 24:
        func_09AB4E40_lobby_task(o);
        break;
    }
}
