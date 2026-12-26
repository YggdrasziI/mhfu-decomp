/* unit_08812F90: 0x08812F90-0x08813158 (ULES01213)
 *
 * Bounds (hypothesis): 3 small functions between code still in assembly.
 */
#include "unk_camera.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

extern "C" {
extern char D_08933A98;
extern u8 func_08865BAC(UnkObj_A *);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
void func_08813024(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2, s8 arg3);
void func_088130C4(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
}

void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2) {
    if (func_08865BAC(arg2) & 0xFF) {
        arg0->unkAB0[0].unk10 = 1;
        arg0->unkAB0[0].unk11 = arg1;
        arg0->unkAB0[0].unk12 = (s16) ((s16 *)&D_08933A98)[arg1];
        arg0->unkAB0[0].unk0[0] = arg2->unk200.x;
        arg0->unkAB0[0].unk0[1] = arg2->unk200.y;
        arg0->unkAB0[0].unk0[2] = arg2->unk200.z;
        arg0->unkAB0[0].unk0[3] = arg2->unk200.w;
        arg0->unkAB0[0].unk14 = 0;
    }
}

void func_08813024(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2, s8 arg3) {
    if (func_08865BAC(arg2) & 0xFF) {
        arg0->unkAB0[0].unk10 = 1;
        arg0->unkAB0[0].unk11 = arg1;
        arg0->unkAB0[0].unk12 = (s16) ((s16 *)&D_08933A98)[arg1];
        arg0->unkAB0[0].unk0[0] = arg2->unk200.x;
        arg0->unkAB0[0].unk0[1] = arg2->unk200.y;
        arg0->unkAB0[0].unk0[2] = arg2->unk200.z;
        arg0->unkAB0[0].unk0[3] = arg2->unk200.w;
        arg0->unkAB0[0].unk14 = arg3;
    }
}

void func_088130C4(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2) {
    if (func_08865BAC(arg2) & 0xFF) {
        arg0->unkAB0[1].unk10 = 1;
        arg0->unkAB0[1].unk11 = arg1;
        arg0->unkAB0[1].unk12 = (s16) ((s16 *)&D_08933A98)[arg1];
        arg0->unkAB0[1].unk0[0] = arg2->unk200.x;
        arg0->unkAB0[1].unk0[1] = arg2->unk200.y;
        arg0->unkAB0[1].unk0[2] = arg2->unk200.z;
        arg0->unkAB0[1].unk0[3] = arg2->unk200.w;
        arg0->unkAB0[1].unk14 = 0;
    }
}
