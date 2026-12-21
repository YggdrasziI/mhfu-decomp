/* unit_09D63280: module stage140 (ULES01213), data 0x09D63280-0x09D63600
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

extern u32 D_09D63280_stage140[2];
extern u32 D_09D63288_stage140[12];
extern u32 D_09D632B8_stage140[24];
extern UnkRec18 D_09D63318_stage140[3];
extern u32 D_09D63360_stage140[26];
extern u32 D_09D63410_stage140[8];
extern u32 D_09D63430_stage140[8];
extern u32 D_09D63450_stage140[8];
extern u32 D_09D63470_stage140[8];
extern u32 D_09D63490_stage140[8];
extern u32 D_09D634B0_stage140[10];
extern u32 D_09D63580_stage140[32];

u32 D_09D63280_stage140[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage140[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage140[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E4CCCCD, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
};

UnkRec18 D_09D63318_stage140[3] = {
    { 0x0000, 0x0018, 8700.0f, 4720.0f, 12378.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x001E, 9088.0f, 4700.0f, 13192.0f, 300.0f, 0x4C72, 0x0000 },
    { 0x0000, 0x0021, 8477.0f, 4721.0f, 13553.0f, 200.0f, 0x0000, 0x0000 },
};

u32 D_09D63360_stage140[26] = {
    0x0000008D, 0x4620F000, 0x45915000, 0x46142000,
    0x43C80000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x45214000, 0x41200000, 0x45A1B800,
    0x00002000, 0x00000090, 0x45F46000, 0x4549E000,
    0x4662B800, 0x43C80000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x458E6000, 0x44A28000,
    0x461F2800, 0x00004000,
};

UnkRec48 D_09D633C8_stage140 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage140, &D_09D63318_stage140, -1,
    0x0003, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage140,
    &D_09D632B8_stage140, &D_09D63360_stage140, 0, 0, 0x00, 0x02, 3, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63410_stage140[8] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02000201, 0x00000000, 0x03800001, 0x00000000,
};

u32 D_09D63430_stage140[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63450_stage140[8] = {
    0x00000002, 0x00000800, 0x00000000, 0x00000000,
    0x46147000, 0x00000000, 0x464DF000, 0x00000000,
};

u32 D_09D63470_stage140[8] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63490_stage140[8] = {
    0x00000100, 0x00000000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D634B0_stage140[10] = {
    0x04000002, (u32)&D_09D63430_stage140, 0x05800002, (u32)&D_09D63450_stage140,
    0x00000010, (u32)&D_09D63470_stage140, 0x01000001, 0x00000000,
    0x02000010, (u32)&D_09D63490_stage140,
};

u32 D_09D634D8_stage140[4] = {
    0x00050004, (u32)&D_09D63410_stage140, (u32)&D_09D634B0_stage140, 0x00000000,
};

u32 D_09D634E8_stage140[38] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F333333, 0x00000003, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63580_stage140[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage140, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
