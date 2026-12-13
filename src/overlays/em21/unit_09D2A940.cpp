/* unit_09D2A940: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2A940_em21.
 * Same code as func_09D28BE8_em02 (src/overlays/em02/unit_09D28BE8.cpp) with other symbols.
 */
typedef int s32;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern F2 D_09D2E4C0_em21;
extern f32 D_09D2E4C8_em21;
extern s32 __ptmf_test(f32 *);

void func_09D2A940_em21(char *arg0) {
    F3 sp14;

    *(u8 *)(arg0 + 0x14) = 0;
    sp14.a = D_09D2E4C0_em21.a;
    sp14.b = D_09D2E4C0_em21.b;
    sp14.c = D_09D2E4C8_em21;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        *(PMF *)(arg0 + 0x78) = *(PMF *)&sp14;
    }
}

}
