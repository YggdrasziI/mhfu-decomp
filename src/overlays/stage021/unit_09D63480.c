/* unit_09D63480: module stage021 (ULES01213), data 0x09D63480-0x09D63880
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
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

extern u32 D_09D63480_stage021[4];
extern u32 D_09D63490_stage021[4];
extern u32 D_09D634A0_stage021[4];
extern u32 D_09D634B0_stage021[4];
extern u32 D_09D634C0_stage021[2];
extern u32 D_09D634C8_stage021[4];
extern u32 D_09D634F0_stage021[2];
extern u32 D_09D634F8_stage021[12];
extern u32 D_09D63528_stage021[24];
extern UnkRec18 D_09D63588_stage021[5];
extern u32 D_09D63600_stage021[17];
extern u32 D_09D636C8_stage021[6];
extern u32 D_09D636E0_stage021[16];
extern u32 D_09D63720_stage021[8];
extern u32 D_09D63740_stage021[2];
extern u32 D_09D63800_stage021[32];

u32 D_09D63480_stage021[4] = {
    0x0114000A, 0x030A0417, 0x0D0A0519, 0x00FF0B02,
};

u32 D_09D63490_stage021[4] = {
    0x0114000A, 0x030A0417, 0x0D0A0519, 0x00FF0B02,
};

u32 D_09D634A0_stage021[4] = {
    0x0114000A, 0x030A0414, 0x0D0F0514, 0x00FF0B05,
};

u32 D_09D634B0_stage021[4] = {
    0x21142023, 0x061E1B0F, 0x000000FF, 0x00000000,
};

u32 D_09D634C0_stage021[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D634C8_stage021[4] = {
    0x01140008, 0x030A0414, 0x0D0F0514, 0x00FF0B07,
};

void *D_09D634D8_stage021[6] = {
    D_09D63480_stage021, D_09D63490_stage021, D_09D634A0_stage021, D_09D634B0_stage021,
    D_09D634C0_stage021, D_09D634C8_stage021,
};

u32 D_09D634F0_stage021[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D634F8_stage021[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x465A2000, 0x42240000,
    0x4605C000, 0x4573C000, 0x457A0000, 0x00020001,
};

u32 D_09D63528_stage021[24] = {
    0x3F800000, 0x3F800000, 0x3F75C28F, 0x00000000,
    0x3E99999A, 0x3EA8F5C3, 0x3EB851EC, 0x00000000,
    0x3F000000, 0x3F0CCCCD, 0x3F000000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F19999A, 0x3F1EB852, 0x3F1EB852, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

UnkRec18 D_09D63588_stage021[5] = {
    { 0x0000, 0x0017, 9800.0f, 89.0f, 12023.0f, 330.0f, 0x4000, 0xFFFF },
    { 0x0001, 0x0017, 10353.0f, 21.0f, 11749.0f, 390.0f, 0x0000, 0xFFFF },
    { 0x0000, 0x0018, 9500.0f, 40.0f, 9500.0f, 200.0f, 0x7000, 0x0000 },
    { 0x0000, 0x001E, 9845.0f, 0.0f, 10740.0f, 250.0f, 0x1DDE, 0x0000 },
    { 0x0000, 0x0021, 10350.0f, 40.0f, 10640.0f, 210.0f, 0x7000, 0x0000 },
};

u32 D_09D63600_stage021[17] = {
    0x00000027, 0x46403000, 0x00000000, 0x461C4000,
    0x43B18000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45FA0000, 0x42C80000, 0x46435000,
    0x00004000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000,
};

s32 D_09D63644_stage021[1] = {
    6,
};

s32 D_09D63648_stage021[1] = {
    17,
};

s32 D_09D6364C_stage021[1] = {
    9,
};

u32 D_09D63650_stage021[5] = {
    0x461FC400, 0xC2700000, 0x463AB800, 0x00000000,
    0x00000000,
};

s32 D_09D63664_stage021[1] = {
    6,
};

s32 D_09D63668_stage021[1] = {
    17,
};

s32 D_09D6366C_stage021[1] = {
    9,
};

u32 D_09D63670_stage021[4] = {
    0x461F019A, 0xC2700000, 0x46467ECD, 0x00000000,
};

UnkRec48 D_09D63680_stage021 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D634F0_stage021, &D_09D63588_stage021, -1,
    0x0000, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D634F8_stage021,
    &D_09D63528_stage021, &D_09D63600_stage021, 0, 0, 0x00, 0x01, 5, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D636C8_stage021[6] = {
    0x00000000, 0x00000000, 0x00000000, 0x008001FF,
    0x3CA3D70A, 0x3CA3D70A,
};

u32 D_09D636E0_stage021[16] = {
    0x00800601, 0x00000000, 0x01800007, (u32)&D_09D636C8_stage021,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06800001, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63720_stage021[8] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x461B5000, 0x00000000, 0x46435000, 0x00000000,
};

u32 D_09D63740_stage021[2] = {
    0x01800010, (u32)&D_09D63720_stage021,
};

u32 D_09D63748_stage021[6] = {
    0x00010007, (u32)&D_09D636E0_stage021, (u32)&D_09D63740_stage021, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63760_stage021[8] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x465A2000, 0x42240000, 0x4605C000, 0x00000000,
};

u32 D_09D63780_stage021[4] = {
    0x461B5000, 0x00000000, 0x46435000, 0x00000000,
};

u32 D_09D63790_stage021[4] = {
    0x461B5000, 0x00000000, 0x46435000, 0x00000000,
};

u32 D_09D637A0_stage021[4] = {
    0x462FC800, 0x42200000, 0x46147000, 0x00000000,
};

u32 D_09D637B0_stage021[20] = {
    0x461FC400, 0xC2700000, 0x463AB800, 0x00000000,
    0x44098000, 0x00000000, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63800_stage021[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843890, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843890, 0x24A530B8, 0x0E2430B6, 0x24C63880,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63800_stage021, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
