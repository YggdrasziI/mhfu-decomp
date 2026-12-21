/* unit_09D63300: module stage157 (ULES01213), data 0x09D63300-0x09D63580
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

extern u32 D_09D63300_stage157[2];
extern u32 D_09D63308_stage157[42];
extern UnkRec40 D_09D633B0_stage157[1];
extern u32 D_09D63438_stage157[2];
extern u32 D_09D63440_stage157[24];
extern u32 D_09D63500_stage157[32];

u32 D_09D63300_stage157[2] = {
    0x00000000, 0x00000020,
};

u32 D_09D63308_stage157[42] = {
    0x0000009C, 0x463EA000, 0xC3FA0000, 0x45834000,
    0x44FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x45942000, 0xC1F00000, 0x461B5000,
    0x0000505B, 0x0000009E, 0x45B54000, 0xC3FA0000,
    0x4665B000, 0x44FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x4613A400, 0x3F000000,
    0x45D12000, 0x00000000, 0x0000009F, 0x46642000,
    0xC3FA0000, 0x462A5000, 0x447A0000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x4588E000,
    0xC1F00000, 0x46066000, 0x00004000, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec40 D_09D633B0_stage157[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 14600.0f, -500.0f, 10900.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000002,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D633F0_stage157 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage157, 0, 5, 0x0002, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63308_stage157, 0,
    &D_09D633B0_stage157, 0x00, 0x03, 0, 0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63438_stage157[2] = {
    0x02000000, 0x00000000,
};

u32 D_09D63440_stage157[24] = {
    0x00800401, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03000006, (u32)&D_09D63438_stage157,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06000001, 0x00000000, 0x07800001, 0x00000000,
    0x08800001, 0x00000000, 0x09800001, 0x00000000,
    0x0A800001, 0x00000000, 0x0B800001, 0x00000000,
};

u32 D_09D634A0_stage157[4] = {
    0x0000000C, (u32)&D_09D63440_stage157, 0x00000000, 0x00000000,
};

u32 D_09D634B0_stage157[20] = {
    0x00020002, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63500_stage157[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage157, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
