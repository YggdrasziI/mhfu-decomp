/* unit_09D63280: module stage011 (ULES01213), data 0x09D63280-0x09D63480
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
    Unk089BE370_34 unk0;
    u32 unk14; /* zero, read by no code */
} UnkRec18;

extern Unk09A4F060_0_48 D_09D63398_stage011;
extern u32 D_09D63280_stage011[14];
extern Unk09A4F060_0_48_4 D_09D63300_stage011[3];
extern Unk09A4F060_0_5C D_09D63320_stage011;
extern Unk09A4F060_0_5C D_09D63340_stage011;
extern Unk09A4F060_0_5C D_09D63360_stage011;
extern Unk09A4F060_0_48_4 D_09D63380_stage011[3];
extern Unk09A4F060_0_C D_09D638F0_stage011[];

u32 D_09D63280_stage011[14] = {
    0x0000000A, 0x467B9000, 0xC2480000, 0x46B90000,
    0x43480000, 0x43480000, 0x00000000, 0x00000000,
    0x00000000, 0x458E3000, 0x40200000, 0x45FB9000,
    0x00004000, 0x00000000,
};

UnkRec48_A D_09D632B8_stage011 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D638F0_stage011, 0, -1, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63280_stage011, 0, 0, 0x00, 0x01, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63300_stage011[3] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
};

u32 D_09D63318_stage011[2] = {
    0x00000000, 0x00000000,
};

Unk09A4F060_0_5C D_09D63320_stage011 = { 2, { 0 }, 1.5707964f, { 0 }, { 11900.0f, 3200.0f, 21200.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63340_stage011 = { 2, { 0 }, 1.7671459f, { 0 }, { 12350.0f, 3200.0f, 27200.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63360_stage011 = { 2, { 0 }, 3.1415927f, { 0 }, { 17500.0f, 3300.0f, 31500.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63380_stage011[3] = {
    { 4, 0, 0x80, 0x02, &D_09D63320_stage011 },
    { 4, 0, 0x80, 0x02, &D_09D63340_stage011 },
    { 4, 0, 0x80, 0x02, &D_09D63360_stage011 },
};

Unk09A4F060_0_48 D_09D63398_stage011 = {
    3, 3, D_09D63300_stage011, D_09D63380_stage011,
};

u32 D_09D633A4_stage011[1] = { 0 };

UnkRec18 D_09D633A8_stage011 = {
    { 0, 8, 0.0f, 0.0f, 65535.0f, 65535.0f },
    0,
};

Vec D_09D633C0_stage011[4] = {
    { 21900.0f, 0.0f, 17300.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
};
