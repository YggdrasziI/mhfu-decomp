/* unit_09B59B88: 0x09B59B88-0x09B59C40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B59B88_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_09C18FD0_game_task;
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B585A0_game_task(char *);
extern s32 func_08864348(float, char *, s32);
extern void func_09B66120_game_task(char *, char *, s32);

void func_09B59B88_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228_game_task(p, 0x10, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09B585A0_game_task(p);
            break;
        }
        if ((u8)func_08864348(46.0f, p + 0x80, 0)) {
            func_09B66120_game_task(D_09C18FD0_game_task, p, 1);
        }
        break;
    }
}
