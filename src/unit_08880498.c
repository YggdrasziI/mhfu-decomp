/* unit_08880498: 0x08880498-0x0888051C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef short s16;
typedef int s32;

extern Unk08A62D8C *D_08A62D8C;
extern s32 func_0887F7F8(Unk08A62D84 *, s16);
extern s32 func_08885DB0(Unk08A62D90 *, s16);
extern s32 func_088863BC(Unk08A62D94 *, s16);
extern void func_0890BFA4(s32);

s32 func_08880498(Unk08A62D8C *arg0, s16 arg1) {
    if (arg0 != 0) {
        func_08885DB0((Unk08A62D90 *)(&arg0->unk8B00), -1);
        func_0887F7F8(&arg0->unk8980, -1);
        func_088863BC(&arg0->unk0, -1);
        if (arg0 != 0) {
            D_08A62D8C = 0;
        }
        if (arg1 > 0) {
            func_0890BFA4((int) arg0);
        }
    }
    return (int) arg0;
}
