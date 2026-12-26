/* unit_09B85EC8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B85EC8_game_task.
 * Owns the jump table 0x09C103A8 (8 words) and two pointers to a virtual
 * member, 12 bytes each, 8-aligned, both {0, 0x28, 0} (v28): 0x09C03870 and
 * 0x09C03880.
 */
#include "unk_lists.h"
#include "unk_monsters.h"
#include "unk_player.h"
#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_09B68098_game_task(s32, u16, f32);
extern void func_09B866B8_game_task(Unk089BD548 *, s32);
extern void func_09C58C50(s32, s32, u8, Vec *, f32);
extern void func_09C7F420(Vec *, u16, s32, s32, f32);
extern void func_09C8A570(Vec *, s32, u16, f32);

static inline Unk088CE05C *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

static inline Unk088CE05C *find_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;

    dist3(b, a, &r);
    return r;
}

static inline void set_pm(Unk089BD548 *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

void Unk089BD548::func_09B85EC8_game_task() {
    u8 r;
    Unk088CE05C *ent;
    Unk088CE05C *e;
    s32 i;

    ent = (Unk088CE05C *)this->unk68;
    this->unkC2++;
    r = 0;
    switch (this->unk8A) {
    case 0:
        if (this->unkC2 < 0x37) {
            if (this->unk18 == cur_id(D_089CC438)) {
                if ((this->unkC2 & 7) == 0) {
                    func_09C58C50(0xC000, 0, 2, &this->unk40, 1.0f);
                }
                if ((this->unkC2 & 0xF) == 0) {
                    func_09B866B8_game_task(this, 0);
                }
            }
        } else if (this->unkC2 == 0x37) {
            if (this->unk18 == cur_id(D_089CC438)) {
                func_09C8A570(&this->unk40, 0xC, func_088900C4(D_08A631A0, 1), 0.8f);
                func_09C7F420(&this->unk40, func_088900C4(D_08A631A0, 1), 0xA, 0, 0.4f);
                func_09C8A570(&this->unk40, 0x14, func_088900C4(D_08A631A0, 1), 2.0f);
                func_09B866B8_game_task(this, 1);
            }
        }
        if (this->unkC2 >= 0x3C) {
            this->unk8A++;
            func_09B866B8_game_task(this, 2);
        }
        break;
    case 1:
        this->unkC4++;
        this->unk1D = 0x63;
        if (this->unkC2 > 0x79) {
            this->unk8A++;
        }
        break;
    case 2:
        if (this->unkC2 >= 0x23A1) {
            if (this->unk76 == 0) {
                Unk088CE05C *q = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
                q->vfunc_54(0xF, 0, this, 0);
            }
            this->unk14 = 0;
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        this->unk1D = 0x63;
        if (this->unk16 != 0) {
            r = 1;
            if (this->unk76 == 0) {
                Unk09A4F0C4 *m = D_09A4F0C4;
                Unk088CE05C *q = func_088DCEBC((Unk09A4F0C4 *)m, D_089CC438->unk28);
                q->vfunc_54(9, 0, this, 0);
            }
        } else {
            for (i = 0; i < 20; i++) {
                e = find_entry(D_09C121B0_game_task, i);
                if (e != 0 && e->unk29A == this->unk18 && e->unk298 != 6 && e->unk298 != 5 && (e->unk5F0 > 0 || this->unk3C != 0)) {
                    if (vec_dist(&this->unk40, &e->unk200) <= func_09B68098_game_task((s32)this, e->unk1E8, 700.0f)) {
                        this->unk68 = e;
                        r = 2;
                        ent = e;
                        this->unk6C = e->unk1E9;
                        this->unk6D = this->unk68->unk1E4;
                        break;
                    }
                }
            }
        }
        if (r) {
            if (ent == 0) {
                this->unk89 = 0;
            } else {
                if (r == 1) {
                    ent->unk5F1 = 8;
                }
                this->unk89 = 1;
            }
            this->unk8A++;
            this->unkC4 = 0;
            this->unk14 = 0;
        }
        break;
    case 3:
        this->unkC4++;
        if (this->unkC4 > 5) {
            if (this->unk89 == 0) {
                this->unk8A = 6;
            } else {
                this->unk8A++;
            }
            this->unkC4 = 0;
        }
        break;
    case 4:
        this->unkC4++;
        if (this->unkC4 > 0x3C) {
            this->unk14 = 0;
            this->unkC4 = 0;
            this->unk8A = 6;
            break;
        }
        if (ent == 0 || this->unk6C != 1) {
            this->unk89 = 0;
            this->unk8A = 6;
            this->unk14 = 0;
            this->unkC4 = 0;
        } else {
            e = get_entry(D_09C121B0_game_task, this->unk6D);
            if (e == 0) {
                this->unk89 = 0;
                this->unk8A = 6;
                this->unk14 = 0;
                this->unkC4 = 0;
            } else if (e->unk5F0 != 0) {
                this->unk14 = 0;
                this->unkC4 = 0;
                this->unk8A++;
            }
        }
        break;
    case 5:
        if (ent == 0 || this->unk6C != 1) {
            this->unk89 = 0;
            this->unk8A = 6;
            this->unk14 = 0;
            this->unkC4 = 0;
        } else {
            Unk088CE05C *t = get_entry(D_09C121B0_game_task, this->unk6D);
            if (t == 0) {
                this->unk89 = 0;
                this->unk8A = 6;
                this->unk14 = 0;
                this->unkC4 = 0;
            } else {
                if (this->unk8B != 0) {
                    if (t->unk298 == 5 || t->unk298 == 6) {
                        this->vfunc_48();
                        this->unk8B = 0;
                    }
                }
                if (t->unk5F0 <= 0) {
                    this->unk14 = 0;
                    this->unkC4 = 0;
                    this->unk8A++;
                }
            }
        }
        break;
    case 6:
        this->unkC4++;
        if (this->unkC4 > 5) {
            this->unk14 = 0;
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        break;
    }
    if (this->unk84 != 0) {
        vec_copy(&this->unk40, &this->unk84->unk20);
        this->unk84->unk4 &= ~4;
    }
}

}
