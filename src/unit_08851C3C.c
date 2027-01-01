/* unit_08851C3C: 0x08851C3C-0x08851D3C (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef struct { char b[12]; } E12;

extern s32 func_08851D3C(Unk089CC438 *, s32, s32, s32);
extern s32 func_08856D14(Unk089CC438 *, u8);

s32 func_08851C3C(Unk089CC438 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v1;
    Unk089CC438_30 *temp_s0;

    temp_s0 = &arg0->unk30[arg1];
    temp_v1 = func_08856D14(arg0, arg2 & 0xFF) & 0xFF;
    if (temp_v1 < 5) {
        return func_08851D3C(arg0, arg2, (s32) temp_s0->unk10[0], (s32) *(u16 *)((E12 *)((char *)&temp_s0->unk30[1].unk2))[temp_v1].b);
    }
    return 0;
}

s32 func_08851CC8(Unk089CC438 *arg0, s32 arg1) {
    s32 temp_v1;
    Unk089CC438_4A0 *temp_s0;

    temp_s0 = &arg0->unk4A0;
    temp_v1 = func_08856D14(arg0, arg1 & 0xFF) & 0xFF;
    if (temp_v1 < 5) {
        return func_08851D3C(arg0, arg1, (s32) temp_s0->unk13, (s32) *(u16 *)((E12 *)((char *)&temp_s0->unk20[1].unk2))[temp_v1].b);
    }
    return 0;
}
