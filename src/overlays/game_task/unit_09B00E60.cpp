/* unit_09B00E60: 0x09B00E60-0x09B00FB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B00E60_game_task.
 */
#include "unk_objects.h"

/* func_09B00E60_game_task (game_task.ovl, ULES01213) */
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
void func_09B00E60_game_task(Unk09AC46B0 *p);
}

void func_09B00E60_game_task(Unk09AC46B0 *p) {
    u8 s = p->unk1D5;
    s32 ok;
    u32 a;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk76A = func_09AC8AF0_game_task(p, (Vec *)&p->unk200, (Vec *)&p->unk5D0) - p->unk1F4 + 0x8000;
        func_09AC5228_game_task(p, 0x20, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B049F0_game_task(p);
            break;
        }
        if ((u8)func_08864408(14.0f, &p->unk80, 0) == 0) goto no;
        if ((u8)func_08864408(332.0f, &p->unk80, 0) != 0) goto no;
        ok = 1;
        goto done;
    no:
        ok = 0;
    done:
        if (ok) {
            a = (u32)((f32)*(s16 *)&p->unk76A / 159.0f);
            p->unk1F4 += (u16)a;
        }
        break;
    }
}
