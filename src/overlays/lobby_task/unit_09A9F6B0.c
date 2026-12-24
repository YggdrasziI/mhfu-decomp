/* unit_09A9F6B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9F6B0_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09ABE318_lobby_task(char *);

/* Condition (kind at +0x00, value at +0x3B) of an entry against the object arg1. */
u8 func_09A9F6B0_lobby_task(Unk09B22D70 *arg0, UnkObj_A *arg1) {
    u8 ret;

    switch (*(s32 *)(char *)arg0) {
    case 1:
    case 2:
    case 3:
    case 9:
    case 10:
    case 11:
    case 0x23:
    case 0x24:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x2E:
    case 0x39:
    case 0x3A:
    case 5:
        if (arg0->unk2C.unkF != arg1->unk480) {
            ret = 1;
        } else {
            ret = 0;
        }
        break;
    case 6:
        ret = 0;
        break;
    case 14:
        ret = 0;
        break;
    case 0x3C:
        if (arg1->unk324 == 0x418) {
            ret = 1;
        } else {
            ret = 0;
        }
        break;
    default:
        ret = 1;
        func_09ABE318_lobby_task((char *)arg1);
        break;
    }
    return ret;
}
