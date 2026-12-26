/* unit_09B83920: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B83920_game_task.
 * Owns the jump table 0x09C10348 (8 words) and four pointers to virtual
 * members, 12 bytes each, 8-aligned, all {0, 0x28, 0} (v28): 0x09C03088,
 * 0x09C03098, 0x09C030A8 and 0x09C030B8.
 */
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_game.h"
#include "unk_lists.h"

#pragma optimize_for_size off

typedef signed int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09C18FD0_502C::*PMF)();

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
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09B642D0_game_task(Unk09C18FD0 *, UnkObj_A *, void *, s32, u16, u8);
extern s32 func_09B67BE8_game_task(Unk089BD4B0 *);
extern u8 func_09B83E80_game_task(Unk089BD4B0 *);
extern void func_09B846B8_game_task(Unk089BD4B0 *);
extern void func_09B84750_game_task(Unk089BD4B0 *);
extern void func_09C752D0(Vec *, s32, f32);
extern void func_09CB22E8(Vec *, s32, f32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Unk089BD4B0 *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

void Unk089BD4B0::func_09B83920_game_task() {
    if (++this->unkC2 > 9000) {
        if (this->unk76 == 0) {
            VObj *p = (VObj *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
            p->v54(0xF, 0, this, 0);
        }
        this->unk14 = 0;
        set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        return;
    }
    switch (this->unkD) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 6:
    case 7:
    default:
        if (this->unk3C != 0) {
            if (this->unk76 == 0) {
                Unk09A4F0C4 *m = D_09A4F0C4;
                VObj *p = (VObj *)func_088DCEBC((Unk09A4F0C4 *)m, D_089CC438->unk28);
                p->v54(9, 0, this, 0);
            }
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            if (this->unkD == 0) {
                if (this->unk18 == cur_id(D_089CC438)) {
                    func_09C752D0(&this->unk40, 0x10, 2.0f);
                }
                func_09B642D0_game_task(D_09C18FD0_game_task, this->unk10, &this->unk40, 2, this->unk18, this->unk8A);
            } else if (this->unkD == 1) {
                if (this->unk18 == cur_id(D_089CC438)) {
                    func_09C752D0(&this->unk40, 0x10, 3.0f);
                }
                func_09B642D0_game_task(D_09C18FD0_game_task, this->unk10, &this->unk40, 0x16, this->unk18, this->unk8A);
            } else if (this->unkD == 7) {
                if (this->unk18 == cur_id(D_089CC438)) {
                    func_09C752D0(&this->unk40, 0x10, 2.0f);
                }
                func_09B642D0_game_task(D_09C18FD0_game_task, this->unk10, &this->unk40, 0x29, this->unk18, this->unk8A);
            } else {
                if (this->unk18 == cur_id(D_089CC438)) {
                    func_09CB22E8(&this->unk40, 0xD, 1.0f);
                    func_09CB22E8(&this->unk40, 0xE, 1.0f);
                    func_08883B54(D_08A62D8C, 1, 0x93, 0, func_09B67BE8_game_task(this), 0, &this->unk40, 1, 0, 0, 0);
                }
                func_09B642D0_game_task(D_09C18FD0_game_task, this->unk10, &this->unk40, 0x23, this->unk18, this->unk8A);
            }
        } else if (this->unkD == 7) {
            func_09B84750_game_task(this);
        }
        break;
    case 4:
        if (func_09B83E80_game_task(this) == 1) {
            this->unk14 = 0;
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        this->unk1D = 0x63;
        break;
    case 5:
        if (this->unkC2 <= 0xE0) {
            func_09B846B8_game_task(this);
            this->unk1C = 0x63;
        } else if (this->unkC4 == 0) {
            this->unk1C = 5;
            if (this->unk18 == cur_id(D_089CC438)) {
                func_08883B54(D_08A62D8C, 1, 0x4F, 0, func_09B67BE8_game_task(this), 0, &this->unk40, 0xE, 0, 0, 0);
                func_09C752D0(&this->unk40, 0x10, 2.0f);
            }
            this->unkC4++;
            this->unk140 = 0;
        }
        if (this->unk14 == 0) {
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
