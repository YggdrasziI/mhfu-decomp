/* unit_09D1D618: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D618_em83.
 * Same code as func_09AE63E8_game_task (src/overlays/game_task/unit_09AE63E8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09D27968_em83(Unk089BB4A4 *obj);
void func_09D27C20_em83(Unk089BB4A4 *obj);
void func_09D27D58_em83(Unk089BB4A4 *obj);
void func_09D27FA0_em83(Unk089BB4A4 *obj);
void func_09D280B8_em83(Unk089BB4A4 *obj);
void func_09D282C0_em83(Unk089BB4A4 *obj);
void func_09D28360_em83(Unk089BB4A4 *obj);
void func_09D283E8_em83(Unk089BB4A4 *obj);
void func_09D1D618_em83(Unk089BB4A4 *obj);
}

void func_09D1D618_em83(Unk089BB4A4 *obj) {
    obj->unk460 = obj->unk298;
    obj->unk461 = obj->unk299;
    switch (obj->unk298) {
    case 0:
        func_09D27968_em83(obj);
        break;
    case 1:
        func_09D27C20_em83(obj);
        break;
    case 2:
        func_09D27D58_em83(obj);
        break;
    case 3:
        func_09D27FA0_em83(obj);
        break;
    case 4:
        func_09D280B8_em83(obj);
        break;
    case 5:
        func_09D282C0_em83(obj);
        break;
    case 6:
        func_09D28360_em83(obj);
        break;
    case 7:
        func_09D283E8_em83(obj);
        break;
    }
}
