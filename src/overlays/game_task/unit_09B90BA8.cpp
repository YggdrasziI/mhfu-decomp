/* unit_09B90BA8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B90BA8_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_lists.h"

typedef int s32;
typedef unsigned char u8;

typedef void (Unk089BD7F8::*PMF)();
typedef void (Unk09C18FD0_502C::*PMFNode)(Unk09C18FD0_50A0 *);

#define U8(p, k) (*(u8 *)((char *)(p) + (k)))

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

static inline char *get_entry(char *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return ((char **)(base + 0x1220))[i];
}

extern UnkRec28_B *D_09C08700_game_task;
extern char D_09C08738_game_task[];
extern u8 func_088D6A54(UnkObj_A *, u8);
extern char *func_09B66C68_game_task(Unk09C18FD0 *);

static inline void set_owner(Unk09C18FD0_50A0 *n, Unk09C18FD0_502C *o, PMFNode pm) {
    if (o != 0 && pm) {
        n->unk30 = o;
        n->unk34 = pm;
    }
}

void Unk089BD7F8::vfunc_20() {
    Unk089BD7F8_E0 *s;

    this->unk89 = 0;
    this->unk8A = 0;
    this->unkC2 = 0;
    s = &this->unkE0;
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
    this->func_09B674C0_game_task((UnkObj_A *)this->unk10, 1, D_09C08738_game_task);
    this->unk34 = D_09C08700_game_task;
    this->unk38 = 0;
    *(char **)&this->unk84 = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (((char *)this->unk84) != 0) {
        set_owner(this->unk84, this, (PMFNode)&Unk089BD7F8::vfunc_10);
    } else {
        this->func_09B672F8_game_task();
        return;
    }
    if (func_088D6A54((UnkObj_A *)this->unk10, 0x19)) {
        this->unk1E <<= 1;
    }
    this->func_09B671B8_game_task();
    set_pm(this, &Unk089BD7F8::vfunc_24);
    this->vfunc_24();
}

}
