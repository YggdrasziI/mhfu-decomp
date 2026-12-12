/* unit_09B34528: 0x09B34528-0x09B34648, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B34528_game_task.
 */

/* func_09B34528_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AD8778_game_task(char *, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09ACF510_game_task(char *, s32);
extern void func_09ACF548_game_task(char *, s32);
extern void func_09AD4F18_game_task(char *);
extern void func_09B31A10_game_task(char *, s32, s32);

void func_09B34528_game_task(char *p) {
    u8 st;

    func_09AD8778_game_task(p, 3);
    st = *(u8 *)(p + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u8 *)(p + 0x5F7) = 0;
        func_09AC5228_game_task(p, 0x37, 0, 0);
        *(s32 *)(p + 0x414) = 300;
        break;
    case 1:
        if (--*(s32 *)(p + 0x414) <= 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09AC5228_game_task(p, 0x38, 0, 0);
            func_09ACF510_game_task(p, (s32)(0.05f * (f32)*(s16 *)(p + 0x41E)));
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09AD4F18_game_task(p);
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
    func_09ACF548_game_task(p, 0xDE);
}
