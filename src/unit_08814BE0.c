/* unit_08814BE0: 0x08814BE0-0x08814D84 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * p + 0x30 is a local (u8 *q) declared right after p and used for the byte
 * stores at 0x30-0x35; it gives the a2 register and the 0x24/0x28 order.
 */
#include "unk_camera.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;


void func_08814BE0(Unk089CBBE4 *arg0) {
    Unk089CBBE4_AAC *p = arg0->unkAAC;
    Unk089CBBE4_A90 *q = p->unk30;

    p->unk0 = 0x102;
    p->unk2 = 0;
    p->unk4 = 1;
    p->unk6 = 1;
    p->unk8 = 20000;
    p->unkA = 20000;
    p->unkC = 0;
    p->unk10 = 0;
    p->unk14 = 20000;
    p->unk18 = 20000;
    p->unk1C = 0;
    p->unk20 = 0;
    p->unk24 = 0;
    p->unk28 = q;
    q->unk0 = 0;
    q->unk1 = 0;
    q->unk2 = 0;
    q->unk3 = 2;
    q->unk4 = 0;
    q->unk5 = 0;
    p->unk30[0].unk8 = 400.0f;
    p->unk30[0].unkC = 2400.0f;
    p->unk30[0].unk10 = 1.0f;
    p->unk30[0].unk14 = 0.75f;
    p->unk30[0].unk18 = 0;
    p->unk30[0].unk1C = 0;
    p->unk30[0].unk20.kind0[1].unk4 = D_08933AE0[1].unk4;
    p->unk30[0].unk20.kind0[1].unk8 = D_08933AE0[1].unk8;
    p->unk30[0].unk20.kind0[1].unk10 = D_08933AE0[1].unk10;
    p->unk30[0].unk20.kind0[1].unk18 = D_08933AE0[1].unk18;
    p->unk30[0].unk20.kind0[2].unk4 = D_08933AE0[2].unk4;
    p->unk30[0].unk20.kind0[2].unk8 = D_08933AE0[2].unk8;
    p->unk30[0].unk20.kind0[2].unk10 = D_08933AE0[2].unk10;
    p->unk30[0].unk20.kind0[2].unk18 = D_08933AE0[2].unk18;
    p->unk30[0].unk20.kind0[3].unk4 = D_08933AE0[3].unk4;
    p->unk30[0].unk20.kind0[3].unk8 = D_08933AE0[3].unk8;
    p->unk30[0].unk20.kind0[3].unk10 = D_08933AE0[3].unk10;
    p->unk30[0].unk20.kind0[3].unk18 = D_08933AE0[3].unk18;
    p->unk30[0].unk20.kind0[4].unk4 = D_08933AE0[4].unk4;
    p->unk30[0].unk20.kind0[4].unk8 = D_08933AE0[4].unk8;
    p->unk30[0].unk20.kind0[4].unk10 = D_08933AE0[4].unk10;
    p->unk30[0].unk20.kind0[4].unk18 = D_08933AE0[4].unk18;
    p->unk30[0].unk20.kind0[5].unk4 = D_08933AE0[5].unk4;
    p->unk30[0].unk20.kind0[5].unk8 = D_08933AE0[5].unk8;
    p->unk30[0].unk20.kind0[5].unk10 = D_08933AE0[5].unk10;
    p->unk30[0].unk20.kind0[5].unk18 = D_08933AE0[5].unk18;
    *(s32 *)&p->unk30[0].unk20.kind0[0].unk0 = 0x3F5F66F3;
    *(s32 *)&p->unk30[0].unk20.kind0[0].unk4 = 0;
    *(s32 *)&p->unk30[0].unk20.kind0[0].unk8 = 0;
    *(s16 *)((char *)&p->unk30[0].unk20.kind0[0].unkC + 2) = 0;
    *(s16 *)((char *)&p->unk30[0].unk20.kind0[0].unkC + 0) = 0;
    arg0->unkAAC = p;
}
