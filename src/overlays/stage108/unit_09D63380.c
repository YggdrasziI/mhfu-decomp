/* unit_09D63380: module stage108 (ULES01213), data 0x09D63380-0x09D63780
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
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

extern u32 D_09D63380_stage108[6];
extern u32 D_09D63398_stage108[6];
extern u32 D_09D633B0_stage108[6];
extern u32 D_09D633C8_stage108[2];
extern u32 D_09D633D0_stage108[2];
extern u32 D_09D633D8_stage108[6];
extern u32 D_09D63408_stage108[4];
extern u32 D_09D63418_stage108[12];
extern u32 D_09D63448_stage108[24];
extern UnkRec18 D_09D634A8_stage108[1];
extern u32 D_09D634C0_stage108[40];
extern UnkRec40 D_09D63560_stage108[1];
extern u32 D_09D635E8_stage108[18];
extern u32 D_09D63630_stage108[8];
extern u32 D_09D63650_stage108[3];
extern u32 D_09D6365C_stage108[3];
extern u32 D_09D63668_stage108[10];
extern u32 D_09D63700_stage108[32];

u32 D_09D63380_stage108[6] __attribute__((aligned(8))) = {
    0x0114000F, 0x030D0205, 0x070D0510, 0x0C08080A,
    0x000000FF, 0x00000000,
};

u32 D_09D63398_stage108[6] = {
    0x0114000F, 0x030D0205, 0x070D0510, 0x0C08080A,
    0x000000FF, 0x00000000,
};

u32 D_09D633B0_stage108[6] = {
    0x01050012, 0x030C0205, 0x07100513, 0x0C0C080D,
    0x000000FF, 0x00000000,
};

u32 D_09D633C8_stage108[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D633D0_stage108[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D633D8_stage108[6] = {
    0x01050012, 0x030C0205, 0x07100513, 0x0C0C080D,
    0x000000FF, 0x00000000,
};

void *D_09D633F0_stage108[6] = {
    D_09D63380_stage108, D_09D63398_stage108, D_09D633B0_stage108, D_09D633C8_stage108,
    D_09D633D0_stage108, D_09D633D8_stage108,
};

u32 D_09D63408_stage108[4] = {
    0x00000000, 0x00000001, 0x00000021, 0x00000000,
};

u32 D_09D63418_stage108[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x461C4000, 0x461DD000, 0x00020001,
};

u32 D_09D63448_stage108[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E800000, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
};

UnkRec18 D_09D634A8_stage108[1] = {
    { 0x0000, 0x0017, 12191.0f, 0.0f, 9448.0f, 530.0f, 0x0000, 0x0000 },
};

u32 D_09D634C0_stage108[40] = {
    0x00000065, 0x4659F800, 0x43FA0000, 0x4592E000,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x46629000, 0x43700000, 0x4628C000,
    0x00008000, 0x00000068, 0x46241000, 0x00000000,
    0x46098000, 0x43FA0000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x463B8000, 0xC3160000,
    0x46435000, 0x0000C000, 0x0000006B, 0x46953800,
    0x00000000, 0x464B2000, 0x43FA0000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x464E4000,
    0x437A0000, 0x466F1000, 0x00000000, 0x00000000,
};

UnkRec40 D_09D63560_stage108[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 13950.0f, 515.0f, 4700.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D635A0_stage108 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63408_stage108, &D_09D634A8_stage108, 9,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 8, &D_09D63418_stage108,
    &D_09D63448_stage108, &D_09D634C0_stage108, 0, &D_09D63560_stage108, 0x00, 0x03, 1,
    0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D635E8_stage108[18] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06800001, 0x00000000, 0x07800001, 0x00000000,
    0x08000001, 0x00000000,
};

u32 D_09D63630_stage108[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x46E29000, 0x00000000, 0xC604D000, 0x00000000,
};

u32 D_09D63650_stage108[3] = {
    0x10000000, 0x00000000, 0x00001000,
};

u32 D_09D6365C_stage108[3] = {
    0x10000000, 0x00000000, 0x00000200,
};

u32 D_09D63668_stage108[10] = {
    0x00000006, (u32)&D_09D63650_stage108, 0x01000006, 0x09D63656,
    0x02000006, (u32)&D_09D6365C_stage108, 0x07800002, (u32)&D_09D63630_stage108,
    0x0C000206, 0x09D63662,
};

u32 D_09D63690_stage108[4] = {
    0x00050009, (u32)&D_09D635E8_stage108, (u32)&D_09D63668_stage108, 0x00000000,
};

u16 D_09D636A0_stage108[1] = {
    0x0000,
};

u16 D_09D636A2_stage108[1] __attribute__((aligned(2))) = {
    0x0200,
};

u16 D_09D636A4_stage108[1] = {
    0x0200,
};

u16 D_09D636A6_stage108[5] __attribute__((aligned(2))) = {
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
};

u32 D_09D636B0_stage108[20] = {
    0x463E7000, 0xC2C80000, 0x4616E800, 0x00000000,
    0x441D8000, 0x00000000, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63700_stage108[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843790, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843790, 0x24A530B8, 0x0E2430B6, 0x24C63780,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63700_stage108, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
