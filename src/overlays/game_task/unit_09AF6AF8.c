/* unit_09AF6AF8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AF6AF8_game_task.
 */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern char *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B646B0_game_task(char *arg0, char *arg1, s32 arg2);
extern void func_09AF4288_game_task(char *arg0);
extern s32 func_08864348(char *, s32, float);

void func_09AF6AF8_game_task(char *arg0) {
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
            *(s32 *)(arg0 + 0x414) = 0x3C;
            *(s16 *)(p + 0x4E) = 1;
            if (*(u8 *)(arg0 + 0x299) == 4) {
                func_09B646B0_game_task(D_09C18FD0_game_task, arg0, 2);
            } else {
                func_09B646B0_game_task(D_09C18FD0_game_task, arg0, 3);
            }
        }
        break;
    case 2:
        if (--*(s32 *)(arg0 + 0x414) <= 0) {
            *(u8 *)(arg0 + 0x1D5) += 1;
            func_09AC5228_game_task(arg0, 0x4A, 0, 0);
        }
        break;
    case 3:
        if (func_08864348(arg0 + 0x80, 0, 48.0f)) {
            *(u8 *)(arg0 + 0x1D5) += 1;
            *(s16 *)(p + 0x4E) = 0;
        }
    case 4:
        if ((u8)((*(u16 *)(arg0 + 0xBC) & 1) != 0) == 0) {
            func_09AF4288_game_task(arg0);
        }
        break;
    }
}
