/* unit_09D63300: module stage091 (ULES01213), data 0x09D63300-0x09D63600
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
#include "unk_vec.h"

extern Unk09A4F060_0_48 D_09D63450_stage091;
extern u32 D_09D63300_stage091[2];
extern u32 D_09D63308_stage091[12];
extern u32 D_09D63338_stage091[24];
extern Unk09A4F060_0_54 D_09D633E0_stage091;
extern Unk09A4F060_0_48_4 D_09D63400_stage091[10];
extern Unk089BE1F0_1C D_09D63460_stage091[5];

u32 D_09D63300_stage091[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63308_stage091[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x461B7800, 0x461C4000, 0x00020001,
};

u32 D_09D63338_stage091[24] = {
    0x3F800000, 0x3F7AE148, 0x3F75C28F, 0x00000000,
    0x3E99999A, 0x3EA8F5C3, 0x3EB851EC, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F0CCCCD, 0x3F000000, 0x3EF5C28F, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E6B851F, 0x00000000,
};

UnkRec48_A D_09D63398_stage091 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage091, 0, -1, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x0001, 20, &D_09D63308_stage091, &D_09D63338_stage091, 0,
    0, 0, 0x00, 0x00, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_54 D_09D633E0_stage091 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63400_stage091[10] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 2, 0, 0x00, 0x01, &D_09D633E0_stage091 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 2, 0x00, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
};

Unk09A4F060_0_48 D_09D63450_stage091 = {
    10, 0, D_09D63400_stage091, 0,
};

u32 D_09D6345C_stage091[1] = { 0 };

Unk089BE1F0_1C D_09D63460_stage091[5] = {
    { { 626.0f, 2103.0f, 12241.0f, 0.0f }, 8000.0f, { 0 } },
    { { 10388.0f, 0.0f, 10243.0f, 0.0f }, 500.0f, { 0 } },
    { { 10426.0f, 500.0f, 10218.0f, 0.0f }, 250.0f, { 0 } },
    { { 10374.0f, 774.0f, 10173.0f, 0.0f }, 250.0f, { 0 } },
    { { 10326.0f, 1031.0f, 10102.0f, 0.0f }, 250.0f, { 0 } },
};

Unk089BE1F0_34 D_09D63500_stage091 = { 8437.0f, 0.0f, 65535.0f, 11400.0f, 1.0f, 0, 0, 5, { 0 }, D_09D63460_stage091 };

Vec D_09D63520_stage091[6] = {
    { 9908.0f, 2957.0f, 15082.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
};
