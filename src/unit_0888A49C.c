/* unit_0888A49C: 0x0888A49C-0x0888A538 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_camera.h"

typedef int s32;
typedef unsigned char u8;

extern s32 func_0888B884(char *, Unk089CBBE4_A90_20_r *, void *);
extern s32 func_0888B994(char *, Unk089CBBE4_A98 *, Unk089CBBE4_A90_20_r *, void *);

s32 func_0888A49C(char *arg0, Unk089CBBE4_A98 *arg1, Unk089CBBE4_A90_20_r *arg2, char *arg3) {
    arg1->unk8 = func_0888B884(arg0, arg2, arg3);
    if (func_0888B994(arg0, arg1, arg2, arg3) != 0) {
        arg1->unk4 = arg1->unk0 /
            arg2->unk100[arg1->unk8].unkC;
        return 1;
    }
    arg1->unk4 = 0.0f;
    arg1->unk0 = 0.0f;
    return 0;
}
