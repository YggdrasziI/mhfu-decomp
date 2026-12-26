/* unit_09AFB7D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFB7D8_lobby_task.
 */
#include "unk_vec.h"
#include "unk_effects.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

void Unk089BB1CC::func_09AFB7D8_lobby_task() {
    char *p = this->unk34;

    switch (this->unk38) {
    case 0:
        if ((s16)this->unk80.x < 50) {
            this->unk50.y = this->unk60.y + this->unk80.y * this->unk80.x - 23.0f;
        }
        if ((s16)this->unk80.x >= this->unk40) {
            this->unk50.y = this->unk60.y;
            this->unk38++;
        }
        break;
    case 1:
        this->unk4 &= ~1;
        break;
    }
    this->unk80.x += 0.5f * *(f32 *)(p + 0x94);
}
