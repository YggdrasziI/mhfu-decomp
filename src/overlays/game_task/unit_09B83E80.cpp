/* unit_09B83E80: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B83E80_game_task.
 */
#include "unk_nodes.h"
#include "unk_monsters.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_game.h"
#include "unk_lists.h"
#pragma optimize_for_size off

typedef signed int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

struct VObj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54(s32, s32, Unk089BD4B0 *, s32);
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09C121B0 *D_09C121B0_game_task;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_09B68098_game_task(s32, u16, f32);
extern void func_09C79178(Vec *, s32, s32, char *, f32);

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

u8 Unk089BD4B0::func_09B83E80_game_task() {
    Unk089BD4B0_104 *p;
    UnkObj_A *ent;
    Unk088CE05C *e;
    s32 i;
    Unk089BD4B0_E0 *sub;
    u8 r;
    f32 d;

    r = 0;
    if (this->unkC2 > 2) {
        this->unk140 = 1;
    }
    sub = &this->unkE0;
    ent = this->unk68;
    p = sub->unk24;
    switch (sub->unk0) {
    case 0:
        if (this->unk16 != 0) {
            r = 1;
            if (this->unk76 == 0) {
                VObj *q = (VObj *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
                q->v54(9, 0, this, 0);
            }
        } else {
            for (i = 0; i < 20; i++) {
                e = find_entry(D_09C121B0_game_task, i);
                if (e != 0 && e->unk29A == this->unk18 && e->unk298 != 6 && e->unk298 != 5 && (e->unk5F2 > 0 || this->unk3C != 0)) {
                    if (vec_dist(&this->unk40, &e->unk200) <= func_09B68098_game_task((s32)this, e->unk1E8, 500.0f)) {
                        this->unk68 = e;
                        r = 2;
                        this->unk6C = e->unk1E9;
                        ent = e;
                        this->unk6D = this->unk68->unk1E4;
                        break;
                    }
                }
            }
        }
        if (r) {
            this->unk14 = 0;
            this->unkC4 = 0;
            if (ent == 0) {
                return 1;
            }
            sub->unk0++;
            if (this->unk18 == D_089CC438->unk6AF0E) {
                func_09C79178(&this->unk40, 7, (u16)this->unk90[1], 0, 1.0f);
            }
        }
        break;
    case 1:
        this->unkC4++;
        if (this->unkC4 > 0x3C) {
            this->unkC4 = 0;
            return 1;
        }
        if (ent == 0 || this->unk6C != 1) {
            return 1;
        } else {
            e = get_entry(D_09C121B0_game_task, this->unk6D);
            if (e == 0) {
                return 1;
            }
            if (e->unk5F2 != 0) {
                sub->unk0++;
            }
        }
        break;
    case 2:
        if (ent == 0 || this->unk6C != 1) {
            return 1;
        } else {
            Unk088CE05C *t = get_entry(D_09C121B0_game_task, this->unk6D);
            if (t == 0) {
                return 1;
            }
            if (this->unk8B == 2) {
                if (t->unk298 == 5 || t->unk298 == 6) {
                    this->vfunc_50(this->unk10);
                    this->unk8B = 0;
                }
            }
            if (t->unk5F2 <= 0) {
                return 1;
            }
        }
        break;
    }
    this->unk90[1] += 0x1555;
    for (i = 0; i < 3; i++, p++) {
        switch (p->unk0) {
        case 0:
        case 1:
        default:
            if (p->unk8 >= 2) {
                p->unk8 = 0;
            }
            if (p->unkA >= 9) {
                p->unkA = 9;
            }
            break;
        case 2:
            if (p->unk8 >= 0x28) {
                if (sub->unk0 == 2) {
                    p->unk8 = 0;
                } else {
                    p->unk8 = -((func_088900C4(D_08A631A0, 1) & 0xF) + 0x1E);
                }
            }
            if (p->unk8 == 0) {
                if (this->unk18 == D_089CC438->unk6AF0E) {
                    func_08883B54(D_08A62D8C, 1, 0x8A, 0, this->func_09B67BE8_game_task(), 0, &this->unk40, 1, 0, 0, 0);
                }
            }
            p->unkC += 0x2AAB;
            break;
        }
        p->unk8++;
        p->unkA++;
        if (p->unk4 != 0) {
            switch (p->unk0) {
            case 2:
                p->unk4->unk4 &= ~4;
                break;
            default:
                p->unk4->unk4 &= ~4;
                break;
            }
        }
    }
    return 0;
}

}
