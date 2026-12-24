/* func_09B622B0_game_task: scaled key test, then plays a sound and calls
 * func_09ACB3E0_game_task (bounds are a hypothesis). */
typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern s32 D_08A62D8C;
extern s8 D_089AA1C8[];
extern u8 func_08864348(f32, char *, s32);
extern s32 func_08866284(char *);
extern void func_08885494(s32, s32, s32, s32, s32);
extern s32 func_09ACB3E0_game_task(char *, s32, s32, s32, s32, char *, s32);

void func_09B622B0_game_task(char *p, s32 a1, s32 a2) {
    f32 f = a1;
    f32 s = *(f32 *)(p + 0x4B0);

    if (s != 1.0f && f == 2.0f) {
        f *= s;
    }
    if (func_08864348(f, p + 0x80, 0)) {
        func_08885494(D_08A62D8C, *(unsigned char *)(p + 0x5F6), func_08866284(p), 0x20, 0);
        func_09ACB3E0_game_task(p, a2, D_089AA1C8[*(unsigned char *)(p + 0x1E8)], func_08866284(p), 0x20, p + 0x200, 6);
    }
}
