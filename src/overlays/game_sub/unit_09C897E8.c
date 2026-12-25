/* unit_09C897E8: 0x09C897E8-0x09C8987C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C897E8_game_sub.
 * Owns jump table jtbl_09CFA7C0_game_sub (0x09CFA7C0, 0x18 bytes).
 */
#include "unk_sound.h"

/* game_sub.ovl 0x09C897E8 */
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, float *, s32, s32, s32, u8);

void func_09C897E8_game_sub(char *arg0, float *arg1) {
    switch (*(u8 *)(arg0 + 0x24)) {
    case 7:
        switch (*(u8 *)(arg0 + 0x2B)) {
        case 0:
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            func_08883B54(D_08A62D8C, 1, 0x26, 0, 0x60, (u8)((*(u32 *)(arg0 + 0x20) & 0xFF000000) >> 24), arg1, 1, 0, 0, 0);
            break;
        }
        break;
    }
}
