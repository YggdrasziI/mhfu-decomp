/* unit_09D63300: module stage075 (ULES01213), data 0x09D63300-0x09D63680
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

extern Unk09A4F060_0_48 D_09D635D8_stage075;
extern u32 D_09D63300_stage075[2];
extern u32 D_09D63308_stage075[54];
extern UnkRec20_A D_09D633E0_stage075[4];
extern UnkRec40_A D_09D63460_stage075[1];
extern Unk09A4F060_0_48_4 D_09D634E8_stage075[5];
extern u32 D_09D63510_stage075[8];
extern u32 D_09D63530_stage075[8];
extern u32 D_09D63550_stage075[8];
extern u32 D_09D63570_stage075[8];
extern u32 D_09D63590_stage075[8];
extern Unk09A4F060_0_48_4 D_09D635B0_stage075[5];

u32 D_09D63300_stage075[2] = {
    0x00000000, 0x00000100,
};

u32 D_09D63308_stage075[54] = {
    0x00000043, 0x46640800, 0xC2C80000, 0x4650E800,
    0x44160000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x4636D000, 0x00000000, 0x45C4E000,
    0x0000EAAB, 0x00000044, 0x46647400, 0xC43B8000,
    0x46135C00, 0x43C80000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x46055C00, 0xC1F00000,
    0x4625DC00, 0x00005555, 0x00010048, 0x45300000,
    0xC3FA0000, 0x460BC400, 0x451C4000, 0x459C4000,
    0x45300000, 0xC3FA0000, 0x4659E400, 0x464B4800,
    0xC2600000, 0x4614A000, 0x0000C000, 0x00000046,
    0x46321000, 0xC43B8000, 0x45BC5000, 0x43C80000,
    0x44BB8000, 0x00000000, 0x00000000, 0x00000000,
    0x46800C00, 0xC1F00000, 0x462BE000, 0x0000A38E,
    0x00000000, 0x00000000,
};

UnkRec20_A D_09D633E0_stage075[4] = {
    {
        0x00000000, 0x00000006, 0x00000051, 0x00000009,
        { 9703.2f, -7.0f, 7665.7f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000051, 0x00000019,
        { 5956.2f, -7.0f, 6887.1f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000051, 0x00000009,
        { 13622.5f, -7.0f, 7979.3f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000051, 0x0000000B,
        { 10117.1f, -7.0f, 21107.2f, 0.0f },
    },
};

UnkRec40_A D_09D63460_stage075[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 14621.0f, -750.0f, 9431.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D634A0_stage075 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage075, 0, -1, 0x0003, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63308_stage075,
    &D_09D633E0_stage075, &D_09D63460_stage075, 0x00, 0x04, 0, 0x04, 0x01,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D634E8_stage075[5] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x00, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
};

u32 D_09D63510_stage075[8] = {
    0x00000002, 0x40543B68, 0x00000000, 0x00000000,
    0x45E81800, 0x00000000, 0x46181C00, 0x00000000,
};

u32 D_09D63530_stage075[8] = {
    0x00000002, 0x00000000, 0x00000000, 0x00000000,
    0x45BB8000, 0x00000000, 0x46446000, 0x00000000,
};

u32 D_09D63550_stage075[8] = {
    0x00000002, 0x40543B68, 0x00000000, 0x00000000,
    0x46089400, 0x00000000, 0x46281400, 0x00000000,
};

u32 D_09D63570_stage075[8] = {
    0x00000002, 0x40543B68, 0x00000000, 0x00000000,
    0x462CD000, 0x00000000, 0x46374800, 0x00000000,
};

u32 D_09D63590_stage075[8] = {
    0x00000002, 0x400EFA36, 0x00000000, 0x00000000,
    0x4643D800, 0x00000000, 0x4610C000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D635B0_stage075[5] = {
    { 4, 0, 0x80, 0x02, &D_09D63510_stage075 },
    { 4, 0, 0x80, 0x02, &D_09D63530_stage075 },
    { 4, 0, 0x80, 0x02, &D_09D63550_stage075 },
    { 4, 0, 0x80, 0x02, &D_09D63570_stage075 },
    { 4, 0, 0x80, 0x02, &D_09D63590_stage075 },
};

Unk09A4F060_0_48 D_09D635D8_stage075 = {
    5, 5, D_09D634E8_stage075, D_09D635B0_stage075,
};

u32 D_09D635E4_stage075[1] = { 0 };

u32 D_09D635E8_stage075[6] = {
    0x00000003, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000,
};
