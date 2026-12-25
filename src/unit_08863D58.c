/* unit_08863D58: 0x08863D58-0x08863DF4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_model.h"
#include "unk_objects.h"
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern void func_0885F9A0(UnkObj_A_80_110 *, char *, s32, s32);
extern void func_0886423C(UnkObj_A_80 *, char *, s32, float);

void func_08863D58(UnkObj_A_80 *arg0, char *arg1, s32 arg2, float arg3) {
    s32 var_s1;
    char *var_s0;

    if (arg1 != 0) {
        arg0->unk128[arg2] = 0;
        arg0->unk130[arg2] = 0;
        func_0886423C(arg0, arg1, arg2, arg3);
        var_s1 = 0;
        if ((s32) arg0->unk120 > 0) {
            var_s0 = (char *)arg0;
            do {
                func_0885F9A0((UnkObj_A_80_110 *)*(UnkObj_A_80_110 **)(var_s0 + 0x110), (char *)arg1, arg2, 0);
                var_s1 += 1;
                var_s0 += 4;
            } while (var_s1 < (s32) arg0->unk120);
        }
    }
}
