/* unit_09D63200: module stage084 (ULES01213), data 0x09D63200-0x09D63500
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;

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

extern u32 D_09D63200_stage084[2];
extern u32 D_09D63208_stage084[12];
extern u32 D_09D63238_stage084[24];
extern u32 D_09D63298_stage084[26];
extern u32 D_09D63350_stage084[4];
extern u32 D_09D63360_stage084[12];
extern u32 D_09D63390_stage084[8];
extern u32 D_09D633B0_stage084[8];
extern u32 D_09D633D0_stage084[4];
extern u32 D_09D633E0_stage084[8];
extern u32 D_09D63480_stage084[32];

u32 D_09D63200_stage084[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63208_stage084[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63238_stage084[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
};

u32 D_09D63298_stage084[26] = {
    0x00000053, 0x46185800, 0xC3FA0000, 0x464A5800,
    0x44160000, 0x44898000, 0x00000000, 0x00000000,
    0x00000000, 0x46037C00, 0x45336000, 0x463F3C00,
    0x00006000, 0x0000007C, 0x46185800, 0xC3FA0000,
    0x45DDE000, 0x44160000, 0x44898000, 0x00000000,
    0x00000000, 0x00000000, 0x4648D400, 0xC1A00000,
    0x460F2C00, 0x000091C7,
};

UnkRec50 D_09D63300_stage084 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63200_stage084, 0, -1, 0xFFFF,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63208_stage084,
        &D_09D63238_stage084, &D_09D63298_stage084, 0, 0, 0x00, 0x02, 0, 0x00, 0x00,
        { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D63350_stage084[4] = {
    0x00000000, 0xC55AC000, 0x00000000, 0x00000000,
};

u32 D_09D63360_stage084[12] = {
    0x00800603, (u32)&D_09D63350_stage084, 0x02800001, 0x00000000,
    0x03800001, 0x00000000, 0x04800001, 0x00000000,
    0x05800001, 0x00000000, 0x08800001, 0x00000000,
};

u32 D_09D63390_stage084[8] = {
    0x00000000, 0x00000400, 0x00000000, 0x00000000,
    0x00000000, 0xC55AC000, 0x00000000, 0x00000000,
};

u32 D_09D633B0_stage084[8] = {
    0x02000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0xC55AC000, 0x00000000, 0x00000000,
};

u32 D_09D633D0_stage084[4] = {
    0x04000000, 0x00000000, 0x00000100, 0x00000000,
};

u32 D_09D633E0_stage084[8] = {
    0x00000009, (u32)&D_09D63390_stage084, 0x01000009, (u32)&D_09D633B0_stage084,
    0x02000206, (u32)&D_09D633D0_stage084, 0x03000206, 0x09D633D6,
};

u32 D_09D63400_stage084[32] = {
    0x00040006, (u32)&D_09D63360_stage084, (u32)&D_09D633E0_stage084, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63480_stage084[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage084, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
