/* unit_09B031A0: 0x09B031A0-0x09B03290, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B031A0_game_task.
 */

/* func_09B031A0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;

extern char *D_089CC438;
extern u8 func_0884FB38(char *, s32);
extern void func_09AD8638_game_task(char *);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B049F0_game_task(char *);

void func_09B031A0_game_task(char *p) {
    *(u8 *)(p + 0x4B4) = 5;
    *(s16 *)(p + 0x35E) = 5;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09AD8638_game_task(p);
        *(u32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 1, 0, 0);
        *(u32 *)(p + 0x638) &= ~0x8000;
        *(u32 *)(p + 0x4) |= 4;
        *(u8 *)(p + 0x4B5) = 0;
        break;
    case 1:
        if (func_0884FB38(D_089CC438, 0x143) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u32 *)(p + 0x638) |= 0x8000;
            *(u32 *)(p + 0x4) &= ~4;
            func_09B049F0_game_task(p);
        }
        break;
    }
}
