/* unit_09D63280: module stage054 (ULES01213), data 0x09D63280-0x09D63580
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

extern u32 D_09D63280_stage054[2];
extern u32 D_09D63288_stage054[12];
extern u32 D_09D632B8_stage054[24];
extern UnkRec18 D_09D63318_stage054[1];
extern u32 D_09D63330_stage054[16];
extern UnkRec40 D_09D63370_stage054[1];
extern u32 D_09D633F8_stage054[10];
extern u32 D_09D63420_stage054[3];
extern u32 D_09D6342C_stage054[3];
extern u32 D_09D63438_stage054[10];
extern u32 D_09D63500_stage054[32];

u32 D_09D63280_stage054[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage054[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x45C47000, 0x00000000,
    0x45B65000, 0x466A6000, 0x46723000, 0x00020001,
};

u32 D_09D632B8_stage054[24] = {
    0x3F800000, 0x3F733333, 0x3F7851EC, 0x00000000,
    0x3F666666, 0x3F4CCCCD, 0x3F547AE1, 0x00000000,
    0x3ECCCCCD, 0x3EB33333, 0x3EB33333, 0x00000000,
    0x3E6B851F, 0x3E3851EC, 0x3E3851EC, 0x00000000,
    0x3F0CCCCD, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E800000, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
};

UnkRec18 D_09D63318_stage054[1] = {
    { 0x0000, 0x0019, 6650.0f, 0.0f, 5300.0f, 300.0f, 0x60E0, 0x0000 },
};

u32 D_09D63330_stage054[16] = {
    0x00000037, 0x45BD6000, 0xC3FA0000, 0x4602D000,
    0x447A0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45FA0000, 0xC1F00000, 0x460B1000,
    0x00004000, 0x00000000, 0x00000000, 0x00000000,
};

UnkRec40 D_09D63370_stage054[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 6060.0f, -500.0f, 8372.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000002,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D633B0_stage054 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage054, &D_09D63318_stage054, -1,
    0x0000, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 1, &D_09D63288_stage054,
    &D_09D632B8_stage054, &D_09D63330_stage054, 0, &D_09D63370_stage054, 0x00, 0x01, 1,
    0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D633F8_stage054[10] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02000001, 0x00000000, 0x03800001, 0x00000000,
    0x04000001, 0x00000000,
};

u32 D_09D63420_stage054[3] = {
    0x00000000, 0x00000200, 0x02000000,
};

u32 D_09D6342C_stage054[3] = {
    0x00000000, 0x00000200, 0x02000000,
};

u32 D_09D63438_stage054[10] = {
    0x02000201, 0x00000000, 0x03000006, (u32)&D_09D63420_stage054,
    0x04000006, 0x09D63426, 0x05000006, (u32)&D_09D6342C_stage054,
    0x06000006, 0x09D63432,
};

u32 D_09D63460_stage054[4] = {
    0x00050005, (u32)&D_09D633F8_stage054, (u32)&D_09D63438_stage054, 0x00000000,
};

u32 D_09D63470_stage054[36] = {
    0x00000000, 0x45AD9800, 0x45D82000, 0x477FFF00,
    0x3F800000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63500_stage054[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage054, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
