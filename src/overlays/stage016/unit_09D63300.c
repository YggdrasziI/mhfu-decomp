/* unit_09D63300: module stage016 (ULES01213), data 0x09D63300-0x09D63600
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

extern u32 D_09D63300_stage016[4];
extern u32 D_09D63310_stage016[4];
extern u32 D_09D63320_stage016[6];
extern u32 D_09D63338_stage016[2];
extern u32 D_09D63340_stage016[2];
extern u32 D_09D63348_stage016[6];
extern u32 D_09D63378_stage016[2];
extern UnkRec18 D_09D63380_stage016[4];
extern u32 D_09D633E0_stage016[26];
extern u32 D_09D63490_stage016[22];
extern u32 D_09D63580_stage016[32];

u32 D_09D63300_stage016[4] = {
    0x09050014, 0x030A040F, 0x06190814, 0x00FF0D05,
};

u32 D_09D63310_stage016[4] = {
    0x09050014, 0x030A040F, 0x06190814, 0x00FF0D05,
};

u32 D_09D63320_stage016[6] = {
    0x090A0014, 0x040A0A02, 0x0812030A, 0x0D050619,
    0x000000FF, 0x00000000,
};

u32 D_09D63338_stage016[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63340_stage016[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63348_stage016[6] = {
    0x090A0014, 0x040A0A02, 0x0812030A, 0x0D050619,
    0x000000FF, 0x00000000,
};

void *D_09D63360_stage016[6] = {
    D_09D63300_stage016, D_09D63310_stage016, D_09D63320_stage016, D_09D63338_stage016,
    D_09D63340_stage016, D_09D63348_stage016,
};

u32 D_09D63378_stage016[2] = {
    0x00000000, 0x00000020,
};

UnkRec18 D_09D63380_stage016[4] = {
    { 0x0000, 0x0017, 6188.0f, -50.0f, 10447.0f, 230.0f, 0xC000, 0x0000 },
    { 0x0000, 0x001E, 10750.0f, 400.0f, 9430.0f, 300.0f, 0x5333, 0x0000 },
    { 0x0000, 0x0018, 8600.0f, -25.0f, 9700.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x0021, 10350.0f, 400.0f, 9000.0f, 200.0f, 0x0000, 0x0000 },
};

u32 D_09D633E0_stage016[26] = {
    0x0000002C, 0x46241000, 0x00000000, 0x465DE000,
    0x44FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x45C03000, 0xC2200000, 0x4611C800,
    0x00003555, 0x00000048, 0x462BE000, 0xC2C80000,
    0x459C4000, 0x44FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x46044000, 0x3F000000,
    0x464ADC00, 0x00008000,
};

UnkRec48 D_09D63448_stage016 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63378_stage016, &D_09D63380_stage016, -1,
    0x0002, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D633E0_stage016,
    0, 0, 0x00, 0x02, 4, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63490_stage016[22] = {
    0x00800401, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03000001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06000001, 0x00000000, 0x07800001, 0x00000000,
    0x08800001, 0x00000000, 0x09800001, 0x00000000,
    0x0A800001, 0x00000000,
};

u32 D_09D634E8_stage016[4] = {
    0x0000000B, (u32)&D_09D63490_stage016, 0x00000000, 0x00000000,
};

u32 D_09D634F8_stage016[6] = {
    0x00000002, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000,
};

u32 D_09D63510_stage016[28] = {
    0x45BE6800, 0xC2C30000, 0x4622E800, 0x00000000,
    0x43AF0000, 0x00000000, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63580_stage016[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage016, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
