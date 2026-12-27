/* unit_0887FFE8: 0x0887FFE8-0x088800C0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_sound.h"
#include "unk_types_boot.h"

typedef int s32;

extern s32 func_0887FF24(Unk08A62D84 *, s32);
extern s32 func_0889EADC(s32, s32, Unk0889EADC_2 *);

s32 func_0887FFE8(Unk08A62D84 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5,
                  s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    Unk0889EADC_2 t;

    if (func_0887FF24(arg0, arg1) != 0) {
        t.unk0[10] = arg8;
        t.unk0[1] = arg3;
        t.unk0[12] = arg6;
        t.unk0[9] = arg7;
        t.unk0[14] = arg9;
        t.unk0[0] = 0x2B01;
        if (arg4 != -1) {
            t.unk0[0] |= 4;
            t.unk0[3] = arg4;
        }
        if (arg5 != -1) {
            t.unk0[0] |= 8;
            t.unk0[4] = arg5;
        }
        return func_0889EADC(arg1, arg2, &t);
    }
    return 0;
}
