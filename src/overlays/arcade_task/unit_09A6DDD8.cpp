/* unit_09A6DDD8: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6DDD8_arcade_task.
 */
#include "unk_task.h"
#include "unk_ui.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk089CBBEC *D_089CBBEC;
}

void Unk089BAD98::func_09A6DDD8_arcade_task() {
    D_089CBBEC->unk5FE = 7;
    D_089CBBEC->unk5FC = 0;
    D_089CBBEC->unk5DA = 0;
    D_089CBBEC->unk586 = 0;
    D_089CBBEC->unk580 = 0xFF;
    D_089CBBEC->unk528 &= ~0x10;
}
