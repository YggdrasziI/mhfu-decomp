/* unit_09B35AE8: 0x09B35AE8-0x09B35C20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B35AE8_game_task.
 */
#include "unk_objects.h"

/* func_09B35AE8_game_task (game_task.ovl, ULES01213): three-step state
 * machine on the byte at 0x1D5. Obj is a placeholder class.
 */
#pragma exceptions off
typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern char D_09BF460C_game_task[];

extern "C" void func_09ACFC00_game_task(Unk09AC46B0 *, f32 *);
extern "C" void func_09AD9DD0_game_task(Unk09AC46B0 *, char *);
extern "C" void func_09AD9DD8_game_task(Unk09AC46B0 *, char *);
extern "C" s32 func_09AD9DE0_game_task(Unk09AC46B0 *, char *);
extern "C" void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);

extern "C" void func_09B35AE8_game_task(Unk09AC46B0 *o, u8 a1) {
    Unk09AC46B0 *p = (Unk09AC46B0 *)o;
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        *(u8 *)((char *)p + 0x5F7) = 0;
        switch (a1) {
        case 1:
            func_09ACFC00_game_task(o, (f32 *)&p->unk5D0);
            func_09AD9DD0_game_task(o, D_09BF460C_game_task);
            break;
        case 2:
            func_09AD9DD8_game_task(o, D_09BF460C_game_task);
            break;
        default:
            func_09AD9DD0_game_task(o, D_09BF460C_game_task);
            break;
        }
        break;
    case 1:
        if ((u8)func_09AD9DE0_game_task(o, D_09BF460C_game_task) == 1) {
            if (a1 == 1) {
                (p->unk1D5)++;
                o->vfunc_88(2, 8, 4);
            } else {
                func_09B31A10_game_task(o, 0, 0);
            }
        }
        break;
    case 2:
        if (p->unk6DB != 0) {
            p->unk1D5 = 1;
        }
        break;
    }
}
