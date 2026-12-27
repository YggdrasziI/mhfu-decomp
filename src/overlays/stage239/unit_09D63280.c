/* unit_09D63280: module stage239 (ULES01213), data 0x09D63280-0x09D63680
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

extern Unk09A4F060_0_48 D_09D635C8_stage239;
extern u32 D_09D63280_stage239[4];
extern u32 D_09D63290_stage239[4];
extern u32 D_09D632A0_stage239[4];
extern u32 D_09D632B0_stage239[2];
extern u32 D_09D632B8_stage239[2];
extern u32 D_09D632C0_stage239[4];
extern u32 D_09D632E8_stage239[4];
extern u32 D_09D632F8_stage239[12];
extern u32 D_09D63358_stage239[40];
extern UnkRec18_B D_09D633F8_stage239[1];
extern u32 D_09D63410_stage239[52];
extern UnkRec20_A D_09D634E0_stage239[2];
extern Unk09A4F060_0_64 D_09D63568_stage239[2];
extern Unk09A4F060_0_64 D_09D63574_stage239[2];
extern Unk09A4F060_0_48_4 D_09D63580_stage239[9];

u32 D_09D63280_stage239[4] = {
    0x05090119, 0x080F0712, 0x00FF0621, 0x00000000,
};

u32 D_09D63290_stage239[4] = {
    0x05090119, 0x080F0712, 0x00FF0621, 0x00000000,
};

u32 D_09D632A0_stage239[4] = {
    0x07140412, 0x06240818, 0x00FF0B02, 0x00000000,
};

u32 D_09D632B0_stage239[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D632B8_stage239[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D632C0_stage239[4] = {
    0x07140412, 0x06240815, 0x00FF0B05, 0x00000000,
};

void *D_09D632D0_stage239[6] = {
    D_09D63280_stage239, D_09D63290_stage239, D_09D632A0_stage239, D_09D632B0_stage239,
    D_09D632B8_stage239, D_09D632C0_stage239,
};

u32 D_09D632E8_stage239[4] = {
    0x00000000, 0x00000001, 0x00000004, 0x00000010,
};

u32 D_09D632F8_stage239[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x45FA0000, 0x00000000,
    0x45FA0000, 0x4625A000, 0x46273000, 0x00020001,
};

Unk09A4F060_0_28_28 D_09D63328_stage239[2] = {
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0 },
    { 8000.0f, 0.0f, 8000.0f, 10600.0f, 10700.0f, 3, 4 },
};

u32 D_09D63358_stage239[40] = {
    0x3ECCCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
};

UnkRec18_B D_09D633F8_stage239[1] = {
    { 0x0000, 0x0017, 3700.0f, -130.0f, 7150.0f, 300.0f, 0xD1C8, 0x0000 },
};

u32 D_09D63410_stage239[52] = {
    0x000000EE, 0x4530E000, 0xC2C80000, 0x467AC800,
    0x44480000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x461C4000, 0xC3150000, 0x45C1C000,
    0x00000000, 0x000000F0, 0x46354000, 0xC2C80000,
    0x449C4000, 0x44480000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x45A41000, 0xC2F00000,
    0x463B8000, 0x00007DDE, 0x000000F3, 0x46309000,
    0xC2C80000, 0x4641C000, 0x44480000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x45E5B000,
    0xC205999A, 0x45A5A000, 0x000031C7, 0x000000F5,
    0x44B54000, 0xC2C80000, 0x44C1C000, 0x44480000,
    0x447A0000, 0x00000000, 0x00000000, 0x00000000,
    0x46467000, 0x00000000, 0x4661C800, 0x0000A38E,
};

UnkRec20_A D_09D634E0_stage239[2] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001A,
        { 2830.0f, -80.0f, 16050.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001A,
        { 11300.0f, -80.0f, 12400.0f, 0.0f },
    },
};

UnkRec48_A D_09D63520_stage239 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D632E8_stage239, &D_09D633F8_stage239, 0,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D632F8_stage239,
    &D_09D63358_stage239, &D_09D63410_stage239, &D_09D634E0_stage239, 0, 0x01, 0x04, 1,
    0x02, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_64 D_09D63568_stage239[2] = {
    { 8, 128, 0 },
    { 8, 128, 0 },
};

Unk09A4F060_0_64 D_09D63574_stage239[2] = {
    { 8, 128, 0 },
    { 0, 0, 0 },
};

Unk09A4F060_0_48_4 D_09D63580_stage239[9] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 6, 0, 0x00, 0x04, D_09D63568_stage239 },
    { 1, 0, 0x00, 0x05, 0 },
    { 6, 0, 0x00, 0x06, (char *)D_09D63568_stage239 + 6 },
    { 1, 0, 0x00, 0x07, 0 },
    { 6, 0, 0x00, 0x08, D_09D63574_stage239 },
};

Unk09A4F060_0_48 D_09D635C8_stage239 = {
    9, 0, D_09D63580_stage239, 0,
};

u32 D_09D635D4_stage239[3] = { 0 };

u32 D_09D635E0_stage239[8] = {
    0x455D4000, 0xC3880000, 0x45E1B000, 0x00000000,
    0x43CD0000, 0x00000008, 0x00000005, 0x00000000,
};
