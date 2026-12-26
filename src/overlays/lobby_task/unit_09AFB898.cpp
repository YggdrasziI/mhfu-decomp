/* unit_09AFB898: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFB898_lobby_task.
 */
#include "unk_game.h"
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

extern Unk089CC438 *D_089CC438;
extern f32 func_088526B4(Unk089CC438 *);

#define SPIN() (6.2831855f * ((0.5f + 0.5f * func_088526B4(D_089CC438)) / 360.0f))

}

void Unk089BB1CC::func_09AFB898_lobby_task() {
    switch (this->unk38) {
    case 0:
        if (this->unk3E > 8) {
            this->unk3A -= 60;
        }
        if (this->unk3E >= 12) {
            this->unk38++;
        }
        this->unk50.x += this->unk80.x;
        this->unk50.y = this->unk60.y + this->func_09AFBC80_lobby_task(12.0f, this->unk80.y, (f32)(u32)this->unk3E);
        this->unk90.x += SPIN();
        this->unk90.y += SPIN();
        this->unk90.z += SPIN();
        break;
    case 1:
        this->unk4 &= ~1;
        break;
    }
}
