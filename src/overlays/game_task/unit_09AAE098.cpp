/* unit_09AAE098: 0x09AAE098-0x09AAE114, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAE098_game_task.
 */

typedef int s32;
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

extern F2 D_09BB7E08_game_task;
extern f32 D_09BB7E10_game_task;
extern s32 __ptmf_test(f32 *);

void func_09AAE098_game_task(V20 *arg0) {
    F3 sp14;

    *(s32 *)((char *)arg0 + 0x60) = 0;
    arg0->vfunc_20();
    sp14.a = D_09BB7E08_game_task.a;
    sp14.b = D_09BB7E08_game_task.b;
    sp14.c = D_09BB7E10_game_task;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        *(PMF *)((char *)arg0 + 0x4C) = *(PMF *)&sp14;
    }
}

}
