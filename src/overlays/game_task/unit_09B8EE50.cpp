/* unit_09B8EE50: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8EE50_game_task.
 */
#include "unk_lists.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Def {
    s16 h0;
    s16 h2;
    char pad4[0x1C];
} Def;

extern "C" {

extern Def D_09C0BD40_game_task[];
extern s8 *D_09C05FC8_game_task[];

s32 Unk089BD72C::func_09B8EE50_game_task() {
    Def *def = &D_09C0BD40_game_task[this->unkD];
    Unk089BD72C_E0 *e;
    s8 *t;
    s32 lim;
    s32 ret;

    if (def->h2 == -1) {
        return 0;
    }
    e = &this->unkE0;
    ret = 0;
    t = D_09C05FC8_game_task[def->h2];
    while (e->unk1 != 0xFF) {
        lim = t[e->unk1];
        if (!(this->unkC2 > lim)) {
            break;
        }
        ret = 1;
        if (lim < 0) {
            e->unk1 = 0xFF;
            this->unk14 = 0;
            break;
        }
        e->unk1 += 1;
    }
    return ret;
}

}
