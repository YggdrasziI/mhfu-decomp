/* unit_09AEEF50: 0x09AEEF50-0x09AEF0A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEEF50_game_task.
 */

#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AD8768_game_task(Unk09AC46B0 *);
extern void func_09ABAEF0_game_task(Unk09AC46B0 *);
extern void func_09AC5228_game_task(Unk09AC46B0 *, s32, s32, s32);
extern void func_08865A64(Unk09AC46B0 *, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
void func_09AEEF50_game_task(Unk09AC46B0 *o);
}

void func_09AEEF50_game_task(Unk09AC46B0 *o) {
    func_09AD8768_game_task(o);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09ABAEF0_game_task(o);
        func_09AC5228_game_task(o, 0x3C, 0, 0);
        func_08865A64(o, 0x20000);
        break;
    case 1:
        if (func_08864408(&o->unk80, 0, 52.0f)) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x4C, 0xC, 0);
            func_08865A64(o, 0x20000);
        }
        break;
    case 2:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->vfunc_88(0, 0x15, 4);
        }
        break;
    case 3:
        if (o->unk6DB != 0) {
            o->vfunc_88(0, 0x15, 4);
        }
        break;
    }
}
