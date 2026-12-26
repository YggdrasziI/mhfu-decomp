/* unit_09B8A1F8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8A1F8_game_task.
 */
#include "unk_lists.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef void (Unk09C18FD0_502C::*PMF)();
typedef void (Unk09C18FD0_502C::*PMFNode)(Unk09C18FD0_50A0 *);

extern "C" {

extern Unk089CC438 *D_089CC438;
extern s32 D_09C04E50_game_task[];
extern char D_09C04F78_game_task[];
extern V3 D_09C04FE8_game_task[];
extern V3 D_09C04FEC_game_task[];
extern V3 D_09C04FF0_game_task[];
extern f32 D_09C05058_game_task[];
extern f32 D_09C05080_game_task[];
extern f32 D_09C05090_game_task[];
extern f32 D_09C05094_game_task[];
extern f32 D_09C05098_game_task[];
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09C18FD0_50A0 *func_09B66C68_game_task(Unk09C18FD0 *);
extern void func_09B671B8_game_task(Unk089BD6A4 *);
extern void func_09B672F8_game_task(Unk089BD6A4 *);
extern void func_09B67620_game_task(Unk089BD6A4 *, s32, char *);
extern s32 func_09B67638_game_task(Unk089BD6A4 *, s32);
extern void func_09B8B160_game_task(Unk089BD6A4 *);
extern void func_09B8B288_game_task(Unk089BD6A4 *, s16);

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_x(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
        sv.q C000, 0(v)
    }
}

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

/* Angle in 1/65536 turns to radians. */
#define RAD(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

static inline void set_draw(Unk09C18FD0_50A0 *p, Unk089BD6A4 *o) {
    PMFNode pm = &Unk09C18FD0_502C::vfunc_10;

    if (o != 0 && pm) {
        p->unk30 = o;
        p->unk34 = pm;
    }
}

static inline void set_step(Unk089BD6A4 *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_24;

    if (pm) {
        o->unk78 = pm;
    }
}

void Unk089BD6A4::func_09B8A1F8_game_task() {
    if (this->unkD == 4 || this->unkD == 6) {
        func_09B67638_game_task(this, 0);
    } else {
        func_09B67638_game_task(this, 0x400);
    }
    this->unkC4 = 0;
    func_09B67620_game_task(this, this->unkD + 1, D_09C04F78_game_task);
    switch (this->unkD) {
    case 2:
    case 8:
        this->unk34 = (int)D_09C04E50_game_task[this->unk26 + this->unk8B];
        this->unk38 = 0;
        break;
    default:
        this->unk34 = (int)D_09C04E50_game_task[this->unk26];
        this->unk38 = 0;
        break;
    }
    vec_copy(&this->unk40, &this->unk50);
    this->unkA0.x = D_09C04FE8_game_task[this->unkD].x;
    this->unkA0.y = D_09C04FEC_game_task[this->unkD].x;
    this->unkA0.z = D_09C04FF0_game_task[this->unkD].x;
    this->unkB0.x = 0.0f;
    this->unkB0.y = D_09C05058_game_task[this->unkD];
    this->unkB0.z = 0.0f;
    switch (this->unkD) {
    case 4:
        this->unkA0.x += D_09C05090_game_task[this->unk8B & 3];
        this->unkA0.y += D_09C05094_game_task[this->unk8B & 3];
        this->unkA0.z += D_09C05098_game_task[this->unk8B & 3];
        break;
    case 1:
        this->unkA0.x += D_09C05080_game_task[this->unkD0 & 3];
        this->unkA0.y += 0.4f * D_09C05080_game_task[(this->unkD0 >> 2) & 3];
        this->unkA0.z += D_09C05080_game_task[(this->unkD0 >> 4) & 3];
        this->unkB0.y += 0.2f * D_09C05080_game_task[(this->unkD0 >> 6) & 3];
        break;
    }
    vec_rot_x(&this->unkA0, RAD(this->unk90[0]));
    vec_rot_y(&this->unkA0, RAD(this->unk90[1]));
    func_09B8B288_game_task(this, 0);
    switch (this->unkD) {
    case 0:
    case 1:
    case 4:
    case 6:
    case 7:
    default:
        this->unk84 = func_09B66C68_game_task(D_09C18FD0_game_task);
        if (this->unk84 != 0) {
            this->unk84->unk10 = -1;
            set_draw(this->unk84, this);
            vec_copy(&this->unk40, &this->unk84->unk20);
            if (this->unkD != 1 && this->unkD != 0) {
                this->unk84->unk4 &= ~4;
            }
            if (this->unkD == 4) {
                if (this->unk18 == cur_id(D_089CC438)) {
                    func_09B8B160_game_task(this);
                }
            }
        } else {
            func_09B672F8_game_task(this);
            return;
        }
        break;
    case 2:
    case 3:
    case 5:
        this->unk84 = 0;
        break;
    }
    if (this->unkD == 6) {
        this->unkE0 = 7;
    } else {
        this->unkE0 = 5;
    }
    func_09B671B8_game_task(this);
    set_step(this);
}

}
