/* unit_09D63280: module stage024 (ULES01213), data 0x09D63280-0x09D63500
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

extern u32 D_09D63280_stage024[2];
extern u32 D_09D63288_stage024[12];
extern u32 D_09D632B8_stage024[24];
extern u32 D_09D63318_stage024[14];
extern u32 D_09D63398_stage024[14];
extern u32 D_09D633D0_stage024[3];
extern u32 D_09D633DC_stage024[3];
extern u32 D_09D633E8_stage024[6];
extern u32 D_09D63480_stage024[32];

u32 D_09D63280_stage024[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage024[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage024[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
};

u32 D_09D63318_stage024[14] = {
    0x00000033, 0x46509000, 0xC2C80000, 0x4617B800,
    0x43C80000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45FA0000, 0xC1200000, 0x4681B000,
    0x00004E39, 0x00000000,
};

UnkRec48 D_09D63350_stage024 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage024, 0, -1, 0x0004, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 3, &D_09D63288_stage024, &D_09D632B8_stage024,
    &D_09D63318_stage024, 0, 0, 0x00, 0x01, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

u32 D_09D63398_stage024[14] = {
    0x00800601, 0x00000000, 0x01000201, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04000001, 0x00000000, 0x05800001, 0x00000000,
    0x06000001, 0x00000000,
};

u32 D_09D633D0_stage024[3] = {
    0x00000000, 0x00000200, 0x02000000,
};

u32 D_09D633DC_stage024[3] = {
    0x00000000, 0x00000200, 0x00000000,
};

u32 D_09D633E8_stage024[6] = {
    0x00000006, (u32)&D_09D633D0_stage024, 0x01000006, 0x09D633D6,
    0x02000006, (u32)&D_09D633DC_stage024,
};

u32 D_09D63400_stage024[4] = {
    0x00030007, (u32)&D_09D63398_stage024, (u32)&D_09D633E8_stage024, 0x00000000,
};

u32 D_09D63410_stage024[28] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000004, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63480_stage024[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage024, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
