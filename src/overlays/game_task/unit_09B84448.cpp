/* unit_09B84448: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B84448_game_task.
 */
#include "unk_sound.h"
#include "unk_lists.h"
#include "unk_game.h"
#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Slot {
    char pad0[4];
    char *node;
    char pad8[8];
} Slot;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern void func_09B66CF8_game_task(Unk09C18FD0 *, char *);
extern void func_09C752D0(Vec *, s32, f32);

void Unk089BD4B0::func_09B84448_game_task() {
    Slot *s = (Slot *)((char *)this + 0x104);
    s32 i;

    if (this->unk18 == D_089CC438->unk6AF0E) {
        func_09C752D0(&this->unk40, 0, 0.5f);
        func_08883B54(D_08A62D8C, 1, 0x4D, 0, ((Unk09C18FD0_502C *)this)->func_09B67BE8_game_task(), 0, &this->unk40, 1, 0, 0, 0);
    }
    for (i = 0; i < 3; i++, s++) {
        if (s->node != 0) {
            func_09B66CF8_game_task(D_09C18FD0_game_task, s->node);
            s->node = 0;
        }
    }
}

}
