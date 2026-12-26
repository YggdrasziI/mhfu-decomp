/* unit_09A6B390: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B390_arcade_task.
 */
#include "unk_task.h"
#include "unk_objects.h"
#include "unk_player.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern void func_088DB534(Unk09A4F0C4 *, u8);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088DBA0C(Unk09A4F0C4 *, s32);
}

void Unk089BAD98::func_09A6B390_arcade_task() {
    s32 i;

    for (i = 0; i < 5; i++) {
        func_088DB534(D_09A4F0C4, i);
        if (func_088DCEBC(D_09A4F0C4, i) != 0) {
            func_088DBA0C(D_09A4F0C4, i);
        }
    }
}
