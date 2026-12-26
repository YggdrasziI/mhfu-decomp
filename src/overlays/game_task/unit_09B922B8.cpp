/* unit_09B922B8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B922B8_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_lists.h"

typedef int s32;

typedef void (Unk09C18FD0_502C::*PMF)();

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
        o->unk78 = pm;
    }
}

static inline char *get_entry(char *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return ((char **)(base + 0x1220))[i];
}

void Unk089BD7F8::func_09B922B8_game_task() {
    this->unk14 = 0;
    set_pm(this, (PMF)&Unk09C18FD0_502C::vfunc_38);
    if (((char *)this->unk84) != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, ((char *)this->unk84));
        *(char **)&this->unk84 = 0;
    }
}

}
