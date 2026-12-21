/* unit_09D63300: module stage052 (ULES01213), data 0x09D63300-0x09D63600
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

extern u32 D_09D63300_stage052[4];
extern u32 D_09D63310_stage052[4];
extern u32 D_09D63320_stage052[4];
extern u32 D_09D63330_stage052[2];
extern u32 D_09D63338_stage052[2];
extern u32 D_09D63340_stage052[4];
extern u32 D_09D63368_stage052[4];
extern UnkRec18 D_09D63378_stage052[1];
extern u32 D_09D63390_stage052[26];
extern u32 D_09D63440_stage052[12];
extern u32 D_09D63470_stage052[3];
extern u32 D_09D6347C_stage052[5];
extern u32 D_09D63490_stage052[8];
extern u32 D_09D634B0_stage052[8];
extern u32 D_09D634D0_stage052[20];
extern u32 D_09D63580_stage052[32];

u32 D_09D63300_stage052[4] = {
    0x0905003A, 0x020B0105, 0x07070509, 0x00FF0D05,
};

u32 D_09D63310_stage052[4] = {
    0x0905003A, 0x020B0105, 0x07070509, 0x00FF0D05,
};

u32 D_09D63320_stage052[4] = {
    0x01050037, 0x03050205, 0x070A050A, 0x00FF0D0A,
};

u32 D_09D63330_stage052[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63338_stage052[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63340_stage052[4] = {
    0x01050037, 0x03050205, 0x070A050A, 0x00FF0D0A,
};

void *D_09D63350_stage052[6] = {
    D_09D63300_stage052, D_09D63310_stage052, D_09D63320_stage052, D_09D63330_stage052,
    D_09D63338_stage052, D_09D63340_stage052,
};

u32 D_09D63368_stage052[4] = {
    0x00000000, 0x00000080, 0x00000020, 0x00000000,
};

UnkRec18 D_09D63378_stage052[1] = {
    { 0x0000, 0x0017, 14580.0f, -50.0f, 14030.0f, 300.0f, 0x4AAB, 0x0000 },
};

u32 D_09D63390_stage052[26] = {
    0x0000002F, 0x463B8000, 0xC2C80000, 0x44610000,
    0x459C4000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x468B1000, 0x41200000, 0x460E3000,
    0x0000C000, 0x00000033, 0x46438C00, 0xC2C80000,
    0x46A2E400, 0x459C4000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x468B1000, 0x00000000,
    0x45B6D000, 0x0000C000,
};

UnkRec48 D_09D633F8_stage052 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63368_stage052, &D_09D63378_stage052, -1,
    0x000A, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 11, 0, 0, &D_09D63390_stage052,
    0, 0, 0x03, 0x02, 1, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63440_stage052[12] = {
    0x00800601, 0x00000000, 0x01000001, 0x00000000,
    0x02800001, 0x00000000, 0x03000001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
};

u32 D_09D63470_stage052[3] = {
    0x00000000, 0x00000200, 0x02000000,
};

u32 D_09D6347C_stage052[5] = {
    0x00000000, 0x00000200, 0x02000000, 0x00000000,
    0x00000000,
};

u32 D_09D63490_stage052[8] = {
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D634B0_stage052[8] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x4684D000, 0x00000000, 0x462BE000, 0x00000000,
};

u32 D_09D634D0_stage052[20] = {
    0x00000006, (u32)&D_09D63470_stage052, 0x01000006, 0x09D63476,
    0x02000006, (u32)&D_09D6347C_stage052, 0x03000006, 0x09D63482,
    0x04800003, (u32)&D_09D63490_stage052, 0x05000003, (u32)&D_09D63490_stage052,
    0x06800010, (u32)&D_09D634B0_stage052, 0x07000001, 0x00000000,
    0x0C000001, 0x00000000, 0x0D800001, 0x00000000,
};

u32 D_09D63520_stage052[4] = {
    0x000A0006, (u32)&D_09D63440_stage052, (u32)&D_09D634D0_stage052, 0x00000000,
};

u32 D_09D63530_stage052[8] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x0000000A, 0x00000000, 0x00000000,
};

u32 D_09D63550_stage052[12] = {
    0x46695000, 0xC2340000, 0x46572C00, 0x00000000,
    0x43A50000, 0x00000002, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63580_stage052[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage052, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
