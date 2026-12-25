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

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B049F0_game_task(Unk09AC46B0 *);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
void func_09B00FB0_game_task(char *p);
}

void func_09B00FB0_game_task(char *p) {
    Unk089BC560_790 *q;
    s32 ok;

    q = &((Unk089BC560 *)p)->unk790;
    switch (((u8 *)p)[0x1D5]) {
    case 0:
        p[0x1D5] = ((u8 *)p)[0x1D5] + 1;
        *(s16 *)(p + 0x76A) = (u16)func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) - *(s32 *)(p + 0x1F4) + 0x8000;
        if (q->unkE < 0x8000) {
            func_09AC5228_game_task((UnkObj_A *)p, 0x21, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)p, 0x22, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09B049F0_game_task((Unk09AC46B0 *)p);
            break;
        }
        if ((u8)func_08864408(6.0f, (UnkObj_A_80 *)(p + 0x80), 0) != 0 && (u8)func_08864408(122.0f, (UnkObj_A_80 *)(p + 0x80), 0) == 0) {
            ok = 1;
        } else {
            ok = 0;
        }
        if (ok) {
            *(s32 *)(p + 0x1F4) += (u16)(u32)(*(s16 *)(p + 0x76A) / 58.0f);
        }
        break;
    }
}
