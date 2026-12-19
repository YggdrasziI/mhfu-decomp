/* unit_09D2A788: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2A788_em01.
 */
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern s8 D_089AA1C8[];
extern s32 func_08864348(char *, s32, f32);
extern char *func_0886421C(char *, s32);
extern s32 func_08866284(char *);
extern void func_09ACB3E0(char *, s32, s32, s32, s32, char *, s32);

void func_09D2A788_em01(char *p, s32 frame, s32 arg2, s32 arg3, u8 arg4) {
    f32 t = (f32)frame;

    if (*(f32 *)(p + 0x4B0) != 1.0f && t == 2.0f) {
        t *= *(f32 *)(p + 0x4B0);
    }
    if (func_08864348(p + 0x80, arg4, t)) {
        func_0886421C(p + 0x80, arg3);
        func_09ACB3E0(p, arg2, D_089AA1C8[*(u8 *)(p + 0x1E8)],
                      func_08866284(p), arg3, p + 0x200, 3);
    }
}
