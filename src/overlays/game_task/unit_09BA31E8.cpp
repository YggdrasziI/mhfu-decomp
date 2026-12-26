/* unit_09BA31E8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA31E8_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define F32(p, o) (*(f32 *)((p) + (o)))

extern "C" {

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09C5F6E0(UnkObj_A *, s32, s32, s32);

s32 func_09BA31E8_game_task(Unk09A652A0 *p, s32 a) {
    switch (p->unk397) {
    case 0:
        func_09C5F6E0(p, 0xF, 0, 0);
        return 0;
    case 1:
        p->unk33C = 0;
        p->unk396 = 0;
        if (a == 0) {
            p->unk614 &= ~0x800;
        }
        p->vfunc_6C(1, 3, 0);
        return 0;
    case 2:
    case 3:
        func_088D5C74(p, p->unk324[0], 0, (s16)(F32((char *)p, 0x90) - 2.0f));
        p->unk46A = 2;
        return 1;
    default:
        return 0;
    }
}

}
