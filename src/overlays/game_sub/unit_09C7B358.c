/* unit_09C7B358: 0x09C7B358-0x09C7B528, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C7B358_game_sub.
 */
#include "unk_sound.h"

typedef signed int s32;
typedef signed short s16;
typedef unsigned int u32;
typedef unsigned char u8;

extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);
extern Unk08A62D8C *D_08A62D8C;

void func_09C7B358_game_sub(char *p) {
    switch (*(u8 *)(p + 0x24)) {
    case 0:
        func_08883B54(D_08A62D8C, 1, 0x5E, 0, 0x60,
                      (u8)((*(u32 *)(p + 0x20) & 0xFF000000) >> 24), p + 0x10, 1, 0, 0, 0);
        break;
    case 2:
        if (*(u8 *)(p + 0x2B) != 1) {
            func_08883B54(D_08A62D8C, 1, 0x5F, 0, 0x60,
                          (u8)((*(u32 *)(p + 0x20) & 0xFF000000) >> 24), p + 0x10, 1, 0, 0, 0);
        }
        break;
    case 3:
    case 7:
        if (*(u8 *)(p + 0x2B) != 1) {
            func_08883B54(D_08A62D8C, 1, 0x61, 0, 0x60,
                          (u8)((*(u32 *)(p + 0x20) & 0xFF000000) >> 24), p + 0x10, 1, 0, 0, 0);
        }
        break;
    case 8:
        if (*(u8 *)(p + 0x2B) != 1) {
            func_08883B54(D_08A62D8C, 1, 0x62, 0, 0x60,
                          (u8)((*(u32 *)(p + 0x20) & 0xFF000000) >> 24), p + 0x10, 1, 0, 0, 0);
        }
        break;
    case 4:
        if (*(s16 *)(p + 0x3A) == 0) {
            func_08883B54(D_08A62D8C, 1, 0x75, 0, 0x60,
                          (u8)((*(u32 *)(p + 0x20) & 0xFF000000) >> 24), p + 0x10, 3, 0, 0, 0);
        }
        break;
    }
}
