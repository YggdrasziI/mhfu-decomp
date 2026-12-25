/* unit_09B3E040: 0x09B3E040-0x09B3E118, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3E040_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

/* Placeholder class (virtual slot 0x54 is called); field names are their
 * offsets. */
extern "C" {

extern void func_09B3D328_game_task(Unk09AC46B0 *o);
extern void func_09B3D610_game_task(Unk09AC46B0 *o);
extern void func_09B3D868_game_task(Unk09AC46B0 *o);
extern void func_09B3DB00_game_task(Unk09AC46B0 *o);
extern void func_09B3DDF8_game_task(Unk09AC46B0 *o);

/* func_09B3E040_game_task (game_task.ovl, ULES01213)
 *
 * Sets the halfword at 0x2BA (and 0x35E when virtual slot 0x54 returns 1)
 * to 10, then dispatches on the byte at 0x299 (0-4). Meaning is a
 * hypothesis.
 */
void func_09B3E040_game_task(Unk09AC46B0 *o) {
    if (o->vfunc_54() == 1) {
        o->unk35E = 10;
    }
    o->unk2BA = 10;
    switch (o->unk299) {
    case 0:
        func_09B3D328_game_task((Unk09AC46B0 *)o);
        break;
    case 1:
        func_09B3D610_game_task((Unk09AC46B0 *)o);
        break;
    case 2:
        func_09B3D868_game_task((Unk09AC46B0 *)o);
        break;
    case 3:
        func_09B3DB00_game_task((Unk09AC46B0 *)o);
        break;
    case 4:
        func_09B3DDF8_game_task((Unk09AC46B0 *)o);
        break;
    }
}

} /* extern "C" */
