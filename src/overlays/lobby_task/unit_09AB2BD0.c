/* unit_09AB2BD0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB2BD0_lobby_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_08865ADC(UnkObj_A *, s32, s32, s32);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09AB4F70_lobby_task(UnkObj_A *);

/* Plays the animation 0x70E and runs func_09AB4F70_lobby_task each frame. */
void func_09AB2BD0_lobby_task(UnkObj_A *o) {
    *(u16 *)((char *)o + 0x2BA) = 2;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        *(s32 *)((char *)o + 0x3F4) = 0;
        func_08865ADC(o, 0, 0, 0);
        func_08865A64(o, 0x80000);
        o->unk410 &= ~8;
        o->unk414 = 0;
        o->unk1D7 = 0;
        func_088D5C74(o, 0x70E, 2, 0);
        break;
    case 1:
    default:
        if (*(s8 *)((char *)o + 0x5F0) != 0) {
            if (o->unk1D7 == 0) {
                o->unk1D7 = 1;
            }
        }
        func_09AB4F70_lobby_task(o);
        break;
    }
}
