/* unit_09D63480: module stage097 (ULES01213), data 0x09D63480-0x09D63800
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

/* Spot read with a 0x18-byte stride from descriptor field 0x10, count at 0x3E:
 * func_09AAF190_lobby_task (Spot: x, y, z, r), func_088CA558 (lhu at 2 and 0x16). */
typedef struct {
    u16 unk0;
    u16 unk2;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    u16 unk14;
    u16 unk16;
} UnkRec18;

/* Record read with a 0x40-byte stride from descriptor field 0x38, count at 0x40:
 * func_088840A8 (Entry: type, vectors a and b, unk30). */
typedef struct {
    s32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    f32 unk10[4];
    f32 unk20[4];
    s32 unk30;
    u32 unk34;
    u32 unk38;
    u32 unk3C;
} UnkRec40;

/* Stage descriptor, returned by the function at vtable offset 0x28 of the stage
 * object: func_088CA558, func_09AAF190_lobby_task (0x10, s8 count 0x3E),
 * func_09A6EDE0_game_task (s16 0x14), func_088CB004 (s16 0x26), func_088CC478
 * (0x28, 0x2C), func_088CAB34 (0x30), func_088CA508 (0x34, 0x3F),
 * func_088CC508 (0x38, 0x40), func_088840A8 (0x38, 0x40), func_088405E4 (0x3C),
 * func_088CAB64 (0x3D). */
typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    void *unkC;
    void *unk10;
    s16 unk14;
    u16 unk16;
    u32 unk18;
    u32 unk1C;
    u32 unk20;
    u16 unk24;
    s16 unk26;
    void *unk28;
    void *unk2C;
    void *unk30;
    void *unk34;
    void *unk38;
    u8 unk3C;
    u8 unk3D;
    s8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 unk41[3];
    u32 unk44;
} UnkRec48;

extern u32 D_09D63480_stage097[4];
extern u32 D_09D63490_stage097[12];
extern u32 D_09D634C0_stage097[24];
extern UnkRec18 D_09D63520_stage097[1];
extern u32 D_09D63538_stage097[26];
extern UnkRec40 D_09D635A0_stage097[1];
extern u32 D_09D63628_stage097[2];
extern u32 D_09D63630_stage097[10];
extern u32 D_09D63658_stage097[2];
extern u32 D_09D63780_stage097[32];

u32 D_09D63480_stage097[4] = {
    0x00000000, 0x00000080, 0x00000081, 0x00000009,
};

u32 D_09D63490_stage097[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x46322000, 0x00000000,
    0x46309000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D634C0_stage097[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E75C28F, 0x00000000,
    0x3DCCCCCD, 0x3DF5C28F, 0x3E0F5C29, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E75C28F, 0x00000000,
    0x3DCCCCCD, 0x3DF5C28F, 0x3E0F5C29, 0x00000000,
};

UnkRec18 D_09D63520_stage097[1] = {
    { 0x0000, 0x0024, 11526.0f, 4346.0f, 7238.0f, 200.0f, 0x0000, 0x0000 },
};

u32 D_09D63538_stage097[26] = {
    0x00000060, 0x45D48000, 0xC3FA0000, 0x45E42000,
    0x43FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x464B2000, 0x00000000, 0x45CB2000,
    0x0000EAAB, 0x00000064, 0x46723000, 0xC3FA0000,
    0x45C35000, 0x43FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x4627A800, 0x00000000,
    0x458CA000, 0x0000FD28,
};

UnkRec40 D_09D635A0_stage097[1] = {
    {
        0x00000003, 0x00000000, 0x00000000, 0x00000000,
        { 11189.3f, 840.9f, 5961.7f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x0000001E,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D635E0_stage097 = {
    0x00000000, 0x00000001, 0x00000002, &D_09D63480_stage097, &D_09D63520_stage097, -1,
    0x0003, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63490_stage097,
    &D_09D634C0_stage097, &D_09D63538_stage097, 0, &D_09D635A0_stage097, 0x04, 0x02, 1,
    0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63628_stage097[2] = {
    0x02000000, 0x00000000,
};

u32 D_09D63630_stage097[10] = {
    0x00000606, (u32)&D_09D63628_stage097, 0x01000001, 0x00000000,
    0x02000001, 0x00000000, 0x03800001, 0x00000000,
    0x04000001, 0x00000000,
};

u32 D_09D63658_stage097[2] = {
    0x0A000201, 0x00000000,
};

u32 D_09D63660_stage097[4] = {
    0x00010005, (u32)&D_09D63630_stage097, (u32)&D_09D63658_stage097, 0x00000000,
};

u32 D_09D63670_stage097[4] = {
    0x46354000, 0x458B6000, 0x45EDD000, 0x00000000,
};

u32 D_09D63680_stage097[4] = {
    0x46354000, 0x45979000, 0x45EDD000, 0x00000000,
};

u32 D_09D63690_stage097[4] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D636A0_stage097[4] = {
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D636B0_stage097[4] = {
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D636C0_stage097[4] = {
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D636D0_stage097[4] = {
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D636E0_stage097[4] = {
    0x46352800, 0x458B6000, 0x45E34000, 0x00000000,
};

u32 D_09D636F0_stage097[2] = {
    0x00FF8000, 0x00000000,
};

u32 D_09D636F8_stage097[34] = {
    0x00010003, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63780_stage097[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843810, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843810, 0x24A530B8, 0x0E2430B6, 0x24C63800,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63780_stage097, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
