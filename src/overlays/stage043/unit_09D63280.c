/* unit_09D63280: module stage043 (ULES01213), data 0x09D63280-0x09D63500
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef float f32;
#include "unk_records.h"
#include "unk_stage.h"

extern Unk09A4F060_0_48 D_09D633C0_stage043;
extern UnkRec18_B D_09D63280_stage043[1];
extern u32 D_09D63298_stage043[14];
extern u32 D_09D63318_stage043[6];
extern Unk09A4F060_0_48_4 D_09D63330_stage043[6];
extern u32 D_09D63360_stage043[12];
extern u32 D_09D63390_stage043[8];
extern Unk09A4F060_0_48_4 D_09D633B0_stage043[2];
extern Unk09A4F060_0_C D_09D63970_stage043[];

UnkRec18_B D_09D63280_stage043[1] = {
    { 0x0000, 0x0019, 9950.0f, 0.0f, 10000.0f, 300.0f, 0x4D90, 0x0000 },
};

u32 D_09D63298_stage043[14] = {
    0x0000002A, 0x45DAC000, 0xC3960000, 0x46202800,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x45FA0000, 0x00000000, 0x457A0000,
    0x0000E71D, 0x00000000,
};

UnkRec48_A D_09D632D0_stage043 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63970_stage043, &D_09D63280_stage043, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 2, 0, 0, &D_09D63298_stage043,
    0, 0, 0x00, 0x01, 1, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63318_stage043[6] = {
    0x00000000, 0x00000000, 0x00000000, 0x008001FF,
    0x3CA3D70A, 0x3CA3D70A,
};

Unk09A4F060_0_48_4 D_09D63330_stage043[6] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 7, 0, 0x80, 0x01, &D_09D63318_stage043 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
};

u32 D_09D63360_stage043[12] = {
    0x00000002, 0x3FFEADAF, 0x00000000, 0x00000000,
    0x46066000, 0x00000000, 0x4619E800, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
};

u32 D_09D63390_stage043[8] = {
    0x00000002, 0x00000000, 0x00000000, 0x00000000,
    0x4617E000, 0x00000000, 0x462F0000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633B0_stage043[2] = {
    { 5, 0, 0x80, 0x01, &D_09D63360_stage043 },
    { 4, 0, 0x80, 0x01, &D_09D63390_stage043 },
};

Unk09A4F060_0_48 D_09D633C0_stage043 = {
    6, 2, D_09D63330_stage043, D_09D633B0_stage043,
};

u32 D_09D633CC_stage043[1] = { 0 };

u32 D_09D633D0_stage043[44] = {
    0x00000001, 0x00000000, 0x00000000, 0x00000000,
    0x46179000, 0x00000000, 0x46228000, 0x00000000,
    0x00000000, 0x00000000, 0x3F060A92, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00000064, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
