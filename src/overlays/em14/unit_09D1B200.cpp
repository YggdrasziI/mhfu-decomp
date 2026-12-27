/* unit_09D1B200: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B200_em14.
 * Same code as func_09B1D378_game_task (src/overlays/game_task/unit_09B1D378.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {
extern void func_09D1B268_em14(Unk089BBD80 *, short);
extern void func_09D1B3F0_em14(Unk089BBD80 *, short);
}

void Unk089BBD80::vfunc_6C(short arg1) {
    switch (((u8 *)this)[0x1E8]) {
    case 0xE:
    case 0x2B:
        func_09D1B268_em14(this, arg1);
        break;
    case 0x1A:
    case 0x2C:
        func_09D1B3F0_em14(this, arg1);
        break;
    }
}
