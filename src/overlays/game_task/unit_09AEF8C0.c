/* unit_09AEF8C0: 0x09AEF8C0-0x09AEF988, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEF8C0_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_089CC438;
extern u8 func_0884FB38(char *, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AE93A8_game_task(char *);

void func_09AEF8C0_game_task(char *p) {
    *(u8 *)(p + 0x4B4) = 5;
    *(s16 *)(p + 0x35E) = 5;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 1, 0, 0);
        *(u32 *)(p + 0x638) &= ~0x8000;
        *(u8 *)(p + 0x4B5) = 0;
        break;
    case 1:
        if (func_0884FB38(D_089CC438, 0x144) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u32 *)(p + 0x638) |= 0x8000;
            func_09AE93A8_game_task(p);
        }
        break;
    }
}
