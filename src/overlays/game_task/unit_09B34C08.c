/* unit_09B34C08: 0x09B34C08-0x09B34D28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B34C08_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

#pragma optimize_for_size off

extern char *D_09C18FD0_game_task;
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern s32 func_08864348(float, char *, s32);
extern void func_09C79370(char *, u8, u8, float);
extern void func_09B653C8_game_task(char *, char *, s32);
extern void func_09B31A10_game_task(char *, s32, s32);

void func_09B34C08_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 0x56, 0, 0);
        break;
    case 1:
        if ((u8)func_08864348(128.0f, p + 0x80, 0)) {
            func_09C79370(p, 5, 1, 0.4f * *(float *)(p + 0x220));
            func_09B653C8_game_task(D_09C18FD0_game_task, p, 0x22);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09AC5228_game_task(p, 0x57, 0, 0);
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
