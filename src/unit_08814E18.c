/* unit_08814E18: 0x08814E18-0x08815004 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

void func_08812DB8(Unk089CBBE4 *arg0, char *arg1);
void func_08815004(Unk089CBBE4 *arg0, s32 arg1);

static inline void vcopy(void *src, void *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

#pragma optimize_for_size off

void func_08814E18(Unk089CBBE4 *arg0) {
    s32 i;
    Unk089CBBE4_B0 *p;

    for (i = 0; i < 3; i++) {
        if ((u8)arg0->unkAB0[i].unk10 != 0) {
            if (--arg0->unkAB0[i].unk12 <= 0) {
                *(u8 *)&arg0->unkAB0[i].unk10 = 0;
            }
        }
    }
    p = &arg0->unkB0[arg0->unkA8D];
    vcopy(&p->unk0, (char *)&arg0->unk20);
    vcopy(&p->unk10, (char *)&arg0->unk30);
    arg0->unkA0 = p->unk80;
    arg0->unkA8 = p->unk88;
    arg0->unkDC4 = -1;
    if (arg0->unkB0[5].unk91 != 0) {
        arg0->unkDC4 = 5;
    } else if (arg0->unkB0[3].unk91 != 0) {
        arg0->unkDC4 = 3;
    } else if (arg0->unkB0[4].unk91 != 0) {
        arg0->unkDC4 = 4;
    }
    if (arg0->unkDC4 > 0) {
        p = &arg0->unkB0[arg0->unkDC4];
        vcopy(&p->unk0, (char *)arg0->unkB40);
        vcopy(&p->unk10, (char *)arg0->unkB50);
        if (arg0->unkDC4 == 5) {
            func_08812DB8(arg0, (char *)arg0->unkAB0[2].unk0);
        } else if (arg0->unkDC4 == 3) {
            func_08812DB8(arg0, (char *)arg0->unkAB0[1].unk0);
        } else if (arg0->unkDC4 == 4) {
            func_08812DB8(arg0, (char *)arg0->unkAB0[0].unk0);
        }
        arg0->unkB34 = p->unk80;
        arg0->unkC = p->unk88;
        arg0->unkA88 = 0;
    } else {
        vcopy((char *)&arg0->unk20, (char *)arg0->unkB40);
        vcopy((char *)&arg0->unk30, (char *)arg0->unkB50);
        func_08812DB8(arg0, (char *)arg0->unkAB0[0].unk0);
        arg0->unkB34 = arg0->unkA0;
        arg0->unkC = arg0->unkA8;
    }
    func_08815004(arg0, arg0->unkDC4);
}
