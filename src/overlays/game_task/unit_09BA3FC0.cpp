/* unit_09BA3FC0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA3FC0_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define S32(p, o) (*(s32 *)((p) + (o)))

extern "C" {

void func_09BA3FC0_game_task(Unk09A652A0 *p, s32 b) {
    if (p->unk1E8 == 1 || (u8)b == 0) {
        p->vfunc_6C(0, 4, 0);
    } else {
        p->vfunc_6C(0, 0x17, 0);
    }
    if (S32((char *)p, 0x480) & 0x200) {
        p->unk111C |= 0x2000;
    }
}

}
