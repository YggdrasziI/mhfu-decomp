/* unit_09B810E0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B810E0_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
}

static inline void copy_q(char *d, char *s) {
    asm {
        lv.q C000, 0(s)
        sv.q C000, 0(d)
    }
}

void Unk089BD46C::func_09B810E0_game_task(Unk09A652A0 *e, char *pos, s32 kind, u16 arg4, u8 arg5) {
    this->unkD = kind;
    this->unk15 = e->unk1E6;
    this->unk10 = e;
    this->unkF = e->unk1E9;
    this->unk18 = arg4;
    copy_q((char *)&this->unk40, pos);
    this->func_09B81140_game_task();
    this->unk8A = arg5;
}
