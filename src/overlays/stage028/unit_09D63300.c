/* unit_09D63300: module stage028 (ULES01213), data 0x09D63300-0x09D63700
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
#include "unk_vec.h"
#include "unk_effects.h"

typedef struct {
    Unk089BE370_34 unk0;
    u32 unk14[3]; /* zero, read by no code */
} UnkRec20;

extern Unk09A4F060_0_48 D_09D63418_stage028;
extern u32 D_09D63300_stage028[14];
extern Unk09A4F060_0_48_4 D_09D63380_stage028[3];
extern Unk09A4F060_0_5C D_09D633A0_stage028;
extern Unk09A4F060_0_5C D_09D633C0_stage028;
extern Unk09A4F060_0_5C D_09D633E0_stage028;
extern Unk09A4F060_0_48_4 D_09D63400_stage028[3];
extern Vec D_09D63440_stage028[2];
extern Vec D_09D63460_stage028[3];
extern Unk09A4F060_0_C D_09D63B70_stage028[];

u32 D_09D63300_stage028[14] = {
    0x0000000A, 0x46953800, 0xC20C0000, 0x46B59000,
    0x43960000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45A28000, 0x40800000, 0x4604D000,
    0x00008000, 0x00000000,
};

UnkRec48_A D_09D63338_stage028 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D63B70_stage028, 0, -1, 0x0002, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63300_stage028, 0, 0, 0x00, 0x01, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63380_stage028[3] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
};

u32 D_09D63398_stage028[2] = {
    0x00000000, 0x00000000,
};

Unk09A4F060_0_5C D_09D633A0_stage028 = { 2, { 0 }, 0.9948377f, { 0 }, { 12713.0f, 0.0f, 23320.0f, 0.0f } };

Unk09A4F060_0_5C D_09D633C0_stage028 = { 2, { 0 }, 4.712389f, { 0 }, { 16600.0f, 3360.0f, 21800.0f, 0.0f } };

Unk09A4F060_0_5C D_09D633E0_stage028 = { 2, { 0 }, 1.5707964f, { 0 }, { 17900.0f, 3250.0f, 27080.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63400_stage028[3] = {
    { 4, 0, 0x80, 0x00, &D_09D633A0_stage028 },
    { 4, 0, 0x80, 0x18, &D_09D633C0_stage028 },
    { 4, 0, 0x80, 0x18, &D_09D633E0_stage028 },
};

Unk09A4F060_0_48 D_09D63418_stage028 = {
    3, 3, D_09D63380_stage028, D_09D63400_stage028,
};

u32 D_09D63424_stage028[3] = { 0 };

Vec D_09D63430_stage028 = { 10400.0f, 1300.0f, 20570.0f, 0.0f };

Vec D_09D63440_stage028[2] = {
    { 10960.0f, -40.0f, 20000.0f, 0.0f },
    { 10960.0f, -40.0f, 21000.0f, 0.0f },
};

Vec D_09D63460_stage028[3] = {
    { 10753.0f, -40.0f, 20585.0f, 0.0f },
    { 11074.0f, -40.0f, 20012.0f, 0.0f },
    { 11417.0f, -12.2f, 19719.0f, 0.0f },
};

Unk089BE330_34 D_09D63490_stage028 = { 20, -1, 1, { 0 }, 0.9948377f, -800.0f, -1.5707964f, { 0 }, { 10600.0f, -100.0f, 20660.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, D_09D63440_stage028, D_09D63460_stage028 };

Unk089BE330_34 D_09D634E0_stage028 = { 21, -1, 0, { 0 }, 0.9948377f, -800.0f, -1.5707964f, { 0 }, { 11230.0f, -100.0f, 19650.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0, 0 };

Unk089BE330_34 D_09D63530_stage028 = { 22, -1, 0, { 0 }, 0.9948377f, -1500.0f, -1.5707964f, { 0 }, { 10320.0f, 0.0f, 20450.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0, 0 };

Unk089BE330_34 D_09D63580_stage028 = { 23, -1, 0, { 0 }, 0.9948377f, -1000.0f, -1.5707964f, { 0 }, { 10960.0f, 400.0f, 19440.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0, 0 };

Unk089BE330_34 D_09D635D0_stage028 = { -1, 1, 0, { 0 }, 0.0f, 0.0f, 0.0f, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 10900.0f, 250.0f, 20060.0f, 0.0f }, 0, 0 };

UnkRec20 D_09D63620_stage028 = {
    { 2, 8, 0.0f, 0.0f, 65535.0f, 65535.0f },
    { 0 },
};

Vec D_09D63640_stage028[4] = {
    { 19600.0f, 0.0f, 25600.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
};
