/* unit_09B08718: 0x09B08718-0x09B087D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B08718_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B08718_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
void func_09B08718_game_task(Unk089BC65C *o, Unk089BC65C_790 *a1, u32 n);
}

void func_09B08718_game_task(Unk089BC65C *o, Unk089BC65C_790 *a1, u32 n) {
    f32 h;
    u8 s;

    *(s32 *)&o->unk4B0 = 0x3F99999A;
    s = o->unk1D5;
    switch (s) {
    case 0:
        o->unk1D5 = s + 1;
        h = o->unk80.unk10[0].unkC / 2.0f;
        func_09AC5228_game_task((UnkObj_A *)o, 1, 0, (s32)(h - h / (f32)n));
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk4B5 = 1;
        }
        break;
    }
}
