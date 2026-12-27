#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
/* unit_09B00FB0: 0x09B00FB0-0x09B01138, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B00FB0_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B049F0_game_task(Unk09AC46B0 *);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
void func_09B00FB0_game_task(Unk089BC560 *p);
}

void func_09B00FB0_game_task(Unk089BC560 *p) {
    Unk089BC560_790 *q;
    s32 ok;

    q = &p->unk790;
    switch (((u8 *)p)[0x1D5]) {
    case 0:
        p->unk1D5 = ((u8 *)p)[0x1D5] + 1;
        p->unk76A = (u16)func_09AC8AF0_game_task(p, &p->unk200, &p->unk5D0) - p->unk1F4 + 0x8000;
        if (q->unkE < 0x8000) {
            func_09AC5228_game_task(p, 0x21, 0, 0);
        } else {
            func_09AC5228_game_task(p, 0x22, 0, 0);
        }
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B049F0_game_task(p);
            break;
        }
        if ((u8)func_08864408(6.0f, &p->unk80, 0) != 0 && (u8)func_08864408(122.0f, &p->unk80, 0) == 0) {
            ok = 1;
        } else {
            ok = 0;
        }
        if (ok) {
            p->unk1F4 += (u16)(u32)((s16)p->unk76A / 58.0f);
        }
        break;
    }
}
