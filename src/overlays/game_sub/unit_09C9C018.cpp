/* unit_09C9C018: 0x09C9C018-0x09C9C068, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9C018_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

/* func_09C9C018_game_sub: dispatches on the byte at +0x24 of the object:
 * kinds 11 and 0 go to func_09CA2870_game_sub, every other kind to
 * func_09CA3938_game_sub.
 */

typedef unsigned char u8;

extern "C" {

extern void func_09CA2870_game_sub(Unk09D19760_19030_0 *, char *);
extern void func_09CA3938_game_sub(Unk09D19760_19030_0 *, char *);

void Unk089BDFD0::func_09C9C018_game_sub(char *arg1) {
    u8 kind = *((u8 *)(char *)this + 0x24);

    switch (kind) {
    case 0:
    case 11:
        func_09CA2870_game_sub(this, arg1);
        break;
    default:
        func_09CA3938_game_sub(this, arg1);
        break;
    }
}

}
