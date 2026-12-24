/* unit_0888571C: 0x0888571C-0x08885798 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;
typedef unsigned short u16;
typedef short s16;

extern Unk08A62D84 *D_08A62D84;

extern void func_08880384(Unk08A62D84 *, s32, s32);
extern void func_088803C4(Unk08A62D84 *, u16, u16, s16);

void func_0888571C(Unk08A62D8C *arg0, s32 arg1, s32 arg2) {
    s32 i;

    for (i = 1; i <= 10; i++) {
        func_08880384(D_08A62D84, i, arg1);
    }
    if (arg2 == 0) {
        func_088803C4(D_08A62D84, 0, 0x1000, arg1);
    }
}
