/* unit_09D63300: module stage109 (ULES01213), data 0x09D63300-0x09D63600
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

extern u32 D_09D63300_stage109[4];
extern u32 D_09D63310_stage109[12];
extern u32 D_09D63340_stage109[24];
extern u32 D_09D633A0_stage109[40];
extern UnkRec20 D_09D63440_stage109[1];
extern u32 D_09D634A8_stage109[3];
extern u32 D_09D634B4_stage109[3];
extern u32 D_09D634C0_stage109[2];
extern u32 D_09D634C8_stage109[22];
extern u32 D_09D63580_stage109[32];

u32 D_09D63300_stage109[4] = {
    0x00000000, 0x00000080, 0x00000081, 0x00000001,
};

u32 D_09D63310_stage109[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63340_stage109[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E99999A, 0x3ECCCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E99999A, 0x3ECCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D633A0_stage109[40] = {
    0x00000066, 0x451C4000, 0xC3FA0000, 0x45E01000,
    0x44FA0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x46309000, 0x44BB8000, 0x45A5A000,
    0x0000D555, 0x00000069, 0x45624000, 0xC3FA0000,
    0x464D0000, 0x44FA0000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x464B2000, 0x00000000,
    0x4627F800, 0x0000C000, 0x0000006A, 0x4626B800,
    0xC3FA0000, 0x44960000, 0x44FA0000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x466BF000,
    0x43B40000, 0x45DAC000, 0x0000F1C7, 0x00000000,
};

UnkRec20 D_09D63440_stage109[1] = {
    {
        0x00000000, 0x00000006, 0x0000007A, 0x00000018,
        { 3516.2f, 132.8f, 14065.6f, 0.0f },
    },
};

UnkRec48 D_09D63460_stage109 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage109, 0, -1, 0x0003, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63310_stage109, &D_09D63340_stage109,
    &D_09D633A0_stage109, &D_09D63440_stage109, 0, 0x04, 0x03, 0, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D634A8_stage109[3] = {
    0x08000008, 0x00000000, 0x00000400,
};

u32 D_09D634B4_stage109[3] = {
    0x00000000, 0x00000400, 0x01000000,
};

u32 D_09D634C0_stage109[2] = {
    0x04000000, 0x00000000,
};

u32 D_09D634C8_stage109[22] = {
    0x00000606, (u32)&D_09D634A8_stage109, 0x01000206, 0x09D634AE,
    0x02800001, 0x00000000, 0x03000006, (u32)&D_09D634B4_stage109,
    0x04000006, 0x09D634BA, 0x05000006, (u32)&D_09D634C0_stage109,
    0x06800001, 0x00000000, 0x07800001, 0x00000000,
    0x08000201, 0x00000000, 0x09800001, 0x00000000,
    0x0A000001, 0x00000000,
};

u32 D_09D63520_stage109[4] = {
    0x0000000B, (u32)&D_09D634C8_stage109, 0x00000000, 0x00000000,
};

u32 D_09D63530_stage109[2] = {
    0x000080FF, 0x00000000,
};

u32 D_09D63538_stage109[18] = {
    0x00010003, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63580_stage109[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage109, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
