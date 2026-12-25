/* unit_09AEB3F8: 0x09AEB3F8-0x09AEB520, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEB3F8_game_task.
 */

/* func_09AEB3F8_game_task (game_task.ovl, ULES01213)
 *
 * State step (meaning is a hypothesis): advances the byte state at +0x1D5
 * and calls virtual slot 0x88. VObj is a placeholder class; field names
 * are their offsets.
 */

#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern char D_09BD5C10_game_task[];

extern "C" void func_09AD9DD0_game_task(Unk09AC46B0 *o, char *a1);
extern "C" s32 func_09AD9DE0_game_task(Unk09AC46B0 *o, char *a1);
extern "C" void func_09AF18D8_game_task(Unk09AC46B0 *o, float f);

extern "C" void func_09AEB3F8_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk410 &= ~2;
        o->unk280 = 4;
        func_09AD9DD0_game_task(o, D_09BD5C10_game_task);
        break;
    case 1:
        o->unk1D5++;
        func_09AF18D8_game_task(o, 8.0f);
    case 2:
        if ((u8)func_09AD9DE0_game_task(o, D_09BD5C10_game_task) == 1) {
            o->unk1D5++;
            o->unk414 = 300;
            o->vfunc_88(2, 10, 1);
        }
        break;
    case 3:
        if (--o->unk414 <= 0) {
            o->unk414 = 300;
            if (o->unk6DB) {
                o->vfunc_88(2, 10, 1);
            }
        }
        break;
    }
}
