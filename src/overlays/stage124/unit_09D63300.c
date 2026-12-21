/* unit_09D63300: module stage124 (ULES01213), data 0x09D63300-0x09D63580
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

extern u32 D_09D63300_stage124[2];
extern u32 D_09D63308_stage124[12];
extern u32 D_09D63338_stage124[24];
extern u32 D_09D63398_stage124[14];
extern u32 D_09D63418_stage124[3];
extern u32 D_09D63424_stage124[3];
extern u32 D_09D63430_stage124[3];
extern u32 D_09D6343C_stage124[3];
extern u32 D_09D63448_stage124[18];
extern u32 D_09D63500_stage124[32];

u32 D_09D63300_stage124[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63308_stage124[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63338_stage124[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3ECCCCCD, 0x3EE66666, 0x3F000000, 0x00000000,
    0x3ECCCCCD, 0x3EE66666, 0x3F000000, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E99999A, 0x00000000,
};

u32 D_09D63398_stage124[14] = {
    0x00000054, 0x46593000, 0xC3FA0000, 0x4620F000,
    0x43FA0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x46185800, 0x00000000, 0x4601B000,
    0x00000000, 0x00000000,
};

UnkRec48 D_09D633D0_stage124 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage124, 0, -1, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63308_stage124, &D_09D63338_stage124,
    &D_09D63398_stage124, 0, 0, 0x00, 0x01, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

u32 D_09D63418_stage124[3] = {
    0x20000000, 0x00000000, 0x08000000,
};

u32 D_09D63424_stage124[3] = {
    0x00000000, 0x00001000, 0x00000800,
};

u32 D_09D63430_stage124[3] = {
    0x00000000, 0x00000040, 0x00000800,
};

u32 D_09D6343C_stage124[3] = {
    0x04000000, 0x00000000, 0x00000000,
};

u32 D_09D63448_stage124[18] = {
    0x00800606, (u32)&D_09D63418_stage124, 0x01000006, 0x09D6341E,
    0x02000006, (u32)&D_09D63424_stage124, 0x03000006, 0x09D6342A,
    0x04000013, (u32)&D_09D63430_stage124, 0x05000006, 0x09D63436,
    0x06000006, (u32)&D_09D6343C_stage124, 0x09800001, 0x00000000,
    0x0A800001, 0x00000000,
};

u32 D_09D63490_stage124[28] = {
    0x00000009, (u32)&D_09D63448_stage124, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63500_stage124[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage124, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
