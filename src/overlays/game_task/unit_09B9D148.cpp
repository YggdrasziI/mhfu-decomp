/* unit_09B9D148: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9D148_game_task.
 */
#include "unk_player.h"
#include "unk_main.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned long long u64;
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

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A631A0 *D_08A631A0;
extern char D_09C0B688_game_task[];
extern s32 D_09C0B5D8_game_task[];
extern F2 D_09C0B690_game_task;
extern f32 D_09C0B698_game_task;
extern s32 __ptmf_test(f32 *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09A87C78_game_task(UnkObj_A *, u16 *, s16 *);
extern s8 func_09A882D0_game_task(UnkObj_A *);
extern s32 func_09B67638_game_task(V24 *, s32);
extern void func_09B674C0_game_task(V24 *, UnkObj_A *, s32, char *);
extern void func_09B671B8_game_task(V24 *);

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void set_pmf(char *o) {
    F3 f;

    f.a = D_09C0B690_game_task.a;
    f.b = D_09C0B690_game_task.b;
    f.c = D_09C0B698_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&f;
    }
}

void func_09B9D148_game_task(V24 *arg0) {
    char *o = (char *)arg0;
    UnkObj_A *e;
    u16 id;
    s16 val;
    s32 a;
    s32 b;

    e = func_088DCEBC(D_09A4F0C4, *(u8 *)(o + 0x15));
    func_09B67638_game_task(arg0, 0x820);
    *(u8 *)(o + 0x3C) = 0;
    *(u16 *)(o + 0x18) = e->unk29A;
    func_09B674C0_game_task(arg0, (UnkObj_A *)(char *)e, *(u8 *)(o + 0xD) + 1, D_09C0B688_game_task);
    *(s32 *)(o + 0x34) = D_09C0B5D8_game_task[*(u8 *)(o + 0x26)];
    *(s32 *)(o + 0x38) = 0;
    id = 0;
    val = 0;
    func_09A87C78_game_task((UnkObj_A *)e, &id, &val);
    if (val > 0) {
        if (id == 2 || id == 4 || id == 1) {
            if (func_088900C4(D_08A631A0, 1) % 3 == 0) {
                *(u16 *)(o + 0x28) = id;
                *(u8 *)(o + 0x2A) = val;
            }
        } else {
            *(u16 *)(o + 0x28) = id;
            *(u8 *)(o + 0x2A) = val;
        }
    }
    switch (*(u8 *)(o + 0xD)) {
    case 1:
    case 3:
    case 4:
    case 5:
        func_09B67638_game_task(arg0, 0x40);
        break;
    }
    *(u8 *)(o + 0x2B) &= 0x3F;
    s8 rate = func_09A882D0_game_task((UnkObj_A *)e);
    s32 r = func_088900C4(D_08A631A0, 1) % 100;

    if (r < rate) {
        *(u8 *)(o + 0x1E) = (s32)(1.25f * (f32)(u32)*(u8 *)(o + 0x1E));
        *(u8 *)(o + 0x2B) |= 0x80;
    }
    if (*(u8 *)(o + 0x1C) != 0) {
        a = abs_vfpu(e->unk334 % 100);
        b = abs_vfpu((f32)(u32)e->unk32C);
        *(u8 *)(o + 0x1C) += (u8)(a - b - 1);
        if (*(s8 *)(o + 0x1C) < 0) {
            *(u8 *)(o + 0x1C) = 0;
        }
    }
    func_09B671B8_game_task(arg0);
    arg0->vfunc_24();
    set_pmf(o);
}

}
