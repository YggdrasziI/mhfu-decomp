/* unit_09B109F8: 0x09B109F8-0x09B10B40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B109F8_game_task.
 */

/* func_09B109F8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B11CB0_game_task(char *, s32);
extern s32 func_08864408(char *, s32, f32);
extern void func_09B11F80_game_task(char *);
extern void func_09B64480_game_task(char *, char *, s32);
extern void func_08865E40(char *);
extern void func_09B0FF10_game_task(char *);

void func_09B109F8_game_task(char *obj, s32 arg1) {
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(obj + 0x280) = 0;
        *(u8 *)(obj + 0x1D5) += 1;
        func_09AC5228_game_task(obj, 6, 0, 0);
        func_09B11CB0_game_task(obj, 3);
        break;
    case 1:
        if (func_08864408(obj + 0x80, 0, 6.0f)) {
            *(u8 *)(obj + 0x1D5) += 1;
            *(u8 *)(obj + 0x280) = 2;
            func_09B11F80_game_task(obj);
            func_09B64480_game_task(D_09C18FD0_game_task, obj, 8);
        }
        break;
    case 2:
        func_09B11F80_game_task(obj);
        if (func_08864408(obj + 0x80, 0, 32.0f)) {
            *(u8 *)(obj + 0x1D5) += 1;
            func_09AC5228_game_task(obj, 7, 0, 0);
            func_08865E40(obj);
            *(u8 *)(obj + 0x280) = 0;
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(obj + 0xBC) & 1) != 0) == 0) {
            func_09B0FF10_game_task(obj);
        }
        break;
    }
}
