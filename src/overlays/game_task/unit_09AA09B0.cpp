/* unit_09AA09B0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA09B0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
/* VObj: placeholder class; the method at vtable offset 0x6C is called. */
extern "C" {
extern void func_09A6F4C0_game_task(Unk09A652A0 *obj, s32 arg1, s16 a, s16 b);
extern void func_08865A64(Unk09A652A0 *, s32);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_09AA5170_game_task(Unk09A652A0 *, s32, s32);
void func_09AA09B0_game_task(Unk09A652A0 *o);
}

void func_09AA09B0_game_task(Unk09A652A0 *o)
{
    u8 st;

    o->unk614 |= 4;
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk3F4 = 0;
        o->unk1F4 = o->unk320;
        func_088D5C74(o, 0x2A, 0, 0);
        func_09A6F4C0_game_task(o, 0, 0, 0);
        func_08865A64(o, 0x2000000);
        break;
    default:
    case 1:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            o->vfunc_6C(0, 0x24, 0);
        }
        break;
    }
    func_09AA5170_game_task((Unk09A652A0 *)o, 0, 0);
}
