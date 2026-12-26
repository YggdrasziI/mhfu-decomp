/* unit_09AB3110: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB3110_lobby_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);

/* Sets the position and heading, then starts the animation 0x730. */
void func_09AB3110_lobby_task(UnkObj_A *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk200.x = 11814.0f;
        o->unk200.y = 1.0f;
        o->unk200.z = 11034.0f;
        o->unk200.w = 0.0f;
        o->unk1F4 = 0xAAB;
        *(u16 *)((char *)o + 0x320) = 0xAAB;
        o->unk210.x = o->unk200.x;
        o->unk210.y = o->unk200.y;
        o->unk210.z = o->unk200.z;
        o->unk210.w = o->unk200.w;
        func_088D5C74(o, 0x730, 0, 0);
        o->unk1D5 += 1;
        break;
    case 1:
        break;
    }
}
