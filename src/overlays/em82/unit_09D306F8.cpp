/* unit_09D306F8: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D306F8_em82.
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

extern F2 D_09D37C20_em82;
extern f32 D_09D37C28_em82;
extern s32 __ptmf_test(f32 *);

void func_09D306F8_em82(char *arg0) {
    F3 sp14;

    *(u8 *)(arg0 + 0x14) = 0;
    sp14.a = D_09D37C20_em82.a;
    sp14.b = D_09D37C20_em82.b;
    sp14.c = D_09D37C28_em82;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        *(PMF *)(arg0 + 0x78) = *(PMF *)&sp14;
    }
}

}
