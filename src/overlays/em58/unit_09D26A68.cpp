/* unit_09D26A68: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26A68_em58.
 * Same code as func_09AB0750_game_task (src/overlays/game_task/unit_09AB0750.cpp) with other symbols.
 */
typedef int s32;
typedef short s16;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

struct V20 {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
};

extern "C" {

extern F2 D_09D2ABE8_em58;
extern f32 D_09D2ABF0_em58;
extern s32 __ptmf_test(f32 *);

void func_09D26A68_em58(V20 *arg0) {
    F3 sp14;

    *(s16 *)((char *)arg0 + 0x38) = 0;
    *(s16 *)((char *)arg0 + 0x3A) = 0;
    sp14.a = D_09D2ABE8_em58.a;
    sp14.b = D_09D2ABE8_em58.b;
    sp14.c = D_09D2ABF0_em58;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        *(PMF *)((char *)arg0 + 0x4C) = *(PMF *)&sp14;
    }
    arg0->vfunc_20();
}

}
