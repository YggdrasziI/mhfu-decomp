/* unit_09ACBBA8: 0x09ACBBA8-0x09ACBCD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACBBA8_game_task.
 */

/* func_09ACBBA8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern s32 func_08864348(char *, s32, float);
extern void func_08865F24(char *, Vec *, s16);
extern s32 func_08865BAC(char *);
extern s32 func_08866284(char *);
extern s32 func_08883DE4(char *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, Vec *arg6, s32 arg7, s32 arg8, s32 arg9, u8 arg10);

extern char *D_08A62D8C;
extern s8 D_089AA1C8[];
extern s8 D_089AB79C[];

s32 func_09ACBBA8_game_task(char *p, s32 x, s32 id, s32 arg3) {
    Vec pos;
    s32 r = 0;
    f32 f = (f32)x;

    if (*(f32 *)(p + 0x4B0) != 1.0f && f == 2.0f) {
        f *= *(f32 *)(p + 0x4B0);
    }
    if (func_08864348(p + 0x80, 0, f) != 0) {
        func_08865F24(p, &pos, arg3);
        if ((u8)func_08865BAC(p) == 1) {
            r = func_08883DE4(D_08A62D8C, *(u8 *)(p + 0x5F6), id,
                              D_089AA1C8[*(u8 *)(p + 0x1E8)], func_08866284(p), arg3, &pos,
                              D_089AB79C[*(u8 *)(p + 0x1E8)], *(s32 *)(p + 0x40C),
                              *(s16 *)(p + 0x5F4), 0);
        }
    }
    return r;
}
