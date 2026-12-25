/* unit_09B01138: 0x09B01138-0x09B01228, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B01138_game_task.
 */
#include "unk_objects.h"

/* func_09B01138_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec Vec;

extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ACD460_game_task(UnkObj_A *arg0, void *arg1);
extern void func_09B049F0_game_task(Unk09AC46B0 *);

void func_09B01138_game_task(Unk09AC46B0 *p) {
    f32 buf[4];
    s16 d;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        if (p->unk324 != 0x3F3) {
            func_09AC5228_game_task((UnkObj_A *)p, 0xB, 0, 0);
        }
        break;
    case 1:
        if (p->unk637 != 0) {
            d = (u16)((s16)func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0) - p->unk1F4);
            p->unk1F4 += d / 16;
        }
        func_09ACD460_game_task((UnkObj_A *)p, buf);
        p->unk76C -= buf[2];
        if (p->unk76C <= 0.0f) {
            p->unk1D5 += 1;
            func_09B049F0_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
