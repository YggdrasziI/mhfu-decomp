/* unit_09D63280: module stage216 (ULES01213), data 0x09D63280-0x09D63580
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

extern u32 D_09D63280_stage216[2];
extern u32 D_09D63288_stage216[12];
extern u32 D_09D632B8_stage216[24];
extern UnkRec18 D_09D63318_stage216[3];
extern u32 D_09D63360_stage216[28];
extern UnkRec40 D_09D633D0_stage216[1];
extern u32 D_09D63458_stage216[10];
extern u32 D_09D63480_stage216[8];
extern u32 D_09D634A0_stage216[2];
extern u32 D_09D63500_stage216[32];

u32 D_09D63280_stage216[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage216[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x45CB2000, 0x00000000,
    0x459C4000, 0x459AB000, 0x459C4000, 0x00020001,
};

u32 D_09D632B8_stage216[24] = {
    0x3F800000, 0x3F6147AE, 0x3F75C28F, 0x00000000,
    0x3E99999A, 0x3E8F5C29, 0x3ECCCCCD, 0x00000000,
    0x3D4CCCCD, 0x3D8F5C29, 0x3D8F5C29, 0x00000000,
    0x3D4CCCCD, 0x3D8F5C29, 0x3DB851EC, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DF5C28F, 0x3E0F5C29, 0x00000000,
};

UnkRec18 D_09D63318_stage216[3] = {
    { 0x0000, 0x0018, 11670.0f, 500.0f, 5930.0f, 200.0f, 0x7000, 0x0000 },
    { 0x0000, 0x001E, 9423.0f, 500.0f, 6456.0f, 300.0f, 0xC001, 0x0000 },
    { 0x0000, 0x0021, 9624.0f, 500.0f, 6994.0f, 190.0f, 0x7000, 0x0000 },
};

u32 D_09D63360_stage216[28] = {
    0x000000D4, 0x46236000, 0x43FA0000, 0x4604A000,
    0x43580000, 0x43960000, 0x00000000, 0x00000000,
    0x00000000, 0x46840800, 0x00000000, 0x46840800,
    0x0000A000, 0x000000D9, 0x4625B400, 0x43FA0000,
    0x459F6000, 0x43340000, 0x43C80000, 0x00000000,
    0x00000000, 0x00000000, 0x46188000, 0x41200000,
    0x4648C800, 0x0000871C, 0x00000000, 0x00000000,
};

UnkRec40 D_09D633D0_stage216[1] = {
    {
        0x00000001, 0x00000000, 0x00000000, 0x00000000,
        { 8643.5f, 500.0f, 8018.2f, 0.0f }, { 12537.5f, 500.0f, 8778.0f, 0.0f },
        0x00000008, 0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D63410_stage216 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage216, &D_09D63318_stage216, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage216,
    &D_09D632B8_stage216, &D_09D63360_stage216, 0, &D_09D633D0_stage216, 0x00, 0x02, 3,
    0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63458_stage216[10] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000,
};

u32 D_09D63480_stage216[8] = {
    0x00400000, 0x00000040, 0x00000000, 0x00000000,
    0x4610C400, 0x42480000, 0x46457000, 0x00000000,
};

u32 D_09D634A0_stage216[2] = {
    0x01000009, (u32)&D_09D63480_stage216,
};

u32 D_09D634A8_stage216[4] = {
    0x00010005, (u32)&D_09D63458_stage216, (u32)&D_09D634A0_stage216, 0x00000000,
};

u32 D_09D634B8_stage216[18] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63500_stage216[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage216, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
