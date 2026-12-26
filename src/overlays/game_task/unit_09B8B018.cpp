/* unit_09B8B018: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8B018_game_task.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_09B8B160_game_task(Unk089BD6A4 *);
extern void func_09C59338(s16, u8, u8, Vec *, f32);
extern void func_09C6F590(UnkObj_A *, Vec *, s32, f32);

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

void Unk089BD6A4::func_09B8B018_game_task() {
    switch (this->unkD) {
    case 0:
    case 1:
    case 5:
    case 6:
    default:
        this->vfunc_28();
        break;
    case 2:
    case 3:
    case 7:
    case 8:
        this->vfunc_24();
        break;
    case 4:
        if (this->unk18 == cur_id(D_089CC438)) {
            func_09B8B160_game_task(this);
            func_09C59338(0, 0xB, 0, &this->unk40, 2.0f);
            func_09C59338(0, 0xB, 1, &this->unk40, 2.0f);
            func_09C6F590((UnkObj_A *)this->unk10, &this->unk40, 0x22, 16.0f);
        }
        this->unk1D = 0;
        this->vfunc_28();
        break;
    }
}

}
