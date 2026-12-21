/* unit_09D63400: module stage039 (ULES01213), data 0x09D63400-0x09D63700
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

extern u32 D_09D63400_stage039[4];
extern u32 D_09D63440_stage039[12];
extern u32 D_09D63470_stage039[24];
extern u32 D_09D634D0_stage039[40];
extern u32 D_09D635C0_stage039[8];
extern u32 D_09D635E0_stage039[2];
extern u32 D_09D635E8_stage039[2];
extern u32 D_09D635F0_stage039[12];
extern u32 D_09D63620_stage039[8];
extern u32 D_09D63640_stage039[4];
extern u32 D_09D63680_stage039[32];

u32 D_09D63400_stage039[4] = {
    0x00000000, 0x00000060, 0x00000004, 0x00000000,
};

u32 D_09D63410_stage039[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63440_stage039[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63470_stage039[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F4CCCCD, 0x3F4CCCCD, 0x3F4CCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
};

u32 D_09D634D0_stage039[40] = {
    0x00000015, 0x45D2F000, 0x00000000, 0x4639F000,
    0x43FA0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x46379800, 0x42240000, 0x461C4000,
    0x0000C000, 0x00000023, 0x45E10000, 0xC3FA0000,
    0x4607F000, 0x43FA0000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46479C00, 0x00000000,
    0x46415C00, 0x0000A000, 0x00000026, 0x46354000,
    0xC3480000, 0x45947000, 0x43FA0000, 0x43FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x4627FC00,
    0x00000000, 0x46926200, 0x000065B0, 0x00000000,
};

UnkRec50 D_09D63570_stage039 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63400_stage039, 0, -1, 0x0000,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 3, &D_09D63440_stage039,
        &D_09D63470_stage039, &D_09D634D0_stage039, 0, 0, 0x00, 0x03, 0, 0x00, 0x00,
        { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D635C0_stage039[8] = {
    0x00000002, 0x00004000, 0x00000000, 0x00000000,
    0x4620F000, 0x00000000, 0x462A5000, 0x00000000,
};

u32 D_09D635E0_stage039[2] = {
    0x00000000, 0x00000200,
};

u32 D_09D635E8_stage039[2] = {
    0x00000100, 0x00000000,
};

u32 D_09D635F0_stage039[12] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02000002, (u32)&D_09D635C0_stage039, 0x03000006, (u32)&D_09D635E0_stage039,
    0x0400000B, (u32)&D_09D635E8_stage039, 0x00000000, 0x00000000,
};

u32 D_09D63620_stage039[8] = {
    0x00000002, 0x00000400, 0x00000000, 0x00000000,
    0x45ABE000, 0x4604D000, 0xC5B86000, 0x00000000,
};

u32 D_09D63640_stage039[4] = {
    0x01800002, (u32)&D_09D63620_stage039, 0x02800013, 0x00000000,
};

u32 D_09D63650_stage039[4] = {
    0x00020005, (u32)&D_09D635F0_stage039, (u32)&D_09D63640_stage039, 0x00000000,
};

u32 D_09D63660_stage039[8] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F333333, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63680_stage039[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843710, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843710, 0x24A530B8, 0x0E2430B6, 0x24C63700,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63680_stage039, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
