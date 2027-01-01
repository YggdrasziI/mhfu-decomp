/* unit_088131FC: 0x088131FC-0x08813320 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#pragma opt_propagation off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;

void func_088131FC(Unk089CBBE4 *arg0, UnkObj_A *arg1, u8 arg2) {
    Unk089CBBE4_B0_A0_4_10 *s = &arg0->unkB0[4].unkA0.view4.unk10;
    char *src;
    char *dst;
    s32 n;

    if (arg2 == 1) {
        s->unk0 = 0;
        s->unk30 = 2;
        s->unk36 = 0xF;
    } else {
        if (s->unk30 == 2) {
            s->unk0 = 0;
        }
        s->unk30 = 1;
    }
    if (arg1 != 0) {
        s->unk0 = 0;
        n = 0;
        s->unk54 = 0;
        s->unk4[n] = (char *)arg1;
        *(s32 *)&s->unk50 = 0x3F060A92;
        s->unk34 = 0xF;
        s->unk31[s->unk54] = 0;
        dst = (char *)&s->unk10;
        src = (char *)&arg1->unk200;
        asm {
            lv.q C000, 0(src)
            sv.q C000, 0(dst)
        }
    } else {
        s->unk4[s->unk54] = (char *)arg1;
        *(s32 *)&s->unk50 = 0x3F060A92;
        s->unk34 = 0xF;
        switch (s->unk31[s->unk54]) {
        case 4:
            ((s32 *)s->unk38)[s->unk54] = 0x43200000;
            ((s32 *)s->unk44)[s->unk54] = 0x42F00000;
            break;
        default:
            ((s32 *)s->unk38)[s->unk54] = 0x42F00000;
            ((s32 *)s->unk44)[s->unk54] = 0x43960000;
            break;
        }
    }
}
