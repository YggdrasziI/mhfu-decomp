/* unit_09D63280: module stage010 (ULES01213), data 0x09D63280-0x09D63600
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef float f32;

/* Spot read with a 0x18-byte stride from descriptor field 0x10, count at 0x3E:
 * func_09AAF190_lobby_task (Spot: x, y, z, r), func_088CA558 (lhu at 2 and 0x16). */
typedef struct {
    u16 unk0;
    u16 unk2;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    u16 unk14;
    u16 unk16;
} UnkRec18;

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

extern u32 D_09D63280_stage010[2];
extern u32 D_09D63288_stage010[12];
extern u32 D_09D632B8_stage010[24];
extern UnkRec18 D_09D63318_stage010[3];
extern u32 D_09D63360_stage010[66];
extern u32 D_09D634B0_stage010[8];
extern u32 D_09D634E0_stage010[16];
extern u32 D_09D63580_stage010[32];

u32 D_09D63280_stage010[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage010[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x459C4000, 0x00000000,
    0x45EA6000, 0x44FA0000, 0x451C4000, 0x00020001,
};

u32 D_09D632B8_stage010[24] = {
    0x3F400000, 0x3F400000, 0x3F400000, 0x00000000,
    0x3F400000, 0x3F400000, 0x3F400000, 0x00000000,
    0x3EB33333, 0x3EB33333, 0x3EB33333, 0x00000000,
    0x3EB33333, 0x3EB33333, 0x3EB33333, 0x00000000,
    0x3F0CCCCD, 0x3F0CCCCD, 0x3F0CCCCD, 0x00000000,
    0x3F0CCCCD, 0x3F0CCCCD, 0x3F0CCCCD, 0x00000000,
};

UnkRec18 D_09D63318_stage010[3] = {
    { 0x0000, 0x001E, 4830.0f, 1.0f, 6540.0f, 300.0f, 0x8000, 0x0000 },
    { 0x0000, 0x0018, 4910.0f, -12.0f, 7270.0f, 180.0f, 0x7000, 0x0000 },
    { 0x0000, 0x0021, 5560.0f, -12.0f, 7270.0f, 150.0f, 0x0000, 0x0000 },
};

u32 D_09D63360_stage010[66] = {
    0x0000000B, 0x45674000, 0xC1A00000, 0x45FBE000,
    0x43FA0000, 0x43480000, 0x00000000, 0x00000000,
    0x00000000, 0x46723000, 0x00000000, 0x46BAB800,
    0x00000000, 0x0000000E, 0x45C80000, 0xC1A00000,
    0x45DDE000, 0x43960000, 0x43960000, 0x00000000,
    0x00000000, 0x00000000, 0x46354000, 0x43C50000,
    0x464B2000, 0x0000638E, 0x0000001C, 0x45A28000,
    0xC1A00000, 0x46115000, 0x43480000, 0x43480000,
    0x00000000, 0x00000000, 0x00000000, 0x46921800,
    0x00000000, 0x46B92800, 0x0000DC72, 0x0000001E,
    0x45C4E000, 0xC1A00000, 0x46043000, 0x43FA0000,
    0x43480000, 0x00000000, 0x00000000, 0x00000000,
    0x468DA400, 0x3F000000, 0x46A5DC00, 0x00000000,
    0x0000001F, 0x4570A000, 0xC1A00000, 0x45DAC000,
    0x43960000, 0x43960000, 0x00000000, 0x00000000,
    0x00000000, 0x465AC000, 0x42740000, 0x4649E000,
    0x0000C000, 0x00000000,
};

UnkRec48 D_09D63468_stage010 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage010, &D_09D63318_stage010, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage010,
    &D_09D632B8_stage010, &D_09D63360_stage010, 0, 0, 0x00, 0x05, 3, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D634B0_stage010[8] = {
    0x00000601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
};

u32 D_09D634D0_stage010[4] = {
    0x00000004, (u32)&D_09D634B0_stage010, 0x00000000, 0x00000000,
};

u32 D_09D634E0_stage010[16] = {
    0x43C80000, 0x00000000, 0x00000000, 0x00000000,
    0xC3C80000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x43C80000, 0x00000000,
    0x00000000, 0x00000000, 0xC3C80000, 0x00000000,
};

u32 D_09D63520_stage010[24] = {
    0x459F6000, 0x00000000, 0x45EA6000, 0x00000000,
    0x00040000, (u32)&D_09D634E0_stage010, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63580_stage010[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage010, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
