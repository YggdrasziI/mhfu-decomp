/* unit_09B9E350: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9E350_game_task.
 */
#include "unk_objects.h"
#include "unk_lists.h"

typedef int s32;
typedef unsigned long long u64;
typedef float f32;

typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern F2 D_09C0B728_game_task;
extern f32 D_09C0B730_game_task;
extern F2 D_09C0B738_game_task;
extern f32 D_09C0B740_game_task;
extern s32 __ptmf_test(f32 *);
extern Unk09C18FD0_50A0 *func_09B66C68_game_task(Unk09C18FD0 *);
extern void func_09B671B8_game_task(Unk089BDA18 *);
extern void func_09B672F8_game_task(Unk089BDA18 *);
extern void func_09B9DB40_game_task(Unk089BDA18 *);

static inline void bind_draw(Unk09C18FD0_50A0 *p, Unk089BDA18 *o, F3 *f) {
    f32 *pf = (f32 *)f;

    if (o != 0 && __ptmf_test(pf) != 0) {
        p->unk30 = o;
        *(PMF *)&p->unk34 = *(PMF *)f;
    }
}

static inline void set_draw(Unk09C18FD0_50A0 *p, Unk089BDA18 *o) {
    F3 f;

    f.a = D_09C0B728_game_task.a;
    f.b = D_09C0B728_game_task.b;
    f.c = D_09C0B730_game_task;
    bind_draw(p, o, &f);
}

static inline void set_pmf(char *o) {
    F3 f;

    f.a = D_09C0B738_game_task.a;
    f.b = D_09C0B738_game_task.b;
    f.c = D_09C0B740_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&f;
    }
}

void Unk089BDA18::func_09B9E350_game_task() {
    func_09B9DB40_game_task(this);
    this->unk84 = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (this->unk84 != 0) {
        set_draw(this->unk84, this);
    } else {
        func_09B672F8_game_task(this);
        return;
    }
    if ((bool)(*(u64 *)((char *)this->unk10 + 0x11E0) & 0x2000000) == 1) {
        this->unkE0 = 1;
    }
    func_09B671B8_game_task(this);
    set_pmf((char *)this);
    this->vfunc_24();
}

}
