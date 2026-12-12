/* unit_09B1F380: 0x09B1F380-0x09B1F4A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1F380_game_task.
 */

/* func_09B1F380_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09ACF510_game_task(char *, s32);
extern void func_09ACF570_game_task(char *, s32);
extern void func_09AD4F08_game_task(char *);
extern void func_09AD7A08_game_task(char *, void *, s32);
extern void func_09AD8778_game_task(char *, s32);
extern void func_09B27728_game_task(char *);

void func_09B1F380_game_task(char *p, s32 mode) {
    u8 st;

    if (*(u8 *)(p + 0x1E8) == 0x49) {
        func_09B27728_game_task(p);
    }
    func_09AD8778_game_task(p, 3);
    st = *(u8 *)(p + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        func_09AC5228_game_task(p, 0x37, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            if (mode == 1) {
                func_09ACF510_game_task(p, (s32)(0.05f * (f32)*(s16 *)(p + 0x41E)));
                func_09ACF570_game_task(p, *(s32 *)(p + 0x4A4));
                func_09AD4F08_game_task(p);
            }
            if (*(u8 *)(p + 0x1E8) == 0x30 || *(u8 *)(p + 0x1E8) == 0x56) {
                func_09AD7A08_game_task(p, p + 0x200, 0);
            }
            func_09B27728_game_task(p);
        }
        break;
    }
}
