/* unit_09D2C9D0: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C9D0_em82.
 * Same code as func_09D2C570_em20 (src/overlays/em20/unit_09D2C570.c) with other symbols.
 */
/* func_09D2C9D0_em82 (em20.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern s8 D_089AA1C8[];
extern s32 func_08864348(char *, s32, float);
char *func_0886421C(char *, s32);
s32 func_08866284(char *);
void func_09ACB3E0(char *, s32, s32, s32, s32, Vec *, s32);

void func_09D2C9D0_em82(char *p, s32 frame, s32 id, s32 node, u8 flag) {
    f32 t = (f32)frame;
    Vec v;
    char *m;

    if (*(f32 *)(p + 0x4B0) != 1.0f && t == 2.0f) {
        t *= *(f32 *)(p + 0x4B0);
    }
    if (func_08864348(p + 0x80, flag, t)) {
        m = func_0886421C(p + 0x80, node);
        v.x = *(f32 *)(m + 0x100);
        v.y = *(f32 *)(m + 0x104);
        v.z = *(f32 *)(m + 0x108);
        func_09ACB3E0(p, id, D_089AA1C8[*(u8 *)(p + 0x1E8)],
                      func_08866284(p), node, &v, 3);
    }
}
