/* unit_09D63300: module stage201 (ULES01213), data 0x09D63300-0x09D63600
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

extern u32 D_09D63300_stage201[4];
extern u32 D_09D63310_stage201[4];
extern u32 D_09D63320_stage201[4];
extern u32 D_09D63330_stage201[2];
extern u32 D_09D63338_stage201[2];
extern u32 D_09D63340_stage201[4];
extern u32 D_09D63368_stage201[4];
extern u32 D_09D63378_stage201[12];
extern u32 D_09D633A8_stage201[24];
extern UnkRec18 D_09D63408_stage201[1];
extern u32 D_09D63420_stage201[40];
extern u32 D_09D63508_stage201[4];
extern u32 D_09D63528_stage201[2];
extern u32 D_09D63580_stage201[32];

u32 D_09D63300_stage201[4] = {
    0x020A0113, 0x051A040F, 0x00FF031E, 0x00000000,
};

u32 D_09D63310_stage201[4] = {
    0x020A0113, 0x051A040F, 0x00FF031E, 0x00000000,
};

u32 D_09D63320_stage201[4] = {
    0x0414010C, 0x0328051C, 0x000000FF, 0x00000000,
};

u32 D_09D63330_stage201[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63338_stage201[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63340_stage201[4] = {
    0x0414010C, 0x0328051C, 0x000000FF, 0x00000000,
};

void *D_09D63350_stage201[6] = {
    D_09D63300_stage201, D_09D63310_stage201, D_09D63320_stage201, D_09D63330_stage201,
    D_09D63338_stage201, D_09D63340_stage201,
};

u32 D_09D63368_stage201[4] = {
    0x00000000, 0x00000001, 0x00000060, 0x00000000,
};

u32 D_09D63378_stage201[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D633A8_stage201[24] = {
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
};

UnkRec18 D_09D63408_stage201[1] = {
    { 0x0000, 0x0017, 9210.0f, -20.0f, 8390.0f, 350.0f, 0x8000, 0x0000 },
};

u32 D_09D63420_stage201[40] = {
    0x000000CA, 0x459C4000, 0x00000000, 0x4619E800,
    0x447A0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x464B2000, 0x00000000, 0x466E4800,
    0x00008000, 0x000000CB, 0x467EB000, 0xC1200000,
    0x460D6800, 0x43FA0000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46273000, 0xC0D66666,
    0x45A8C000, 0x0000F1C8, 0x000000D3, 0x45F65000,
    0x00000000, 0x45FC5000, 0x43FA0000, 0x43FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x45834000,
    0x00000000, 0x46840800, 0x000078E4, 0x00000000,
};

UnkRec48 D_09D634C0_stage201 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63368_stage201, &D_09D63408_stage201, 0,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 6, &D_09D63378_stage201,
    &D_09D633A8_stage201, &D_09D63420_stage201, 0, 0, 0x00, 0x03, 1, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63508_stage201[4] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
};

u32 D_09D63518_stage201[4] = {
    0x00000002, (u32)&D_09D63508_stage201, 0x00000000, 0x00000000,
};

u32 D_09D63528_stage201[2] = {
    0x05050505, 0x00000000,
};

u32 D_09D63530_stage201[12] = {
    0x45FA0000, 0x461C4000, 0x44FA0000, 0x00000000,
    0x4530C000, 0x44BB8000, 0x00010004, (u32)&D_09D63528_stage201,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63560_stage201[8] = {
    0x460FE800, 0xC3100000, 0x46031800, 0x00000000,
    0x43AF0000, 0x00000000, 0x00000005, 0x00000000,
};

u32 D_09D63580_stage201[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage201, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
