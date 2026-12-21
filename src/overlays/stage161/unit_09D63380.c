/* unit_09D63380: module stage161 (ULES01213), data 0x09D63380-0x09D63700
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

extern u32 D_09D63380_stage161[4];
extern u32 D_09D63390_stage161[12];
extern u32 D_09D633C0_stage161[24];
extern UnkRec18 D_09D63420_stage161[3];
extern u32 D_09D63468_stage161[26];
extern UnkRec20 D_09D634D0_stage161[1];
extern UnkRec40 D_09D634F0_stage161[1];
extern u32 D_09D63580_stage161[8];
extern u32 D_09D635A0_stage161[2];
extern u32 D_09D635A8_stage161[18];
extern u32 D_09D63680_stage161[32];

u32 D_09D63380_stage161[4] = {
    0x00000000, 0x00000001, 0x00000020, 0x00000000,
};

u32 D_09D63390_stage161[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x45898000, 0x00000000,
    0x45B22000, 0x45ED8000, 0x45FA0000, 0x00020001,
};

u32 D_09D633C0_stage161[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F333333, 0x3F333333, 0x3F333333, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
};

UnkRec18 D_09D63420_stage161[3] = {
    { 0x0000, 0x001E, 8581.0f, 130.0f, 9182.0f, 300.0f, 0xE71C, 0x0000 },
    { 0x0000, 0x0018, 10008.0f, -2.0f, 8328.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x0021, 8640.0f, -2.0f, 8014.0f, 200.0f, 0x0000, 0x0000 },
};

u32 D_09D63468_stage161[26] = {
    0x000000A2, 0x459E2000, 0xC3FA0000, 0x45BEF000,
    0x447A0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x45B7C000, 0xC2C80000, 0x465DE000,
    0x0000671C, 0x000000A4, 0x46112800, 0x43960000,
    0x4558E000, 0x44BB8000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x46016000, 0xC2200000,
    0x46642000, 0x0000638E,
};

UnkRec20 D_09D634D0_stage161[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001A,
        { 5060.0f, -500.0f, 6110.0f, 0.0f },
    },
};

UnkRec40 D_09D634F0_stage161[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 5060.0f, -500.0f, 6110.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000003,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec50 D_09D63530_stage161 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63380_stage161, &D_09D63420_stage161,
        -1, 0x0003, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1,
        &D_09D63390_stage161, &D_09D633C0_stage161, &D_09D63468_stage161,
        &D_09D634D0_stage161, &D_09D634F0_stage161, 0x00, 0x02, 3, 0x01, 0x01,
        { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D63580_stage161[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x46ABE000, 0x459C4000, 0x00000000,
};

u32 D_09D635A0_stage161[2] = {
    0x02000000, 0x00000000,
};

u32 D_09D635A8_stage161[18] = {
    0x00800401, 0x00000000, 0x01000002, (u32)&D_09D63580_stage161,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04000006, (u32)&D_09D635A0_stage161, 0x05800001, 0x00000000,
    0x06000001, 0x00000000, 0x07800001, 0x00000000,
    0x08800001, 0x00000000,
};

u32 D_09D635F0_stage161[4] = {
    0x00000009, (u32)&D_09D635A8_stage161, 0x00000000, 0x00000000,
};

u32 D_09D63600_stage161[32] = {
    0x46360D9A, 0xC181999A, 0x462DE866, 0x00000000,
    0x461838CD, 0xC200CCCD, 0x46367A00, 0x00000000,
    0x45FFE666, 0xC26D3333, 0x4630CF9A, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63680_stage161[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843710, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843710, 0x24A530B8, 0x0E2430B6, 0x24C63700,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63680_stage161, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
