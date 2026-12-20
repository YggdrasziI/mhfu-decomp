/* unit_09B9C8C0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9C8C0_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();
struct V24 {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
};

extern "C" {

extern F2 D_09C0B370_game_task;
extern f32 D_09C0B378_game_task;
extern s32 __ptmf_test(f32 *);

static inline void set_pmf(char *o) {
    F3 f;

    f.a = D_09C0B370_game_task.a;
    f.b = D_09C0B370_game_task.b;
    f.c = D_09C0B378_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&f;
    }
}

void func_09B9C8C0_game_task(V24 *arg0) {
    char *o = (char *)arg0;

    set_pmf(o);
    *(u8 *)(o + 0x1D) += 2;
    arg0->vfunc_24();
}

}
