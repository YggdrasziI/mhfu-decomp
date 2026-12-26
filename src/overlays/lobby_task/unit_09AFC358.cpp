/* unit_09AFC358: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFC358_lobby_task.
 */
#include "unk_village.h"
#include "unk_effects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {
extern Unk09CFB898 *D_09CFB898;
extern s32 func_09C1C108(Unk09CFB898 *);

static inline void set_next(Unk089BB1EC *o) {
    PMF pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09AFC358_lobby_task */
void Unk089BB1EC::vfunc_18() {
    if ((this->unk34->unk0 & 1) && func_09C1C108(D_09CFB898) != 2) {
        set_next(this);
        return;
    }
    this->unk3A = (this->unk3A + 1) & 0xF;
}
}
