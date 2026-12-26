/* unit_09B90BA8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B90BA8_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_lists.h"

typedef int s32;
typedef unsigned char u8;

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

#define U8(p, k) (*(u8 *)((char *)(p) + (k)))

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

static inline char *get_entry(char *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return ((char **)(base + 0x1220))[i];
}

extern s32 D_09C08700_game_task;
extern char D_09C08738_game_task[];
extern u8 func_088D6A54(UnkObj_A *, u8);
extern char *func_09B66C68_game_task(Unk09C18FD0 *);
extern void func_09B672F8_game_task(Unk09C18FD0_502C *);

static inline void set_owner(char *n, Unk09C18FD0_502C *o, PMF pm) {
    if (o != 0 && pm) {
        *(Unk09C18FD0_502C **)(n + 0x30) = o;
        *(PMF *)(n + 0x34) = pm;
    }
}

void Unk089BD7F8::func_09B90BA8_game_task() {
    char *s;

    this->unk89 = 0;
    this->unk8A = 0;
    this->unkC2 = 0;
    s = (char *)((char *)this + 0xE0);
    if (U8(s, 0x4B) <= 0) {
        if (this->unkD == 1) {
            U8(s, 0x49) = 0xA;
        } else {
            U8(s, 0x49) = 0xD;
        }
    } else {
        U8(s, 0x49) = 0;
    }
    this->unk14 = 0;
    func_09B674C0_game_task((Unk09C18FD0_502C *)this, (UnkObj_A *)this->unk10, 1, D_09C08738_game_task);
    this->unk34 = D_09C08700_game_task;
    this->unk38 = 0;
    *(char **)&this->unk84 = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (((char *)this->unk84) != 0) {
        set_owner(((char *)this->unk84), this, (PMF)&C::v10);
    } else {
        func_09B672F8_game_task((Unk09C18FD0_502C *)this);
        return;
    }
    if (func_088D6A54((UnkObj_A *)this->unk10, 0x19)) {
        this->unk1E <<= 1;
    }
    func_09B671B8_game_task((Unk09C18FD0_502C *)this);
    set_pm(this, (PMF)&C::v24);
    ((C *)this)->v24();
}

}
