/* unit_09D63400: module stage192 (ULES01213), data 0x09D63400-0x09D63680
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

typedef struct {
    Unk089BE1F0_34 unk0;
    u32 unk20[2]; /* zero, read by no code */
} UnkRec28_C;

extern Unk09A4F060_0_48 D_09D635C8_stage192;
extern u32 D_09D63400_stage192[4];
extern u32 D_09D63440_stage192[24];
extern u32 D_09D634A0_stage192[40];
extern UnkRec8 D_09D63588_stage192;
extern u32 D_09D63590_stage192[2];
extern Unk09A4F060_0_48_4 D_09D63598_stage192[5];
extern Unk09A4F060_0_48_4 D_09D635C0_stage192[1];

u32 D_09D63400_stage192[4] = {
    0x00000000, 0x00000060, 0x00000004, 0x00000000,
};

Unk09A4F060_0_28_28 D_09D63410_stage192[2] = {
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0 },
    { 9000.0f, 0.0f, 9000.0f, 11900.0f, 12000.0f, 1, 2 },
};

u32 D_09D63440_stage192[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F4CCCCD, 0x3F4CCCCD, 0x3F4CCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
};

u32 D_09D634A0_stage192[40] = {
    0x000000B8, 0x45D2F000, 0x00000000, 0x4639F000,
    0x43FA0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x46379800, 0x42240000, 0x461C4000,
    0x0000C000, 0x000000BC, 0x45E10000, 0xC3FA0000,
    0x4607F000, 0x43FA0000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46479C00, 0x00000000,
    0x46415C00, 0x0000A000, 0x000000BF, 0x46354000,
    0xC3480000, 0x45947000, 0x43FA0000, 0x43FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x4627FC00,
    0x00000000, 0x46926200, 0x000065B0, 0x00000000,
};

UnkRec48_A D_09D63540_stage192 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63400_stage192, 0, -1, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 3, 0, &D_09D63440_stage192, &D_09D634A0_stage192, 0,
    0, 0x00, 0x03, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

UnkRec8 D_09D63588_stage192 = {
    { 0, 0, 0x200 },
    0,
};

u32 D_09D63590_stage192[2] = {
    0x00000100, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63598_stage192[5] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x00, 0x02, 0 },
    { 6, 0, 0x00, 0x03, &D_09D63588_stage192.unk0 },
    { 11, 0, 0x00, 0x04, &D_09D63590_stage192 },
};

Unk09A4F060_0_48_4 D_09D635C0_stage192[1] = {
    { 19, 0, 0x80, 0x02, 0 },
};

Unk09A4F060_0_48 D_09D635C8_stage192 = {
    5, 1, D_09D63598_stage192, D_09D635C0_stage192,
};

u32 D_09D635D4_stage192[1] = { 0 };

UnkRec28_C D_09D635D8_stage192 = {
    { 0.0f, 0.0f, 65535.0f, 65535.0f, 0.7f, 0, 0, 0, { 0 }, 0 },
    { 0 },
};
