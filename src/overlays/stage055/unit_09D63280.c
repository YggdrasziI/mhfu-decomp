/* unit_09D63280: module stage055 (ULES01213), data 0x09D63280-0x09D63580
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

extern u32 D_09D63280_stage055[4];
extern u32 D_09D63290_stage055[12];
extern u32 D_09D632C0_stage055[24];
extern u32 D_09D63320_stage055[28];
extern UnkRec40 D_09D63390_stage055[1];
extern u32 D_09D63418_stage055[16];
extern u32 D_09D63458_stage055[3];
extern u32 D_09D63464_stage055[3];
extern u32 D_09D63470_stage055[2];
extern u32 D_09D63478_stage055[12];
extern u32 D_09D63500_stage055[32];

u32 D_09D63280_stage055[4] = {
    0x00000000, 0x00000080, 0x00000081, 0x00000001,
};

u32 D_09D63290_stage055[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D632C0_stage055[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3EE66666, 0x3F000000, 0x3F19999A, 0x00000000,
    0x3EE66666, 0x3F000000, 0x3F266666, 0x00000000,
    0x3EB33333, 0x3ECCCCCD, 0x3F000000, 0x00000000,
    0x3EB33333, 0x3ECCCCCD, 0x3F0CCCCD, 0x00000000,
};

u32 D_09D63320_stage055[28] = {
    0x00000033, 0x461DD000, 0xC2C80000, 0x46603800,
    0x44BB8000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x456D8000, 0x00000000, 0x45D7A000,
    0x00004000, 0x00000036, 0x45D16000, 0xC3960000,
    0x460CA000, 0x43FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x45BED000, 0x41200000,
    0x45CE9000, 0x00008000, 0x00000000, 0x00000000,
};

UnkRec40 D_09D63390_stage055[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 6700.0f, -300.0f, 9000.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D633D0_stage055 = {
    0x00000000, 0x00000002, 0x00000000, &D_09D63280_stage055, 0, 0, 0x0005, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63290_stage055, &D_09D632C0_stage055,
    &D_09D63320_stage055, 0, &D_09D63390_stage055, 0x00, 0x02, 0, 0x00, 0x01,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63418_stage055[16] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05000001, 0x00000000,
    0x06800001, 0x00000000, 0x07800001, 0x00000000,
};

u32 D_09D63458_stage055[3] = {
    0x00000008, 0x00000040, 0x02000000,
};

u32 D_09D63464_stage055[3] = {
    0x00000000, 0x00000200, 0x02000000,
};

u32 D_09D63470_stage055[2] = {
    0x00000000, 0x00000200,
};

u32 D_09D63478_stage055[12] = {
    0x04000201, 0x00000000, 0x06000006, (u32)&D_09D63458_stage055,
    0x07000006, 0x09D6345E, 0x08000006, (u32)&D_09D63464_stage055,
    0x09000006, 0x09D6346A, 0x0A000006, (u32)&D_09D63470_stage055,
};

u32 D_09D634A8_stage055[4] = {
    0x00060008, (u32)&D_09D63418_stage055, (u32)&D_09D63478_stage055, 0x00000000,
};

u32 D_09D634B8_stage055[18] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000005, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63500_stage055[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage055, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
