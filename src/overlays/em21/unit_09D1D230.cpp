/* unit_09D1D230: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D230_em21.
 * Same code as func_09AE63E8_game_task (src/overlays/game_task/unit_09AE63E8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09D27418_em21(Unk089BB990 *obj);
void func_09D276B0_em21(Unk089BB990 *obj);
void func_09D27738_em21(Unk089BB990 *obj);
void func_09D27930_em21(Unk089BB990 *obj);
void func_09D27A28_em21(Unk089BB990 *obj);
void func_09D27C30_em21(Unk089BB990 *obj);
void func_09D27CD0_em21(Unk089BB990 *obj);
void func_09D27D38_em21(Unk089BB990 *obj);
void func_09D1D230_em21(Unk089BB990 *obj);
}

void func_09D1D230_em21(Unk089BB990 *obj) {
    obj->unk460 = obj->unk298;
    obj->unk461 = obj->unk299;
    switch (obj->unk298) {
    case 0:
        func_09D27418_em21(obj);
        break;
    case 1:
        func_09D276B0_em21(obj);
        break;
    case 2:
        func_09D27738_em21(obj);
        break;
    case 3:
        func_09D27930_em21(obj);
        break;
    case 4:
        func_09D27A28_em21(obj);
        break;
    case 5:
        func_09D27C30_em21(obj);
        break;
    case 6:
        func_09D27CD0_em21(obj);
        break;
    case 7:
        func_09D27D38_em21(obj);
        break;
    }
}
