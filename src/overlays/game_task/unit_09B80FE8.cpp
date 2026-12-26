/* unit_09B80FE8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B80FE8_game_task.
 */
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_lists.h"

extern "C" {
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;

static inline void copy_q(char *d, char *s) {
    asm {
        lv.q C000, 0(s)
        sv.q C000, 0(d)
    }
}

void Unk089BD46C::func_09B80FE8_game_task(UnkObj_A *e, char *pos, s32 kind) {
    this->unkD = kind;
    this->unkF = e->unk1E9;
    copy_q((char *)&this->unk40, pos);
    if (e->unk1E9 == 0) {
        if (kind != 2 && kind != 0x16 && kind != 0x23 && kind != 0x29 && kind != 0x38) {
            this->unk15 = e->unk1E6;
            this->unk10 = (UnkObj_A *)e;
            this->unk66 = e->unk1F4;
            this->unk18 = e->unk29A;
        } else {
            this->unk15 = 0;
            this->unk18 = D_089CC438->unk6AF0E;
        }
    } else {
        this->unk15 = e->unk1E6;
        this->unk10 = (UnkObj_A *)e;
        this->unk66 = e->unk1F4;
        this->unk18 = e->unk29A;
    }
    this->func_09B81140_game_task();
}

}
