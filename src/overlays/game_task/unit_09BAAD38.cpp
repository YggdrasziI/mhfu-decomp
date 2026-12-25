/* unit_09BAAD38: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAAD38_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern void func_09A8BB90_game_task(Unk09A652A0 *);

static inline s32 flag10(Unk09A652A0 *p) {
    return (p->unk410 & 0x10) != 0;
}


void func_09BAAD38_game_task(Unk09A652A0 *p, s32 arg1, s32 arg2) {
    p->unk111C &= ~0x800;
    func_09A8BB90_game_task(p);
    switch (arg1) {
    case 0:
        if (flag10(p) == 1) {
            ((Unk09A652A0 *)(char *)p)->vfunc_6C(1, 5, 4);
        } else if (arg2 == 0) {
            ((Unk09A652A0 *)(char *)p)->vfunc_6C(1, 1, 4);
        } else {
            ((Unk09A652A0 *)(char *)p)->vfunc_6C(1, 0xD, 4);
        }
        break;
    case 1:
        if (flag10(p) == 1) {
            ((Unk09A652A0 *)(char *)p)->vfunc_6C(1, 0x14, 4);
        } else if (arg2 == 0) {
            ((Unk09A652A0 *)(char *)p)->vfunc_6C(1, 0xC, 4);
        } else {
            ((Unk09A652A0 *)(char *)p)->vfunc_6C(1, 0xE, 4);
        }
        break;
    case 2:
    case 3:
    default:
        if (flag10(p) == 1) {
            ((Unk09A652A0 *)(char *)p)->vfunc_6C(1, 6, 4);
        } else if (arg1 == 2) {
            ((Unk09A652A0 *)(char *)p)->vfunc_6C(1, 2, 4);
        }
        break;
    }
}

}
