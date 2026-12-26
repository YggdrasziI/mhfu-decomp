/* unit_09AFF670: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFF670_lobby_task.
 */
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

extern void func_09AF64E0_lobby_task(s32, s32, char *, f32);

}

void Unk089BB26C::func_09AFF670_lobby_task() {
    func_09AF64E0_lobby_task(0, 9, this->unk50, this->unk64);
    this->unk4 &= ~1;
}
