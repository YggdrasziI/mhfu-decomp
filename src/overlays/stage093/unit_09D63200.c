/* unit_09D63200: module stage093 (ULES01213), data 0x09D63200-0x09D63580
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
#include "unk_records.h"
#include "unk_stage.h"

typedef struct {
    Unk09A4F060_0_64 unk0[2];
    u32 unkC; /* zero, read by no code */
} UnkRec10;

extern Unk09A4F060_0_48 D_09D63480_stage093;
extern u32 D_09D63200_stage093[2];
extern u32 D_09D63208_stage093[12];
extern u32 D_09D63238_stage093[24];
extern u32 D_09D63298_stage093[66];
extern UnkRec20_A D_09D633A0_stage093[1];
extern Unk09A4F060_0_48_4 D_09D63408_stage093[10];
extern UnkRec10 D_09D63458_stage093;
extern Unk09A4F060_0_48_4 D_09D63468_stage093[3];

u32 D_09D63200_stage093[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63208_stage093[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63238_stage093[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3ECCCCCD, 0x3F000000, 0x00000000,
    0x3F19999A, 0x3F333333, 0x3F4CCCCD, 0x00000000,
    0x3E99999A, 0x3ECCCCCD, 0x3F000000, 0x00000000,
    0x3F19999A, 0x3F333333, 0x3F4CCCCD, 0x00000000,
};

u32 D_09D63298_stage093[66] = {
    0x0000005C, 0x4644E000, 0x447A0000, 0x46228000,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x46840800, 0x44B54000, 0x45D61000,
    0x0000D555, 0x0000005C, 0x460CA000, 0x43160000,
    0x465F7000, 0x43FA0000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x46386000, 0x44034000,
    0x458CA000, 0x00000E39, 0x0000005E, 0x45CB2000,
    0x00000000, 0x46593000, 0x43FA0000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x462D7000,
    0x44B2C000, 0x463AB800, 0x0000E38E, 0x0000005E,
    0x459C4000, 0x43960000, 0x460CA000, 0x43FA0000,
    0x447A0000, 0x00000000, 0x00000000, 0x00000000,
    0x4604D000, 0xC2480000, 0x4608B800, 0x0000071C,
    0x00000064, 0x46435000, 0x44AF0000, 0x458CA000,
    0x447A0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x45BB8000, 0x00000000, 0x45EA6000,
    0x000038E4, 0x00000000,
};

UnkRec20_A D_09D633A0_stage093[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x00000018,
        { 12500.0f, 1400.0f, 4500.0f, 0.0f },
    },
};

UnkRec48_A D_09D633C0_stage093 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63200_stage093, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63208_stage093, &D_09D63238_stage093,
    &D_09D63298_stage093, &D_09D633A0_stage093, 0, 0x03, 0x05, 0, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63408_stage093[10] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x00, 0x04, 0 },
    { 1, 0, 0x00, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x00, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x00, 0x09, 0 },
};

UnkRec10 D_09D63458_stage093 = {
    {
        { 0, 128, 0 },
        { 0, 128, 0 },
    },
    0,
};

Unk09A4F060_0_48_4 D_09D63468_stage093[3] = {
    { 1, 0, 0x00, 0x00, 0 },
    { 6, 0, 0x80, 0x01, D_09D63458_stage093.unk0 },
    { 6, 2, 0x00, 0x02, (char *)D_09D63458_stage093.unk0 + 6 },
};

Unk09A4F060_0_48 D_09D63480_stage093 = {
    10, 3, D_09D63408_stage093, D_09D63468_stage093,
};
