/* unit_09C9C068: 0x09C9C068-0x09C9C0B8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9C068_game_sub.
 */
#include "unk_nodes.h"

/* func_09C9C068_game_sub: dispatches on the byte at +0x24 of the object:
 * kinds 11 and 0 go to func_09CA4D90_game_sub, every other kind to
 * func_09CA4E28_game_sub.
 */

typedef unsigned char u8;

extern void func_09CA4D90_game_sub(Unk09D19760_19030_0 *obj);
extern void func_09CA4E28_game_sub(Unk09D19760_19030_0 *obj);

void func_09C9C068_game_sub(Unk09D19760_19030_0 *obj) {
    u8 kind = *((u8 *)obj + 0x24);

    switch (kind) {
    case 0:
    case 11:
        func_09CA4D90_game_sub(obj);
        break;
    default:
        func_09CA4E28_game_sub(obj);
        break;
    }
}
