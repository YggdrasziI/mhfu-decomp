/* unit_09D63300: module stage204 (ULES01213), data 0x09D63300-0x09D63800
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

extern u32 D_09D63300_stage204[2];
extern u32 D_09D63308_stage204[12];
extern u32 D_09D63338_stage204[24];
extern UnkRec18 D_09D63398_stage204[3];
extern u32 D_09D633E0_stage204[28];
extern UnkRec40 D_09D63450_stage204[1];
extern u32 D_09D634E0_stage204[8];
extern u32 D_09D63500_stage204[16];
extern u32 D_09D63540_stage204[8];
extern u32 D_09D63560_stage204[2];
extern u32 D_09D635D0_stage204[80];
extern u32 D_09D63780_stage204[32];

u32 D_09D63300_stage204[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63308_stage204[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x465AC000, 0x00000000,
    0x45FA0000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D63338_stage204[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

UnkRec18 D_09D63398_stage204[3] = {
    { 0x0000, 0x001E, 9765.0f, 0.0f, 7431.0f, 300.0f, 0x0000, 0x0000 },
    { 0x0000, 0x0018, 9560.0f, -30.0f, 6700.0f, 200.0f, 0x7000, 0x0000 },
    { 0x0000, 0x0021, 10270.0f, -30.0f, 7280.0f, 150.0f, 0x7000, 0x0000 },
};

u32 D_09D633E0_stage204[28] = {
    0x000000CA, 0x461AB000, 0x43700000, 0x46066000,
    0x437A0000, 0x437A0000, 0x00000000, 0x00000000,
    0x00000000, 0x460CA000, 0x00000000, 0x45947000,
    0x00000000, 0x000000D3, 0x465B3800, 0x42820000,
    0x45FF5000, 0x437A0000, 0x437A0000, 0x00000000,
    0x00000000, 0x00000000, 0x45CB2000, 0x00000000,
    0x45BD1000, 0x00004000, 0x00000000, 0x00000000,
};

UnkRec40 D_09D63450_stage204[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 14030.0f, 65.0f, 8170.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000003,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec50 D_09D63490_stage204 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage204, &D_09D63398_stage204,
        -1, 0x0000, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1,
        &D_09D63308_stage204, &D_09D63338_stage204, &D_09D633E0_stage204, 0,
        &D_09D63450_stage204, 0x00, 0x02, 3, 0x00, 0x01, { 0x00, 0x00, 0x00 },
        0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D634E0_stage204[8] = {
    0x00000002, 0x00004000, 0x00000000, 0x00000000,
    0x464E4000, 0x00000000, 0x45A23000, 0x00000000,
};

u32 D_09D63500_stage204[16] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02000002, (u32)&D_09D634E0_stage204, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05000001, 0x00000000,
    0x06800001, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63540_stage204[8] = {
    0x00000002, 0x00000800, 0x00000000, 0x00000000,
    0x45412000, 0x00000000, 0xC6188000, 0x00000000,
};

u32 D_09D63560_stage204[2] = {
    0x04800002, (u32)&D_09D63540_stage204,
};

u32 D_09D63568_stage204[6] = {
    0x00010007, (u32)&D_09D63500_stage204, (u32)&D_09D63560_stage204, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63580_stage204[20] = {
    0x00000001, 0x00000000, 0x00000000, 0x00000000,
    0x464FF800, 0x00000000, 0x4600E800, 0x00000000,
    0x3F060A92, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00000064, 0x00000001, 0x00000000, 0x00000000,
};

u32 D_09D635D0_stage204[80] = {
    0x46250000, 0x43AA0000, 0x45FE1000, 0x00000000,
    0x43160000, 0x00000000, 0x00000000, 0x00000000,
    0x45ABE000, 0x45B13000, 0x46E6F000, 0x00000000,
    0x45FA0000, 0x00000000, 0x00000000, 0x00000000,
    0x46866000, 0x45B13000, 0x46DB8800, 0x00000000,
    0x45FA0000, 0x00000000, 0x00000000, 0x00000000,
    0x46241000, 0xC4820000, 0x46183000, 0x00000000,
    0x44FA0000, 0x00000000, 0x00000000, 0x00000000,
    0x46473800, 0xC4820000, 0x461E4800, 0x00000000,
    0x44FA0000, 0x00000000, 0x00000000, 0x00000000,
    0x462AF000, 0x437A0000, 0x46045800, 0x00000000,
    0x43960000, 0x00000000, 0x00000000, 0x00000000,
    0x46363000, 0x43D20000, 0x46034000, 0x00000000,
    0x43960000, 0x00000000, 0x00000000, 0x00000000,
    0x46395000, 0x438C0000, 0x46034000, 0x00000000,
    0x43960000, 0x00000000, 0x00000000, 0x00000000,
    0x4643A000, 0x441B0000, 0x46048000, 0x00000000,
    0x43960000, 0x00000000, 0x00000000, 0x00000000,
    0x4616A000, 0x41880000, 0x45E65000, 0x00000000,
    0x44160000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63710_stage204[8] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000000, 0x0000000A, (u32)&D_09D635D0_stage204,
};

u32 D_09D63730_stage204[20] = {
    0x462CD000, 0x00000000, 0x44C3C000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63780_stage204[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843810, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843810, 0x24A530B8, 0x0E2430B6, 0x24C63800,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63780_stage204, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
