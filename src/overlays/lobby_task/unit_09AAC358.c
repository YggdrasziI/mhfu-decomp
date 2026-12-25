/* unit_09AAC358: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAC358_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_08865ADC(UnkObj_A *, s32, s32, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09AAEEA8_lobby_task(UnkObj_A *, s32, s32);
extern void func_09AAFAD8_lobby_task(UnkObj_A *);

void func_09AAC358_lobby_task(UnkObj_A *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AAFAD8_lobby_task(p);
        func_08865ADC(p, 1, 0, 0);
        func_088D5C74(p, 0x263, 6, 0);
        break;
    case 1:
    default:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_088D5C74(p, 0x261, 6, 0);
            func_09AAEEA8_lobby_task(p, 0, 0x10);
        }
        break;
    }
}
