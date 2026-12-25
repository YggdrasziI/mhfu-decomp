/* unit_09B1A158: 0x09B1A158-0x09B1A298, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1A158_game_task.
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
extern void func_08865A9C(Unk09AC46B0 *, s32);
extern u8 func_08864408(char *, s32, f32);
void func_09B1A158_game_task(Unk09AC46B0 *o);
}

void func_09B1A158_game_task(Unk09AC46B0 *o) {
    func_09AD8768_game_task(o);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        func_09AC5228_game_task(o, 0x1E, 0, 0);
        func_08865A64(o, 0x20000);
        func_09ABAEF0_game_task(o);
        break;
    case 1:
        if (func_08864408((char *)o->unk80, 0, 40.0f)) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x2F, 4, 0);
            func_08865A9C(o, 0x20000);
        }
        break;
    case 2:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->vfunc_88(0, 0xF, 4);
        }
        break;
    case 3:
        if (o->unk6DB != 0) {
            o->vfunc_88(0, 0xF, 4);
        }
        break;
    }
}
