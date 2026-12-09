/* unit_09B10598: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B10598_game_task.
 * Three-step state machine on the byte at 0x1D5 of its argument.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_08865A64(char *, s32);
extern void func_08865A9C(char *, s32);
extern s32 func_08864408(char *, s32, float);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AD9B50_game_task(char *, s32, s32);
extern void func_09B0FF10_game_task(char *);

static inline u8 test_bit(char *p) {
    return (*(u16 *)(p + 0xBC) & 1) != 0;
}

void func_09B10598_game_task(char *arg0) {
    switch (*(u8 *)(arg0 + 0x1D5)) {
    case 0:
        *(u8 *)(arg0 + 0x280) = 0;
        *(u8 *)(arg0 + 0x1D5) += 1;
        func_08865A64(arg0, 0x20000);
        func_09AC5228_game_task(arg0, 6, 0, 0);
        break;
    case 1:
        func_09AD9B50_game_task(arg0, 0x71C, 0);
        if (func_08864408(arg0 + 0x80, 0, 16.0f)) {
            *(u8 *)(arg0 + 0x1D5) += 1;
            func_09AC5228_game_task(arg0, 7, 10, 0);
        }
        break;
    case 2:
        func_09AD9B50_game_task(arg0, 0x71C, 0);
        if (!test_bit(arg0)) {
            func_08865A9C(arg0, 0x20000);
            *(u8 *)(arg0 + 0x1D5) += 1;
            func_09B0FF10_game_task(arg0);
        }
        break;
    }
}
