/* unit_09D63280: module stage026 (ULES01213), data 0x09D63280-0x09D63580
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

extern u32 D_09D63280_stage026[2];
extern u32 D_09D63288_stage026[12];
extern u32 D_09D632B8_stage026[24];
extern u32 D_09D63318_stage026[42];
extern UnkRec20 D_09D633C0_stage026[1];
extern u32 D_09D63428_stage026[14];
extern u32 D_09D63460_stage026[4];
extern u32 D_09D63470_stage026[2];
extern u32 D_09D63490_stage026[8];
extern u32 D_09D63500_stage026[32];

u32 D_09D63280_stage026[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage026[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage026[24] = {
    0x3F4CCCCD, 0x3F51EB85, 0x3F59999A, 0x00000000,
    0x3F000000, 0x3F051EB8, 0x3F0CCCCD, 0x00000000,
    0x3F400000, 0x3F451EB8, 0x3F47AE14, 0x00000000,
    0x3ECCCCCD, 0x3ED70A3D, 0x3EDC28F6, 0x00000000,
    0x3F0CCCCD, 0x3F11EB85, 0x3F147AE1, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E6B851F, 0x00000000,
};

u32 D_09D63318_stage026[42] = {
    0x00000012, 0x46247400, 0xC47A0000, 0x466EA800,
    0x44BB8000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x4612E000, 0xC35F0000, 0x45FBF000,
    0x00000000, 0x00000016, 0x46335800, 0xC47A0000,
    0x45A6E800, 0x44BB8000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x466BF000, 0x00000000,
    0x4604D000, 0x00008AAB, 0x00000017, 0x45BD0000,
    0xC47A0000, 0x4629AC00, 0x44BB8000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x46414400,
    0x447A0000, 0x45FE5000, 0x0000C7D2, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec20 D_09D633C0_stage026[1] = {
    {
        0x00000000, 0x00000006, 0x0000007A, 0x0000001D,
        { 10525.0f, -1000.0f, 14774.0f, 0.0f },
    },
};

UnkRec48 D_09D633E0_stage026 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage026, 0, 0, 0x0003, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage026, &D_09D632B8_stage026,
    &D_09D63318_stage026, &D_09D633C0_stage026, 0, 0x00, 0x03, 0, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63428_stage026[14] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06000001, 0x00000000,
};

u32 D_09D63460_stage026[4] = {
    0x46225800, 0x44970000, 0x46650C00, 0x00000000,
};

u32 D_09D63470_stage026[2] = {
    0x04000003, (u32)&D_09D63460_stage026,
};

u32 D_09D63478_stage026[6] = {
    0x00010007, (u32)&D_09D63428_stage026, (u32)&D_09D63470_stage026, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63490_stage026[8] = {
    0x46379000, 0x00000000, 0x45E3C800, 0x00000000,
    0x44480000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D634B0_stage026[20] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00C80003, 0x00000001, (u32)&D_09D63490_stage026,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63500_stage026[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage026, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
