/* unit_09D63280: module stage185 (ULES01213), data 0x09D63280-0x09D63680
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

extern u32 D_09D63280_stage185[2];
extern u32 D_09D63288_stage185[12];
extern u32 D_09D632B8_stage185[24];
extern u32 D_09D63318_stage185[26];
extern UnkRec20 D_09D63380_stage185[1];
extern UnkRec40 D_09D633A0_stage185[2];
extern u32 D_09D63468_stage185[16];
extern u32 D_09D634C0_stage185[56];
extern u32 D_09D63600_stage185[32];

u32 D_09D63280_stage185[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage185[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461A8000, 0x00000000,
    0x4637A400, 0x461AB000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage185[24] = {
    0x3F800000, 0x3F800000, 0x3F75C28F, 0x00000000,
    0x3E800000, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F0CCCCD, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3E19999A, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
};

u32 D_09D63318_stage185[26] = {
    0x000000BF, 0x463EA000, 0x00000000, 0x46273000,
    0x44B18000, 0x44160000, 0x00000000, 0x00000000,
    0x00000000, 0x46322000, 0x43FA0000, 0x4680E800,
    0x00004000, 0x000000C1, 0x45EB9000, 0x453E5000,
    0x45B8E000, 0x43A00000, 0x44160000, 0x00000000,
    0x00000000, 0x00000000, 0x45EBF000, 0x00000000,
    0x46473800, 0x00006000,
};

UnkRec20 D_09D63380_stage185[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001C,
        { 7538.0f, 3045.0f, 5916.0f, 0.0f },
    },
};

UnkRec40 D_09D633A0_stage185[2] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 7538.0f, 3045.0f, 5916.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000000,
        0x00000000, 0x00000000, 0x00000000,
    },
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 10586.9f, 3500.0f, 6323.1f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000006,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D63420_stage185 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D63280_stage185, 0, -1, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage185, &D_09D632B8_stage185,
    &D_09D63318_stage185, &D_09D63380_stage185, &D_09D633A0_stage185, 0x00, 0x02, 0,
    0x01, 0x02, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63468_stage185[16] = {
    0x00800601, 0x00000000, 0x01000001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06800001, 0x00000000, 0x07000201, 0x00000000,
};

u32 D_09D634A8_stage185[6] = {
    0x00000008, (u32)&D_09D63468_stage185, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D634C0_stage185[56] = {
    0x46059800, 0x43480000, 0x465DE000, 0x00000000,
    0x44FA0000, 0x00000000, 0x00000000, 0x00000000,
    0x45834000, 0x43C80000, 0x4665B000, 0x00000000,
    0x4587F000, 0x00000000, 0x00000000, 0x00000000,
    0x4657A000, 0x00000000, 0x46642000, 0x00000000,
    0x459C4000, 0x00000000, 0x00000000, 0x00000000,
    0x465F7000, 0x45A28000, 0x46674000, 0x00000000,
    0x455CA000, 0x00000000, 0x00000000, 0x00000000,
    0x4633B000, 0x447A0000, 0x46138000, 0x00000000,
    0x447A0000, 0x00000000, 0x00000000, 0x00000000,
    0x4636D000, 0x45228000, 0x46138000, 0x00000000,
    0x447A0000, 0x00000000, 0x00000000, 0x00000000,
    0x46392800, 0x45802000, 0x46138000, 0x00000000,
    0x44700000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D635A0_stage185[24] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000000, 0x00000007, (u32)&D_09D634C0_stage185,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63600_stage185[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843690, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843690, 0x24A530B8, 0x0E2430B6, 0x24C63680,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63600_stage185, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
