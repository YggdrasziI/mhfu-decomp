/* unit_09B4EC08: 0x09B4EC08-0x09B4ECC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4EC08_game_task.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z;
} Vec;

extern u16 func_09AC8AF0_game_task(char *, Vec *, Vec *);
extern void func_09B4E4C8_game_task(char *, u8);
extern void func_09B4E768_game_task(char *);

void func_09B4EC08_game_task(char *p) {
    *(u8 *)(p + 0x7CA) = 1;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x280) = 2;
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x414) = ((*(u16 *)(p + 0x322) & 3) + 1) * 30;
        break;
    case 1:
        func_09B4E4C8_game_task(p, 0);
        *(s32 *)(p + 0x1F4) = func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09B4E768_game_task(p);
        }
        break;
    }
}
