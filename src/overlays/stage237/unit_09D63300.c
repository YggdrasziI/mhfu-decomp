/* unit_09D63300: module stage237 (ULES01213), data 0x09D63300-0x09D63680
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef float f32;
#include "unk_records.h"
#include "unk_stage.h"
#include "unk_effects.h"

typedef struct {
    Unk089BE370_34 unk0;
    u32 unk14[3]; /* zero, read by no code */
} UnkRec20;

extern Unk09A4F060_0_48 D_09D63550_stage237;
extern u32 D_09D63300_stage237[2];
extern u32 D_09D63308_stage237[2];
extern u32 D_09D63310_stage237[6];
extern u32 D_09D63328_stage237[2];
extern u32 D_09D63330_stage237[2];
extern u32 D_09D63338_stage237[6];
extern u32 D_09D63368_stage237[2];
extern u32 D_09D63370_stage237[12];
extern u32 D_09D633A0_stage237[24];
extern UnkRec18_B D_09D63400_stage237[1];
extern u32 D_09D63418_stage237[26];
extern Unk09A4F060_0_48_4 D_09D634C8_stage237[6];
extern u32 D_09D63500_stage237[16];
extern Unk09A4F060_0_48_4 D_09D63540_stage237[2];

u32 D_09D63300_stage237[2] = {
    0x00FF0164, 0x00000000,
};

u32 D_09D63308_stage237[2] = {
    0x00FF0164, 0x00000000,
};

u32 D_09D63310_stage237[6] = {
    0x0205010C, 0x05020408, 0x03090D26, 0x08050709,
    0x0B050607, 0x000000FF,
};

u32 D_09D63328_stage237[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63330_stage237[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63338_stage237[6] = {
    0x0205010A, 0x0D210408, 0x07090E0F, 0x06070805,
    0x00FF0B08, 0x00000000,
};

void *D_09D63350_stage237[6] = {
    D_09D63300_stage237, D_09D63308_stage237, D_09D63310_stage237, D_09D63328_stage237,
    D_09D63330_stage237, D_09D63338_stage237,
};

u32 D_09D63368_stage237[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63370_stage237[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D633A0_stage237[24] = {
    0x3F800000, 0x3F333333, 0x3F333333, 0x00000000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
    0x3F3851EC, 0x3F3851EC, 0x3F51EB85, 0x00000000,
    0x3F266666, 0x3F266666, 0x3F400000, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

UnkRec18_B D_09D63400_stage237[1] = {
    { 0x0000, 0x0017, 5320.0f, 0.0f, 5100.0f, 250.0f, 0x9C72, 0x0000 },
};

u32 D_09D63418_stage237[26] = {
    0x000000EB, 0x45E74000, 0xC2C80000, 0x4624D800,
    0x43FA0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x460B1000, 0x00000000, 0x45ED8000,
    0x00004000, 0x000000EC, 0x4620F000, 0xC2C80000,
    0x46002000, 0x43FA0000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46273000, 0x00000000,
    0x45ED8000, 0x0000F1C7,
};

UnkRec48_A D_09D63480_stage237 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63368_stage237, &D_09D63400_stage237, -1,
    0x0001, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 2, &D_09D63370_stage237,
    &D_09D633A0_stage237, &D_09D63418_stage237, 0, 0, 0x03, 0x02, 1, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D634C8_stage237[6] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x00, 0x06, 0 },
};

u32 D_09D634F8_stage237[2] = {
    0x00000000, 0x00000000,
};

u32 D_09D63500_stage237[16] = {
    0x00000008, 0x00000040, 0x3EDF66F4, 0x00000000,
    0x45F6E000, 0x00000000, 0x45BC7000, 0x00000000,
    0x00000008, 0x00000040, 0x3E32B8C3, 0x00000000,
    0x45ADC000, 0x00000000, 0x45D98000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63540_stage237[2] = {
    { 10, 0, 0x80, 0x00, &D_09D63500_stage237 },
    { 10, 0, 0x80, 0x00, &D_09D63500_stage237 },
};

Unk09A4F060_0_48 D_09D63550_stage237 = {
    6, 2, D_09D634C8_stage237, D_09D63540_stage237,
};

u32 D_09D6355C_stage237[1] = { 0 };

UnkRec20 D_09D63560_stage237 = {
    { 1, 5, 0.0f, 0.0f, 65535.0f, 65535.0f },
    { 0 },
};

u32 D_09D63580_stage237[32] = {
    0x45A74000, 0xC2480000, 0x459DD000, 0x00000000,
    0x43CD0000, 0x0000000D, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
