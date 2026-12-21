/* unit_09D63200: module stage177 (ULES01213), data 0x09D63200-0x09D63500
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

extern u32 D_09D63200_stage177[2];
extern u32 D_09D63208_stage177[12];
extern u32 D_09D63238_stage177[24];
extern u32 D_09D63298_stage177[42];
extern UnkRec40 D_09D63340_stage177[1];
extern u32 D_09D633D0_stage177[8];
extern u32 D_09D633F0_stage177[2];
extern u32 D_09D633F8_stage177[18];
extern u32 D_09D63480_stage177[32];

u32 D_09D63200_stage177[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63208_stage177[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63238_stage177[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E99999A, 0x00000000,
};

u32 D_09D63298_stage177[42] = {
    0x000000B3, 0x464A5800, 0xC2480000, 0x46077800,
    0x44160000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x457A0000, 0x447A0000, 0x45ABE000,
    0x00004000, 0x000000B0, 0x45ECE000, 0xC2480000,
    0x4652F000, 0x44480000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x45E74000, 0x44480000,
    0x46840800, 0x00005C72, 0x000000B2, 0x4636D000,
    0xC2480000, 0x464FD000, 0x447A0000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x46334000,
    0x44228000, 0x45C2A800, 0x0000F1C7, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec40 D_09D63340_stage177[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 11700.0f, -50.0f, 13300.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000002,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec50 D_09D63380_stage177 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63200_stage177, 0, -1, 0xFFFF,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63208_stage177,
        &D_09D63238_stage177, &D_09D63298_stage177, 0, &D_09D63340_stage177, 0x00, 0x03,
        0, 0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D633D0_stage177[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D633F0_stage177[2] = {
    0x02000000, 0x00000000,
};

u32 D_09D633F8_stage177[18] = {
    0x00800601, 0x00000000, 0x01000002, (u32)&D_09D633D0_stage177,
    0x02800001, 0x00000000, 0x03000006, (u32)&D_09D633F0_stage177,
    0x04800001, 0x00000000, 0x05C00001, 0x00000000,
    0x06800001, 0x00000000, 0x07800001, 0x00000000,
    0x08000201, 0x00000000,
};

u32 D_09D63440_stage177[16] = {
    0x00000009, (u32)&D_09D633F8_stage177, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63480_stage177[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage177, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
