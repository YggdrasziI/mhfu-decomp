/* unit_09AFEC38: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFEC38_lobby_task.
 */
#include "unk_vec.h"
#include "unk_effects.h"

#pragma exceptions off

#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern void *func_08897BD8(Vec *, Vec *, Vec *);

}

void Unk089BB24C::func_09AFEC38_lobby_task() {
    f32 t;
    f32 d;

    if (this->unk50.y < -10.0f) {
        this->unk4 &= ~1;
        return;
    }
    func_08897BD8(&this->unk60, &this->unk60, &this->unk70);
    t = 9.8f * (f32)(this->unk3C * this->unk3C) / 60.0f;
    d = t - *(f32 *)&this->unk44;
    this->unk50.y -= d;
    *(f32 *)&this->unk44 = t;
}
