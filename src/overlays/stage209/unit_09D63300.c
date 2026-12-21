/* unit_09D63300: module stage209 (ULES01213), data 0x09D63300-0x09D63580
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

extern u32 D_09D63300_stage209[4];
extern u32 D_09D63310_stage209[4];
extern u32 D_09D63320_stage209[4];
extern u32 D_09D63330_stage209[2];
extern u32 D_09D63338_stage209[2];
extern u32 D_09D63340_stage209[4];
extern UnkRec18 D_09D63368_stage209[1];
extern u32 D_09D63380_stage209[14];
extern u32 D_09D63400_stage209[12];
extern u32 D_09D63440_stage209[8];
extern u32 D_09D63480_stage209[16];
extern u32 D_09D63500_stage209[32];
extern char D_09D639F0_stage209[];

u32 D_09D63300_stage209[4] = {
    0x04260115, 0x080F071A, 0x000000FF, 0x00000000,
};

u32 D_09D63310_stage209[4] = {
    0x04260115, 0x080F071A, 0x000000FF, 0x00000000,
};

u32 D_09D63320_stage209[4] = {
    0x0428010A, 0x0813071D, 0x00FF0B02, 0x00000000,
};

u32 D_09D63330_stage209[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63338_stage209[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63340_stage209[4] = {
    0x0425010A, 0x0813071D, 0x00FF0B05, 0x00000000,
};

void *D_09D63350_stage209[6] = {
    D_09D63300_stage209, D_09D63310_stage209, D_09D63320_stage209, D_09D63330_stage209,
    D_09D63338_stage209, D_09D63340_stage209,
};

UnkRec18 D_09D63368_stage209[1] = {
    { 0x0000, 0x0017, 8830.0f, 0.0f, 9050.0f, 370.0f, 0x871D, 0x0000 },
};

u32 D_09D63380_stage209[14] = {
    0x000000D0, 0x459E2000, 0x00000000, 0x461DD000,
    0x43FA0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x4637E800, 0x40D33333, 0x461F1000,
    0x0000C000, 0x00000000,
};

UnkRec48 D_09D633B8_stage209 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D639F0_stage209, &D_09D63368_stage209, -1,
    0x0001, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63380_stage209,
    0, 0, 0x03, 0x01, 1, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63400_stage209[12] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
};

u32 D_09D63430_stage209[4] = {
    0x00000006, (u32)&D_09D63400_stage209, 0x00000000, 0x00000000,
};

u32 D_09D63440_stage209[8] = {
    0x464B2000, 0x00000000, 0x45C5D000, 0x00000000,
    0x457A0000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63460_stage209[8] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x01900001, 0x00000001, (u32)&D_09D63440_stage209,
};

u32 D_09D63480_stage209[16] = {
    0x45FA0000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x00000000, 0x4604D000, 0x00000000,
    0x461C4000, 0x00000000, 0x46241000, 0x00000000,
    0x463B8000, 0x00000000, 0x46241000, 0x00000000,
};

u32 D_09D634C0_stage209[4] = {
    0x00040000, (u32)&D_09D63480_stage209, 0x00000000, 0x00000000,
};

u32 D_09D634D0_stage209[12] = {
    0x4609F800, 0xC2480000, 0x460D6800, 0x00000000,
    0x43B90000, 0x00000004, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63500_stage209[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage209, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
