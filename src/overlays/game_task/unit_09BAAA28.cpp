/* unit_09BAAA28: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAAA28_game_task.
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
extern s32 func_09A8B690_game_task(UnkObj_A *, u32);
extern void func_09BAAD38_game_task(Unk09A652A0 *, s32, s32);

void func_09BAAA28_game_task(Unk09A652A0 *p) {
    p->unk111C &= ~0x800;
    func_09A8BB90_game_task(p);
    if (p->unk1120 == 3) {
        func_09BAAD38_game_task(p, 2, 0);
    } else if (p->unk1120 == 2) {
        ((Unk09A652A0 *)(char *)p)->vfunc_6C(1, 0, 4);
    } else if (p->unk1120 == 1) {
        if ((u8)func_09A8B690_game_task((UnkObj_A *)p, 0x800000) == 0) {
            func_09BAAD38_game_task(p, 0, 0);
        } else {
            func_09BAAD38_game_task(p, 1, 0);
        }
        return;
    } else if ((p->unk484 & 0x4000) && p->unk55A >= 0x4B) {
        ((Unk09A652A0 *)(char *)p)->vfunc_6C(0, 0x1C, 4);
    }
}

}
