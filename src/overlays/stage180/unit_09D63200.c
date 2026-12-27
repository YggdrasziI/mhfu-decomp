/* unit_09D63200: module stage180 (ULES01213), data 0x09D63200-0x09D63400
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef signed char s8;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"

extern u32 D_09D63200_stage180[12];
extern u32 D_09D63230_stage180[24];
extern UnkRec18_B D_09D63290_stage180[2];
extern Unk09A4F060_0_C D_09D63870_stage180[];

u32 D_09D63200_stage180[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63230_stage180[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

UnkRec18_B D_09D63290_stage180[2] = {
    { 0x0000, 0x0017, 9210.0f, -20.0f, 8390.0f, 350.0f, 0x8000, 0x0000 },
    { 0x0000, 0x0000, -1.0f, 0.0f, 10330.0f, 80.0f, 0x0000, 0x0000 },
};

UnkRec48_A D_09D632C0_stage180 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63870_stage180, &D_09D63290_stage180,
    -1, 0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1,
    &D_09D63200_stage180, &D_09D63230_stage180, 0, 0, 0, 0x00, 0x00, 0, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};
