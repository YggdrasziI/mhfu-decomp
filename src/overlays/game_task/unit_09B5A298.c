/* unit_09B5A298: 0x09B5A298-0x09B5A3A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5A298_game_task.
 */

/* func_09B5A298_game_task: calls func_09AD8778_game_task(obj, 4), then steps
 * the byte state at +0x1D5 (states 0-2) with the timer at +0x414. */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern void func_09AD8778_game_task(char *, s32);
extern void func_09ABAEF0_game_task(char *);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern s32 func_08864408(f32, char *, s32);
extern void func_09B58560_game_task(char *);

void func_09B5A298_game_task(char *p, s32 flag) {
    func_09AD8778_game_task(p, 4);
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        func_09ABAEF0_game_task(p);
        if ((u8)flag == 0) {
            *(s32 *)(p + 0x414) = 0x96;
        } else {
            *(s32 *)(p + 0x414) = 0xF0;
        }
        func_09AC5228_game_task(p, 0x15, 0, 0);
        break;
    case 1:
        if (--*(s32 *)(p + 0x414) <= 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09AC5228_game_task(p, 0xB, 0, 0);
        }
        break;
    case 2:
        if ((u8)func_08864408(90.0f, p + 0x80, 0)) {
            (*(u8 *)(p + 0x1D5))++;
            func_09B58560_game_task(p);
        }
        break;
    }
}
