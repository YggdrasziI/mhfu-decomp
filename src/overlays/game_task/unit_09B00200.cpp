/* unit_09B00200: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B00200_game_task.
 * Owns the jump table jtbl_09C0DBA8_game_task (11 words, .data).
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern "C" {
void func_09B002E8_game_task(Unk09AC46B0 *obj);
void func_09B005E0_game_task(Unk09AC46B0 *obj);
void func_09B009F8_game_task(Unk09AC46B0 *obj);
void func_09B00AE0_game_task(Unk09AC46B0 *obj);
void func_09B00BC8_game_task(Unk09AC46B0 *obj);
void func_09B00D50_game_task(Unk09AC46B0 *obj);
void func_09B00E60_game_task(Unk09AC46B0 *obj);
void func_09B00FB0_game_task(Unk09AC46B0 *obj);
void func_09B01138_game_task(Unk09AC46B0 *obj);
void func_09B01228_game_task(Unk09AC46B0 *obj);
void func_09B01258_game_task(Unk09AC46B0 *obj);
void func_09B00200_game_task(Unk09AC46B0 *obj);
}

void func_09B00200_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk299) {
    case 0: func_09B002E8_game_task(obj); break;
    case 1: func_09B005E0_game_task(obj); break;
    case 2: func_09B009F8_game_task(obj); break;
    case 3: func_09B00AE0_game_task(obj); break;
    case 4: func_09B00BC8_game_task(obj); break;
    case 5: func_09B00D50_game_task(obj); break;
    case 6: func_09B00E60_game_task(obj); break;
    case 7: func_09B00FB0_game_task(obj); break;
    case 8: func_09B01138_game_task(obj); break;
    case 9: func_09B01228_game_task(obj); break;
    case 10: func_09B01258_game_task(obj); break;
    }
}
