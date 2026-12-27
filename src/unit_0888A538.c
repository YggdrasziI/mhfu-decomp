/* unit_0888A538: 0x0888A538-0x0888A668 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_camera.h"

typedef int s32;
typedef unsigned char u8;

extern s32 func_0888B884(char *, Unk089CBBE4_A90_20_r *, void *);
extern s32 func_0888B994(char *, Unk089CBBE4_A98 *, Unk089CBBE4_A90_20_r *, void *);
extern void func_0888A388(char *, Unk089CBBE4_A98 *, Unk089CBBE4_A90_20_r *, float, s32);

s32 func_0888A538(char *arg0, Unk089CBBE4_A98 *arg1, Unk089CBBE4_A90_20_r *arg2, char *arg3) {
    Unk089CBBE4_A98 tmp;
    float target;
    float cur;

    tmp.unk8 = func_0888B884(arg0, arg2, arg3);
    if (func_0888B994(arg0, &tmp, arg2, arg3) != 0) {
        if (arg1->unk8 == tmp.unk8) {
            target = tmp.unk0;
            cur = arg1->unk0;
            if (cur < target) {
                if (target - cur <= 0.5f) {
                    arg1->unk0 = target;
                } else {
                    arg1->unk0 += 0.5f;
                }
            } else if (cur > target) {
                if (cur - target <= 0.5f) {
                    arg1->unk0 = target;
                } else {
                    arg1->unk0 = cur - 0.5f;
                }
            }
        } else {
            func_0888A388(arg0, arg1, arg2, tmp.unk0, tmp.unk8);
        }
        arg1->unk4 = arg1->unk0 / arg2->unk100[arg1->unk8].unkC;
        return 1;
    }
    return 0;
}
