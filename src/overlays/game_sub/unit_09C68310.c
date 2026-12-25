/* unit_09C68310: 0x09C68310-0x09C68374, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C68310_game_sub.
 */
#include "unk_nodes.h"
#include "unk_sound.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);

void func_09C68310_game_sub(Unk09D19760_19030_0 *arg0) {
    switch (arg0->unk24) {
    case 7:
        func_08883B54(D_08A62D8C, 1, 0x2C, 0, 0x60, (u8)((arg0->unk20 & 0xFF000000) >> 24),
                      (char *)arg0 + 0x10, 1, 0, 0, 0);
        break;
    }
}
