/* unit_09D63280: module stage246 (ULES01213), data 0x09D63280-0x09D63580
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

extern u32 D_09D63280_stage246[4];
extern u32 D_09D632C0_stage246[24];
extern u32 D_09D63320_stage246[40];
extern u32 D_09D63410_stage246[8];
extern u32 D_09D63430_stage246[3];
extern u32 D_09D6343C_stage246[3];
extern u32 D_09D63448_stage246[16];
extern u32 D_09D63500_stage246[32];

u32 D_09D63280_stage246[4] = {
    0x00000000, 0x00000204, 0x00000010, 0x00000000,
};

u32 D_09D63290_stage246[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632C0_stage246[24] = {
    0x3F400000, 0x3F333333, 0x3F2B851F, 0x00000000,
    0x3E4CCCCD, 0x3E0F5C29, 0x3DCCCCCD, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3E99999A, 0x3E4CCCCD, 0x00000000,
    0x3F000000, 0x3EE147AE, 0x3ED70A3D, 0x00000000,
    0x3F800000, 0x3F000000, 0x3ECCCCCD, 0x00000000,
};

u32 D_09D63320_stage246[40] = {
    0x000000F0, 0x465AC000, 0xC47A0000, 0x466A6000,
    0x447A0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45610000, 0xC2F00000, 0x4573C000,
    0x0000127D, 0x000000F2, 0x45FB9000, 0xC2C80000,
    0x453FE000, 0x447A0000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x4628C000, 0xC4D3299A,
    0x46377000, 0x00008000, 0x000000F5, 0x45C0D000,
    0xC2C80000, 0x46610000, 0x447A0000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x45B54000,
    0x00000000, 0x45960000, 0x00000000, 0x00000000,
};

UnkRec50 D_09D633C0_stage246 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage246, 0, 0, 0xFFFF,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, &D_09D632C0_stage246,
        &D_09D63320_stage246, 0, 0, 0x02, 0x03, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
        0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D63410_stage246[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x463B8000, 0x00000000, 0x45FA0000, 0x00000000,
};

u32 D_09D63430_stage246[3] = {
    0x04000000, 0x00080000, 0x02000000,
};

u32 D_09D6343C_stage246[3] = {
    0x02000000, 0x00000000, 0x01000000,
};

u32 D_09D63448_stage246[16] = {
    0x00800602, (u32)&D_09D63410_stage246, 0x01000006, (u32)&D_09D63430_stage246,
    0x02800001, 0x00000000, 0x03000006, 0x09D63436,
    0x04000006, (u32)&D_09D6343C_stage246, 0x05800001, 0x00000000,
    0x06800001, 0x00000000, 0x07800006, 0x09D63442,
};

u32 D_09D63488_stage246[30] = {
    0x00000008, (u32)&D_09D63448_stage246, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63500_stage246[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage246, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
