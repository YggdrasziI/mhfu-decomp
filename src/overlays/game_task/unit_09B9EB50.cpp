/* unit_09B9EB50: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9EB50_game_task.
 * Owns two pointers to virtual members, 12 bytes each, 8-aligned: 0x09C0B888
 * {0, 0x10, 0} (C::v2) and 0x09C0B898 {0, 0x24, 0} (C::v7).
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_lists.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef float f32;

typedef void (Unk09C18FD0_502C::*PMF)();

typedef void (Unk09C18FD0_502C::*PMFNode)(Unk09C18FD0_50A0 *);

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern s32 D_09C0B848_game_task[];
extern char D_09C0B880_game_task[];
extern Unk09C18FD0_50A0 *func_09B66C68_game_task(Unk09C18FD0 *);
extern void func_09B672F8_game_task(Unk089BDAB0 *);
extern s32 func_09B67638_game_task(Unk089BDAB0 *, s32);
extern void func_09B674C0_game_task(Unk089BDAB0 *, UnkObj_A *, s32, char *);
extern void func_09B671B8_game_task(Unk089BDAB0 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_088526B4(Unk089CC438 *);

static inline void set_draw(Unk09C18FD0_50A0 *n, Unk089BDAB0 *o, PMFNode pm) {
    if (o != 0 && pm) {
        n->unk30 = o;
        n->unk34 = pm;
    }
}

static inline void set_step(Unk089BDAB0 *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

#define TO_ANG(a) ((s32)(0.5f + 65536.0f * (a) / 360.0f))

void Unk089BDAB0::func_09B9EB50_game_task() {
    Unk09C18FD0_50A0 *n;
    char *w;

    w = (char *)this->unk10;
    this->unk128 = 1.0f;
    if ((s32)((*(s32 *)(w + 0x638) & 0x20) != 0) != 0) {
        this->unk128 *= 2.0f;
    }
    this->unk14 = 0;
    this->unk84 = func_09B66C68_game_task(D_09C18FD0_game_task);
    n = this->unk84;
    if (n != 0) {
        set_draw(n, this, &Unk09C18FD0_502C::vfunc_10);
    } else {
        func_09B672F8_game_task(this);
        return;
    }
    func_09B67638_game_task(this, 0);
    func_09B674C0_game_task(this, this->unk10, this->unkD + 1, D_09C0B880_game_task);
    this->unk34 = D_09C0B848_game_task[this->unk26];
    this->unk38 = 0;
    this->unk120 = func_088900C4(D_08A631A0, 1);
    this->unk122 = func_088900C4(D_08A631A0, 1);
    this->unk124 = TO_ANG(3.5f + 2.5f * func_088526B4(D_089CC438));
    this->unk126 = TO_ANG(4.0f + 3.0f * func_088526B4(D_089CC438));
    func_09B671B8_game_task(this);
    this->vfunc_24();
    set_step(this, &Unk09C18FD0_502C::vfunc_24);
}

}
