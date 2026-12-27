/* unit_09D63300: module stage227 (ULES01213), data 0x09D63300-0x09D63580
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
    Unk089BE670_34 unk0[2];
    u32 unk18[2]; /* zero, read by no code */
} UnkRec20;

extern Unk09A4F060_0_48 D_09D633E0_stage227;
extern u32 D_09D63300_stage227[14];
extern Unk09A4F060_0_48_4 D_09D63380_stage227[12];
extern Vec D_09D634A0_stage227[4];
extern Unk09A4F060_0_C D_09D639F0_stage227[];

u32 D_09D63300_stage227[14] = {
    0x000000E4, 0x45E59800, 0x00000000, 0x4643B000,
    0x44160000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x46620400, 0x00000000, 0x46453C00,
    0x0000A000, 0x00000000,
};

UnkRec48_A D_09D63338_stage227 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D639F0_stage227, 0, -1, 0xFFFF, 0x0000FFFF,
    0xFFFF0001, 0x00020003, 0xFFFF, 5, 0, 0, &D_09D63300_stage227, 0, 0, 0x00, 0x01, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63380_stage227[12] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 1, 0, 0x80, 0x0B, 0 },
};

Unk09A4F060_0_48 D_09D633E0_stage227 = {
    12, 0, D_09D63380_stage227, 0,
};

u32 D_09D633EC_stage227[1] = { 0 };

Unk089BE410_34 D_09D633F0_stage227 = { 2, { 0 }, 20, { 0 }, { 10000.0f, 100.0f, 10000.0f, 0.0f } };

Unk089BE510_34 D_09D63410_stage227 = { { 9325.0f, -100.0f, 7626.0f, 0.0f }, { 11384.0f, 2000.0f, 11384.0f, 0.0f }, { 9325.0f, 150.0f, 7626.0f, 0.0f }, 0x800, 0, 0x400, 0, 3, { 0 } };

Unk089BE5F0_34 D_09D63460_stage227 = { 1, { 0 }, { 9325.0f, 0.0f, 7626.0f, 0.0f }, { 11384.0f, 400.0f, 11384.0f, 0.0f }, 4096.0f, 300.0f, 4096.0f };

Vec D_09D634A0_stage227[4] = {
    { 1600.0f, 230.0f, 5300.0f, 0.0f },
    { 4000.0f, 300.0f, 6200.0f, 0.0f },
    { 2000.0f, 150.0f, 6850.0f, 0.0f },
    { 2000.0f, 200.0f, 3500.0f, 0.0f },
};

UnkRec20 D_09D634E0_stage227 = {
    {
        { 0, { 0 }, 0x1F4, 4, { 0 }, D_09D634A0_stage227 },
        { 0, { 0 }, 0, 0, { 0 }, 0 },
    },
    { 0 },
};
