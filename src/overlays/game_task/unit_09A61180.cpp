/* unit_09A61180: 0x09A61180-0x09A616A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A61180_game_task.
 *
 * func_088901E0 is declared with one argument although its definition takes
 * two: the original sets no $a1 before this call (it holds a leftover of an
 * earlier call or of the switch), and every two-argument form adds code.
 */
#include "unk_files.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09A61180_game_task: a state machine on a task object (state at
 * +0x34) that ends by setting the next step at +0x4, a pointer to member
 * function tested by __ptmf_test.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

struct C { void func_09A60198_game_task(); };
typedef void (C::*PMF)();

struct Mgr {
    virtual void v_0();
    virtual void v_1();
    virtual void v_2();
    virtual void v_3();
    virtual void v_4();
    virtual void v_5();
    virtual void v_6();
    virtual void v_7();
    virtual void v_8();
    virtual void v_9();
    virtual void v_10();
    virtual void v_11();
    virtual s32 v_12();
};

struct Mdl {
    virtual void v_0();
    virtual void v_1();
    virtual void v_2();
    virtual void v_3();
    virtual void v_4();
    virtual void v_5();
    virtual void v_6();
    virtual void v_7();
    virtual void v_8();
    virtual void v_9();
    virtual void v_10();
    virtual void v_11();
    virtual void v_12();
    virtual void v_13();
    virtual void v_14();
    virtual void v_15();
    virtual void v_16();
    virtual void v_17();
    virtual void v_18();
    virtual void v_19(s32, s32, u16 *, s32);
};

typedef struct {
    f32 x, y, z;
    u16 h;
    u16 pad;
} Pos;

typedef struct {
    f32 x, y, z;
    s32 w;
    s32 pad;
} V4;

typedef struct {
    s32 w0;
    PMF pm;
    char pad10[0xC];
    u16 h1C;
    u16 pad1E;
    f32 f20;
    f32 f24;
    f32 f28;
    u16 h2C;
    u16 pad2E;
    s32 w30;
    s32 state;
    char pad38[0xC];
    s32 w44;
    s32 w48;
    s32 w4C;
    Pos *w50;
    u32 flags;
    char pad58[0x8];
    s32 w60;
    s32 w64;
} Task;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Mgr *D_089CC434;
extern char *D_089CC01C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09D19760 *D_09D19760;
extern char *D_09CE470C[][2];
extern Pos D_09CE10A0[];

extern s32 func_088564F8(Unk089CC438 *);
extern void func_088B96D8(Mgr *, s32, s32);
extern void func_09A62EF0_game_task(Task *);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern void func_08885870(Unk08A62D8C *, s32, s32);
extern void func_08885530(Unk08A62D8C *, s32);
extern void func_088807CC(Unk08A62D8C *, u16);
extern void func_088C6A90(Unk09A4F060 *);
extern void func_088DDF50(Unk09A4F0D0 *, s32);
extern void func_09C2C0F8(Unk09D19760 *);
extern void func_09A65130_game_task(Unk08A62D90 *, u16);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088D8740(Mdl *, V4 *, u16);
extern void func_08890144(Unk08A631A0 *, s32, s32);
extern s32 func_088901E0(Unk08A631A0 *, ...);
extern void func_088901F8(Unk08A631A0 *, u16, s32);
extern void func_088C6A3C(Unk09A4F060 *);
extern s32 func_09A62C10_game_task(Task *);
extern s32 func_088C6AD4(Unk09A4F060 *);
extern void func_09A647C0_game_task(Unk08A62D90 *);
extern void func_09A60D80_game_task(Task *);
extern u8 func_08881970(Unk08A62D8C *);
extern void func_088B97A0(Mgr *);
extern void func_0884D754(void *, s16, s8, s32);
extern void func_088DB0B0(Unk09A4F0C4 *, s32);
extern void func_088DB338(Unk09A4F0C4 *);
extern void func_09A62E70_game_task(Task *, s32);
extern void func_0888571C(Unk08A62D8C *, s32, s32);

void func_09A61180_game_task(Task *o) {
    PMF pm;

    switch (o->state) {
    case 0: {
        u16 id = D_089CC438->unk6AF0E;
        if (id == func_088564F8(D_089CC438)) {
            o->flags |= 8;
        } else {
            func_088B96D8(D_089CC434, 1, 0);
        }
        func_09A62EF0_game_task(o);
        o->w60 = 8;
        o->w64 = 0;
        func_08882B58(D_08A62D8C, 0, o->w60);
        func_08885870(D_08A62D8C, o->w60, 0);
        o->state++;
        break;
    }
    case 1: {
        s32 t = o->w64;
        o->w64 = t + 1;
        if (t < o->w60) {
            return;
        }
        o->state++;
        break;
    }
    case 2:
        func_08885530(D_08A62D8C, 1);
        o->state++;
        break;
    case 3:
        func_088807CC(D_08A62D8C, 0);
        o->state++;
        break;
    case 4: {
        Mdl *m;
        func_088C6A90(D_09A4F060);
        func_088DDF50(D_09A4F0D0, 0);
        func_09C2C0F8(D_09D19760);
        if (o->flags & 4) {
            D_089CC438->unk6AF0E = func_088564F8(D_089CC438);
        } else {
            D_089CC438->unk6AF0E =
                *(u16 *)D_09CE470C[D_09A4F060->unk284][0];
        }
        D_09A4F060->unk288 = D_089CC438->unk6AF0E;
        o->w50 = &D_09CE10A0[D_09A4F060->unk288];
        o->w4C = 0;
        o->h1C = D_089CC438->unk6AF0E;
        {
            Pos *p = o->w50;
            o->f20 = p->x;
            o->f24 = p->y;
            o->f28 = p->z;
            o->h2C = p->h;
        }
        func_09A65130_game_task(D_08A62D90, o->h1C);
        m = (Mdl *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
        if (o->flags & 4) {
            m->v_19(4, 0, &o->h1C, 0);
        } else {
            V4 v;
            v.x = o->f20;
            v.y = o->f24;
            v.z = o->f28;
            v.w = 0;
            func_088D8740(m, &v, o->h2C);
            o->f20 = v.x;
            o->f24 = v.y;
            o->f28 = v.z;
            m->v_19(5, 0, &o->h1C, 0);
        }
        o->state++;
        break;
    }
    case 5:
        if (D_089CC434->v_12() != 0) {
            return;
        }
        func_08890144(D_08A631A0, (u16)(D_089CC438->unk6AF0E + 0x15A6), 4);
        o->state++;
        break;
    case 6:
        if (func_088901E0(D_08A631A0) != 0) {
            return;
        }
        func_088901F8(D_08A631A0, (u16)(D_089CC438->unk6AF0E + 0x15A6), 4);
        func_088C6A3C(D_09A4F060);
        o->w44 = 0;
        o->state++;
        break;
    case 7:
        if (func_09A62C10_game_task(o) == 0) {
            return;
        }
        o->state++;
        break;
    case 8:
        D_08A62D90->unk19 = (u16)func_088C6AD4(D_09A4F060);
        func_09A647C0_game_task(D_08A62D90);
        func_09A60D80_game_task(o);
        o->state++;
        break;
    case 9: {
        if ((u8)func_08881970(D_08A62D8C) != 0) {
            return;
        }
        func_088B97A0(D_089CC434);
        func_0884D754(D_089CC01C, 1, 0, 1);
        func_088DB0B0(D_09A4F0C4, 1);
        func_088DB338(D_09A4F0C4);
        o->flags = 0;
        func_09A62E70_game_task(o, D_089CC438->unk6AF0E);
        func_0888571C(D_08A62D8C, 1, 1);
        pm = &C::func_09A60198_game_task;
        if (pm) {
            o->pm = pm;
        }
        o->state = 0;
        break;
    }
    }
}

}
