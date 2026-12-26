/* unit_09A6B490: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B490_arcade_task.
 */
#include "unk_task.h"
#include "unk_net.h"
#include "unk_game.h"
#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A0B544 *D_09A0B544;
extern void func_0889D0E0(Unk09A0B544 *, void *, s32);
}

void Unk089BAD98::func_09A6B490_arcade_task() {
    func_0889D0E0(D_09A0B544, D_089CC438->unk30[0].unk10, 0x7C);
}
