/* unit_09AB1078: 0x09AB1078-0x09AB1220, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB1078_game_task.
 */
#include "unk_objects.h"
#include "unk_lists.h"

/* func_09AB1078_game_task: if bit 1 of the flags at +0x48 is set, stores a
 * pointer to member at +0x4C; otherwise looks up a child through
 * func_09C336F0 (top byte of +0x20), stores it at +0x44 and either stores a
 * second pointer to member (not found) or links it (func_09C56DF8), sets the
 * model pointers at +0x2C/+0x30/+0x34, sets flag 0x10, calls virtual slot
 * 0x20 and stores a third pointer to member. Field names are hypotheses.
 * C++ for the virtual call and the pointer to member (__ptmf_test). */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;


struct C { void m(); };
typedef void (Unk09D19760_19030_0::*PMF)();

struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
};

extern "C" {

extern Unk09D19760 *D_09D19760;

extern Unk09D19760_19BC0 *func_09C336F0(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8(Unk09D19760_19BC0 *p, Unk089BB47C *v);

static inline bool test(Unk089BB47C *o) {
    return (o->unk48 & 2) != 0;
}

void Unk089BB47C::vfunc_1C() {
    if (!test(this) == 0) {
        {
            PMF pm = &Unk09D19760_19030_0::vfunc_24;
            if (pm) {
                this->unk4C = pm;
            }
        }
        return;
    }
    this->unk44 = func_09C336F0(D_09D19760, 1, (this->unk20 & 0xFF000000) >> 24, 0);
    if (this->unk44 == 0) {
        {
            PMF pm = &Unk09D19760_19030_0::vfunc_24;
            if (pm) {
                this->unk4C = pm;
            }
        }
    } else {
        this->unk41 = 1;
        func_09C56DF8(this->unk44, this);
        this->unk2C = &this->unkC->unk50;
        this->unk34 = &this->unkC->unk80;
        this->unk30 = &this->unkC->unk70;
        this->unk48 |= 0x10;
        ((VObj *)this)->vfunc_20();
        {
            PMF pm = &Unk09D19760_19030_0::vfunc_20;
            if (pm) {
                this->unk4C = pm;
            }
        }
    }
}

}
