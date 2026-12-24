/* unit_088CC190: 0x088CC190-0x088CC478 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */

#include "unk_stage.h"

typedef unsigned char u8;
typedef int s32;

extern int memcpy(void *, void *, s32);

char *func_088CC190(Unk09A4F060_0 *arg0, char *arg1) {
    memcpy(arg0->unk334[0][0], arg1, 0xC);
    memcpy(arg0->unk334[1][0], arg1 + 0xC, 0xC);
    memcpy(arg0->unk334[2][0], arg1 + 0x18, 0xC);
    memcpy(arg0->unk334[0][1], arg1 + 0x24, 0xC);
    memcpy(arg0->unk334[1][1], arg1 + 0x30, 0xC);
    memcpy(arg0->unk334[2][1], arg1 + 0x3C, 0xC);
    memcpy(arg0->unk334[0][2], arg1 + 0x48, 0xC);
    memcpy(arg0->unk334[1][2], arg1 + 0x54, 0xC);
    memcpy(arg0->unk334[2][2], arg1 + 0x60, 0xC);
    return arg1 + 0x6C;
}

char *func_088CC24C(Unk09A4F060_0 *arg0, char *arg1) {
    u8 sp1C[4];

    memcpy(arg0->unk3A4, arg1, 0xC);
    memcpy(&arg0->unk3B0, arg1 + 0xC, 4);
    memcpy(sp1C, arg1 + 0x10, 4);
    arg0->unk3B4[0] = (s32) (sp1C[2] | ((sp1C[1] << 8) | ((sp1C[3] << 0x18) | (sp1C[0] << 0x10))));
    memcpy(sp1C, arg1 + 0x14, 4);
    arg0->unk3B4[1] = (s32) (sp1C[2] | ((sp1C[1] << 8) | ((sp1C[3] << 0x18) | (sp1C[0] << 0x10))));
    memcpy(sp1C, arg1 + 0x18, 4);
    arg0->unk3B4[2] = (s32) (sp1C[2] | ((sp1C[1] << 8) | ((sp1C[3] << 0x18) | (sp1C[0] << 0x10))));
    memcpy(sp1C, arg1 + 0x1C, 4);
    arg0->unk3B4[3] = (s32) (sp1C[2] | ((sp1C[1] << 8) | ((sp1C[3] << 0x18) | (sp1C[0] << 0x10))));
    memcpy(sp1C, arg1 + 0x20, 4);
    arg0->unk3B4[4] = (s32) (sp1C[2] | ((sp1C[1] << 8) | ((sp1C[3] << 0x18) | (sp1C[0] << 0x10))));
    memcpy(sp1C, arg1 + 0x24, 4);
    arg0->unk3B4[5] = (s32) (sp1C[2] | ((sp1C[1] << 8) | ((sp1C[3] << 0x18) | (sp1C[0] << 0x10))));
    memcpy(sp1C, arg1 + 0x28, 4);
    arg0->unk3B4[6] = (s32) (sp1C[2] | ((sp1C[1] << 8) | ((sp1C[3] << 0x18) | (sp1C[0] << 0x10))));
    memcpy(sp1C, arg1 + 0x2C, 4);
    arg0->unk3B4[7] = (s32) (sp1C[2] | ((sp1C[1] << 8) | ((sp1C[3] << 0x18) | (sp1C[0] << 0x10))));
    return arg1 + 0x30;
}
