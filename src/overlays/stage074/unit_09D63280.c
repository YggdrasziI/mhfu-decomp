/* unit_09D63280: module stage074 (ULES01213), data 0x09D63280-0x09D63580
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"

extern Unk09A4F060_0_48 D_09D63438_stage074;
extern u32 D_09D63280_stage074[2];
extern u32 D_09D63288_stage074[12];
extern u32 D_09D632B8_stage074[24];
extern u32 D_09D63318_stage074[14];
extern u32 D_09D633A0_stage074[8];
extern u32 D_09D633C0_stage074[3];
extern u32 D_09D633CC_stage074[3];
extern Unk09A4F060_0_48_4 D_09D633D8_stage074[12];

u32 D_09D63280_stage074[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage074[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x461AB000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage074[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3DF5C28F, 0x3E23D70A, 0x3E4CCCCD, 0x00000000,
    0x3DF5C28F, 0x3E23D70A, 0x3E4CCCCD, 0x00000000,
    0x3DF5C28F, 0x3E23D70A, 0x3E4CCCCD, 0x00000000,
    0x3DF5C28F, 0x3E23D70A, 0x3E4CCCCD, 0x00000000,
};

u32 D_09D63318_stage074[14] = {
    0x000000A8, 0x46273000, 0xC3960000, 0x466A6000,
    0x44FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x45ABE000, 0x447A0000, 0x461A8800,
    0x00005555, 0x00000000,
};

UnkRec50_B D_09D63350_stage074 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage074, 0, -1, 0x0000,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage074,
        &D_09D632B8_stage074, &D_09D63318_stage074, 0, 0, 0x00, 0x01, 0, 0x00, 0x00,
        { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D633A0_stage074[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D633C0_stage074[3] = {
    0x00000008, 0x00000200, 0x00000200,
};

u32 D_09D633CC_stage074[3] = {
    0x02000000, 0x00080000, 0x00800000,
};

Unk09A4F060_0_48_4 D_09D633D8_stage074[12] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 2, 0, 0x00, 0x01, &D_09D633A0_stage074 },
    { 1, 0, 0x80, 0x02, 0 },
    { 6, 0, 0x00, 0x03, &D_09D633C0_stage074 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 6, 0, 0x00, 0x08, (char *)&D_09D633C0_stage074 + 6 },
    { 6, 0, 0x00, 0x09, &D_09D633CC_stage074 },
    { 6, 0, 0x00, 0x0A, (char *)&D_09D633CC_stage074 + 6 },
    { 1, 0, 0x00, 0x0B, 0 },
};

Unk09A4F060_0_48 D_09D63438_stage074 = {
    12, 0, D_09D633D8_stage074, 0,
};

u32 D_09D63444_stage074[3] = { 0 };

u32 D_09D63450_stage074[44] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00800000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
