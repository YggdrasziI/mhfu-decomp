/* unit_0888491C: 0x0888491C-0x088849B4 (ULES01213) */
#include "unk_sound.h"

typedef int s32;

extern s32 func_088855D0(Unk08A62D8C *, s32);
extern void func_08884748(Unk08A62D8C *, s32, s32, s32, s32, void *, s32, s32, s32);

void func_0888491C(Unk08A62D8C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, char *arg5, s32 arg6, s32 arg7, s32 arg8) {
    func_08884748(arg0, func_088855D0(arg0, arg1), arg2, arg3, arg4, arg5, arg6, arg7, arg8);
}
