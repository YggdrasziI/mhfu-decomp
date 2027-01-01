/* unit_0888B994: 0x0888B994-0x0888BB40 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_camera.h"

typedef int s32;
typedef float f32;
typedef unsigned char u8;

typedef struct {
    char pad[0x40];
} Tbl;

extern Tbl D_08A62DA0[];

extern void func_0888C3AC(char *, Unk089CBBE4_A90_20_r_100 *, s32);
extern s32 func_0888BC40(char *, void *, Tbl *, f32 *, s32);
extern s32 func_0888BB40(char *, Unk089CBBE4_A98 *, Unk089CBBE4_A90_20_r_100 *, void *, s32);

s32 func_0888B994(char *arg0, Unk089CBBE4_A98 *arg1, Unk089CBBE4_A90_20_r *arg2, f32 *arg3) {
    char buf[0x14];
    s32 r;
    s32 v;

    func_0888C3AC(arg0, arg2->unk100, arg2->unk260);
    v = func_0888BC40(arg0, buf, &D_08A62DA0[arg1->unk8], arg3, arg2->unk261);
    if (v == 0) {
        arg1->unk0 = 0.0f;
        return 0;
    }
    r = func_0888BB40(arg0, arg1, &arg2->unk100[arg1->unk8], buf, v);
    if (r > 0) {
        if (arg1->unk8 < arg2->unk260 - 2) {
            v = func_0888BC40(arg0, buf, &D_08A62DA0[arg1->unk8 + 1], arg3, arg2->unk261);
            if (v != 0) {
                arg1->unk8++;
                func_0888BB40(arg0, arg1, &arg2->unk100[arg1->unk8], buf, v);
            }
        }
    } else if (r < 0) {
        if (arg1->unk8 > 0) {
            v = func_0888BC40(arg0, buf, &D_08A62DA0[arg1->unk8 - 1], arg3, arg2->unk261);
            if (v != 0) {
                arg1->unk8--;
                func_0888BB40(arg0, arg1, &arg2->unk100[arg1->unk8], buf, v);
            }
        }
    }
    return 1;
}
