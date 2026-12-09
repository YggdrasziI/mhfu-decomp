/* unit_09B124E0: 0x09B124E0-0x09B12628, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B124E0_game_task.
 */

/* func_09B124E0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_09C18FD0_game_task;

extern "C" s32 func_08864408(f32, char *, s32);
extern "C" void func_08865E40(char *);
extern "C" void func_09AC5228_game_task(char *, s32, s32, s32);
extern "C" void func_09B0FF10_game_task(char *);
extern "C" void func_09B11CB0_game_task(char *, s32);
extern "C" void func_09B11F80_game_task(char *);
extern "C" void func_09B64480_game_task(char *, char *, s32);

extern "C" void func_09B124E0_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x280) = 0;
        (*(u8 *)(p + 0x1D5))++;
        func_09AC5228_game_task(p, 6, 0, 0);
        func_09B11CB0_game_task(p, 3);
        break;
    case 1:
        if (func_08864408(6.0f, p + 0x80, 0) != 0) {
            (*(u8 *)(p + 0x1D5))++;
            *(u8 *)(p + 0x280) = 2;
            func_09B11F80_game_task(p);
            func_09B64480_game_task(D_09C18FD0_game_task, p, 8);
        }
        break;
    case 2:
        func_09B11F80_game_task(p);
        if (func_08864408(32.0f, p + 0x80, 0) != 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09AC5228_game_task(p, 7, 0, 0);
            func_08865E40(p);
            *(u8 *)(p + 0x280) = 0;
        }
        break;
    case 3:
        if (!((bool)(*(u16 *)(p + 0xBC) & 1) != 0)) {
            func_09B0FF10_game_task(p);
        }
        break;
    }
}
