/* unit_09D63200: module stage164 (ULES01213), data 0x09D63200-0x09D63480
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

typedef struct {
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

extern Unk09A4F060_0_48 D_09D633D0_stage164;
extern u32 D_09D63200_stage164[26];
extern Unk09A4F060_0_54 D_09D632B0_stage164;
extern UnkRec8 D_09D632D0_stage164;
extern Unk09A4F060_0_48_4 D_09D632D8_stage164[11];
extern Unk09A4F060_0_5C D_09D63330_stage164;
extern Unk09A4F060_0_5C D_09D63350_stage164;
extern Unk09A4F060_0_5C D_09D63370_stage164;
extern Unk09A4F060_0_5C D_09D63390_stage164;
extern Unk09A4F060_0_48_4 D_09D633B0_stage164[4];
extern Unk09A4F060_0_C D_09D638F0_stage164[];

u32 D_09D63200_stage164[26] = {
    0x000000A1, 0x45CA3000, 0xC3FA0000, 0x46769000,
    0x447A0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x46121800, 0x42F00000, 0x45BD1000,
    0x00000000, 0x000000A5, 0x463AB800, 0x00000000,
    0x458DE000, 0x447A0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x464CD800, 0x00000000,
    0x46656000, 0x000098E4,
};

UnkRec48_A D_09D63268_stage164 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D638F0_stage164, 0, 1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63200_stage164, 0, 0, 0x00, 0x02, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_54 D_09D632B0_stage164 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

UnkRec8 D_09D632D0_stage164 = {
    { 0, 0x100, 0 },
    0,
};

Unk09A4F060_0_48_4 D_09D632D8_stage164[11] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 2, 0, 0x00, 0x01, &D_09D632B0_stage164 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 2, 0x00, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 6, 0, 0x00, 0x0A, &D_09D632D0_stage164.unk0 },
};

Unk09A4F060_0_5C D_09D63330_stage164 = { 2, { 0 }, 0.34906587f, { 0 }, { 10460.0f, -50.0f, 9700.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63350_stage164 = { 2, { 0 }, 0.8726647f, { 0 }, { 13820.0f, -50.0f, 8880.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63370_stage164 = { 2, { 0 }, 5.323254f, { 0 }, { 6470.0f, -50.0f, 7610.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63390_stage164 = { 2, { 0 }, 2.7052603f, { 0 }, { 5600.0f, -50.0f, 9780.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D633B0_stage164[4] = {
    { 4, 0, 0x80, 0x00, &D_09D63330_stage164 },
    { 4, 0, 0x80, 0x00, &D_09D63350_stage164 },
    { 4, 0, 0x80, 0x00, &D_09D63370_stage164 },
    { 4, 0, 0x80, 0x00, &D_09D63390_stage164 },
};

Unk09A4F060_0_48 D_09D633D0_stage164 = {
    11, 4, D_09D632D8_stage164, D_09D633B0_stage164,
};
