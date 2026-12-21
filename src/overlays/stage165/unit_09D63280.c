/* unit_09D63280: module stage165 (ULES01213), data 0x09D63280-0x09D63600
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;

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

extern u32 D_09D63280_stage165[2];
extern u32 D_09D63288_stage165[42];
extern UnkRec20 D_09D63330_stage165[1];
extern UnkRec40 D_09D63350_stage165[1];
extern u32 D_09D633E0_stage165[8];
extern u32 D_09D63400_stage165[3];
extern u32 D_09D6340C_stage165[3];
extern u32 D_09D63418_stage165[26];
extern u32 D_09D63480_stage165[8];
extern u32 D_09D634A0_stage165[8];
extern u32 D_09D634C0_stage165[8];
extern u32 D_09D634E0_stage165[6];
extern u32 D_09D63580_stage165[32];

u32 D_09D63280_stage165[2] = {
    0x00000000, 0x00000200,
};

u32 D_09D63288_stage165[42] = {
    0x000000A4, 0x465E3000, 0xC47A0000, 0x467B0C00,
    0x447A0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x4630E000, 0x00000000, 0x45D07000,
    0x0000F555, 0x000000A6, 0x460CA000, 0x00000000,
    0x459A1000, 0x44480000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x46426000, 0xC2B40000,
    0x4615B000, 0x0000B555, 0x0000004D, 0x46610000,
    0xC2C80000, 0x45DDE000, 0x44480000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x461D5800,
    0xC2B40000, 0x46388800, 0x00006AAB, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec20 D_09D63330_stage165[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001A,
        { 9000.0f, 0.0f, 4930.0f, 0.0f },
    },
};

UnkRec40 D_09D63350_stage165[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 9000.0f, 0.0f, 4930.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000002,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec50 D_09D63390_stage165 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage165, 0, 1, 0xFFFF,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 5, 0, 0, &D_09D63288_stage165,
        &D_09D63330_stage165, &D_09D63350_stage165, 0x00, 0x03, 0, 0x01, 0x01,
        { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D633E0_stage165[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63400_stage165[3] = {
    0x02000000, 0x00000000, 0x00000200,
};

u32 D_09D6340C_stage165[3] = {
    0x02000008, 0x00080000, 0x00000200,
};

u32 D_09D63418_stage165[26] = {
    0x00800401, 0x00000000, 0x01000002, (u32)&D_09D633E0_stage165,
    0x02000006, (u32)&D_09D63400_stage165, 0x03800001, 0x00000000,
    0x04000006, 0x09D63406, 0x05000006, (u32)&D_09D6340C_stage165,
    0x06800001, 0x00000000, 0x07800001, 0x00000000,
    0x08800001, 0x00000000, 0x09800001, 0x00000000,
    0x0A000006, 0x09D63412, 0x0B000201, 0x00000000,
    0x0C800001, 0x00000000,
};

u32 D_09D63480_stage165[8] = {
    0x00000002, 0x3F1C61AB, 0x00000000, 0x00000000,
    0x4601B000, 0xC2480000, 0x46296000, 0x00000000,
};

u32 D_09D634A0_stage165[8] = {
    0x00000002, 0x408074CC, 0x00000000, 0x00000000,
    0x464D5000, 0xC2480000, 0x4645A800, 0x00000000,
};

u32 D_09D634C0_stage165[8] = {
    0x00000002, 0x4011361E, 0x00000000, 0x00000000,
    0x462D4800, 0xC2480000, 0x46644800, 0x00000000,
};

u32 D_09D634E0_stage165[6] = {
    0x00800004, (u32)&D_09D63480_stage165, 0x00800004, (u32)&D_09D634A0_stage165,
    0x00800004, (u32)&D_09D634C0_stage165,
};

u32 D_09D634F8_stage165[34] = {
    0x0003000D, (u32)&D_09D63418_stage165, (u32)&D_09D634E0_stage165, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63580_stage165[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage165, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
