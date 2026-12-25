/* unit_09AE9D28: 0x09AE9D28-0x09AE9E08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE9D28_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

/* VObj: placeholder class; the method at vtable offset 0x88 is called. */
#define B(o, k) (*(u8 *)((char *)(o) + (k)))
#define UH(o, k) (*(u16 *)((char *)(o) + (k)))

extern "C" {
extern void func_09AC5228_game_task(Unk09AC46B0 *, s32, s32, s32);
extern void func_09AC73B0_game_task(Unk09AC46B0 *, s32);
void func_09AE9D28_game_task(Unk09AC46B0 *o);
}

void func_09AE9D28_game_task(Unk09AC46B0 *o)
{
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        func_09AC5228_game_task(o, 0x25, 0, 0);
        func_09AC73B0_game_task(o, 0);
        o->unk4B6 = 2;
        break;
    case 1:
        o->unk4B6 = 2;
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            o->unk4B6 = 0;
            o->vfunc_88(0, 7, 4);
        }
        break;
    case 2:
        if (o->unk6DB) {
            o->vfunc_88(0, 7, 4);
        }
        break;
    }
}
