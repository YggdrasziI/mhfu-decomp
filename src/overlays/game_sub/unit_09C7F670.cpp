/* unit_09C7F670: 0x09C7F670-0x09C7F6D4, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7F670_game_sub.
 */
#include "unk_lists.h"

/* unit_09C7F670: func_09C7F670_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * C++ for the virtual call through $t9 (vtable slot +0x24).
 */

typedef unsigned char u8;

extern "C" {

extern void func_09C84BD8_game_sub(Unk089BDE18 *);
extern void func_09C7F6D8_game_sub(Unk089BDE18 *);

void Unk089BDE18::func_09C7F670_game_sub() {
    switch (*((u8 *)(char *)this + 0x24)) {
    case 8:
        this->vfunc_24();
        break;
    case 0x22:
        func_09C84BD8_game_sub(this);
        break;
    default:
        func_09C7F6D8_game_sub(this);
        break;
    }
}

}
