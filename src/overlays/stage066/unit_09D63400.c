/* unit_09D63400: module stage066 (ULES01213), data 0x09D63400-0x09D63800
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

/* Record read with a 0x20-byte stride from descriptor field 0x34, count at 0x3F:
 * func_088CA558, func_088CA39C (Rec), func_088C6D2C; unk10 is the vector read
 * with lv.q by func_08884E44 (through func_088C6BCC). */
typedef struct {
    u32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    f32 unk10[4];
} UnkRec20;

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

extern u32 D_09D63400_stage066[2];
extern u32 D_09D63408_stage066[12];
extern u32 D_09D63438_stage066[24];
extern UnkRec18 D_09D63498_stage066[5];
extern UnkRec20 D_09D63510_stage066[1];
extern u32 D_09D63578_stage066[16];
extern u32 D_09D635B8_stage066[2];
extern u32 D_09D63780_stage066[32];

u32 D_09D63400_stage066[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63408_stage066[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x461C4000, 0x462BE000, 0x00020001,
};

u32 D_09D63438_stage066[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

UnkRec18 D_09D63498_stage066[5] = {
    { 0x0000, 0x0001, 2448.0f, 0.0f, 1180.0f, 150.0f, 0x0000, 0x0003 },
    { 0x0000, 0x0001, 1790.0f, 0.0f, 965.0f, 150.0f, 0x0000, 0x0006 },
    { 0x0000, 0x0005, 2340.0f, 0.0f, 640.0f, 100.0f, 0xC000, 0x0000 },
    { 0x0000, 0x0006, 2100.0f, 0.0f, 1300.0f, 80.0f, 0xE000, 0x0000 },
    { 0x0000, 0x000A, 1900.0f, 0.0f, 816.0f, 100.0f, 0x8000, 0x0000 },
};

UnkRec20 D_09D63510_stage066[1] = {
    {
        0x00000000, 0x00000006, 0x00000010, 0x00000016,
        { 1893.0f, 44.0f, 1165.0f, 0.0f },
    },
};

UnkRec48 D_09D63530_stage066 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63400_stage066, &D_09D63498_stage066, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63408_stage066,
    &D_09D63438_stage066, 0, &D_09D63510_stage066, 0, 0x00, 0x00, 5, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63578_stage066[16] = {
    0x00800601, 0x00000000, 0x0F800401, 0x00000000,
    0x10000001, 0x00000000, 0x11800001, 0x00000000,
    0x12800001, 0x00000000, 0x13800001, 0x00000000,
    0x14800001, 0x00000000, 0x15000001, 0x00000000,
};

u32 D_09D635B8_stage066[2] = {
    0x00800013, 0x00000000,
};

u32 D_09D635C0_stage066[4] = {
    0x00010008, (u32)&D_09D63578_stage066, (u32)&D_09D635B8_stage066, 0x00000000,
};

u32 D_09D635D0_stage066[20] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00000200, 0x0000000D, 0x00000000, 0x00000000,
};

u32 D_09D63620_stage066[12] = {
    0x000F0002, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63650_stage066[12] = {
    0x000E0008, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63680_stage066[12] = {
    0x00110002, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D636B0_stage066[12] = {
    0x00090005, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x44ECA000, 0x42300000, 0x4491A000, 0x00000000,
};

u32 D_09D636E0_stage066[4] = {
    0x001D001C, 0x001F001E, 0x0000001F, 0x00000000,
};

u32 D_09D636F0_stage066[20] = {
    0x455AC000, 0x00000000, 0xC47A0000, 0x00000000,
    0x44F3C000, 0x42C80000, 0x4405C000, 0x00000000,
    0x44F3C000, 0x42C80000, 0x44374000, 0x00000000,
    0x45098000, 0x428C0000, 0x43F00000, 0x00000000,
    0x44F8C000, 0x428C0000, 0x43F28000, 0x00000000,
};

u32 D_09D63740_stage066[16] = {
    0x01000100, 0x01000101, 0x00010100, 0x01010100,
    0x00000100, 0x00010001, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63780_stage066[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843810, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843810, 0x24A530B8, 0x0E2430B6, 0x24C63800,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63780_stage066, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
