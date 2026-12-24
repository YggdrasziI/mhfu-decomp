/* func_09C6EE58_game_sub (game_sub.ovl, ULES01213) */
#include "unk_sound.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern Unk08A62D8C *D_08A62D8C;
s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);

void func_09C6EE58_game_sub(char *p, s32 arg1)
{
    switch (*(u8 *)(p + 0x24)) {
    case 5:
        switch ((u8)arg1) {
        case 0:
            func_08883B54(D_08A62D8C, 1, 0x26, 0, 0x60, (u8)((*(u32 *)(p + 0x20) & 0xFF000000) >> 24), p + 0x10, 1, 0, 0, 0);
            break;
        case 1:
            func_08883B54(D_08A62D8C, 1, 0x27, 0, 0x60, (u8)((*(u32 *)(p + 0x20) & 0xFF000000) >> 24), p + 0x10, 1, 0, 0, 0);
            break;
        }
    }
}
