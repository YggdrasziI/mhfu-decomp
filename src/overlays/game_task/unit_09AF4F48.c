/* unit_09AF4F48: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AF4F48_game_task.
 */

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern char *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B646B0_game_task(char *arg0, char *arg1, s32 arg2);
extern void func_09AF4288_game_task(char *arg0);

void func_09AF4F48_game_task(char *arg0) {
    char *p = arg0 + 0x790;

    switch (*(u8 *)(arg0 + 0x1D5)) {
    case 0:
        *(u8 *)(arg0 + 0x1D5) += 1;
        *(s32 *)(arg0 + 0x414) = 0x14;
        func_09AC5228_game_task(arg0, 0x24, 0, 0);
        break;
    case 1:
        if (--*(s32 *)(arg0 + 0x414) <= 0) {
            *(u8 *)(arg0 + 0x1D5) += 1;
            *(s32 *)(arg0 + 0x414) = 0x6E;
            *(s16 *)(p + 0x4E) = 1;
            func_09B646B0_game_task(D_09C18FD0_game_task, arg0, 1);
        }
        break;
    case 2:
        if (--*(s32 *)(arg0 + 0x414) <= 0) {
            func_09AF4288_game_task(arg0);
        }
        break;
    }
}
