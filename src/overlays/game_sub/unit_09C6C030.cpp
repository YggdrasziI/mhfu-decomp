/* unit_09C6C030: 0x09C6C030-0x09C6C0CC, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6C030_game_sub.
 * Owns the jump table jtbl_09CF9C98_game_sub (7 words) in its .rodata.
 */
#include "unk_lists.h"

extern "C" {

extern void func_09C6C190_game_sub(Unk09D19760_19030_0 *);
extern void func_09C6C638_game_sub(Unk09D19760_19030_0 *);
extern void func_09C6D640_game_sub(Unk09D19760_19030_0 *);
extern void func_09C6DB38_game_sub(Unk09D19760_19030_0 *);
extern void func_09C6E2D8_game_sub(Unk09D19760_19030_0 *);

void Unk089BDD50::func_09C6C030_game_sub() {
    switch (this->unk24) {
    case 0:
        func_09C6C190_game_sub((Unk09D19760_19030_0 *)this);
        return;
    case 1:
        func_09C6C638_game_sub((Unk09D19760_19030_0 *)this);
        break;
    case 3:
        func_09C6D640_game_sub((Unk09D19760_19030_0 *)this);
        break;
    case 4:
        func_09C6DB38_game_sub((Unk09D19760_19030_0 *)this);
        break;
    case 5:
    case 6:
        func_09C6E2D8_game_sub((Unk09D19760_19030_0 *)this);
        break;
    case 2:
    default:
        this->vfunc_24();
        break;
    }
}

}
