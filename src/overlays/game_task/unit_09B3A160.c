/* unit_09B3A160: 0x09B3A160-0x09B3A2A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3A160_game_task.
 */

/* func_09B3A160_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_09C18FD0_game_task;
extern u8 func_09B31D38_game_task(char *p);
extern void func_09B31A10_game_task(char *p, s32 a1, s32 a2);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern s32 func_08864348(f32, char *, s32);
extern u8 func_09AD9A10_game_task(char *, s32, u8);
extern void func_09B653C8_game_task(char *, char *, s32);

void func_09B3A160_game_task(char *p) {
    if (func_09B31D38_game_task(p) == 0) {
        func_09B31A10_game_task(p, 0, 0);
        return;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x1D6) = 0;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 0x57, 2, 0);
        break;
    case 1:
        if ((u8)func_08864348(6.0f, p + 0x80, 0)) {
            if (*(u8 *)(p + 0x1D6) == 0) {
                (*(u8 *)(p + 0x1D6))++;
                func_09B653C8_game_task(D_09C18FD0_game_task, p, 0x27);
            }
        }
        if (func_09AD9A10_game_task(p, 0x80, 0) == 1) {
            (*(u8 *)(p + 0x1D5))++;
            func_09AC5228_game_task(p, 0x5A, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) {
            break;
        }
        (*(u8 *)(p + 0x1D5))++;
        func_09B31A10_game_task(p, 0, 0);
        break;
    }
}
