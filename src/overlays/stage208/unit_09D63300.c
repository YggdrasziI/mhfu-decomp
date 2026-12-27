/* unit_09D63300: module stage208 (ULES01213), data 0x09D63300-0x09D63680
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
    Unk089BE1F0_34 unk0;
    u32 unk20[2]; /* zero, read by no code */
} UnkRec28_C;

extern Unk09A4F060_0_48 D_09D634F8_stage208;
extern u32 D_09D63300_stage208[4];
extern u32 D_09D63310_stage208[4];
extern u32 D_09D63320_stage208[4];
extern u32 D_09D63330_stage208[2];
extern u32 D_09D63338_stage208[2];
extern u32 D_09D63340_stage208[4];
extern u32 D_09D63368_stage208[2];
extern u32 D_09D633A0_stage208[24];
extern UnkRec18_B D_09D63400_stage208[1];
extern u32 D_09D63418_stage208[26];
extern Unk09A4F060_0_48_4 D_09D634C8_stage208[6];
extern Vec D_09D63530_stage208[4];

u32 D_09D63300_stage208[4] = {
    0x041C0219, 0x0720050A, 0x00FF0805, 0x00000000,
};

u32 D_09D63310_stage208[4] = {
    0x041C0219, 0x0720050A, 0x00FF0805, 0x00000000,
};

u32 D_09D63320_stage208[4] = {
    0x041E020F, 0x080F0726, 0x00FF0B02, 0x00000000,
};

u32 D_09D63330_stage208[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63338_stage208[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63340_stage208[4] = {
    0x041E020F, 0x080F0723, 0x00FF0B05, 0x00000000,
};

void *D_09D63350_stage208[6] = {
    D_09D63300_stage208, D_09D63310_stage208, D_09D63320_stage208, D_09D63330_stage208,
    D_09D63338_stage208, D_09D63340_stage208,
};

u32 D_09D63368_stage208[2] = {
    0x00000000, 0x00000004,
};

Unk09A4F060_0_28_28 D_09D63370_stage208[2] = {
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0 },
    { 10000.0f, 0.0f, 10000.0f, 11900.0f, 12000.0f, 1, 2 },
};

u32 D_09D633A0_stage208[24] = {
    0x3ECCCCCD, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3E4CCCCD, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F800000, 0x3F75C28F, 0x3F666666, 0x00000000,
    0x3ECCCCCD, 0x3EB851EC, 0x3EAE147B, 0x00000000,
    0x3F19999A, 0x3F333333, 0x3F333333, 0x00000000,
    0x3E99999A, 0x3EA3D70A, 0x3EA3D70A, 0x00000000,
};

UnkRec18_B D_09D63400_stage208[1] = {
    { 0x0000, 0x0017, 9220.0f, 0.0f, 8610.0f, 550.0f, 0xA001, 0x0000 },
};

u32 D_09D63418_stage208[26] = {
    0x000000D2, 0x45AF0000, 0x00000000, 0x4627F800,
    0x44480000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45AD7000, 0x42180000, 0x454B2000,
    0x0000F8E5, 0x000000D1, 0x465BD800, 0x00000000,
    0x460F9800, 0x44BB8000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x45B54000, 0x41200000,
    0x461E7000, 0x00004000,
};

UnkRec48_A D_09D63480_stage208 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63368_stage208, &D_09D63400_stage208, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, &D_09D633A0_stage208,
    &D_09D63418_stage208, 0, 0, 0x03, 0x02, 1, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D634C8_stage208[6] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
};

Unk09A4F060_0_48 D_09D634F8_stage208 = {
    6, 0, D_09D634C8_stage208, 0,
};

u32 D_09D63504_stage208[1] = { 0 };

UnkRec28_C D_09D63508_stage208 = {
    { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 1, 0x190, 0, { 0 }, 0 },
    { 0 },
};

Vec D_09D63530_stage208[4] = {
    { 6650.0f, 0.0f, 9700.0f, 0.0f },
    { 9400.0f, 0.0f, 10000.0f, 0.0f },
    { 12700.0f, 0.0f, 10500.0f, 0.0f },
    { 14200.0f, 0.0f, 8900.0f, 0.0f },
};

Unk089BE630_34 D_09D63570_stage208[2] = {
    { 0, { 0 }, 4, D_09D63530_stage208 },
    { 0, { 0 }, 0, 0 },
};

u32 D_09D63580_stage208[32] = {
    0x46101000, 0xC2480000, 0x46068800, 0x00000000,
    0x44098000, 0x00000003, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
