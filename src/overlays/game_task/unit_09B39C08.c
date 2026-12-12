/* unit_09B39C08: 0x09B39C08-0x09B39DA0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B39C08_game_task.
 *
 * The test on arg is a switch with an empty `case 0:` merged into `default:`:
 * the join keeps the constant 1 of the compare out of the default arm, which
 * reloads `addiu a2, zero, 1` for its call like the original.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_09C18FD0_game_task;
extern s32 func_09B31D38_game_task(char *p);
extern void func_09B31A10_game_task(char *p, s32 a1, s32 a2);
extern void func_09AC5228_game_task(char *o, s32 idx, s32 a2, s32 a3);
extern s32 func_08864348(float, char *, s32);
extern void func_09B63E40_game_task(char *, void *, s32, s32, s32, s32, s32, s32);

void func_09B39C08_game_task(char *p, s32 arg) {
    if ((u8)func_09B31D38_game_task(p) == 0) {
        func_09B31A10_game_task(p, 0, 0);
        return;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 0x50, 0, 0);
        *(s32 *)(p + 0x414) = 2;
        break;
    case 1:
        if (func_08864348(80.0f, p + 0x80, 0)) {
            switch ((u8)arg) {
            case 0:
            default:
                func_09B63E40_game_task(D_09C18FD0_game_task, p, 1, 0x15, 0, 0, 0, 0x28);
                break;
            case 1:
                func_09B63E40_game_task(D_09C18FD0_game_task, p, 1, 0x15, 1, 0x38E, 0, 0x28);
                break;
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            (*(s32 *)(p + 0x414))--;
        }
        if (*(s32 *)(p + 0x414) <= 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09AC5228_game_task(p, 0x51, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
