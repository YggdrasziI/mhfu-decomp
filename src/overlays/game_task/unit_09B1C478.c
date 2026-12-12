/* unit_09B1C478: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1C478_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern s32 func_08864408(f32, char *, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B16BD0_game_task(char *, u8);
extern s32 func_09B16E90_game_task(char *);
extern void func_09B16F60_game_task(char *, s32, s32);

void func_09B1C478_game_task(char *p) {
    s32 done = 0;

    *(u8 *)(p + 0x4B4) = 5;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x4B5) = 0;
        func_09AC5228_game_task(p, 3, 0, 0);
        func_09B16BD0_game_task(p, 2);
        break;
    case 1:
        if (func_08864408(10.0f, p + 0x80, 0) != 0) {
            *(u8 *)(p + 0x280) = 2;
            done = (u8)func_09B16E90_game_task(p);
        }
        if (done != 0 && *(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 0;
            func_09AC5228_game_task(p, 5, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x4B4) = 0;
            *(s16 *)(p + 0x35E) = 5;
            func_09B16F60_game_task(p, 0, 0);
        }
        break;
    }
}
