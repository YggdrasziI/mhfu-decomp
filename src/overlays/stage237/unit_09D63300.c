/* unit_09D63300: module stage237 (ULES01213), data 0x09D63300-0x09D63680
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

extern u32 D_09D63300_stage237[2];
extern u32 D_09D63308_stage237[2];
extern u32 D_09D63310_stage237[6];
extern u32 D_09D63328_stage237[2];
extern u32 D_09D63330_stage237[2];
extern u32 D_09D63338_stage237[6];
extern u32 D_09D63368_stage237[2];
extern u32 D_09D63370_stage237[12];
extern u32 D_09D633A0_stage237[24];
extern UnkRec18 D_09D63400_stage237[1];
extern u32 D_09D63418_stage237[26];
extern u32 D_09D634C8_stage237[14];
extern u32 D_09D63500_stage237[16];
extern u32 D_09D63540_stage237[4];
extern u32 D_09D63600_stage237[32];

u32 D_09D63300_stage237[2] = {
    0x00FF0164, 0x00000000,
};

u32 D_09D63308_stage237[2] = {
    0x00FF0164, 0x00000000,
};

u32 D_09D63310_stage237[6] = {
    0x0205010C, 0x05020408, 0x03090D26, 0x08050709,
    0x0B050607, 0x000000FF,
};

u32 D_09D63328_stage237[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63330_stage237[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63338_stage237[6] = {
    0x0205010A, 0x0D210408, 0x07090E0F, 0x06070805,
    0x00FF0B08, 0x00000000,
};

void *D_09D63350_stage237[6] = {
    D_09D63300_stage237, D_09D63308_stage237, D_09D63310_stage237, D_09D63328_stage237,
    D_09D63330_stage237, D_09D63338_stage237,
};

u32 D_09D63368_stage237[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63370_stage237[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D633A0_stage237[24] = {
    0x3F800000, 0x3F333333, 0x3F333333, 0x00000000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
    0x3F3851EC, 0x3F3851EC, 0x3F51EB85, 0x00000000,
    0x3F266666, 0x3F266666, 0x3F400000, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

UnkRec18 D_09D63400_stage237[1] = {
    { 0x0000, 0x0017, 5320.0f, 0.0f, 5100.0f, 250.0f, 0x9C72, 0x0000 },
};

u32 D_09D63418_stage237[26] = {
    0x000000EB, 0x45E74000, 0xC2C80000, 0x4624D800,
    0x43FA0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x460B1000, 0x00000000, 0x45ED8000,
    0x00004000, 0x000000EC, 0x4620F000, 0xC2C80000,
    0x46002000, 0x43FA0000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46273000, 0x00000000,
    0x45ED8000, 0x0000F1C7,
};

UnkRec48 D_09D63480_stage237 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63368_stage237, &D_09D63400_stage237, -1,
    0x0001, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 2, &D_09D63370_stage237,
    &D_09D633A0_stage237, &D_09D63418_stage237, 0, 0, 0x03, 0x02, 1, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D634C8_stage237[14] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x04800001, 0x00000000,
    0x05800001, 0x00000000, 0x06000001, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63500_stage237[16] = {
    0x00000008, 0x00000040, 0x3EDF66F4, 0x00000000,
    0x45F6E000, 0x00000000, 0x45BC7000, 0x00000000,
    0x00000008, 0x00000040, 0x3E32B8C3, 0x00000000,
    0x45ADC000, 0x00000000, 0x45D98000, 0x00000000,
};

u32 D_09D63540_stage237[4] = {
    0x0080000A, (u32)&D_09D63500_stage237, 0x0080000A, (u32)&D_09D63500_stage237,
};

u32 D_09D63550_stage237[4] = {
    0x00020006, (u32)&D_09D634C8_stage237, (u32)&D_09D63540_stage237, 0x00000000,
};

u32 D_09D63560_stage237[8] = {
    0x00050001, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63580_stage237[32] = {
    0x45A74000, 0xC2480000, 0x459DD000, 0x00000000,
    0x43CD0000, 0x0000000D, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63600_stage237[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843690, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843690, 0x24A530B8, 0x0E2430B6, 0x24C63680,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63600_stage237, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
