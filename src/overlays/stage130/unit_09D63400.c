/* unit_09D63400: module stage130 (ULES01213), data 0x09D63400-0x09D63880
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
#include "unk_vec.h"

typedef struct {
    Unk089BE530_34 unk0;
    u32 unkC; /* zero, read by no code */
} UnkRec10;

extern Unk09A4F060_0_48 D_09D63648_stage130;
extern u32 D_09D63400_stage130[2];
extern u32 D_09D63408_stage130[2];
extern u32 D_09D63410_stage130[4];
extern u32 D_09D63420_stage130[2];
extern u32 D_09D63428_stage130[2];
extern u32 D_09D63430_stage130[4];
extern u32 D_09D63458_stage130[4];
extern u32 D_09D63468_stage130[12];
extern u32 D_09D63498_stage130[24];
extern UnkRec18_B D_09D634F8_stage130[1];
extern Unk09A4F060_0_48_4 D_09D63628_stage130[4];
extern Unk089BE530_34_8 D_09D63700_stage130;

u32 D_09D63400_stage130[2] = {
    0x090A0050, 0x00FF0D0A,
};

u32 D_09D63408_stage130[2] = {
    0x090A0050, 0x00FF0D0A,
};

u32 D_09D63410_stage130[4] = {
    0x09080048, 0x0D080A05, 0x0F020E05, 0x000000FF,
};

u32 D_09D63420_stage130[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63428_stage130[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63430_stage130[4] = {
    0x09080042, 0x0D080A05, 0x0F050E08, 0x000000FF,
};

void *D_09D63440_stage130[6] = {
    D_09D63400_stage130, D_09D63408_stage130, D_09D63410_stage130, D_09D63420_stage130,
    D_09D63428_stage130, D_09D63430_stage130,
};

u32 D_09D63458_stage130[4] = {
    0x00000000, 0x00000001, 0x00000020, 0x00000000,
};

u32 D_09D63468_stage130[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63498_stage130[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

UnkRec18_B D_09D634F8_stage130[1] = {
    { 0x0000, 0x0017, 11825.0f, -198.0f, 10217.0f, 450.0f, 0x4000, 0x0000 },
};

Unk09A4F060_0_30 D_09D63510_stage130[2] = {
    { 123, 0, 9990.0f, 150.0f, 12776.0f, 500.0f, 1500.0f, 0.0f, 0.0f, 0.0f, { 10350.0f, -30.0f, 5150.0f }, 0xF1C7 },
    { 129, 0, 9990.0f, -750.0f, 6800.0f, 500.0f, 1500.0f, 0.0f, 0.0f, 0.0f, { 6540.0f, 1.0f, 11054.0f }, 0x4000 },
};

Unk09A4F060_0_30 D_09D63578_stage130[2] = {
    { 123, 0, 9990.0f, 150.0f, 12776.0f, 500.0f, 1500.0f, 0.0f, 0.0f, 0.0f, { 10350.0f, -30.0f, 5150.0f }, 0xF1C7 },
    { 129, 0, 9990.0f, -750.0f, 6800.0f, 500.0f, 1500.0f, 0.0f, 0.0f, 0.0f, { 6540.0f, 1.0f, 11054.0f }, 0x4000 },
};

UnkRec48_A D_09D635E0_stage130 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63458_stage130, &D_09D634F8_stage130, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 6, &D_09D63468_stage130,
    &D_09D63498_stage130, 0, 0, 0, 0x00, 0x00, 1, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D63628_stage130[4] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
};

Unk09A4F060_0_48 D_09D63648_stage130 = {
    4, 0, D_09D63628_stage130, 0,
};

u32 D_09D63654_stage130[3] = { 0 };

Unk089BE1B0_34 D_09D63660_stage130 = { 0, { 0 }, { 10114.0f, 721.0f, 6633.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 1.0f, 1.0f, 1.0f, 0.0f }, 0, 100, 2 };

Unk089BE1B0_34 D_09D636B0_stage130 = { 0, { 0 }, { 10239.0f, 861.0f, 9227.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 1.0f, 1.0f, 1.0f, 0.0f }, 0, 100, 3 };

Unk089BE530_34_8 D_09D63700_stage130 = { { 9956.0f, -2204.0f, 9121.0f, 0.0f }, 5290000.0f };

UnkRec10 D_09D63720_stage130 = {
    { 5, 4, 1, { 0 }, &D_09D63700_stage130 },
    0,
};

Vec D_09D63730_stage130[10] = {
    { 9600.0f, 0.0f, 9500.0f, 0.0f },
    { 9700.0f, 200.0f, 9000.0f, 0.0f },
    { 10400.0f, -120.0f, 8800.0f, 0.0f },
    { 10600.0f, -90.0f, 9700.0f, 0.0f },
    { 9900.0f, -100.0f, 8500.0f, 0.0f },
    { 10000.0f, -80.0f, 8900.0f, 0.0f },
    { 9450.0f, -100.0f, 8150.0f, 0.0f },
    { 10500.0f, 50.0f, 8000.0f, 0.0f },
    { 10100.0f, -100.0f, 9400.0f, 0.0f },
    { 9860.0f, -90.0f, 9750.0f, 0.0f },
};

u32 D_09D637D0_stage130[12] = {
    0x4638B800, 0xC3910000, 0x461F7C00, 0x00000000,
    0x43660000, 0x00000001, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
