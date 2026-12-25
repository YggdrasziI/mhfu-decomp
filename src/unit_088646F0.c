/* unit_088646F0: 0x088646F0-0x0886477C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_model.h"
#include "unk_draw.h"

typedef unsigned short u16;
typedef int s32;

extern Unk089CBFFC *D_089CBFFC;
extern void func_0884CDE4(Unk089CBFFC *, char *);
extern void func_0886477C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

void func_088646F0(UnkObj_A_50 *arg0, UnkObj_A_80 *arg1, UnkObj_A_70 *arg2, char *arg3) {
    s32 var_s0;

    func_0884CDE4(D_089CBFFC, arg3);
    var_s0 = 0;
    if (arg0->unk0->unk1C > 0) {
        do {
            func_0886477C(arg0, arg1, arg2, var_s0);
            var_s0 += 1;
        } while (var_s0 < arg0->unk0->unk1C);
    }
}
