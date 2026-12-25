/* unit_09D1B438: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B438_em20.
 * Same code as func_09AE63E8_game_task (src/overlays/game_task/unit_09AE63E8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09D1C790_em20(Unk089BBA8C *obj);
void func_09D1EAF8_em20(Unk089BBA8C *obj);
void func_09D1F2B8_em20(Unk089BBA8C *obj);
void func_09D22618_em20(Unk089BBA8C *obj);
void func_09D256F8_em20(Unk089BBA8C *obj);
void func_09D27528_em20(Unk089BBA8C *obj);
void func_09D27F28_em20(Unk089BBA8C *obj);
void func_09D28E40_em20(Unk089BBA8C *obj);
void func_09D1B438_em20(Unk089BBA8C *obj);
}

void func_09D1B438_em20(Unk089BBA8C *obj) {
    obj->unk460 = obj->unk298;
    obj->unk461 = obj->unk299;
    switch (obj->unk298) {
    case 0:
        func_09D1C790_em20(obj);
        break;
    case 1:
        func_09D1EAF8_em20(obj);
        break;
    case 2:
        func_09D1F2B8_em20(obj);
        break;
    case 3:
        func_09D22618_em20(obj);
        break;
    case 4:
        func_09D256F8_em20(obj);
        break;
    case 5:
        func_09D27528_em20(obj);
        break;
    case 6:
        func_09D27F28_em20(obj);
        break;
    case 7:
        func_09D28E40_em20(obj);
        break;
    }
}
