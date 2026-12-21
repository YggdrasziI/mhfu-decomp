/* unit_09D63380: module stage114 (ULES01213), data 0x09D63380-0x09D63780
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

extern u32 D_09D63380_stage114[4];
extern u32 D_09D63390_stage114[12];
extern u32 D_09D633C0_stage114[24];
extern UnkRec18 D_09D63420_stage114[1];
extern u32 D_09D63438_stage114[42];
extern UnkRec40 D_09D634E0_stage114[1];
extern u32 D_09D63568_stage114[18];
extern u32 D_09D635B0_stage114[8];
extern u32 D_09D635D0_stage114[2];
extern u32 D_09D635D8_stage114[4];
extern u32 D_09D63600_stage114[24];
extern u32 D_09D63700_stage114[32];

u32 D_09D63380_stage114[4] = {
    0x00000000, 0x00000001, 0x00000020, 0x00000000,
};

u32 D_09D63390_stage114[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D633C0_stage114[24] = {
    0x3F666666, 0x41100000, 0x3F800000, 0x00000000,
    0x3F19999A, 0x3F333333, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3ED9999A, 0x3EE66666, 0x00000000,
    0x3E99999A, 0x3EA66666, 0x3EB33333, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
};

UnkRec18 D_09D63420_stage114[1] = {
    { 0x0000, 0x0017, 7900.0f, -100.0f, 8700.0f, 200.0f, 0xE800, 0x0000 },
};

u32 D_09D63438_stage114[42] = {
    0x0000006E, 0x45F3C000, 0xC2960000, 0x466B2800,
    0x43FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x460CA000, 0xC2C80000, 0x46480000,
    0x00005555, 0x00000071, 0x45E01000, 0xC2960000,
    0x458F7000, 0x442F0000, 0x44480000, 0x00000000,
    0x00000000, 0x00000000, 0x45E10000, 0xC1C80000,
    0x4601B000, 0x00004000, 0x00000071, 0x45A5A000,
    0xC3480000, 0x459C4000, 0x442F0000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x45EA6000,
    0xC2960000, 0x45E42000, 0x00002AAB, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec40 D_09D634E0_stage114[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 7000.0f, -43.0f, 4500.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000002,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D63520_stage114 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63380_stage114, &D_09D63420_stage114, 6,
    0x0009, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63390_stage114,
    &D_09D633C0_stage114, &D_09D63438_stage114, 0, &D_09D634E0_stage114, 0x00, 0x03, 1,
    0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63568_stage114[18] = {
    0x00800401, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06800001, 0x00000000, 0x07800001, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D635B0_stage114[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D635D0_stage114[2] = {
    0x02000000, 0x00000000,
};

u32 D_09D635D8_stage114[4] = {
    0x00000002, (u32)&D_09D635B0_stage114, 0x05000006, (u32)&D_09D635D0_stage114,
};

u32 D_09D635E8_stage114[6] = {
    0x00020008, (u32)&D_09D63568_stage114, (u32)&D_09D635D8_stage114, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63600_stage114[24] = {
    0x4619E800, 0x43FA0000, 0x4628C000, 0x00000000,
    0x44480000, 0x00000000, 0x00000000, 0x00000000,
    0x4628C000, 0x44480000, 0x45E42000, 0x00000000,
    0x43FA0000, 0x00000000, 0x00000000, 0x00000000,
    0x46034000, 0x44480000, 0x45AD7000, 0x00000000,
    0x43FA0000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63660_stage114[8] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000009, 0x00000003, (u32)&D_09D63600_stage114,
};

u32 D_09D63680_stage114[32] = {
    0x45ACC4CD, 0xC2C80000, 0x466BA0CD, 0x00000000,
    0x45B190CD, 0xC2C80000, 0x461F3F33, 0x00000000,
    0x4562B800, 0xC2C80000, 0x45CF3C00, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63700_stage114[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843790, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843790, 0x24A530B8, 0x0E2430B6, 0x24C63780,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63700_stage114, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
