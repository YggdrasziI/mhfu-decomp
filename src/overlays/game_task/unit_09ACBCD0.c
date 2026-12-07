/* unit_09ACBCD0: 0x09ACBCD0-0x09ACBE20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACBCD0_game_task.
 */

/* func_09ACBCD0_game_task: when the key test on obj + 0x80 passes and
 * func_08865BAC accepts obj, plays an effect through func_08883B54 with the
 * four floats copied to a stack vector; returns its result, else 0.
 */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern s32 D_08A62D8C;
extern s8 D_089AA1C8[];
extern s8 D_089AB79C[];

extern s32 func_08864348(f32, char *, s32);
extern s32 func_08865BAC(char *);
extern s32 func_08866284(char *);
extern s32 func_08883B54(s32, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, s32);

s32 func_09ACBCD0_game_task(char *obj, s32 kind, s32 arg2, s32 arg3, f32 x, f32 y, f32 z, f32 w)
{
    f32 k;
    s32 ret;
    Vec v;

    k = kind;
    ret = 0;
    if (*(f32 *)(obj + 0x4B0) != 1.0f && k == 2.0f) {
        k *= *(f32 *)(obj + 0x4B0);
    }
    if (func_08864348(k, obj + 0x80, 0) != 0 && (u8)func_08865BAC(obj) == 1) {
        v.x = x;
        v.y = y;
        v.z = z;
        v.w = w;
        ret = func_08883B54(D_08A62D8C, *(u8 *)(obj + 0x5F6), arg2,
                            D_089AA1C8[*(u8 *)(obj + 0x1E8)], func_08866284(obj), arg3, &v,
                            D_089AB79C[*(u8 *)(obj + 0x1E8)], *(s32 *)(obj + 0x40C),
                            *(s16 *)(obj + 0x5F4), 0);
    }
    return ret;
}
