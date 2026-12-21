/* unit_09D63300: module stage220 (ULES01213), data 0x09D63300-0x09D63600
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

extern u32 D_09D63300_stage220[4];
extern u32 D_09D63310_stage220[4];
extern u32 D_09D63320_stage220[4];
extern u32 D_09D63330_stage220[2];
extern u32 D_09D63338_stage220[2];
extern u32 D_09D63340_stage220[4];
extern u32 D_09D63368_stage220[4];
extern u32 D_09D63378_stage220[12];
extern u32 D_09D633A8_stage220[24];
extern UnkRec18 D_09D63408_stage220[1];
extern u32 D_09D63420_stage220[14];
extern u32 D_09D634A0_stage220[12];
extern u32 D_09D634D0_stage220[8];
extern u32 D_09D634F0_stage220[2];
extern u32 D_09D63580_stage220[32];

u32 D_09D63300_stage220[4] = {
    0x02130117, 0x081A0520, 0x000000FF, 0x00000000,
};

u32 D_09D63310_stage220[4] = {
    0x02130117, 0x081A0520, 0x000000FF, 0x00000000,
};

u32 D_09D63320_stage220[4] = {
    0x040F020D, 0x081F0527, 0x00FF0B02, 0x00000000,
};

u32 D_09D63330_stage220[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63338_stage220[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63340_stage220[4] = {
    0x040F020D, 0x081F0524, 0x00FF0B05, 0x00000000,
};

void *D_09D63350_stage220[6] = {
    D_09D63300_stage220, D_09D63310_stage220, D_09D63320_stage220, D_09D63330_stage220,
    D_09D63338_stage220, D_09D63340_stage220,
};

u32 D_09D63368_stage220[4] = {
    0x00000000, 0x00000060, 0x00000001, 0x00000000,
};

u32 D_09D63378_stage220[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x4641C000, 0x00000000,
    0x46241000, 0x461B7800, 0x461C4000, 0x00020001,
};

u32 D_09D633A8_stage220[24] = {
    0x3E99999A, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E19999A, 0x3E19999A, 0x3E19999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E800000, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
};

UnkRec18 D_09D63408_stage220[1] = {
    { 0x0000, 0x0017, 10930.0f, 50.0f, 10740.0f, 400.0f, 0xC667, 0x0000 },
};

u32 D_09D63420_stage220[14] = {
    0x000000DA, 0x468CA000, 0x44368000, 0x461C4000,
    0x43FA0000, 0x44160000, 0x00000000, 0x00000000,
    0x00000000, 0x460CF800, 0x4276CCCD, 0x45ABE000,
    0x00002000, 0x00000000,
};

UnkRec48 D_09D63458_stage220 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D63368_stage220, &D_09D63408_stage220, 2,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 6, &D_09D63378_stage220,
    &D_09D633A8_stage220, &D_09D63420_stage220, 0, 0, 0x03, 0x01, 1, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D634A0_stage220[12] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
};

u32 D_09D634D0_stage220[8] = {
    0x00000008, 0x00000040, 0x00000000, 0x00000000,
    0x46241000, 0x43C08000, 0x462E6000, 0x00000000,
};

u32 D_09D634F0_stage220[2] = {
    0x05800009, (u32)&D_09D634D0_stage220,
};

u32 D_09D634F8_stage220[6] = {
    0x00010006, (u32)&D_09D634A0_stage220, (u32)&D_09D634F0_stage220, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63510_stage220[4] = {
    0x46179000, 0x00000000, 0x461E4800, 0x00000000,
};

u32 D_09D63520_stage220[24] = {
    0x4627DC00, 0xC2480000, 0x4629BC00, 0x00000000,
    0x44160000, 0x0000000C, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63580_stage220[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage220, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
