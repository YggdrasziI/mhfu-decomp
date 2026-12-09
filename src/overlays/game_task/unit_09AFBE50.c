/* unit_09AFBE50: func_09AFBE50_game_task, overlay game_task.ovl (ULES01213)
 * Converts arg1 to float (scaled by the float at +0x4B0 when that is not 1
 * and the value is 2), tests func_08864348 on +0x80; when it passes, calls
 * func_08885494 with the byte at +0x5F6 and func_09ACB3E0_game_task with the
 * D_089AA1C8 byte of the type byte at +0x1E8 and the block at +0x200.
 * Offsets are raw; bounds are a hypothesis.
 */

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern s32 D_08A62D8C;
extern s8 D_089AA1C8[];
extern s32 func_08864348(float, char *, s32);
extern s32 func_08866284(char *);
extern void func_08885494(s32, s32, s32, s32, s32);
extern s32 func_09ACB3E0_game_task(char *, s32, s32, s32, s32, char *, s32);

void func_09AFBE50_game_task(char *p, s32 n, s32 a) {
    f32 f = (f32)n;

    if (*(f32 *)(p + 0x4B0) != 1.0f && f == 2.0f) {
        f *= *(f32 *)(p + 0x4B0);
    }
    if (func_08864348(f, p + 0x80, 0) != 0) {
        func_08885494(D_08A62D8C, *(u8 *)(p + 0x5F6), func_08866284(p), 0x10, 0);
        func_09ACB3E0_game_task(p, a, D_089AA1C8[*(u8 *)(p + 0x1E8)],
                                func_08866284(p), 0x10, p + 0x200, 0xF);
    }
}
