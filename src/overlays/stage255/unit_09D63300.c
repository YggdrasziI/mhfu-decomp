/* unit_09D63300: module stage255 (ULES01213), data 0x09D63300-0x09D63600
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

extern Unk09A4F060_0_48 D_09D634C8_stage255;
extern u32 D_09D63300_stage255[2];
extern u32 D_09D63308_stage255[12];
extern u32 D_09D63338_stage255[24];
extern u32 D_09D63398_stage255[14];
extern u32 D_09D63418_stage255[2];
extern Unk09A4F060_0_48_4 D_09D63420_stage255[21];
extern u32 D_09D63580_stage255[32];

u32 D_09D63300_stage255[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63308_stage255[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63338_stage255[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63398_stage255[14] = {
    0x000000FE, 0x46485000, 0xC2C80000, 0x460C5000,
    0x43960000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x45F5C800, 0xBF800000, 0x4631F800,
    0x00005C72, 0x00000000,
};

UnkRec48_A D_09D633D0_stage255 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage255, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63308_stage255, &D_09D63338_stage255,
    &D_09D63398_stage255, 0, 0, 0x00, 0x01, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

u32 D_09D63418_stage255[2] = {
    0x04000000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63420_stage255[21] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x00, 0x05, 0 },
    { 6, 0, 0x00, 0x06, &D_09D63418_stage255 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 1, 0, 0x80, 0x0B, 0 },
    { 1, 0, 0x80, 0x0C, 0 },
    { 1, 0, 0x80, 0x0D, 0 },
    { 1, 0, 0x80, 0x0E, 0 },
    { 1, 0, 0x80, 0x0F, 0 },
    { 1, 0, 0x80, 0x10, 0 },
    { 1, 0, 0x80, 0x11, 0 },
    { 1, 0, 0x80, 0x12, 0 },
    { 1, 0, 0x80, 0x13, 0 },
    { 1, 0, 0x80, 0x14, 0 },
};

Unk09A4F060_0_48 D_09D634C8_stage255 = {
    21, 0, D_09D63420_stage255, 0,
};

u32 D_09D634D4_stage255[3] = { 0 };

u32 D_09D634E0_stage255[8] = {
    0x000A0005, 0x00000000, 0x00000000, 0x00000000,
    0x462CA800, 0x43480000, 0x46115000, 0x00000000,
};

u32 D_09D63500_stage255[8] = {
    0x000A0005, 0x00000000, 0x00000000, 0x00000000,
    0x4616C800, 0x43480000, 0x462A5000, 0x00000000,
};

u32 D_09D63520_stage255[8] = {
    0x000A0005, 0x00000000, 0x00000000, 0x00000000,
    0x46034000, 0x43480000, 0x46202800, 0x00000000,
};

u32 D_09D63540_stage255[16] = {
    0x00000004, 0x00000000, 0x00000000, 0x00000000,
    0x460FC000, 0x42480000, 0x46153800, 0x00000000,
    0x44E10000, 0x43FA0000, 0x44834000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63580_stage255[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage255, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
