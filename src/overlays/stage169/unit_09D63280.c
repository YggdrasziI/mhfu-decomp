/* unit_09D63280: module stage169 (ULES01213), data 0x09D63280-0x09D63600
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

extern u32 D_09D63280_stage169[2];
extern u32 D_09D63288_stage169[12];
extern u32 D_09D632B8_stage169[24];
extern u32 D_09D63318_stage169[26];
extern UnkRec20 D_09D63380_stage169[1];
extern u32 D_09D633F0_stage169[8];
extern u32 D_09D63410_stage169[3];
extern u32 D_09D6341C_stage169[5];
extern u32 D_09D63430_stage169[8];
extern u32 D_09D63450_stage169[24];
extern u32 D_09D63580_stage169[32];

u32 D_09D63280_stage169[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage169[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x461AB000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage169[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3EB33333, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3EB33333, 0x3E99999A, 0x00000000,
};

u32 D_09D63318_stage169[26] = {
    0x000000A7, 0x46570000, 0xC3960000, 0x45893000,
    0x44160000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x46408000, 0x00000000, 0x45E6A000,
    0x0000E71C, 0x000000A8, 0x45C21000, 0xC3960000,
    0x45820000, 0x44160000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x45A0F000, 0x00000000,
    0x460AC000, 0x00001C72,
};

UnkRec20 D_09D63380_stage169[1] = {
    {
        0x0000000A, 0x00000006, 0x00000050, 0x0000000B,
        { 10050.1f, -7.1f, 8133.4f, 0.0f },
    },
};

UnkRec50 D_09D633A0_stage169 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage169, 0, 0, 0x0003,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage169,
        &D_09D632B8_stage169, &D_09D63318_stage169, &D_09D63380_stage169, 0, 0x02, 0x02,
        0, 0x01, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D633F0_stage169[8] = {
    0x0000000A, 0x00002000, 0x00000000, 0x00000000,
    0x463B8000, 0x00000000, 0x45BB8000, 0x00000000,
};

u32 D_09D63410_stage169[3] = {
    0x02000000, 0x00000000, 0x00000200,
};

u32 D_09D6341C_stage169[5] = {
    0x00000008, 0x00000080, 0x00000000, 0x00000000,
    0x00000000,
};

u32 D_09D63430_stage169[8] = {
    0x00000008, 0x00000200, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x45BB8000, 0x00000000,
};

u32 D_09D63450_stage169[24] = {
    0x00800401, 0x00000000, 0x01000002, (u32)&D_09D633F0_stage169,
    0x02800001, 0x00000000, 0x03000009, (u32)&D_09D63430_stage169,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06800001, 0x00000000, 0x07800001, 0x00000000,
    0x08000006, (u32)&D_09D63410_stage169, 0x09000006, 0x09D63416,
    0x0A000006, (u32)&D_09D6341C_stage169, 0x0B000001, 0x00000000,
};

u32 D_09D634B0_stage169[4] = {
    0x0000000C, (u32)&D_09D63450_stage169, 0x00000000, 0x00000000,
};

u32 D_09D634C0_stage169[48] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00800000, 0x00000003, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63580_stage169[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage169, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
