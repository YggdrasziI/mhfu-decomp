/* unit_09D63280: module stage037 (ULES01213), data 0x09D63280-0x09D63500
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

typedef struct {
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

extern Unk09A4F060_0_48 D_09D63450_stage037;
extern u32 D_09D63280_stage037[2];
extern u32 D_09D632B8_stage037[12];
extern u32 D_09D632E8_stage037[24];
extern u32 D_09D63348_stage037[26];
extern Unk09A4F060_0_54 D_09D63400_stage037;
extern UnkRec8 D_09D63420_stage037;
extern Unk09A4F060_0_48_4 D_09D63428_stage037[5];

u32 D_09D63280_stage037[2] = {
    0x00000000, 0x00000004,
};

Unk09A4F060_0_28_28 D_09D63288_stage037[2] = {
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0 },
    { 9000.0f, 0.0f, 9000.0f, 11900.0f, 12000.0f, 1, 2 },
};

u32 D_09D632B8_stage037[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632E8_stage037[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F4CCCCD, 0x3F4CCCCD, 0x3F4CCCCD, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
};

u32 D_09D63348_stage037[26] = {
    0x00000021, 0x46108800, 0xC3FA0000, 0x45548000,
    0x447A0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x46723000, 0x00000000, 0x467A0000,
    0x00005555, 0x00000028, 0x46441800, 0x43FA0000,
    0x462CA800, 0x43FA0000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46473800, 0x00000000,
    0x45D48000, 0x00000000,
};

UnkRec50_B D_09D633B0_stage037 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage037, 0, 0, 0x0003,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D632B8_stage037,
        &D_09D632E8_stage037, &D_09D63348_stage037, 0, 0, 0x00, 0x02, 0, 0x00, 0x00,
        { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

Unk09A4F060_0_54 D_09D63400_stage037 = { 2, { 0 }, 0x4000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

UnkRec8 D_09D63420_stage037 = {
    { 0, 0, 0x400 },
    0,
};

Unk09A4F060_0_48_4 D_09D63428_stage037[5] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 2, 0, 0x00, 0x02, &D_09D63400_stage037 },
    { 1, 0, 0x80, 0x03, 0 },
    { 6, 0, 0x00, 0x04, &D_09D63420_stage037.unk0 },
};

Unk09A4F060_0_48 D_09D63450_stage037 = {
    5, 0, D_09D63428_stage037, 0,
};

u32 D_09D6345C_stage037[1] = { 0 };

Unk089BE1F0_34 D_09D63460_stage037 = { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 3, 0, 0, { 0 }, 0 };
