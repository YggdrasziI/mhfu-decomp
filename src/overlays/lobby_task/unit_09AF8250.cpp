/* unit_09AF8250: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF8250_lobby_task.
 * Steps the counter at +0x38 modulo the limit of the parameter block.
 */
#include "unk_effects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* func_09AF8250_lobby_task */
void Unk089BB13C::vfunc_18() {
    this->unk38 = (this->unk38 + 1) % this->unk34->unk4;
}
