/* unit_09D63300: module stage050 (ULES01213), data 0x09D63300-0x09D63700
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

extern u32 D_09D63300_stage050[4];
extern u32 D_09D63310_stage050[4];
extern u32 D_09D63320_stage050[4];
extern u32 D_09D63330_stage050[2];
extern u32 D_09D63338_stage050[2];
extern u32 D_09D63340_stage050[4];
extern u32 D_09D63368_stage050[4];
extern u32 D_09D63378_stage050[12];
extern u32 D_09D633A8_stage050[24];
extern UnkRec18 D_09D63408_stage050[1];
extern u32 D_09D63420_stage050[40];
extern UnkRec40 D_09D634C0_stage050[1];
extern u32 D_09D63548_stage050[10];
extern u32 D_09D63620_stage050[8];
extern u32 D_09D63680_stage050[32];

u32 D_09D63300_stage050[4] = {
    0x051E0420, 0x0D08071E, 0x000000FF, 0x00000000,
};

u32 D_09D63310_stage050[4] = {
    0x051E0420, 0x0D08071E, 0x000000FF, 0x00000000,
};

u32 D_09D63320_stage050[4] = {
    0x051E0420, 0x0D08071E, 0x000000FF, 0x00000000,
};

u32 D_09D63330_stage050[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63338_stage050[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63340_stage050[4] = {
    0x051E0420, 0x0D08071E, 0x000000FF, 0x00000000,
};

void *D_09D63350_stage050[6] = {
    D_09D63300_stage050, D_09D63310_stage050, D_09D63320_stage050, D_09D63330_stage050,
    D_09D63338_stage050, D_09D63340_stage050,
};

u32 D_09D63368_stage050[4] = {
    0x00000000, 0x00000020, 0x00000001, 0x00000000,
};

u32 D_09D63378_stage050[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x461B7800, 0x461C4000, 0x00020001,
};

u32 D_09D633A8_stage050[24] = {
    0x3ECCCCCD, 0x3F000000, 0x3F000000, 0x00000000,
    0x3ECCCCCD, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F333333, 0x3F333333, 0x3F333333, 0x00000000,
    0x3F333333, 0x3F333333, 0x3F333333, 0x00000000,
    0x3F333333, 0x3F333333, 0x3F333333, 0x00000000,
    0x3F333333, 0x3F333333, 0x3F333333, 0x00000000,
};

UnkRec18 D_09D63408_stage050[1] = {
    { 0x0000, 0x0017, 13322.0f, 28.0f, 9776.0f, 310.0f, 0x4000, 0x0000 },
};

u32 D_09D63420_stage050[40] = {
    0x00000030, 0x4584A800, 0x43480000, 0x45F73000,
    0x43FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x45B54000, 0x42480000, 0x46629000,
    0x00006AAB, 0x00000033, 0x4584A800, 0x43480000,
    0x463D1000, 0x43FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x465DE000, 0xC35F0000,
    0x44F3C000, 0x00000000, 0x00000035, 0x467A0000,
    0x43480000, 0x44294000, 0x43FA0000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x457DC000,
    0xC2C80000, 0x4601B000, 0x00004000, 0x00000000,
};

UnkRec40 D_09D634C0_stage050[1] = {
    {
        0x00000002, 0x00000000, 0x00000000, 0x00000000,
        { 4065.7f, 586.6f, 11117.7f, 0.0f }, { 4049.8f, 586.6f, 8811.0f, 0.0f },
        0x0000001E, 0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D63500_stage050 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63368_stage050, &D_09D63408_stage050, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 9, &D_09D63378_stage050,
    &D_09D633A8_stage050, &D_09D63420_stage050, 0, &D_09D634C0_stage050, 0x03, 0x03, 1,
    0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63548_stage050[10] = {
    0x00800601, 0x00000000, 0x01000201, 0x00000000,
    0x02800001, 0x00000000, 0x03000001, 0x00000000,
    0x04000001, 0x00000000,
};

u32 D_09D63570_stage050[4] = {
    0x00000005, (u32)&D_09D63548_stage050, 0x00000000, 0x00000000,
};

u32 D_09D63580_stage050[20] = {
    0x00000001, 0x00000000, 0x00000000, 0x00000000,
    0x45903800, 0x00000000, 0x461DD000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00000064, 0x00000006, 0x00000000, 0x00000000,
};

u32 D_09D635D0_stage050[20] = {
    0x00000001, 0x00000000, 0x00000000, 0x00000000,
    0x46816000, 0x00000000, 0x46275800, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00000064, 0x00000007, 0x00000000, 0x00000000,
};

u32 D_09D63620_stage050[8] = {
    0x451C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x4B095440, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63640_stage050[4] = {
    0x00050008, 0x00000001, (u32)&D_09D63620_stage050, 0x00000000,
};

u32 D_09D63650_stage050[12] = {
    0x46531800, 0xC2480000, 0x46166C00, 0x00000000,
    0x43A50000, 0x00000001, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63680_stage050[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843710, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843710, 0x24A530B8, 0x0E2430B6, 0x24C63700,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63680_stage050, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
