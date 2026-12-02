/* unit_09C68310: 0x09C68310-0x09C68374, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C68310_game_sub.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern s32 D_08A62D8C;
extern s32 func_08883B54(s32, s32, s32, s32, s32, s32, char *, s32, s32, s32, s32);

void func_09C68310_game_sub(char *arg0) {
    switch (*(u8 *)(arg0 + 0x24)) {
    case 7:
        func_08883B54(D_08A62D8C, 1, 0x2C, 0, 0x60, (u8)((*(u32 *)(arg0 + 0x20) & 0xFF000000) >> 24),
                      arg0 + 0x10, 1, 0, 0, 0);
        break;
    }
}
