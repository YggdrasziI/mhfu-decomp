/* unit_09B59EC8: 0x09B59EC8-0x09B59FE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B59EC8_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_09C18FD0_game_task;
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B5B1B0_game_task(char *, s32);
extern void func_09B5B3D0_game_task(char *);
extern void func_09B585A0_game_task(char *);
extern s32 func_08864348(float, char *, s32);
extern void func_09B66120_game_task(char *, char *, s32);

void func_09B59EC8_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228_game_task(p, 0x11, 0, 0);
        func_09B5B1B0_game_task(p, 0);
        break;
    case 1:
        func_09B5B3D0_game_task(p);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09B585A0_game_task(p);
            break;
        }
        if ((u8)func_08864348(104.0f, p + 0x80, 0)) {
            func_09B66120_game_task(D_09C18FD0_game_task, p, 2);
        }
        if ((u8)func_08864348(168.0f, p + 0x80, 0)) {
            func_09B66120_game_task(D_09C18FD0_game_task, p, 3);
        }
        break;
    }
}
