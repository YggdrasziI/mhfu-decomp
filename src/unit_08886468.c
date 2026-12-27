/* unit_08886468: 0x08886468-0x08886530 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"
#include "unk_atrac3.h"

typedef short s16;
typedef int s32;

extern void func_08886850(Unk08A62D94 *, s32, s32);
extern s32 func_088A2338(Unk09A0D260 *);

void func_08886468(Unk08A62D94 *arg0) {
    s16 temp_a0;
    s16 temp_a2;
    s16 temp_a3;
    s16 temp_v0;
    s32 var_s1;
    Unk08A62D94_0 *var_s0;

    var_s1 = 0;
    var_s0 = arg0->unk0;
    do {
        if (var_s0->unk0 == 0) {
            var_s0->unk8 = -1;
        } else {
            temp_a0 = var_s0->unk16;
            if ((temp_a0 > 0) && (var_s0->unk8 == 3)) {
                temp_v0 = temp_a0 - 1;
                var_s0->unk16 = temp_v0;
                temp_a3 = var_s0->unk14;
                temp_a2 = var_s0->unk10;
                func_08886850(arg0, var_s1, temp_a2 + ((s32) ((var_s0->unk12 - temp_a2) * (temp_a3 - temp_v0)) / temp_a3));
            }
            var_s0->unk8 = func_088A2338(var_s0->unk0);
        }
        var_s1 += 1;
        var_s0 += 1;
    } while (var_s1 < 2);
}
