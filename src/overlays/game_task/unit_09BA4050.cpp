/* unit_09BA4050: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA4050_game_task.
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

extern s32 func_08865C88(UnkObj_A *, s32);
extern void func_09BA3FC0_game_task(Unk09A652A0 *, s32);

void func_09BA4050_game_task(Unk09A652A0 *p) {
    s32 f = (func_08865C88(p, 0x2001600) & 0x2000600) != 0;

    if ((p->unk67C == 0 || (p->unk67C < p->unk67D && p->unk67C < p->unk646)) &&
        p->unk646 > 0) {
        if (p->unk1E8 == 1) {
            p->vfunc_6C(1, 6, 4);
        } else if ((u8)f == 0) {
            p->vfunc_6C(1, 6, 4);
        } else {
            p->vfunc_6C(1, 7, 4);
        }
        if (S32((char *)p, 0x480) & 0x200) {
            p->unk111C |= 0x2000;
        }
    } else {
        func_09BA3FC0_game_task(p, f);
    }
}

}
