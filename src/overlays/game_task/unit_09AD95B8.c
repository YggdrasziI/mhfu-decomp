/* unit_09AD95B8: 0x09AD95B8-0x09AD9820, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD95B8_game_task.
 */
#include "unk_objects.h"

/* func_09AD95B8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);

s32 func_09AD95B8_game_task(Unk09AC46B0 *p, u16 a, u16 b, u16 c, u16 d) {
    u16 diff;
    u32 v;
    u32 df;

    switch (p->unk768) {
    case 0:
        p->unk768 += 1;
        p->unk5F7 = 1;
        p->unk76A = p->unk464;
        diff = p->unk464 - p->unk1F4;
        if ((u16)(p->unk464 + 0x200) <= 0x400) {
            return 1;
        }
        if (diff <= a || diff >= 0x10000 - a) {
            func_08865A64((UnkObj_A *)p, 0x20000);
            func_09AC5228_game_task((UnkObj_A *)p, b, 0, 0);
        } else if (diff >= 0x8000) {
            func_09AC5228_game_task((UnkObj_A *)p, c, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)p, d, 0, 0);
        }
        break;
    case 1:
        df = (u16)(p->unk76A - *(u16 *)&p->unk1F4);
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0 || func_08864408(&p->unk80, 0, 110.0f)) {
            if ((u32)a >= df || df >= 0x10000 - (u32)a) {
                func_08865A64((UnkObj_A *)p, 0x20000);
                func_09AC5228_game_task((UnkObj_A *)p, b, 0, 0);
            } else {
                func_08865A9C((UnkObj_A *)p, 0x20000);
                if (df >= 0x8000) {
                    func_09AC5228_game_task((UnkObj_A *)p, c, 0, 0);
                } else {
                    func_09AC5228_game_task((UnkObj_A *)p, d, 0, 0);
                }
            }
        } else {
            v = (u16)(df + 0x200);
            if (v < 0x400) {
                func_08865A9C((UnkObj_A *)p, 0x20000);
                p->unk1F4 = p->unk76A;
                p->unk5F7 = 0;
                return 1;
            }
            if (df < 0x8000) {
                p->unk1F4 = (u16)(p->unk1F4 + 0x200);
            } else {
                p->unk1F4 = (u16)(p->unk1F4 - 0x200);
            }
        }
        break;
    }
    return 0;
}
