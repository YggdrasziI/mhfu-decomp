/* unit_09D63300: module stage208 (ULES01213), data 0x09D63300-0x09D63680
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

extern u32 D_09D63300_stage208[4];
extern u32 D_09D63310_stage208[4];
extern u32 D_09D63320_stage208[4];
extern u32 D_09D63330_stage208[2];
extern u32 D_09D63338_stage208[2];
extern u32 D_09D63340_stage208[4];
extern u32 D_09D63368_stage208[2];
extern u32 D_09D633A0_stage208[24];
extern UnkRec18 D_09D63400_stage208[1];
extern u32 D_09D63418_stage208[26];
extern u32 D_09D634C8_stage208[12];
extern u32 D_09D63530_stage208[16];
extern u32 D_09D63600_stage208[32];

u32 D_09D63300_stage208[4] = {
    0x041C0219, 0x0720050A, 0x00FF0805, 0x00000000,
};

u32 D_09D63310_stage208[4] = {
    0x041C0219, 0x0720050A, 0x00FF0805, 0x00000000,
};

u32 D_09D63320_stage208[4] = {
    0x041E020F, 0x080F0726, 0x00FF0B02, 0x00000000,
};

u32 D_09D63330_stage208[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63338_stage208[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63340_stage208[4] = {
    0x041E020F, 0x080F0723, 0x00FF0B05, 0x00000000,
};

void *D_09D63350_stage208[6] = {
    D_09D63300_stage208, D_09D63310_stage208, D_09D63320_stage208, D_09D63330_stage208,
    D_09D63338_stage208, D_09D63340_stage208,
};

u32 D_09D63368_stage208[2] = {
    0x00000000, 0x00000004,
};

u32 D_09D63370_stage208[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D633A0_stage208[24] = {
    0x3ECCCCCD, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3E4CCCCD, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F800000, 0x3F75C28F, 0x3F666666, 0x00000000,
    0x3ECCCCCD, 0x3EB851EC, 0x3EAE147B, 0x00000000,
    0x3F19999A, 0x3F333333, 0x3F333333, 0x00000000,
    0x3E99999A, 0x3EA3D70A, 0x3EA3D70A, 0x00000000,
};

UnkRec18 D_09D63400_stage208[1] = {
    { 0x0000, 0x0017, 9220.0f, 0.0f, 8610.0f, 550.0f, 0xA001, 0x0000 },
};

u32 D_09D63418_stage208[26] = {
    0x000000D2, 0x45AF0000, 0x00000000, 0x4627F800,
    0x44480000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45AD7000, 0x42180000, 0x454B2000,
    0x0000F8E5, 0x000000D1, 0x465BD800, 0x00000000,
    0x460F9800, 0x44BB8000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x45B54000, 0x41200000,
    0x461E7000, 0x00004000,
};

UnkRec48 D_09D63480_stage208 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63368_stage208, &D_09D63400_stage208, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, &D_09D633A0_stage208,
    &D_09D63418_stage208, 0, 0, 0x03, 0x02, 1, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

u32 D_09D634C8_stage208[12] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
};

u32 D_09D634F8_stage208[4] = {
    0x00000006, (u32)&D_09D634C8_stage208, 0x00000000, 0x00000000,
};

u32 D_09D63508_stage208[10] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x01900001, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63530_stage208[16] = {
    0x45CFD000, 0x00000000, 0x46179000, 0x00000000,
    0x4612E000, 0x00000000, 0x461C4000, 0x00000000,
    0x46467000, 0x00000000, 0x46241000, 0x00000000,
    0x465DE000, 0x00000000, 0x460B1000, 0x00000000,
};

u32 D_09D63570_stage208[4] = {
    0x00040000, (u32)&D_09D63530_stage208, 0x00000000, 0x00000000,
};

u32 D_09D63580_stage208[32] = {
    0x46101000, 0xC2480000, 0x46068800, 0x00000000,
    0x44098000, 0x00000003, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63600_stage208[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843690, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843690, 0x24A530B8, 0x0E2430B6, 0x24C63680,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63600_stage208, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
