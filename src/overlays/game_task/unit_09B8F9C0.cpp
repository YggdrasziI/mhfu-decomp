/* unit_09B8F9C0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8F9C0_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_lists.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

struct C {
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
    virtual u8 v54();
};
typedef void (C::*PMF)();

#define U16(p, k) (*(u16 *)((char *)(p) + (k)))
#define S16(p, k) (*(s16 *)((char *)(p) + (k)))

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09C121B0 *D_09C121B0_game_task;
extern s32 D_09C080F0_game_task[];
extern void func_09B66CF8_game_task(Unk09C18FD0 *, char *);
extern void func_09B671B8_game_task(Unk09C18FD0_502C *);
extern s32 func_09B67638_game_task(Unk09C18FD0_502C *, s32);
extern void func_09B674C0_game_task(Unk09C18FD0_502C *, UnkObj_A *, s32, char *);

static inline void set_pm(Unk09C18FD0_502C *o, PMF pm) {
    if (pm) {
        *(PMF *)&o->unk78 = pm;
    }
}

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

extern char D_09C08648_game_task[];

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

void Unk089BD7B4::func_09B8F9C0_game_task() {
    char *e;
    s32 a;
    s32 b;

    e = get_entry(D_09C121B0_game_task, this->unk15);
    func_09B67638_game_task((Unk09C18FD0_502C *)this, 0x20);
    func_09B674C0_game_task((Unk09C18FD0_502C *)this, (UnkObj_A *)e, this->unkD, D_09C08648_game_task);
    if (((C *)e)->v54() == 1) {
        this->unk1E >>= 1;
    }
    this->unk34 = D_09C080F0_game_task[this->unk26];
    this->unk38 = 0;
    this->unk18 = U16(e, 0x29A);
    if (this->unk1C != 0) {
        if (this->unkD == 3) {
            a = abs_vfpu(S16(e, 0x336) % 100);
            b = abs_vfpu((f32)(u32)U16(e, 0x32E));
        } else {
            a = abs_vfpu(S16(e, 0x334) % 100);
            b = abs_vfpu((f32)(u32)U16(e, 0x32C));
        }
        this->unk1C += (u8)(a - b - 1);
        if ((s8)this->unk1C < 0) {
            this->unk1C = 0;
        }
    }
    func_09B671B8_game_task((Unk09C18FD0_502C *)this);
    ((C *)this)->v24();
    set_pm(this, (PMF)&C::v24);
}

}
