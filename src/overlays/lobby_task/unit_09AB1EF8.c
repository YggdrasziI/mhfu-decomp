/* unit_09AB1EF8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB1EF8_lobby_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);

/* Two animations in sequence. */
void func_09AB1EF8_lobby_task(UnkObj_A *o) {
    switch (o->unk1D5) {
    case 0:
        func_088D5C74(o, 0x4C7, 0, 0);
        o->unk1D5 += 1;
        break;
    case 1:
        if ((o->unk80.unk10[0].unk2C & 1) == 0) {
            func_088D5C74(o, 0x4BA, 4, 0xA4);
            o->unk1D5 += 1;
        }
        break;
    case 2:
        break;
    }
}
