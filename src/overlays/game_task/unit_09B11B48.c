/* unit_09B11B48: 0x09B11B48-0x09B11CB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B11B48_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern void func_08865E94(char *);
extern void func_09B0FF38_game_task(char *);

/* func_09B11B48_game_task (game_task.ovl, ULES01213) */
void func_09B11B48_game_task(char *o) {
    s32 a;
    s32 n;
    f32 f;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(s32 *)(o + 0x410) &= ~2;
        func_09AC5228_game_task(o, 3, 0, 0);
        *(u8 *)(o + 0x280) = 2;
        func_08865E40(o);
        *(f32 *)(o + 0x244) = -10.0f;
        *(s32 *)(o + 0x414) = 300;
    case 1:
        a = (s32)(8.5f + (f32)*(u8 *)(o + 0x230));
        if (a > 0xFF) {
            *(u8 *)(o + 0x230) = 0xFF;
        } else {
            *(u8 *)(o + 0x230) = a;
        }
        func_08865E94(o);
        f = *(f32 *)(o + 0x2CC);
        if (*(f32 *)(o + 0x204) < 30.0f + f) {
            *(f32 *)(o + 0x204) = 30.0f + f;
        } else if (*(f32 *)(o + 0x204) > 1000.0f + f) {
            *(f32 *)(o + 0x204) -= 20.0f;
        }
        n = *(s32 *)(o + 0x414) - 1;
        *(s32 *)(o + 0x414) = n;
        if (n <= 0) {
            *(s32 *)(o + 0x414) = 0;
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x4B4) = 0;
            func_09B0FF38_game_task(o);
            *(u8 *)(o + 0x230) = 0xFF;
        }
        break;
    }
}
