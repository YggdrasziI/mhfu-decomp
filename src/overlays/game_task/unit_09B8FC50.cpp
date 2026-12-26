/* unit_09B8FC50: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8FC50_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_lists.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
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
#define F32(p, k) (*(f32 *)((char *)(p) + (k)))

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

extern u8 func_08864408(UnkObj_A_80 *, s32, f32);

#define AT(t) func_08864408((UnkObj_A_80 *)(e + 0x80), 0, t)

static inline s32 between(char *e, f32 a, f32 b) {
    if (AT(a) != 0 && AT(b) == 0) {
        return 1;
    }
    return 0;
}

void Unk089BD7B4::func_09B8FC50_game_task() {
    char *e;

    e = get_entry(D_09C121B0_game_task, this->unk15);
    switch (this->unkD) {
    case 0xF:
    case 0x1D:
    case 0x23:
        this->unk1D = 0x63;
        break;
    case 0x1F:
        if (U16(e, 0x324) == 0x411) {
            if (AT(214.0f) != 0) {
                this->unk14 = 0;
            } else if (AT(176.0f) != 0) {
                if (((C *)e)->v54() == 1) {
                    this->unk14 = 0;
                } else {
                    this->unk26 = 0x17;
                }
            } else if (AT(148.0f) != 0) {
                this->unk26 = 2;
            } else if (AT(98.0f) != 0) {
                this->unk26 = 3;
            } else if (AT(52.0f) != 0) {
                this->unk26 = 2;
            } else {
                this->unk26 = 3;
            }
        }
        this->unk34 = D_09C080F0_game_task[this->unk26];
        break;
    case 0x21:
    case 0x2B:
        if (U16(e, 0x324) == this->unkC2) {
            this->unk1D = 0x14;
        } else if (U16(e, 0x324) != 0x419 || this->unk14 == 0) {
            this->unk14 = 0;
            set_pm(this, (PMF)&C::v28);
        }
        return;
    case 0x24:
        this->unk1D = 0x63;
        if (U16(e, 0x324) == 0x413) {
            if (AT(34.0f) == 0 || (u8)between(e, 54.0f, 86.0f)) {
                this->unk26 = 2;
            } else {
                this->unk26 = 3;
            }
        }
        this->unk34 = D_09C080F0_game_task[this->unk26];
        break;
    case 0x27:
        if (U16(e, 0x324) == this->unkC2) {
            this->unk1D = 0x1A;
        } else if (U16(e, 0x324) != 0x442 || this->unk14 == 0) {
            this->unk14 = 0;
            set_pm(this, (PMF)&C::v28);
        }
        return;
    case 0x2A:
        this->unk1D = 0xA;
        if (F32(e, 0x204) <= F32(e, 0x2CC) || U16(e, 0x324) != this->unkC2 || this->unk14 == 0) {
            this->unk14 = 0;
            set_pm(this, (PMF)&C::v28);
        }
        return;
    case 0x31:
        this->unk1D = 0x63;
        if (U16(e, 0x324) == 0x413) {
            if (AT(34.0f) == 0 || (u8)between(e, 54.0f, 86.0f)) {
                this->unk26 = 0x1F;
            } else {
                this->unk26 = 0x20;
            }
        }
        this->unk34 = D_09C080F0_game_task[this->unk26];
        break;
    }
    if (U16(e, 0x324) != this->unkC2 || this->unk14 == 0) {
        this->unk14 = 0;
        set_pm(this, (PMF)&C::v28);
    }
}

}
