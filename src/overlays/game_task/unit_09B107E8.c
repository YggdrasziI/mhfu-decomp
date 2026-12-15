/* unit_09B107E8: 0x09B107E8-0x09B108C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B107E8_game_task.
 */

/* func_09B107E8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B11CB0_game_task(char *, s32);
extern void func_09B11F80_game_task(char *);
extern void func_09B0FF38_game_task(char *);

void func_09B107E8_game_task(char *o, s32 arg1) {
    f32 t;
    f32 c;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x280) = 2;
        *(u8 *)(o + 0x1D5) += 1;
        *(s32 *)(o + 0x414) = 100;
        func_09AC5228_game_task(o, 2, 0, 0);
        func_09B11CB0_game_task(o, 0);
        break;
    case 1:
        func_09B11F80_game_task(o);
        t = *(f32 *)(o + 0x2CC);
        c = *(f32 *)(o + 0x204);
        if (c < t) {
            *(f32 *)(o + 0x204) = t;
        } else if (c > t + 1000.0f) {
            *(f32 *)(o + 0x204) = c - 20.0f;
        }
        if (--*(s32 *)(o + 0x414) <= 0) {
            func_09B0FF38_game_task(o);
        }
        break;
    }
}
