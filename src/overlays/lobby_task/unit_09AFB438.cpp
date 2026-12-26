/* unit_09AFB438: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFB438_lobby_task.
 */
#include "unk_stage.h"
#include "unk_effects.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern void func_088C5B74(Unk09A4F060 *, u8, char *, s16, Vec *, Mtx *);

}

void Unk089BB1CC::func_09AFB438_lobby_task() {
    char *p = this->unk34;

    switch (this->unk38) {
    case 0:
        if ((s16)this->unk80.x > this->unk41) {
            this->unk38++;
        }
        if ((s16)this->unk80.x % this->unk40 == 0) {
            func_088C5B74(D_09A4F060, (u8)(this->unk39 + 10), this->unk34, this->unk3C, &this->unk60, 0);
        }
        break;
    case 1:
        this->unk4 &= ~1;
        break;
    }
    this->unk80.x += 0.5f * *(f32 *)(p + 0x94);
}
