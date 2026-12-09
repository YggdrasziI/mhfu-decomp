/* unit_09B10F00: 0x09B10F00-0x09B11020, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B10F00_game_task.
 */

/* func_09B10F00_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_08865E94(char *);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B0FF10_game_task(char *);

void func_09B10F00_game_task(char *o) {
    f32 t;
    f32 c;
    u8 st = *(u8 *)(o + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(o + 0x280) = 2;
        *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
        *(f32 *)(o + 0x240) = 0.0f;
        *(f32 *)(o + 0x244) = -5.0f;
        *(f32 *)(o + 0x248) = 0.0f;
        *(f32 *)(o + 0x250) = 0.0f;
        *(f32 *)(o + 0x254) = 0.0f;
        *(f32 *)(o + 0x258) = 0.0f;
        func_09AC5228_game_task(o, 1, 0, 0);
        break;
    case 1:
        func_08865E94(o);
        t = *(f32 *)(o + 0x2CC);
        c = *(f32 *)(o + 0x204);
        if (c < t) {
            *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
            func_09AC5228_game_task(o, 0x11, 0, 0);
            *(u8 *)(o + 0x280) = 0;
        } else if (c > t + 1000.0f) {
            *(f32 *)(o + 0x204) = c - 20.0f;
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) = st + 1;
            func_09B0FF10_game_task(o);
        }
        break;
    }
}
