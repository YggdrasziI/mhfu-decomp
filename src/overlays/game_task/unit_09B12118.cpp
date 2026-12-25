/* unit_09B12118: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B12118_game_task.
 * Owns the jump table jtbl_09C0E100_game_task (10 words, 0x28 bytes).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {
void func_09B121F0_game_task(Unk09AC46B0 *obj);
void func_09B122D0_game_task(Unk09AC46B0 *obj);
void func_09B124E0_game_task(Unk09AC46B0 *obj);
void func_09B12628_game_task(Unk09AC46B0 *obj);
void func_09B12700_game_task(Unk09AC46B0 *obj);
void func_09B12910_game_task(Unk09AC46B0 *obj);
void func_09B12AB0_game_task(Unk09AC46B0 *obj);
void func_09B12B40_game_task(Unk09AC46B0 *obj);
void func_09B12D80_game_task(Unk09AC46B0 *obj, signed char arg1);
void func_09B12118_game_task(Unk09AC46B0 *obj);
}

void func_09B12118_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk299) {
    case 0:
        func_09B121F0_game_task(obj);
        break;
    case 1:
        func_09B122D0_game_task(obj);
        break;
    case 2:
        func_09B124E0_game_task(obj);
        break;
    case 3:
        func_09B12628_game_task(obj);
        break;
    case 4:
        func_09B12700_game_task(obj);
        break;
    case 5:
        func_09B12910_game_task(obj);
        break;
    case 6:
        func_09B12AB0_game_task(obj);
        break;
    case 7:
        func_09B12B40_game_task(obj);
        break;
    case 8:
        func_09B12D80_game_task(obj, 0);
        break;
    case 9:
        func_09B12D80_game_task(obj, 1);
        break;
    }
}
