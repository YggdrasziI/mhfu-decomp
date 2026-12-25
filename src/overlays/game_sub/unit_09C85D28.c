/* unit_09C85D28: 0x09C85D28-0x09C85D80, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C85D28_game_sub.
 */
#include "unk_nodes.h"

/* func_09C85D28_game_sub (game_sub.ovl, ULES01213) */
typedef unsigned char u8;

void func_09C85D80_game_sub(void *arg0);
void func_09C88848_game_sub(Unk09D19760_19030_0 *arg0);
void func_09C88C98_game_sub(void *arg0);

void func_09C85D28_game_sub(Unk09D19760_19030_0 *arg0) {
    switch (arg0->unk24) {
    default:
        func_09C85D80_game_sub((void *)arg0);
        break;
    case 3:
        func_09C88848_game_sub((Unk09D19760_19030_0 *)(void *)arg0);
        break;
    case 4:
        func_09C88C98_game_sub((void *)arg0);
        break;
    }
}
