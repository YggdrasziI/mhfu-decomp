/* unit_09B36920: 0x09B36920-0x09B36A20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B36920_game_task.
 */

/* func_09B36920_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern u8 func_09B31CC8_game_task(char *p);
extern void func_09B31A10_game_task(char *p, s32 a1, s32 a2);
extern void func_09B31A40_game_task(char *p);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern s32 func_08864408(f32, char *, s32);

void func_09B36920_game_task(char *p) {
    if (func_09B31CC8_game_task(p) == 0) {
        func_09B31A10_game_task(p, 0, 0);
        return;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x5F7) = 0;
        if (*(u16 *)(p + 0x324) != 0x3FD) {
            func_09AC5228_game_task(p, 0x15, 0, 0);
        }
        *(u8 *)(p + 0x523) = 1;
        *(u8 *)(p + 0x280) = 0;
        break;
    case 1:
        if (func_08864408(80.0f, p + 0x80, 0)) {
            *(u8 *)(p + 0x575) = 2;
            *(u8 *)(p + 0x276) = 2;
            *(u16 *)(p + 0x2BA) = 2;
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) {
            break;
        }
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x523) = 0;
        func_09B31A40_game_task(p);
        break;
    }
    *(u8 *)(p + 0x4C0) = 2;
}
