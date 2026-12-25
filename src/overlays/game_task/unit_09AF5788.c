/* unit_09AF5788: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF5788_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_08865A64(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AF4288_game_task(Unk09AC46B0 *);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);

void func_09AF5788_game_task(Unk09AC46B0 *p) {
    s32 diff;
    s32 abs;
    s32 step;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk464 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        func_09AC5228_game_task((UnkObj_A *)p, 0xB, 0, 0);
        func_08865A64((UnkObj_A *)p, 0x20000);
        break;
    case 1:
        p->unk464 = *(u16 *)&p->unk464;
        diff = (u16)(p->unk464 - p->unk1F4);
        step = 0x800;
        if (diff >= 0x8000) {
            abs = (u16)-diff;
        } else {
            abs = diff;
        }
        if (abs < 0x800) {
            step = abs;
        }
        if (diff >= 0x8000) {
            p->unk1F4 -= step;
        } else {
            p->unk1F4 += step;
        }
        if (step < 0x800) {
            func_08865A9C((UnkObj_A *)p, 0x20000);
            func_09AF4288_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
