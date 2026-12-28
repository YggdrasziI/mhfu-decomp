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

typedef void (Unk089BD7B4::*PMF)();

#define F32(p, k) (*(f32 *)((char *)(p) + (k)))

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09C121B0 *D_09C121B0_game_task;
extern UnkRec28_B *D_09C080F0_game_task[];
extern void func_09B66CF8_game_task(Unk09C18FD0 *, char *);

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

void Unk089BD7B4::vfunc_24() {
    char *e;

    e = get_entry(D_09C121B0_game_task, this->unk15);
    switch (this->unkD) {
    case 0xF:
    case 0x1D:
    case 0x23:
        this->unk1D = 0x63;
        break;
    case 0x1F:
        if (((Unk09AC46B0 *)e)->unk324[0] == 0x411) {
            if (AT(214.0f) != 0) {
                this->unk14 = 0;
            } else if (AT(176.0f) != 0) {
                if (((Unk09AC46B0 *)e)->vfunc_54() == 1) {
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
        if (((Unk09AC46B0 *)e)->unk324[0] == this->unkC2) {
            this->unk1D = 0x14;
        } else if (((Unk09AC46B0 *)e)->unk324[0] != 0x419 || this->unk14 == 0) {
            this->unk14 = 0;
            set_pm(this, &Unk089BD7B4::vfunc_28);
        }
        return;
    case 0x24:
        this->unk1D = 0x63;
        if (((Unk09AC46B0 *)e)->unk324[0] == 0x413) {
            if (AT(34.0f) == 0 || (u8)between(e, 54.0f, 86.0f)) {
                this->unk26 = 2;
            } else {
                this->unk26 = 3;
            }
        }
        this->unk34 = D_09C080F0_game_task[this->unk26];
        break;
    case 0x27:
        if (((Unk09AC46B0 *)e)->unk324[0] == this->unkC2) {
            this->unk1D = 0x1A;
        } else if (((Unk09AC46B0 *)e)->unk324[0] != 0x442 || this->unk14 == 0) {
            this->unk14 = 0;
            set_pm(this, &Unk089BD7B4::vfunc_28);
        }
        return;
    case 0x2A:
        this->unk1D = 0xA;
        if (F32(e, 0x204) <= F32(e, 0x2CC) || ((Unk09AC46B0 *)e)->unk324[0] != this->unkC2 || this->unk14 == 0) {
            this->unk14 = 0;
            set_pm(this, &Unk089BD7B4::vfunc_28);
        }
        return;
    case 0x31:
        this->unk1D = 0x63;
        if (((Unk09AC46B0 *)e)->unk324[0] == 0x413) {
            if (AT(34.0f) == 0 || (u8)between(e, 54.0f, 86.0f)) {
                this->unk26 = 0x1F;
            } else {
                this->unk26 = 0x20;
            }
        }
        this->unk34 = D_09C080F0_game_task[this->unk26];
        break;
    }
    if (((Unk09AC46B0 *)e)->unk324[0] != this->unkC2 || this->unk14 == 0) {
        this->unk14 = 0;
        set_pm(this, &Unk089BD7B4::vfunc_28);
    }
}

}
