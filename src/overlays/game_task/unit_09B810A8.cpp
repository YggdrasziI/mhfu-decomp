/* unit_09B810A8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B810A8_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"

extern "C" {
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;


static inline void copy_q(char *d, char *s) {
    asm {
        lv.q C000, 0(s)
        sv.q C000, 0(d)
    }
}

void Unk089BD46C::func_09B810A8_game_task(UnkObj_A *e, char *pos, s32 kind, u16 arg4) {
    this->unkD = kind;
    this->unkF = e->unk1E9;
    this->unk15 = e->unk1E6;
    this->unk10 = (UnkObj_A *)e;
    this->unk66 = e->unk1F4;
    this->unk18 = arg4;
    copy_q((char *)&this->unk40, pos);
    this->func_09B81140_game_task();
}

}
