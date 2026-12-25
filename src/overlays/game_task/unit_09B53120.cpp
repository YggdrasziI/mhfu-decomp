/* unit_09B53120: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B53120_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09B52478_game_task(Unk09AC46B0 *);
extern void func_09B52190_game_task(Unk09AC46B0 *);
void func_09B53120_game_task(Unk09AC46B0 *p, s32 arg1);
}

void func_09B53120_game_task(Unk09AC46B0 *p, s32 arg1) {
    s32 diff;
    s32 abs;
    s32 step;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk414 = 4;
    case 1:
        p->unk1D5 += 1;
        if ((p->unk322 & 1) != 1) {
            func_09AC5228_game_task(p, 7, 0, 0);
        } else {
            func_09AC5228_game_task(p, 8, 0, 0);
        }
        p->unk464 = func_09AC8AF0_game_task(p, (Vec *)((char *)p + 0x200), (Vec *)((char *)p + 0x5D0));
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            if (--p->unk414 <= 0) {
                func_09B52478_game_task(p);
            } else {
                p->unk1D5 = 1;
            }
            break;
        }
        p->unk464 = func_09AC8AF0_game_task(p, (Vec *)((char *)p + 0x200), (Vec *)((char *)p + 0x5D0));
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
        func_09B52190_game_task(p);
        break;
    }
}
