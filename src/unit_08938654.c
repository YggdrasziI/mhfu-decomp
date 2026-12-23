/* unit_08938654: module boot (ULES01213), data 0x08938654-0x089387A4
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere;
 * boxes, windows, sprites and table entries typed from the drawing code that reads them.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef unsigned short u16;
typedef float f32;
typedef double f64;
#include "unk_records.h"

/* Box, second argument of func_0882FC50 (Box): fields up to byte 0x10. */
typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u8 unk8;
    u8 unk9;
    s8 unkA;
    u8 unkB;
    s16 unkC;
    s16 unkE;
    u8 unk10;
    u8 unk11[3];
} UnkRec14_3;

/* Sprite of the table indexed by func_0882A9DC, func_0882AC18, func_0882B1CC
 * and the other drawing functions (Sprite, 12-byte stride). */
typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u16 unk8;
    u16 unkA;
} UnkRecC_2;

/* Entry read with an 8-byte stride by func_08832C60: lhu at 0 and 2, lh at 4
 * and 6. */
typedef struct {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 unk6;
} UnkRec8;


u16 D_08938654[1] = {
    0x00D8,
};

u16 D_08938656[1] __attribute__((aligned(2))) = {
    0x00CC,
};

u16 D_08938658[1] = {
    0x0100,
};

u16 D_0893865A[7] __attribute__((aligned(2))) = {
    0x0040, 0x0E0E, 0x0000, 0x00E0, 0x00D5, 0x0010, 0x0000,
};

char D_08938668[20] = "~C%02d%s~C%02d%7dz";

u16 D_0893867C[1] = {
    0x00D8,
};

u16 D_0893867E[1] __attribute__((aligned(2))) = {
    0x00CC,
};

u16 D_08938680[1] = {
    0x0100,
};

u16 D_08938682[3] __attribute__((aligned(2))) = {
    0x0040, 0x0E0E, 0x0000,
};

u16 D_08938688[1] = {
    0x00E0,
};

s16 D_0893868A[3] __attribute__((aligned(2))) = {
    213, 16, 0,
};

u16 D_08938690[2] = {
    0x0000, 0x0006,
};

u8 D_08938694[8] = {
    0x0B, 0x0C, 0x0D, 0x0F, 0x10, 0x4D, 0x5C, 0x00,
};

u8 D_0893869C[8] = {
    0x15, 0x19, 0x1A, 0x1B, 0x1C, 0x1D, 0x00, 0x00,
};

u8 D_089386A4[8] = {
    0x52, 0x53, 0x54, 0x55, 0x56, 0x00, 0x00, 0x00,
};

u8 D_089386AC[20] = {
    0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0x1A, 0x1B, 0x1C, 0x1D, 0x43, 0x52,
    0x53, 0x54, 0x55, 0x56, 0x5D, 0x63, 0x00, 0x00,
};

UnkRec14_B D_089386C0 = {
    0x00E8, 0x0068, 0x0E, 0x0E, 0x00, 0x03, 0x000B, 0x0003, 0, -2147434432,
};

UnkRec14_B D_089386D4 = {
    0x00F2, 0x0086, 0x0E, 0x0E, 0x00, 0x03, 0x000B, 0x0003, 0, -2147434432,
};

char D_089386E8[8] = "%02d";

s16 D_089386F0[1] = {
    10,
};

s16 D_089386F2[1] __attribute__((aligned(2))) = {
    12,
};

s16 D_089386F4[1] = {
    10,
};

s16 D_089386F6[1] __attribute__((aligned(2))) = {
    24,
};

s16 D_089386F8[2] = {
    20, 0,
};

s16 D_089386FC[1] = {
    48,
};

s16 D_089386FE[1] __attribute__((aligned(2))) = {
    128,
};

s16 D_08938700[1] = {
    16,
};

s16 D_08938702[1] __attribute__((aligned(2))) = {
    12,
};

s16 D_08938704[1] = {
    4,
};

s16 D_08938706[1] __attribute__((aligned(2))) = {
    2,
};

s16 D_08938708[1] = {
    32,
};

u8 D_0893870A[2] __attribute__((aligned(1))) = {
    0x10, 0x00,
};

s16 D_0893870C[1] = {
    240,
};

s16 D_0893870E[1] __attribute__((aligned(2))) = {
    30,
};

s16 D_08938710[1] = {
    16,
};

u8 D_08938712[2] __attribute__((aligned(1))) = {
    0x04, 0x00,
};

u8 D_08938714[2] = {
    0x40, 0x00,
};

s16 D_08938716[1] __attribute__((aligned(2))) = {
    240,
};

f32 D_08938718[8] = {
    -0.5f, -0.5f, -0.5f, 0.5f,
    0.5f, -0.5f, 0.5f, 0.5f,
};

f64 D_08938738[1] = {
    0.0,
};

f64 D_08938740[1] = {
    0.0078125,
};

f32 D_08938748[2] = {
    1.0f, 0.0f,
};

f64 D_08938750[1] = {
    0.007812501848093234,
};

u16 D_08938758[1] = {
    0x0100,
};

u16 D_0893875A[11] __attribute__((aligned(2))) = {
    0x007E, 0x0000, 0x0000, 0x00F0, 0x0078, 0x0000, 0x0000, 0x00F0,
    0x007E, 0x0000, 0x0000,
};

UnkRec14_3 D_08938770 = {
    0x0008, 0x0058, 0x00B0, 0x00B0, 0x0E, 0x0E, 5, 0x00, 16, 96, 0x10, 0x00, 0x00, 0x00,
};

char D_08938784[8] = "%s %s";

UnkRec8 D_0893878C[2] = {
    { 0x018C, 0x003F, 414, 64 },
    { 0x0014, 0x00CB, 38, 204 },
};

char D_0893879C[8] = "%2d/%2d";
