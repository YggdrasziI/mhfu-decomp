/* unit_09C57000: func_09C57000_game_sub, overlay game_sub.ovl (ULES01213) */

#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_nodes.h"

typedef short s16;
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern s16 D_09CE5440_game_sub[];

s16 Unk09D19760_19030_0::func_09C57000_game_sub(char *arg1) {
    s16 i = 0;

    if (((Unk09AC46B0 *)arg1)->unk1E8 == 6) {
        for (; D_09CE5440_game_sub[i] != -1; i++) {
            if (((Unk088CE05C *)arg1)->unk534 == D_09CE5440_game_sub[i]) {
                return i;
            }
        }
    }
    return -1;
}

}
