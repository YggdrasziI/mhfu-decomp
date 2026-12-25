/* unit_09B17CE8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B17CE8_game_task.
 * Owns the jump table jtbl_09C0E2F8_game_task (6 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern "C" {
extern void func_09B178C0_game_task(Unk09AC46B0 *);
extern void func_09B17958_game_task(Unk09AC46B0 *);
extern void func_09B17AE8_game_task(Unk09AC46B0 *);
extern void func_09B17B60_game_task(Unk09AC46B0 *);
extern void func_09B17BD8_game_task(Unk09AC46B0 *);
extern void func_09B17C50_game_task(Unk09AC46B0 *);
void func_09B17CE8_game_task(Unk09AC46B0 *obj);
}

void func_09B17CE8_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk299) {
    case 0:
        func_09B178C0_game_task(obj);
        break;
    case 1:
        func_09B17958_game_task(obj);
        break;
    case 2:
        func_09B17AE8_game_task(obj);
        break;
    case 3:
        func_09B17B60_game_task(obj);
        break;
    case 4:
        func_09B17BD8_game_task(obj);
        break;
    case 5:
        func_09B17C50_game_task(obj);
        break;
    }
}
