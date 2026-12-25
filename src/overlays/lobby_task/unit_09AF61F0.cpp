/* unit_09AF61F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF61F0_lobby_task.
 */
#include "unk_nodes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef union Col {
    u32 w;
    struct {
        u8 r, g, b, a;
    } c;
} Col;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {



void func_09AF61F0_lobby_task(Unk09D19760_19030_0 *o) {
    o->unk38 = 0;
    o->unk48 |= 0x10;
    o->vfunc_20();
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

}
