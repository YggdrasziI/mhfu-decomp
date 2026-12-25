/* unit_09AFF5A8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AFF5A8_game_task.
 * Owns the jump table jtbl_09C0DB70_game_task (14 words, cases 0-13).
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern "C" {
void func_09AFF6C0_game_task(Unk09AC46B0 *obj);
void func_09AFF738_game_task(Unk09AC46B0 *obj);
void func_09AFFA40_game_task(Unk09AC46B0 *obj);
void func_09AFFAD0_game_task(Unk09AC46B0 *obj);
void func_09AFFB98_game_task(Unk09AC46B0 *obj);
void func_09AFFC18_game_task(Unk09AC46B0 *obj);
void func_09AFFC80_game_task(Unk09AC46B0 *obj);
void func_09AFFCE8_game_task(Unk09AC46B0 *obj);
void func_09AFFEB8_game_task(Unk09AC46B0 *obj);
void func_09AFFF50_game_task(Unk09AC46B0 *obj);
void func_09AFFFC0_game_task(Unk09AC46B0 *obj);
void func_09B00030_game_task(Unk09AC46B0 *obj);
void func_09B00198_game_task(Unk09AC46B0 *obj);
void func_09AFF5A8_game_task(Unk09AC46B0 *obj);
}

void func_09AFF5A8_game_task(Unk09AC46B0 *obj) {
    obj->unk460 = obj->unk298;
    obj->unk461 = obj->unk299;
    switch (obj->unk299) {
    case 0:
        break;
    case 1:
        func_09AFF6C0_game_task(obj);
        break;
    case 2:
        func_09AFF738_game_task(obj);
        break;
    case 3:
        func_09AFFA40_game_task(obj);
        break;
    case 4:
        func_09AFFAD0_game_task(obj);
        break;
    case 5:
        func_09AFFB98_game_task(obj);
        break;
    case 6:
        func_09AFFC18_game_task(obj);
        break;
    case 7:
        func_09AFFC80_game_task(obj);
        break;
    case 8:
        func_09AFFCE8_game_task(obj);
        break;
    case 9:
        func_09AFFEB8_game_task(obj);
        break;
    case 10:
        func_09AFFF50_game_task(obj);
        break;
    case 11:
        func_09AFFFC0_game_task(obj);
        break;
    case 12:
        func_09B00030_game_task(obj);
        break;
    case 13:
        func_09B00198_game_task(obj);
        break;
    }
}
