/* unit_09B538F0: 0x09B538F0-0x09B53A28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B538F0_game_task.
 */
#include "unk_objects.h"

/* func_09B538F0_game_task: four-step state machine on the byte at +0x1D5.
 * Step 0 arms a 300-frame timer at +0x414, calls func_09AC5228_game_task(o,
 * 0xD, 0, 0) and func_09AD9860_game_task(o, 500.0f, -400.0f, 2); step 1 waits
 * for func_09AD9A10_game_task(o, 0x40, 0) to return 1 or the timer to run out,
 * then calls func_09AC5228_game_task(o, 0x18, 0, 0); steps 2 and 3 wait for
 * bit 0 of +0xBC to clear, then call func_09AC5228_game_task(o, 0x40, 0, 0)
 * and func_09B52478_game_task(o). */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AD9860_game_task(UnkObj_A *, f32, f32, u16);
extern u8 func_09AD9A10_game_task(UnkObj_A *, u16, u8);
extern void func_09B52478_game_task(Unk09AC46B0 *);

void func_09B538F0_game_task(Unk09AC46B0 *o) {
    u8 s = o->unk1D5;
    switch (s) {
    case 0:
        o->unk1D5 = s + 1;
        o->unk414 = 300;
        func_09AC5228_game_task((UnkObj_A *)o, 0xD, 0, 0);
        func_09AD9860_game_task((UnkObj_A *)o, 500.0f, -400.0f, 2);
        break;
    case 1:
        if (func_09AD9A10_game_task((UnkObj_A *)o, 0x40, 0) == 1 || --o->unk414 <= 0) {
            o->unk1D5 = o->unk1D5 + 1;
            func_09AC5228_game_task((UnkObj_A *)o, 0x18, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = s + 1;
            func_09AC5228_game_task((UnkObj_A *)o, 0x40, 0, 0);
        }
        break;
    case 3:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = s + 1;
            func_09B52478_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
