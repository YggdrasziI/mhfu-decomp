/* unit_09D63280: module stage035 (ULES01213), data 0x09D63280-0x09D63580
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
#include "unk_effects.h"

typedef struct {
    Unk089BE5B0_34 unk0;
    u32 unk20[4]; /* zero, read by no code */
} UnkRec30;

extern Unk09A4F060_0_48 D_09D634C0_stage035;
extern u32 D_09D63280_stage035[2];
extern u32 D_09D632B8_stage035[12];
extern u32 D_09D632E8_stage035[24];
extern u32 D_09D63348_stage035[52];
extern Unk09A4F060_0_68 D_09D63460_stage035;
extern Unk09A4F060_0_48_4 D_09D63478_stage035[9];

u32 D_09D63280_stage035[2] = {
    0x00000000, 0x00000004,
};

Unk09A4F060_0_28_28 D_09D63288_stage035[2] = {
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0 },
    { 10000.0f, 0.0f, 10000.0f, 4000.0f, 4100.0f, 1, 2 },
};

u32 D_09D632B8_stage035[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x457A0000, 0x45802000, 0x00020001,
};

u32 D_09D632E8_stage035[24] = {
    0x3EBD70A4, 0x3EF0A3D7, 0x3F000000, 0x00000000,
    0x3E0F5C29, 0x3E570A3D, 0x3E6147AE, 0x00000000,
    0x3F733333, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E851EB8, 0x3E947AE1, 0x3E99999A, 0x00000000,
    0x3F333333, 0x3F400000, 0x3F400000, 0x00000000,
    0x3E75C28F, 0x3E8A3D71, 0x3E8F5C29, 0x00000000,
};

u32 D_09D63348_stage035[52] = {
    0x00000022, 0x46034000, 0x00000000, 0x45BEA000,
    0x44160000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x461C4000, 0x00000000, 0x464F0800,
    0x00008000, 0x00000024, 0x46516000, 0xC2C80000,
    0x45FA0000, 0x44160000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x466E4800, 0x000078E4, 0x00000027, 0x46586800,
    0xC2C80000, 0x464F0800, 0x44160000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x4600E800,
    0xC3AF0000, 0x460BD800, 0x000038E4, 0x00000029,
    0x45EBF000, 0xC2C80000, 0x4648C800, 0x44160000,
    0x447A0000, 0x00000000, 0x00000000, 0x00000000,
    0x462BE000, 0x00000000, 0x460CA000, 0x0000E000,
};

UnkRec48_A D_09D63418_stage035 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage035, 0, -1, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D632B8_stage035, &D_09D632E8_stage035,
    &D_09D63348_stage035, 0, 0, 0x00, 0x04, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_68 D_09D63460_stage035 = { { 0, 0, 0.0f, 0.0f }, { 0x1FF, 128, 0.02f, 0.02f } };

Unk09A4F060_0_48_4 D_09D63478_stage035[9] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 7, 0, 0x80, 0x01, &D_09D63460_stage035 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
};

Unk09A4F060_0_48 D_09D634C0_stage035 = {
    9, 0, D_09D63478_stage035, 0,
};

u32 D_09D634CC_stage035[1] = { 0 };

UnkRec30 D_09D634D0_stage035 = {
    { 0, { 0 }, 0x190, 0.3f, 0.3f, 0.0f, { 0.0f, 0.0f, 0.0f, 0.0f } },
    { 0 },
};
