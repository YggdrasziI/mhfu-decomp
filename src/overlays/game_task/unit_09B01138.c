/* unit_09B01138: 0x09B01138-0x09B01228, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B01138_game_task.
 */

/* func_09B01138_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec Vec;

extern u16 func_09AC8AF0_game_task(char *, Vec *, Vec *);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09ACD460_game_task(char *arg0, void *arg1);
extern void func_09B049F0_game_task(char *);

void func_09B01138_game_task(char *p) {
    f32 buf[4];
    s16 d;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        if (*(u16 *)(p + 0x324) != 0x3F3) {
            func_09AC5228_game_task(p, 0xB, 0, 0);
        }
        break;
    case 1:
        if (*(u8 *)(p + 0x637) != 0) {
            d = (u16)((s16)func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) - *(s32 *)(p + 0x1F4));
            *(s32 *)(p + 0x1F4) += d / 16;
        }
        func_09ACD460_game_task(p, buf);
        *(f32 *)(p + 0x76C) -= buf[2];
        if (*(f32 *)(p + 0x76C) <= 0.0f) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09B049F0_game_task(p);
        }
        break;
    }
}
