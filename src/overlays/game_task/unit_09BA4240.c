/* unit_09BA4240: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA4240_game_task.
 */

#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

void func_09BA4240_game_task(Unk09A652A0 *p) {
    if (p->unk67E == 0) {
        p->unk80.unk128[0] = 0;
        p->unk80.unk128[1] = 0;
        return;
    }
    p->unk80.unk128[0] = 0;
    p->unk80.unk128[1] = 1;
    p->unk80.unk138[0] = 0x580;
    if (p->unk67E > 0) {
        p->unk80.unk138[1] = 0x5E5;
        p->unk80.unk130[0] = p->unk67E;
        p->unk80.unk130[1] = p->unk67E;
    } else {
        p->unk80.unk138[1] = 0x5E6;
        p->unk80.unk130[0] = -p->unk67E;
        p->unk80.unk130[1] = -p->unk67E;
    }
    if (p->unk80.unk130[0] > 0x64) {
        p->unk80.unk130[0] = 0x64;
    }
    if (p->unk80.unk130[1] > 0x64) {
        p->unk80.unk130[1] = 0x64;
    }
}
