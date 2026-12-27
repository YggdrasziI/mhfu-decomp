/* unit_0888AFEC: 0x0888AFEC-0x0888B1C0 (ULES01213)
 *
 * func_0888AFEC: VFPU asm block for the 16-byte copies (notes/COMPILER.md,
 * "VFPU in asm blocks"). Other values of the state byte at +0x9C return an
 * unset result, as in the original.
 */
#include "unk_camera.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern void *D_08938234[];

extern s32 func_0888B1C0(Unk089CBBE4_B0 *);

static inline void vec_copy(char *src, char *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_0888AFEC(Unk089CBBE4_B0 *arg0) {
    Unk089CBBE4 *g = D_089CBBE4;
    Unk089CBBE4_B0_A0_5 *s1 = &arg0->unkA0.view5;
    s32 ret;
    u8 st;

    if (arg0->unkA0.view5.unk9A != 0 && (g->unkA72 & 1) &&
        D_089CC438->unk480 == 0) {
        return 1;
    }
    st = arg0->unk9C;
    switch (st) {
    case 0:
        arg0->unk9C = st + 1;
        if (s1->unk4E != 0xFF) {
            *(void * *)&s1->unk40 = D_08938234[s1->unk4E];
        }
        vec_copy((char *)&g->unk20, (char *)arg0);
        vec_copy((char *)&g->unk20, (char *)&s1->unk0);
        vec_copy((char *)&g->unk20, (char *)&s1->unk10);
        vec_copy((char *)&g->unk30, (char *)&arg0->unk10);
        vec_copy((char *)&g->unk30, (char *)&s1->unk20);
        vec_copy((char *)&g->unk30, (char *)&s1->unk30);
        arg0->unk80 = g->unkA0;
        arg0->unk88 = g->unkA8;
        s1->unk64 = s1->unk66 = (s16)(10430.3779f * arg0->unk80);
        s1->unk68 = s1->unk6A = (s16)(10430.3779f * arg0->unk88);
        s1->unk6C[0].unk2 = s1->unk6C[1].unk2 = s1->unk6C[2].unk2 = s1->unk6C[3].unk2 = 0;
        *(s32 *)&s1->unk8C[0] = 0;
        s1->unk98 = 0;
        s1->unk94 = 1.0f;
        s1->unk48 = 1;
        s1->unk49 = 5;
        s1->unk4A = 4;
        s1->unk4D = 0;
        s1->unk5C[0] = 0;
        s1->unk60[0] = 0;
        s1->unk5C[1] = 0;
        s1->unk60[1] = 0;
        s1->unk54 = 512.0f;
        s1->unk58 = 512.0f;
        arg0->unk94 = arg0->unk96 = -1;
    case 1:
        ret = func_0888B1C0(arg0);
        if (ret > 0) {
            arg0->unk9C += 1;
            goto one;
        }
        break;
    case 2:
    one:
        return 1;
    }
    return ret;
}
