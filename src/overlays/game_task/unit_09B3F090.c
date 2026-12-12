/* unit_09B3F090: 0x09B3F090-0x09B3F160, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3F090_game_task.
 */

/* func_09B3F090_game_task, overlay game_task.ovl (ULES01213). */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef int s32;

extern char *D_089CC438;

extern u8 func_0884FB38(char *, s32);
extern void func_09AD8638_game_task(char *);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B31A10_game_task(char *, s32, s32);

void func_09B3F090_game_task(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        func_09AD8638_game_task(self);
        *(u8 *)(self + 0x1D5) += 1;
        *(u8 *)(self + 0x5F7) = 0;
        *(u8 *)(self + 0x280) = 0;
        func_09AC5228_game_task(self, 1, 0, 0);
        *(s32 *)(self + 0x638) &= ~0x8000;
        *(u8 *)(self + 0x4B5) = 0;
        break;
    case 1:
        if (func_0884FB38(D_089CC438, 0x14A) == 1) {
            *(u8 *)(self + 0x1D5) += 1;
            *(s32 *)(self + 0x638) |= 0x8000;
            func_09B31A10_game_task(self, 0, 0);
        }
        break;
    }
}
