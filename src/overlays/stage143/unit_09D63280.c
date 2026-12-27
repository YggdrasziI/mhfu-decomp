/* unit_09D63280: module stage143 (ULES01213), data 0x09D63280-0x09D63780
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

typedef struct {
    Unk089BE390_34 unk0[3];
    u32 unk90[4]; /* zero, read by no code */
} UnkRecA0;

extern Unk09A4F060_0_48 D_09D63568_stage143;
extern u32 D_09D63280_stage143[4];
extern u32 D_09D63290_stage143[12];
extern u32 D_09D632C0_stage143[24];
extern u32 D_09D63320_stage143[26];
extern Unk09A4F060_0_48_4 D_09D633D0_stage143[6];
extern Unk09A4F060_0_54 D_09D63400_stage143;
extern Unk09A4F060_0_5C D_09D63420_stage143;
extern Unk09A4F060_0_5C D_09D63440_stage143;
extern Unk09A4F060_0_5C D_09D63460_stage143;
extern Unk09A4F060_0_5C D_09D63480_stage143;
extern Unk09A4F060_0_5C D_09D634A0_stage143;
extern Unk09A4F060_0_5C D_09D634C0_stage143;
extern Unk09A4F060_0_5C D_09D634E0_stage143;
extern Unk09A4F060_0_5C D_09D63500_stage143;
extern Unk09A4F060_0_48_4 D_09D63520_stage143[9];
extern Unk089BE1F0_1C D_09D63580_stage143[4];
extern Vec D_09D63620_stage143[4];

u32 D_09D63280_stage143[4] = {
    0x00000000, 0x00000080, 0x00000081, 0x00000001,
};

u32 D_09D63290_stage143[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D632C0_stage143[24] = {
    0x3F800000, 0x3F75C28F, 0x3F6B851F, 0x00000000,
    0x3E99999A, 0x3EA8F5C3, 0x3EB851EC, 0x00000000,
    0x3EB33333, 0x3EB33333, 0x3E99999A, 0x00000000,
    0x3E800000, 0x3E800000, 0x3E4CCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DF5C28F, 0x3E0F5C29, 0x00000000,
};

u32 D_09D63320_stage143[26] = {
    0x0000008D, 0x4657C800, 0xC3FA0000, 0x46430000,
    0x43C80000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x4625A000, 0xC1200000, 0x45066000,
    0x00000000, 0x0000008E, 0x46496800, 0xC3FA0000,
    0x45BD6000, 0x43C80000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x4584D000, 0x42480000,
    0x4581B000, 0x0000271C,
};

UnkRec48_A D_09D63388_stage143 = {
    0x00000000, 0x00000002, 0x00000000, &D_09D63280_stage143, 0, 0, 0x0003, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63290_stage143, &D_09D632C0_stage143,
    &D_09D63320_stage143, 0, 0, 0x00, 0x02, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D633D0_stage143[6] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x00, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 2, 0x00, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
};

Unk09A4F060_0_54 D_09D63400_stage143 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63420_stage143 = { 2, { 0 }, 0.5235988f, { 0 }, { 12260.0f, 0.0f, 12158.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63440_stage143 = { 2, { 0 }, -1.8849558f, { 0 }, { 13650.0f, 0.0f, 12700.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63460_stage143 = { 2, { 0 }, 1.3962635f, { 0 }, { 9761.0f, 0.0f, 6322.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63480_stage143 = { 2, { 0 }, 2.8797934f, { 0 }, { 7249.0f, 0.0f, 8087.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634A0_stage143 = { 2, { 0 }, -0.50614554f, { 0 }, { 7554.0f, 0.0f, 6938.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634C0_stage143 = { 2, { 0 }, 0.0f, { 0 }, { 8079.0f, 40.0f, 11325.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634E0_stage143 = { 2, { 0 }, -3.8571775f, { 0 }, { 9639.0f, 291.0f, 12453.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63500_stage143 = { 2, { 0 }, -4.7996554f, { 0 }, { 12048.0f, 291.0f, 12599.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63520_stage143[9] = {
    { 4, 0, 0x80, 0x04, &D_09D63420_stage143 },
    { 4, 0, 0x80, 0x04, &D_09D63440_stage143 },
    { 4, 0, 0x80, 0x05, &D_09D63460_stage143 },
    { 4, 0, 0x80, 0x05, &D_09D63480_stage143 },
    { 4, 0, 0x80, 0x06, &D_09D634A0_stage143 },
    { 4, 0, 0x80, 0x06, &D_09D634C0_stage143 },
    { 4, 0, 0x80, 0x06, &D_09D634E0_stage143 },
    { 4, 0, 0x80, 0x06, &D_09D63500_stage143 },
    { 2, 0, 0x00, 0x08, &D_09D63400_stage143 },
};

Unk09A4F060_0_48 D_09D63568_stage143 = {
    6, 9, D_09D633D0_stage143, D_09D63520_stage143,
};

u32 D_09D63574_stage143[3] = { 0 };

Unk089BE1F0_1C D_09D63580_stage143[4] = {
    { { 15377.0f, 3736.0f, 10094.0f, 0.0f }, 2000.0f, { 0 } },
    { { 16499.0f, 514.0f, 9316.0f, 0.0f }, 2000.0f, { 0 } },
    { { 13054.0f, 3844.0f, 15029.0f, 0.0f }, 2000.0f, { 0 } },
    { { 12297.0f, 1480.0f, 16588.0f, 0.0f }, 2000.0f, { 0 } },
};

Unk089BE1F0_34 D_09D63600_stage143 = { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 3, 0, 4, { 0 }, D_09D63580_stage143 };

Vec D_09D63620_stage143[4] = {
    { 6200.0f, 54.0f, 5500.0f, 0.0f },
    { 7500.0f, 56.0f, 7000.0f, 0.0f },
    { 9400.0f, 54.0f, 8300.0f, 0.0f },
    { 5600.0f, 54.0f, 11300.0f, 0.0f },
};

UnkRecA0 D_09D63660_stage143 = {
    {
        { 1, 1000.0f, 20, 15, 10, 7, 4, { 0 }, D_09D63620_stage143, { 0 }, { 10000.0f, 13.0f, 10300.0f, 0.0f } },
        { 0, 0.0f, 0, 0, 0, 0, 0, { 0 }, 0, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f } },
        { 0, 0.0f, 0, 0, 0, 0, 0, { 0 }, 0, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f } },
    },
    { 0 },
};
