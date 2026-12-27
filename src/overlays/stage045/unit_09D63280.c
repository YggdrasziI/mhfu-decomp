/* unit_09D63280: module stage045 (ULES01213), data 0x09D63280-0x09D63600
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
    Unk089BE1F0_34 unk0[2];
    u32 unk40[4]; /* zero, read by no code */
} UnkRec50;

extern Unk09A4F060_0_48 D_09D63480_stage045;
extern u32 D_09D63280_stage045[2];
extern u32 D_09D63288_stage045[12];
extern u32 D_09D632B8_stage045[24];
extern UnkRec18_B D_09D63318_stage045[3];
extern u32 D_09D63360_stage045[26];
extern Unk09A4F060_0_48_4 D_09D63410_stage045[7];
extern Unk09A4F060_0_64 D_09D63448_stage045[2];
extern Unk09A4F060_0_64 D_09D63454_stage045[2];
extern Unk09A4F060_0_48_4 D_09D63460_stage045[4];
extern Unk089BE1F0_1C D_09D63490_stage045[5];

u32 D_09D63280_stage045[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage045[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage045[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E4CCCCD, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
};

UnkRec18_B D_09D63318_stage045[3] = {
    { 0x0000, 0x0018, 8700.0f, 4720.0f, 12378.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x001E, 9088.0f, 4700.0f, 13192.0f, 300.0f, 0x4C72, 0x0000 },
    { 0x0000, 0x0021, 8477.0f, 4721.0f, 13553.0f, 200.0f, 0x0000, 0x0000 },
};

u32 D_09D63360_stage045[26] = {
    0x0000002F, 0x4620F000, 0x45915000, 0x46142000,
    0x43C80000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x45214000, 0x41200000, 0x45A1B800,
    0x00002000, 0x00000032, 0x45F46000, 0x4549E000,
    0x4662B800, 0x43C80000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x458E6000, 0x44A28000,
    0x461F2800, 0x00004000,
};

UnkRec48_A D_09D633C8_stage045 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage045, &D_09D63318_stage045, -1,
    0x0000, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage045,
    &D_09D632B8_stage045, &D_09D63360_stage045, 0, 0, 0x00, 0x02, 3, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63410_stage045[7] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 2, 0x00, 0x01, 0 },
    { 1, 0, 0x00, 0x02, 0 },
    { 1, 0, 0x00, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 2, 0x00, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
};

Unk09A4F060_0_64 D_09D63448_stage045[2] = {
    { 0, 0, 0x200 },
    { 0, 0, 0x200 },
};

Unk09A4F060_0_64 D_09D63454_stage045[2] = {
    { 0, 0, 0x200 },
    { 0, 0, 0x200 },
};

Unk09A4F060_0_48_4 D_09D63460_stage045[4] = {
    { 6, 0, 0x00, 0x01, D_09D63448_stage045 },
    { 6, 0, 0x00, 0x02, (char *)D_09D63448_stage045 + 6 },
    { 6, 0, 0x00, 0x03, D_09D63454_stage045 },
    { 6, 0, 0x00, 0x04, (char *)D_09D63454_stage045 + 6 },
};

Unk09A4F060_0_48 D_09D63480_stage045 = {
    7, 4, D_09D63410_stage045, D_09D63460_stage045,
};

u32 D_09D6348C_stage045[1] = { 0 };

Unk089BE1F0_1C D_09D63490_stage045[5] = {
    { { 5640.0f, 5100.0f, 11500.0f, 0.0f }, 2000.0f, { 0 } },
    { { 7300.0f, 5023.0f, 11000.0f, 0.0f }, 500.0f, { 0 } },
    { { 7555.0f, 5285.0f, 10200.0f, 0.0f }, 500.0f, { 0 } },
    { { 3800.0f, 400.0f, 3400.0f, 0.0f }, 0.0f, { 0 } },
    { { 1000.0f, 0.0f, 0.0f, 0.0f }, 0.0f, { 0 } },
};

UnkRec50 D_09D63530_stage045 = {
    {
        { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 0, 0, 3, { 0 }, D_09D63490_stage045 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
    },
    { 0 },
};
