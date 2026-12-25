/* unit_09D1B4D8: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B4D8_em40.
 * Same code as func_09AE63E8_game_task (src/overlays/game_task/unit_09AE63E8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09D28310_em40(Unk089BB798 *obj);
void func_09D285E8_em40(Unk089BB798 *obj);
void func_09D286C0_em40(Unk089BB798 *obj);
void func_09D28828_em40(Unk089BB798 *obj);
void func_09D28AA0_em40(Unk089BB798 *obj);
void func_09D28C48_em40(Unk089BB798 *obj);
void func_09D28CD8_em40(Unk089BB798 *obj);
void func_09D28D60_em40(Unk089BB798 *obj);
void func_09D1B4D8_em40(Unk089BB798 *obj);
}

void func_09D1B4D8_em40(Unk089BB798 *obj) {
    obj->unk460 = obj->unk298;
    obj->unk461 = obj->unk299;
    switch (obj->unk298) {
    case 0:
        func_09D28310_em40(obj);
        break;
    case 1:
        func_09D285E8_em40(obj);
        break;
    case 2:
        func_09D286C0_em40(obj);
        break;
    case 3:
        func_09D28828_em40(obj);
        break;
    case 4:
        func_09D28AA0_em40(obj);
        break;
    case 5:
        func_09D28C48_em40(obj);
        break;
    case 6:
        func_09D28CD8_em40(obj);
        break;
    case 7:
        func_09D28D60_em40(obj);
        break;
    }
}
