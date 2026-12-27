/* unit_09D63200: module stage083 (ULES01213), data 0x09D63200-0x09D63400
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

extern Unk09A4F060_0_48 D_09D63370_stage083;
extern u32 D_09D63200_stage083[2];
extern u32 D_09D63208_stage083[12];
extern u32 D_09D63238_stage083[24];
extern u32 D_09D63298_stage083[26];
extern UnkRec8 D_09D63348_stage083;
extern Unk09A4F060_0_48_4 D_09D63350_stage083[4];

u32 D_09D63200_stage083[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63208_stage083[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63238_stage083[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63298_stage083[26] = {
    0x0000007F, 0x4643C800, 0x44C1C000, 0x463FE000,
    0x43FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x46185800, 0x00000000, 0x4601B000,
    0x00000000, 0x00000054, 0x45E92000, 0x451C4000,
    0x464D9400, 0x43FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x46185800, 0x00000000,
    0x4636D000, 0x00008000,
};

UnkRec48_A D_09D63300_stage083 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D63200_stage083, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63208_stage083, &D_09D63238_stage083,
    &D_09D63298_stage083, 0, 0, 0x00, 0x02, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

UnkRec8 D_09D63348_stage083 = {
    { 0, 0x800, 0 },
    0,
};

Unk09A4F060_0_48_4 D_09D63350_stage083[4] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 6, 0, 0x00, 0x01, &D_09D63348_stage083.unk0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
};

Unk09A4F060_0_48 D_09D63370_stage083 = {
    4, 0, D_09D63350_stage083, 0,
};
