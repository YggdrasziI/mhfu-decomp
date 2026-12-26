/* unit_09AB2AC0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB2AC0_lobby_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern void func_08865ADC(UnkObj_A *, s32, s32, s32);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09AAEE70_lobby_task(UnkObj_A *, unsigned short, unsigned short, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09C92370(UnkObj_A *, s32);
void func_09AB2AC0_lobby_task(Unk088CE05C *o);
}

/* Plays the animation 0x70D, spawns an object at frame 104, then starts the next action. */
void func_09AB2AC0_lobby_task(Unk088CE05C *o) {
    o->unk2BA = 2;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk3F4 = 0;
        func_08865ADC(o, 0, 0, 0);
        func_08865A64(o, 0x80000);
        o->unk410 &= ~8;
        *(u8 *)((char *)o + 0x5F0) = 0;
        *(u16 *)((char *)o + 0x692) = 0;
        o->unk690 = 1;
        func_088D5C74(o, 0x70D, -2, 0);
        break;
    case 1:
    default:
        if (func_08864348(&o->unk80, 0, 104.0f)) {
            if (o->unk694 == 0x8B) {
                func_09C92370(o, 1);
            } else {
                func_09C92370(o, 0);
            }
        }
        if ((o->unk80.unk10[0].unk2C & 1) == 0) {
            func_09AAEE70_lobby_task(o, 8, 5, 0);
        }
        break;
    }
}
