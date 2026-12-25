/* unit_09AE63E8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AE63E8_game_task.
 * Owns jump table jtbl_09C0D460_game_task (8 words, cases 0..7 in order).
 */

#include "unk_objects.h"

typedef unsigned char u8;

void func_09AF0848_game_task(Unk09AC46B0 *obj);
void func_09AF0AC8_game_task(Unk09AC46B0 *obj);
void func_09AF0B50_game_task(Unk09AC46B0 *obj);
void func_09AF0D68_game_task(Unk09AC46B0 *obj);
void func_09AF0E40_game_task(Unk09AC46B0 *obj);
void func_09AF0FA8_game_task(Unk09AC46B0 *obj);
void func_09AF1048_game_task(Unk09AC46B0 *obj);
void func_09AF10B0_game_task(Unk09AC46B0 *obj);

void func_09AE63E8_game_task(Unk09AC46B0 *obj) {
    obj->unk460 = obj->unk298;
    obj->unk461 = obj->unk299;
    switch (obj->unk298) {
    case 0:
        func_09AF0848_game_task(obj);
        break;
    case 1:
        func_09AF0AC8_game_task(obj);
        break;
    case 2:
        func_09AF0B50_game_task(obj);
        break;
    case 3:
        func_09AF0D68_game_task(obj);
        break;
    case 4:
        func_09AF0E40_game_task(obj);
        break;
    case 5:
        func_09AF0FA8_game_task(obj);
        break;
    case 6:
        func_09AF1048_game_task(obj);
        break;
    case 7:
        func_09AF10B0_game_task(obj);
        break;
    }
}
