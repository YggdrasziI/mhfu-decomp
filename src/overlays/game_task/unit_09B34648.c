/* unit_09B34648: 0x09B34648-0x09B348C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B34648_game_task.
 */

/* func_09B34648_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern s32 func_08864408(float, char *, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09ACF510_game_task(char *, s32);
extern void func_09ACF570_game_task(char *, s32);
extern void func_09AD4F08_game_task(char *);
extern void func_09AD8778_game_task(char *, s32);
extern void func_09B31A10_game_task(char *, s32, s32);

#define KEY(k) (u8)func_08864408(k, p + 0x80, 0)

static inline s32 in(char *p, f32 a, f32 b) {
    if (KEY(a) && !KEY(b)) return 1;
    return 0;
}

void func_09B34648_game_task(char *p, u8 mode) {
    u16 d;
    u8 st;
    s32 c;

    d = 0;
    func_09AD8778_game_task(p, 3);
    st = *(u8 *)(p + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 0x39, 0, 0);
        *(s32 *)(p + 0x414) = 0xF0;
        break;
    case 1:
        c = in(p, 4.0f, 26.0f);
        if (c) {
            d = (u32)(1638.4f * *(f32 *)(p + 0x4B0));
        } else {
            c = in(p, 370.0f, 418.0f);
            if (c)
                d = (u32)(-712.34784f * *(f32 *)(p + 0x4B0));
        }
        *(s32 *)(p + 0x1F4) += d;
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(p + 0x1D5))++;
            if (mode == 0) {
                func_09ACF510_game_task(p, (s32)(0.05f * (f32)*(s16 *)(p + 0x41E)));
            } else {
                func_09ACF510_game_task(p, (s32)(0.01f * (f32)*(s16 *)(p + 0x41E)));
            }
            func_09ACF570_game_task(p, *(s32 *)(p + 0x4A4));
            func_09AD4F08_game_task(p);
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
