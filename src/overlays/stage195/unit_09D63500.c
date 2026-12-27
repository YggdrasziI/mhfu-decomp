/* unit_09D63500: module stage195 (ULES01213), data 0x09D63500-0x09D63980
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
#include "unk_vec.h"

extern Unk09A4F060_0_48 D_09D63780_stage195;
extern u32 D_09D63500_stage195[4];
extern u32 D_09D63510_stage195[4];
extern u32 D_09D63520_stage195[4];
extern u32 D_09D63530_stage195[4];
extern u32 D_09D63540_stage195[2];
extern u32 D_09D63548_stage195[4];
extern u32 D_09D63570_stage195[6];
extern u32 D_09D63588_stage195[18];
extern u32 D_09D635D0_stage195[40];
extern UnkRec18_B D_09D63670_stage195[1];
extern u32 D_09D63688_stage195[26];
extern Unk09A4F060_0_68 D_09D63738_stage195;
extern Unk09A4F060_0_48_4 D_09D63750_stage195[6];

u32 D_09D63500_stage195[4] = {
    0x01170007, 0x030A0219, 0x070A0519, 0x000000FF,
};

u32 D_09D63510_stage195[4] = {
    0x01170007, 0x030A0219, 0x070A0519, 0x000000FF,
};

u32 D_09D63520_stage195[4] = {
    0x01170007, 0x030A021E, 0x070A050F, 0x00FF0F05,
};

u32 D_09D63530_stage195[4] = {
    0x20281E14, 0x220A2114, 0x00FF150A, 0x00000000,
};

u32 D_09D63540_stage195[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63548_stage195[4] = {
    0x01170004, 0x030A021E, 0x070A050F, 0x00FF0F08,
};

void *D_09D63558_stage195[6] = {
    D_09D63500_stage195, D_09D63510_stage195, D_09D63520_stage195, D_09D63530_stage195,
    D_09D63540_stage195, D_09D63548_stage195,
};

u32 D_09D63570_stage195[6] = {
    0x00000000, 0x00000001, 0x00000002, 0x00000000,
    0x00000060, 0x00000000,
};

u32 D_09D63588_stage195[18] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x45E74000, 0x00000000,
    0x45FA0000, 0x44BB8000, 0x44C80000, 0x00020001,
    0x45ED8000, 0x00000000, 0x45866000, 0x447A0000,
    0x44898000, 0x00040003,
};

u32 D_09D635D0_stage195[40] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3EE66666, 0x3F000000, 0x3EE66666, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3E99999A, 0x3EB33333, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F19999A, 0x3F266666, 0x3F19999A, 0x00000000,
};

UnkRec18_B D_09D63670_stage195[1] = {
    { 0x0000, 0x0017, 7860.0f, -12.0f, 5870.0f, 400.0f, 0x4000, 0x0000 },
};

u32 D_09D63688_stage195[26] = {
    0x000000BB, 0x45E42000, 0xC2C80000, 0x4607F000,
    0x43C80000, 0x43C80000, 0x00000000, 0x00000000,
    0x00000000, 0x45DAC000, 0xC2200000, 0x4608B800,
    0x00002000, 0x000000C4, 0x46034000, 0xC2C80000,
    0x455AC000, 0x43C80000, 0x43C80000, 0x00000000,
    0x00000000, 0x00000000, 0x45FA0000, 0x00000000,
    0x46202800, 0x00004000,
};

UnkRec48_A D_09D636F0_stage195 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63570_stage195, &D_09D63670_stage195, -1,
    0x0005, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63588_stage195,
    &D_09D635D0_stage195, &D_09D63688_stage195, 0, 0, 0x00, 0x02, 1, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_68 D_09D63738_stage195 = { { 0, 0, 0.0f, 0.0f }, { 0x1FF, 128, 0.02f, 0.02f } };

Unk09A4F060_0_48_4 D_09D63750_stage195[6] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 7, 0, 0x80, 0x01, &D_09D63738_stage195 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
};

Unk09A4F060_0_48 D_09D63780_stage195 = {
    6, 0, D_09D63750_stage195, 0,
};

u32 D_09D6378C_stage195[1] = { 0 };

Vec D_09D63790_stage195 = { 5960.0f, 465.0f, 6230.0f, 0.0f };

Vec D_09D637A0_stage195 = { 6020.0f, 465.0f, 6290.0f, 0.0f };

Vec D_09D637B0_stage195 = { 6080.0f, 465.0f, 6190.0f, 0.0f };

Vec D_09D637C0_stage195 = { 6290.0f, 420.0f, 6000.0f, 0.0f };

Vec D_09D637D0_stage195 = { 6290.0f, 390.0f, 6350.0f, 0.0f };

Vec D_09D637E0_stage195 = { 6420.0f, 270.0f, 5850.0f, 0.0f };

Vec D_09D637F0_stage195 = { 6500.0f, 197.0f, 5850.0f, 0.0f };

Vec D_09D63800_stage195 = { 6780.0f, -10.0f, 6340.0f, 0.0f };

Vec D_09D63810_stage195 = { 7227.0f, -34.0f, 5795.0f, 0.0f };

Vec D_09D63820_stage195 = { 6193.0f, 405.0f, 6147.0f, 0.0f };

Vec D_09D63830_stage195 = { 7773.0f, -48.0f, 5735.0f, 0.0f };

Vec D_09D63840_stage195 = { 1.0f, 1.0f, 1.0f, 0.0f };

Vec D_09D63850_stage195 = { 1.0f, 1.0f, 1.0f, 0.0f };

Vec D_09D63860_stage195 = { 1.0f, 1.0f, 1.0f, 0.0f };

Vec D_09D63870_stage195 = { 0.26f, 0.6f, 1.0f, 0.0f };

Vec D_09D63880_stage195 = { 0.4f, 0.7f, 1.0f, 0.0f };

Vec D_09D63890_stage195 = { 0.4f, 0.7f, 1.0f, 0.0f };

Vec D_09D638A0_stage195 = { 0.4f, 0.7f, 1.0f, 0.0f };

Vec D_09D638B0_stage195 = { 0.4f, 1.0f, 1.0f, 0.0f };

u32 D_09D638C0_stage195[16] = {
    0x45F5A000, 0xC2BE0000, 0x45B77000, 0x00000000,
    0x43C80000, 0x00000001, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
