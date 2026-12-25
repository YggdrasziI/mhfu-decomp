/* unit_09BAD6D8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAD6D8_game_task.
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
extern s32 func_09BAD868_game_task(Unk09A652A0 *);
extern s32 func_09BAE348_game_task(Unk09A652A0 *, s16);

void func_09BAD6D8_game_task(Unk09A652A0 *p) {
    p->unk111C &= ~0x800;
    func_09A8BB90_game_task((Unk09A652A0 *)p);
    switch ((u8)func_09BAD868_game_task((Unk09A652A0 *)p)) {
    case 0:
        break;
    case 1:
        if (*(s32 *)&p->unk480 & 0xF00000) {
            p->vfunc_6C(1, 0xC, 4);
        } else {
            p->vfunc_6C(1, 0, 4);
        }
        return;
    case 3:
        p->vfunc_6C(1, 2, 4);
        return;
    case 4:
        if ((u8)func_09BAE348_game_task((Unk09A652A0 *)p, 0xF) == 1) {
            p->vfunc_6C(1, 7, 4);
        } else {
            p->vfunc_6C(1, 0x12, 4);
        }
        return;
    case 0xA:
        p->vfunc_6C(1, 4, 4);
        return;
    }
    if (p->unk484 & 0x4000) {
        if (p->unk55A >= 0x4B) {
            p->vfunc_6C(0, 0x1C, 4);
        }
    }
}

}
