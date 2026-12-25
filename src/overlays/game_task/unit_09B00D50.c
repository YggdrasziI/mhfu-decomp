/* unit_09B00D50: 0x09B00D50-0x09B00E60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B00D50_game_task.
 */
#include "unk_objects.h"

/* func_09B00D50_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09ACD460_game_task(UnkObj_A *arg0, void *arg1);
extern void func_09B049F0_game_task(Unk09AC46B0 *);

void func_09B00D50_game_task(Unk09AC46B0 *p) {
    Vec v;
    f32 f;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk414 = 300;
        if (p->unk324 != 0x3F5) {
            func_09AC5228_game_task((UnkObj_A *)p, 13, 0, 0);
        }
        if (p->unk544 == 1) {
            p->unk27C |= 0x80;
        }
        break;
    case 1:
        if (p->unk637 != 0) {
            p->unk1F4 += (s16)(u16)((s16)func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0) - p->unk1F4) / 16;
        }
        func_09ACD460_game_task((UnkObj_A *)p, &v);
        f = p->unk76C - v.z;
        p->unk76C = f;
        if (f <= 0.0f) {
            p->unk1D5 += 1;
            func_09B049F0_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
