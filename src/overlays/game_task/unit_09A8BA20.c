/* unit_09A8BA20: 0x09A8BA20-0x09A8BAE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8BA20_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern char *D_089CC438;

s32 func_09A8BA20_game_task(char *p) {
    u8 c;
    u8 d;

    if ((s32)((*(s32 *)(p + 4) & 4) != 0) == 1) {
        return 0;
    }
    if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 0) {
        return 0;
    }
    if ((s32)((*(s32 *)(p + 0x410) & 8) != 0) == 1) {
        c = *(u8 *)(p + 0x1E8);
        if (c == 1 || c == 5) {
            if (*(u8 *)(p + 0x298) == 0) {
                d = *(u8 *)(p + 0x299);
                switch (d) {
                case 0x17:
                case 4:
                    goto zero;
                }
            }
            if ((u32)(*(u16 *)(p + 0x324) - 0x58E) < 2) {
zero:
                return 0;
            }
        }
    }
    return 1;
}
