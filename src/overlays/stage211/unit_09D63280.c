/* unit_09D63280: module stage211 (ULES01213), data 0x09D63280-0x09D63500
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

extern u32 D_09D63280_stage211[2];
extern u32 D_09D63288_stage211[12];
extern u32 D_09D632B8_stage211[24];
extern u32 D_09D63318_stage211[40];
extern u32 D_09D63400_stage211[4];
extern u32 D_09D63420_stage211[8];
extern u32 D_09D63480_stage211[32];

u32 D_09D63280_stage211[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage211[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage211[24] = {
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E4CCCCD, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
};

u32 D_09D63318_stage211[40] = {
    0x000000C9, 0x457A0000, 0x00000000, 0x468E9400,
    0x447A0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45F95000, 0x00000000, 0x460CA000,
    0x00000000, 0x000000CC, 0x45B86000, 0x00000000,
    0x45BD1000, 0x437A0000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46403000, 0x40E00000,
    0x45FF5000, 0x0000C000, 0x000000CD, 0x46386000,
    0x00000000, 0x4584D000, 0x437A0000, 0x43FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x461C4000,
    0x00000000, 0x46629000, 0x00006AAB, 0x00000000,
};

UnkRec48 D_09D633B8_stage211 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage211, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage211, &D_09D632B8_stage211,
    &D_09D63318_stage211, 0, 0, 0x00, 0x03, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

u32 D_09D63400_stage211[4] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
};

u32 D_09D63410_stage211[4] = {
    0x00000002, (u32)&D_09D63400_stage211, 0x00000000, 0x00000000,
};

u32 D_09D63420_stage211[8] = {
    0x0303FFFF, 0x03FFFF03, 0xFFFFFF03, 0xFFFFFF03,
    0xFFFF03FF, 0x070603FF, 0x050406FF, 0x0000FFFF,
};

u32 D_09D63440_stage211[16] = {
    0x457A0000, 0x45BB8000, 0x44FA0000, 0x44FA0000,
    0x4530C000, 0x44898000, 0x00060005, (u32)&D_09D63420_stage211,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63480_stage211[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage211, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
