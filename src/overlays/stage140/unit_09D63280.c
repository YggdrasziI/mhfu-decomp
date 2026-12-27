/* unit_09D63280: module stage140 (ULES01213), data 0x09D63280-0x09D63600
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
#include "unk_effects.h"

typedef struct {
    Unk089BE1F0_34 unk0[4];
    u32 unk80[6]; /* zero, read by no code */
} UnkRec98;

extern Unk09A4F060_0_48 D_09D634D8_stage140;
extern u32 D_09D63280_stage140[2];
extern u32 D_09D63288_stage140[12];
extern u32 D_09D632B8_stage140[24];
extern UnkRec18_B D_09D63318_stage140[3];
extern u32 D_09D63360_stage140[26];
extern Unk09A4F060_0_48_4 D_09D63410_stage140[4];
extern Unk09A4F060_0_54 D_09D63430_stage140;
extern Unk09A4F060_0_54 D_09D63450_stage140;
extern u32 D_09D63470_stage140[8];
extern u32 D_09D63490_stage140[8];
extern Unk09A4F060_0_48_4 D_09D634B0_stage140[5];

u32 D_09D63280_stage140[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage140[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage140[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E4CCCCD, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
};

UnkRec18_B D_09D63318_stage140[3] = {
    { 0x0000, 0x0018, 8700.0f, 4720.0f, 12378.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x001E, 9088.0f, 4700.0f, 13192.0f, 300.0f, 0x4C72, 0x0000 },
    { 0x0000, 0x0021, 8477.0f, 4721.0f, 13553.0f, 200.0f, 0x0000, 0x0000 },
};

u32 D_09D63360_stage140[26] = {
    0x0000008D, 0x4620F000, 0x45915000, 0x46142000,
    0x43C80000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x45214000, 0x41200000, 0x45A1B800,
    0x00002000, 0x00000090, 0x45F46000, 0x4549E000,
    0x4662B800, 0x43C80000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x458E6000, 0x44A28000,
    0x461F2800, 0x00004000,
};

UnkRec48_A D_09D633C8_stage140 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage140, &D_09D63318_stage140, -1,
    0x0003, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage140,
    &D_09D632B8_stage140, &D_09D63360_stage140, 0, 0, 0x00, 0x02, 3, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63410_stage140[4] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 2, 0x00, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
};

Unk09A4F060_0_54 D_09D63430_stage140 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_54 D_09D63450_stage140 = { 2, { 0 }, 0x800, { 0 }, { 9500.0f, 0.0f, 13180.0f, 0.0f } };

u32 D_09D63470_stage140[8] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63490_stage140[8] = {
    0x00000100, 0x00000000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D634B0_stage140[5] = {
    { 2, 0, 0x00, 0x04, &D_09D63430_stage140 },
    { 2, 0, 0x80, 0x05, &D_09D63450_stage140 },
    { 16, 0, 0x00, 0x00, &D_09D63470_stage140 },
    { 1, 0, 0x00, 0x01, 0 },
    { 16, 0, 0x00, 0x02, &D_09D63490_stage140 },
};

Unk09A4F060_0_48 D_09D634D8_stage140 = {
    4, 5, D_09D63410_stage140, D_09D634B0_stage140,
};

u32 D_09D634E4_stage140[1] = { 0 };

UnkRec98 D_09D634E8_stage140 = {
    {
        { 0.0f, 0.0f, 65535.0f, 65535.0f, 0.7f, 3, 0, 0, { 0 }, 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
    },
    { 0 },
};
