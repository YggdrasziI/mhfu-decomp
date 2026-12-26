/* unit_09AF44E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF44E0_lobby_task.
 */
#include "unk_lists.h"
#pragma exceptions off
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {

void Unk089BB09C::func_09AF44E0_lobby_task() {
    switch (this->unk28) {
    case 0:
        if (this->unk38 >= 5) {
            this->unk10.y = 18.0f + this->unk70.y;
            this->unk28++;
        } else {
            this->unk10.y = this->unk70.y + this->func_09AF4608_lobby_task(10.0f, 18.0f, (f32)this->unk38);
        }
        break;
    case 1:
        if (this->unk38 >= 10) {
            this->unk10.y = this->unk70.y - 32.0f;
            this->unk28++;
        } else {
            this->unk10.y = this->unk70.y + this->func_09AF4608_lobby_task(10.0f, 50.0f, (f32)this->unk38) - 32.0f;
        }
        break;
    }
    this->unkB0.x *= this->unkB0.w;
    this->unkB0.y *= this->unkB0.w;
    this->unkB0.z *= this->unkB0.w;
}

}
