/* unit_09AC9810: 0x09AC9810-0x09AC9A20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC9810_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern s32 D_09A4F0C4;
extern char *D_089CC438;
extern char *func_088DCEBC(s32, s32);
extern s32 func_09AC92B0_game_task(char *p, u8 mode, s16 t);
extern void func_09ABAEF0_game_task(char *self);

s32 func_09AC9810_game_task(char *p) {
    s32 i;
    char *e;

    if (*(u8 *)(p + 0x4B9) == 1 && *(u8 *)(p + 0x6DB) != 0) {
        if (*(u8 *)(p + 0x503) == 0 && *(s16 *)(p + 0x4BE) > 900) {
            *(s16 *)(p + 0x4BE) = 900;
        }
        if (--*(s16 *)(p + 0x4BE) <= 0) {
            if (*(u8 *)(p + 0x280) == 2 && *(u8 *)(p + 0x1E8) != 0x50) {
                *(s16 *)(p + 0x4BE) = 0;
            } else {
                func_09AC92B0_game_task(p, 0, 0);
                switch (*(u8 *)(p + 0x1E8)) {
                case 0x1B:
                case 0x1C:
                case 0x1F:
                case 0x21:
                case 0x30:
                case 0x56:
                case 0x33:
                case 0x54:
                case 0x34:
                case 0x55:
                case 0x35:
                case 0x59:
                case 0x43:
                case 0x57:
                case 0x44:
                    i = 0;
                    do {
                        e = func_088DCEBC(D_09A4F0C4, i);
                        if (e != 0 && (s32)(*(u8 *)(D_089CC438 + (u8)i * 0x8C + 0x30) != 0) != 0 &&
                            *(u16 *)(p + 0x29A) == *(u16 *)(e + 0x29A)) {
                            break;
                        }
                        i++;
                    } while (i < 4);
                    if (i >= 4) {
                        func_09ABAEF0_game_task(p);
                        *(u8 *)(p + 0x4B5) = 1;
                    }
                    break;
                }
                return 1;
            }
        }
    }
    return 0;
}
