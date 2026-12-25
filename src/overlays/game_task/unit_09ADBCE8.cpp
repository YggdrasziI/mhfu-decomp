/* unit_09ADBCE8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09ADBCE8_game_task.
 * Owns the jump table jtbl_09C0D158_game_task (11 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern "C" {
void func_09ADB828_game_task(Unk09AC46B0 *obj);
void func_09ADB830_game_task(Unk09AC46B0 *obj);
void func_09ADB898_game_task(Unk09AC46B0 *obj);
void func_09ADB908_game_task(Unk09AC46B0 *obj);
void func_09ADB978_game_task(Unk09AC46B0 *obj);
void func_09ADB9E8_game_task(Unk09AC46B0 *obj);
void func_09ADBA58_game_task(Unk09AC46B0 *obj);
void func_09ADBAC8_game_task(Unk09AC46B0 *obj);
void func_09ADBBD8_game_task(Unk09AC46B0 *obj);
void func_09ADBC60_game_task(Unk09AC46B0 *obj);
void func_09ADBCE8_game_task(Unk09AC46B0 *obj);
}

void func_09ADBCE8_game_task(Unk09AC46B0 *obj) {
    obj->unk460 = obj->unk298;
    obj->unk461 = obj->unk299;
    switch (obj->unk299) {
    case 0:
        func_09ADB828_game_task(obj);
        break;
    case 1:
        func_09ADB830_game_task(obj);
        break;
    case 2:
        func_09ADB898_game_task(obj);
        break;
    case 3:
        func_09ADB908_game_task(obj);
        break;
    case 4:
        func_09ADB978_game_task(obj);
        break;
    case 5:
        func_09ADB9E8_game_task(obj);
        break;
    case 6:
        func_09ADBA58_game_task(obj);
        break;
    case 8:
        func_09ADBAC8_game_task(obj);
        break;
    case 9:
        func_09ADBBD8_game_task(obj);
        break;
    case 10:
        func_09ADBC60_game_task(obj);
        break;
    }
}
