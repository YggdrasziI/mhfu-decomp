/* unit_09D1C208: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C208_em82.
 * Same code as func_09AE63E8_game_task (src/overlays/game_task/unit_09AE63E8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09D1D1B8_em82(Unk089BB5A0 *obj);
void func_09D1EDE8_em82(Unk089BB5A0 *obj);
void func_09D1F430_em82(Unk089BB5A0 *obj);
void func_09D22830_em82(Unk089BB5A0 *obj);
void func_09D25D08_em82(Unk089BB5A0 *obj);
void func_09D275C8_em82(Unk089BB5A0 *obj);
void func_09D27FC8_em82(Unk089BB5A0 *obj);
void func_09D29818_em82(Unk089BB5A0 *obj);
void func_09D1C208_em82(Unk089BB5A0 *obj);
}

void func_09D1C208_em82(Unk089BB5A0 *obj) {
    obj->unk460 = obj->unk298;
    obj->unk461 = obj->unk299;
    switch (obj->unk298) {
    case 0:
        func_09D1D1B8_em82(obj);
        break;
    case 1:
        func_09D1EDE8_em82(obj);
        break;
    case 2:
        func_09D1F430_em82(obj);
        break;
    case 3:
        func_09D22830_em82(obj);
        break;
    case 4:
        func_09D25D08_em82(obj);
        break;
    case 5:
        func_09D275C8_em82(obj);
        break;
    case 6:
        func_09D27FC8_em82(obj);
        break;
    case 7:
        func_09D29818_em82(obj);
        break;
    }
}
