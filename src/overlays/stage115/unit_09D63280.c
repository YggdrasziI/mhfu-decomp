/* unit_09D63280: module stage115 (ULES01213), data 0x09D63280-0x09D63700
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
#include "unk_effects.h"

typedef struct {
    Unk089BE1F0_34 unk0[3];
    u32 unk60[4]; /* zero, read by no code */
} UnkRec70;

extern Unk09A4F060_0_48 D_09D63600_stage115;
extern u32 D_09D63280_stage115[2];
extern u32 D_09D63288_stage115[12];
extern u32 D_09D632B8_stage115[24];
extern u32 D_09D63318_stage115[54];
extern UnkRec20_A D_09D633F0_stage115[2];
extern UnkRec40_A D_09D63430_stage115[1];
extern Unk09A4F060_0_48_4 D_09D634B8_stage115[6];
extern Unk09A4F060_0_64 D_09D634E8_stage115[4];
extern Unk09A4F060_0_54 D_09D63500_stage115;
extern Unk09A4F060_0_5C D_09D63520_stage115;
extern Unk09A4F060_0_5C D_09D63540_stage115;
extern Unk09A4F060_0_5C D_09D63560_stage115;
extern Unk09A4F060_0_5C D_09D63580_stage115;
extern Unk09A4F060_0_5C D_09D635A0_stage115;
extern Unk09A4F060_0_48_4 D_09D635C0_stage115[8];

u32 D_09D63280_stage115[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage115[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x463B8000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage115[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3ECCCCCD, 0x3ED9999A, 0x3EE66666, 0x00000000,
    0x3E99999A, 0x3EA66666, 0x3EB33333, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63318_stage115[54] = {
    0x0000006E, 0x46723000, 0xC4048000, 0x4639F000,
    0x43C80000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x462BE000, 0x452CA000, 0x4604D000,
    0x00000000, 0x00000070, 0x467A0000, 0xC47A0000,
    0x4607F000, 0x44480000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x4633B000, 0xC2480000,
    0x46755000, 0x000076C1, 0x00000076, 0x45713000,
    0xC47A0000, 0x46128000, 0x44BB8000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x45DCC000,
    0x00000000, 0x4650D800, 0x00006FA5, 0x00000077,
    0x4610B000, 0xC47A0000, 0x45B25000, 0x44BB8000,
    0x44FA0000, 0x00000000, 0x00000000, 0x00000000,
    0x46337800, 0x42400000, 0x46524400, 0x00006E39,
    0x00000000, 0x00000000,
};

UnkRec20_A D_09D633F0_stage115[2] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001A,
        { 4359.0f, -1000.0f, 9376.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001A,
        { 9260.0f, -1000.0f, 7006.0f, 0.0f },
    },
};

UnkRec40_A D_09D63430_stage115[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 9260.0f, -1000.0f, 5706.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000004,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D63470_stage115 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage115, 0, 0, 0x0007, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage115, &D_09D632B8_stage115,
    &D_09D63318_stage115, &D_09D633F0_stage115, &D_09D63430_stage115, 0x00, 0x04, 0,
    0x02, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D634B8_stage115[6] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x00, 0x03, 0 },
    { 1, 2, 0x00, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
};

Unk09A4F060_0_64 D_09D634E8_stage115[4] = {
    { 0, 0x200, 0 },
    { 0, 0, 0x100 },
    { 0, 0, 0 },
    { 0, 0, 0 },
};

Unk09A4F060_0_54 D_09D63500_stage115 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63520_stage115 = { 2, { 0 }, 2.670354f, { 0 }, { 11410.0f, 0.0f, 8828.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63540_stage115 = { 2, { 0 }, -0.5410521f, { 0 }, { 7538.0f, 0.0f, 10482.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63560_stage115 = { 2, { 0 }, -0.5235988f, { 0 }, { 9904.0f, 0.0f, 9978.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63580_stage115 = { 2, { 0 }, -0.69813174f, { 0 }, { 11769.0f, 0.0f, 10044.0f, 0.0f } };

Unk09A4F060_0_5C D_09D635A0_stage115 = { 2, { 0 }, -0.57595867f, { 0 }, { 12986.0f, 0.0f, 9033.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D635C0_stage115[8] = {
    { 6, 0, 0x00, 0x03, D_09D634E8_stage115 },
    { 6, 0, 0x00, 0x04, (char *)D_09D634E8_stage115 + 6 },
    { 2, 0, 0x00, 0x05, &D_09D63500_stage115 },
    { 4, 0, 0x80, 0x06, &D_09D63520_stage115 },
    { 4, 0, 0x80, 0x06, &D_09D63540_stage115 },
    { 4, 0, 0x80, 0x06, &D_09D63560_stage115 },
    { 4, 0, 0x80, 0x06, &D_09D63580_stage115 },
    { 4, 0, 0x80, 0x06, &D_09D635A0_stage115 },
};

Unk09A4F060_0_48 D_09D63600_stage115 = {
    6, 8, D_09D634B8_stage115, D_09D635C0_stage115,
};

u32 D_09D6360C_stage115[1] = { 0 };

UnkRec70 D_09D63610_stage115 = {
    {
        { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 7, 0, 0, { 0 }, 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
    },
    { 0 },
};
