/* unit_09D63200: module stage125 (ULES01213), data 0x09D63200-0x09D63400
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

extern Unk09A4F060_0_48 D_09D63370_stage125;
extern u32 D_09D63200_stage125[2];
extern u32 D_09D63208_stage125[12];
extern u32 D_09D63238_stage125[24];
extern u32 D_09D63298_stage125[26];
extern UnkRec8 D_09D63348_stage125;
extern Unk09A4F060_0_48_4 D_09D63350_stage125[4];

u32 D_09D63200_stage125[2] = {
    0x00000000, 0x00000081,
};

u32 D_09D63208_stage125[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63238_stage125[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63298_stage125[26] = {
    0x0000007F, 0x45F0A000, 0x451C4000, 0x464CB000,
    0x43FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x46185800, 0x00000000, 0x4636D000,
    0x00008000, 0x00000080, 0x4643C800, 0x44C1C000,
    0x463FE000, 0x43FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x4659F800, 0xC1200000,
    0x463D1000, 0x0000CAAB,
};

UnkRec48_A D_09D63300_stage125 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63200_stage125, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63208_stage125, &D_09D63238_stage125,
    &D_09D63298_stage125, 0, 0, 0x00, 0x02, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

UnkRec8 D_09D63348_stage125 = {
    { 0, 0x800, 0 },
    0,
};

Unk09A4F060_0_48_4 D_09D63350_stage125[4] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 6, 0, 0x00, 0x01, &D_09D63348_stage125.unk0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
};

Unk09A4F060_0_48 D_09D63370_stage125 = {
    4, 0, D_09D63350_stage125, 0,
};
