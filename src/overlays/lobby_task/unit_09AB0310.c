/* unit_09AB0310: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB0310_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern s16 D_09B07C70_lobby_task[];
extern s16 D_09B07C72_lobby_task[];
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865ADC(UnkObj_A *, s32, s32, s32);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);

void func_09AB0310_lobby_task(UnkObj_A *o, s32 idx) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        func_088D5C74(o, D_09B07C70_lobby_task[idx * 2], 4, 0);
        *(s32 *)((char *)o + 0x3F4) = 0;
        func_08865ADC(o, 0, 0, 0);
        break;
    case 1:
    default:
        if (!(o->unkBC & 1)) {
            func_09AAF0B0_lobby_task(o, 0, D_09B07C72_lobby_task[idx * 2], 0);
        }
        break;
    }
}
