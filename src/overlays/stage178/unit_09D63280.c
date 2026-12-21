/* unit_09D63280: module stage178 (ULES01213), data 0x09D63280-0x09D63680
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed char s8;
typedef signed short s16;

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

/* Stage descriptor (UnkRec48) followed by 0x8 bytes
 * under the same label that no code proves: kept raw. */
typedef struct {
    UnkRec48 unk0;
    u32 unk48[2];
} UnkRec50;

extern u32 D_09D63280_stage178[2];
extern u32 D_09D63288_stage178[12];
extern u32 D_09D632B8_stage178[24];
extern UnkRec18 D_09D63318_stage178[4];
extern u32 D_09D63378_stage178[26];
extern UnkRec40 D_09D633E0_stage178[1];
extern u32 D_09D63470_stage178[8];
extern u32 D_09D63490_stage178[8];
extern u32 D_09D634B0_stage178[18];
extern u32 D_09D63600_stage178[32];

u32 D_09D63280_stage178[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage178[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage178[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F0CCCCD, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3EE66666, 0x3F000000, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E99999A, 0x00000000,
};

UnkRec18 D_09D63318_stage178[4] = {
    { 0x0000, 0x001F, 8500.0f, 650.0f, 8950.0f, 200.0f, 0x0000, 0x0002 },
    { 0x0001, 0x001F, 10000.0f, 650.0f, 8950.0f, 200.0f, 0x0000, 0x0003 },
    { 0x0002, 0x0020, 9000.0f, 650.0f, 7500.0f, 200.0f, 0x0000, 0x0004 },
    { 0x0003, 0x0020, 11000.0f, 650.0f, 7500.0f, 200.0f, 0x0000, 0x0005 },
};

u32 D_09D63378_stage178[26] = {
    0x000000B0, 0x45E17000, 0x44200000, 0x4590C800,
    0x447A0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x46147000, 0x44D48000, 0x468CA000,
    0x00007D28, 0x000000B1, 0x46379800, 0x44200000,
    0x45802000, 0x447A0000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x4623F800, 0x00000000,
    0x46367C00, 0x00009C72,
};

UnkRec40 D_09D633E0_stage178[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 11750.0f, 640.0f, 4100.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000002,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec50 D_09D63420_stage178 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage178, &D_09D63318_stage178,
        -1, 0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1,
        &D_09D63288_stage178, &D_09D632B8_stage178, &D_09D63378_stage178, 0,
        &D_09D633E0_stage178, 0x00, 0x02, 4, 0x00, 0x01, { 0x00, 0x00, 0x00 },
        0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D63470_stage178[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63490_stage178[8] = {
    0x00000002, 0x00001000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D634B0_stage178[18] = {
    0x00800601, 0x00000000, 0x01000002, (u32)&D_09D63470_stage178,
    0x02800001, 0x00000000, 0x03000002, (u32)&D_09D63490_stage178,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06800001, 0x00000000, 0x07800001, 0x00000000,
    0x08800001, 0x00000000,
};

u32 D_09D634F8_stage178[6] = {
    0x00000009, (u32)&D_09D634B0_stage178, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63510_stage178[8] = {
    0x00000000, 0x00010000, 0x0000543A, 0x00000000,
    0x4604D000, 0x44228000, 0x460BD800, 0x00000000,
};

u32 D_09D63530_stage178[8] = {
    0x00000000, 0x00010000, 0x0000553B, 0x00000000,
    0x461C4000, 0x44228000, 0x460BD800, 0x00000000,
};

u32 D_09D63550_stage178[8] = {
    0x00000000, 0x00010000, 0x0000565C, 0x00000000,
    0x460CA000, 0x44228000, 0x45EA6000, 0x00000000,
};

u32 D_09D63570_stage178[36] = {
    0x00000000, 0x00010000, 0x0000575D, 0x00000000,
    0x462BE000, 0x44228000, 0x45EA6000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63600_stage178[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843690, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843690, 0x24A530B8, 0x0E2430B6, 0x24C63680,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63600_stage178, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
