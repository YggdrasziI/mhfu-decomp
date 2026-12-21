/* unit_09D63300: module stage128 (ULES01213), data 0x09D63300-0x09D63580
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

extern u32 D_09D63418_stage128[3];
extern u32 D_09D63424_stage128[3];
extern u32 D_09D63430_stage128[28];
extern u32 D_09D63500_stage128[32];
extern char D_09D639F0_stage128[];

u32 D_09D63300_stage128[26] = {
    0x0000007F, 0x4673C000, 0xC3FA0000, 0x46392800,
    0x447A0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x46185800, 0x00000000, 0x4636D000,
    0x00008000, 0x00000081, 0x4592E000, 0xC3FA0000,
    0x4636D000, 0x447A0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x465A4000, 0x3F800000,
    0x463AD800, 0x0000C000,
};

u32 D_09D63368_stage128[26] = {
    0x0000007D, 0x4673C000, 0xC3FA0000, 0x46392800,
    0x447A0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x4635FC00, 0x44DAC000, 0x46366400,
    0x0000A000, 0x00000081, 0x4592E000, 0xC3FA0000,
    0x4636D000, 0x447A0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x465A4000, 0x3F800000,
    0x463AD800, 0x0000C000,
};

UnkRec48 D_09D633D0_stage128 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D639F0_stage128, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, 0, 0, 0, 0x00, 0x00, 0, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63418_stage128[3] = {
    0x08000008, 0x00000000, 0x00000800,
};

u32 D_09D63424_stage128[3] = {
    0x04000008, 0x00000000, 0x08000000,
};

u32 D_09D63430_stage128[28] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02000006, (u32)&D_09D63418_stage128, 0x03000001, 0x00000000,
    0x04000006, 0x09D6341E, 0x05000006, (u32)&D_09D63424_stage128,
    0x06000006, 0x09D6342A, 0x07800001, 0x00000000,
    0x09000001, 0x00000000, 0x0C800001, 0x00000000,
    0x0D800001, 0x00000000, 0x0E800001, 0x00000000,
    0x0F800001, 0x00000000, 0x10800001, 0x00000000,
};

u32 D_09D634A0_stage128[24] = {
    0x0000000E, (u32)&D_09D63430_stage128, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63500_stage128[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage128, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
