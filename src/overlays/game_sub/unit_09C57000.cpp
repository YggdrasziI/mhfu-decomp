/* unit_09C57000: func_09C57000_game_sub, overlay game_sub.ovl (ULES01213) */

#pragma optimize_for_size on

#include "unk_nodes.h"

typedef short s16;
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern s16 D_09CE5440_game_sub[];

s16 Unk09D19760_19030_0::func_09C57000_game_sub(char *arg1) {
    s16 n;
    s32 i;

    n = 0;
    if (*(u8 *)(arg1 + 0x1E8) == 6 && D_09CE5440_game_sub[0] != -1) {
        i = 0;
        do {
            if (*(u16 *)(arg1 + 0x534) == *(s16 *)((char *)D_09CE5440_game_sub + i)) {
                return n;
            }
            i += 2;
            n++;
        } while (*(s16 *)((char *)D_09CE5440_game_sub + i) != -1);
    }
    return -1;
}

}
