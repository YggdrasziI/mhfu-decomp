/* unit_09D63380: module stage179 (ULES01213), data 0x09D63380-0x09D63780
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

extern u32 D_09D63380_stage179[2];
extern u32 D_09D63388_stage179[2];
extern u32 D_09D63390_stage179[2];
extern u32 D_09D63398_stage179[2];
extern u32 D_09D633A0_stage179[2];
extern u32 D_09D633A8_stage179[2];
extern UnkRec18 D_09D633C8_stage179[4];
extern u32 D_09D63428_stage179[26];
extern UnkRec40 D_09D63490_stage179[2];
extern u32 D_09D63558_stage179[2];
extern u32 D_09D63560_stage179[24];
extern u32 D_09D63700_stage179[32];
extern char D_09D63BF0_stage179[];

u32 D_09D63380_stage179[2] = {
    0x00FF0164, 0x00000000,
};

u32 D_09D63388_stage179[2] = {
    0x00FF0164, 0x00000000,
};

u32 D_09D63390_stage179[2] = {
    0x00FF0164, 0x00000000,
};

u32 D_09D63398_stage179[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D633A0_stage179[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D633A8_stage179[2] = {
    0x00FF0064, 0x00000000,
};

void *D_09D633B0_stage179[6] = {
    D_09D63380_stage179, D_09D63388_stage179, D_09D63390_stage179, D_09D63398_stage179,
    D_09D633A0_stage179, D_09D633A8_stage179,
};

UnkRec18 D_09D633C8_stage179[4] = {
    { 0x0000, 0x0018, 5450.0f, 1000.0f, 4850.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x001E, 5920.0f, 1000.0f, 4840.0f, 200.0f, 0x64FA, 0x0000 },
    { 0x0000, 0x0021, 6150.0f, 1000.0f, 5300.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x0017, 7145.0f, 1000.0f, 6594.0f, 130.0f, 0x0000, 0x0000 },
};

u32 D_09D63428_stage179[26] = {
    0x000000B0, 0x44C80000, 0x447A0000, 0x459F6000,
    0x44480000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x4627F800, 0x44D48000, 0x468CA000,
    0x0000871C, 0x000000B1, 0x44FA0000, 0x447A0000,
    0x45CE4000, 0x44480000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x463C5000, 0x00000000,
    0x4612A400, 0x0000DC72,
};

UnkRec40 D_09D63490_stage179[2] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 1788.9f, 1004.1f, 5910.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000003,
        0x00000000, 0x00000000, 0x00000000,
    },
    {
        0x00000001, 0x00000000, 0x00000000, 0x00000000,
        { 9801.1f, 1116.7f, 3871.6f, 0.0f }, { 8195.8f, 1115.1f, 2028.4f, 0.0f },
        0x00000007, 0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D63510_stage179 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63BF0_stage179, &D_09D633C8_stage179, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63428_stage179,
    0, &D_09D63490_stage179, 0x00, 0x02, 4, 0x00, 0x02, { 0x00, 0x00, 0x00 },
    0x00000000,
};

u32 D_09D63558_stage179[2] = {
    0x04000000, 0x00000000,
};

u32 D_09D63560_stage179[24] = {
    0x00800601, 0x00000000, 0x01000006, (u32)&D_09D63558_stage179,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04000201, 0x00000000, 0x05000201, 0x00000000,
    0x06800001, 0x00000000, 0x07800001, 0x00000000,
    0x08800001, 0x00000000, 0x09800001, 0x00000000,
    0x0A800001, 0x00000000, 0x0B000001, 0x00000000,
};

u32 D_09D635C0_stage179[4] = {
    0x0000000C, (u32)&D_09D63560_stage179, 0x00000000, 0x00000000,
};

u32 D_09D635D0_stage179[8] = {
    0x00000010, 0x3F800000, 0x00000000, 0x00000000,
    0x46715400, 0x4660D800, 0xC6012400, 0x00000000,
};

u32 D_09D635F0_stage179[8] = {
    0x00000010, 0x3FB9999A, 0x00000000, 0x00000000,
    0x45098000, 0x46098000, 0xC4D48000, 0x00000000,
};

u32 D_09D63610_stage179[8] = {
    0x00000011, 0x3F800000, 0x00000000, 0x00000000,
    0x45C62000, 0x4633D800, 0xC5FDC000, 0x00000000,
};

u32 D_09D63630_stage179[8] = {
    0x00000011, 0x3F800000, 0x00000000, 0x00000000,
    0x46875A00, 0x468BE200, 0xC66D1C00, 0x00000000,
};

u32 D_09D63650_stage179[8] = {
    0x00000011, 0x3F800000, 0x00000000, 0x00000000,
    0x4595B000, 0x46B09000, 0xC6C0F800, 0x00000000,
};

u32 D_09D63670_stage179[36] = {
    0x45E177C3, 0x44408000, 0x45E57385, 0x00000000,
    0x43FF0000, 0x00000000, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63700_stage179[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843790, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843790, 0x24A530B8, 0x0E2430B6, 0x24C63780,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63700_stage179, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
