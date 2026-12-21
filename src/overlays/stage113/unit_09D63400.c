/* unit_09D63400: module stage113 (ULES01213), data 0x09D63400-0x09D63980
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

/* Record read with a 0x20-byte stride from descriptor field 0x34, count at 0x3F:
 * func_088CA558, func_088CA39C (Rec), func_088C6D2C; unk10 is the vector read
 * with lv.q by func_08884E44 (through func_088C6BCC). */
typedef struct {
    u32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    f32 unk10[4];
} UnkRec20;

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

extern u32 D_09D63400_stage113[4];
extern u32 D_09D63410_stage113[12];
extern u32 D_09D63440_stage113[24];
extern UnkRec18 D_09D634A0_stage113[1];
extern u32 D_09D634B8_stage113[94];
extern UnkRec20 D_09D63630_stage113[2];
extern UnkRec40 D_09D63670_stage113[1];
extern u32 D_09D636F8_stage113[14];
extern u32 D_09D63730_stage113[8];
extern u32 D_09D63750_stage113[4];
extern u32 D_09D63760_stage113[4];
extern u32 D_09D63770_stage113[4];
extern u32 D_09D63780_stage113[4];
extern u32 D_09D63790_stage113[10];
extern u32 D_09D637D0_stage113[40];
extern u32 D_09D63900_stage113[32];

u32 D_09D63400_stage113[4] = {
    0x00000000, 0x00000001, 0x00000020, 0x00000000,
};

u32 D_09D63410_stage113[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63440_stage113[24] = {
    0x3F666666, 0x3F800000, 0x3F666666, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F333333, 0x00000000,
    0x3ED9999A, 0x3ED9999A, 0x3EE66666, 0x00000000,
    0x3E99999A, 0x3EA66666, 0x3EB33333, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
};

UnkRec18 D_09D634A0_stage113[1] = {
    { 0x0000, 0x0017, 9500.0f, -50.0f, 6900.0f, 200.0f, 0x8000, 0x0000 },
};

u32 D_09D634B8_stage113[94] = {
    0x00000075, 0x461AB000, 0x437A0000, 0x4636D000,
    0x43FA0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x466BF000, 0x449F6000, 0x45228000,
    0x0000F1C7, 0x00000070, 0x4684D000, 0x00000000,
    0x46147000, 0x44160000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x461C9000, 0xC3160000,
    0x45FD2000, 0x00002000, 0x00000072, 0x45BA9000,
    0x00000000, 0x4601B000, 0x43FA0000, 0x44480000,
    0x00000000, 0x00000000, 0x00000000, 0x45E42000,
    0xC2480000, 0x45BB8000, 0x00000000, 0x00000074,
    0x465AC000, 0x00000000, 0x464CB000, 0x44160000,
    0x44BB8000, 0x00000000, 0x00000000, 0x00000000,
    0x464B2000, 0xC2F00000, 0x45898000, 0x0000D8E4,
    0x00000076, 0x45A8C000, 0xC3480000, 0x462BE000,
    0x44160000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x46271000, 0xC2480000, 0x45A23800,
    0x0000F777, 0x00000078, 0x465C5000, 0xC2C80000,
    0x45802000, 0x447A0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x45FA0000, 0xC2480000,
    0x463B8000, 0x00008000, 0x00000072, 0x45B86000,
    0xC2C80000, 0x45DAC000, 0x43FA0000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x45BB8000,
    0xC2C80000, 0x45BEA000, 0x0000238E, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec20 D_09D63630_stage113[2] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001C,
        { 9900.0f, 250.0f, 12000.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001D,
        { 5400.0f, -200.0f, 11000.0f, 0.0f },
    },
};

UnkRec40 D_09D63670_stage113[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 5700.0f, 0.0f, 8300.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D636B0_stage113 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63400_stage113, &D_09D634A0_stage113, 0,
    0x0009, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 10, &D_09D63410_stage113,
    &D_09D63440_stage113, &D_09D634B8_stage113, &D_09D63630_stage113,
    &D_09D63670_stage113, 0x00, 0x07, 1, 0x02, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D636F8_stage113[14] = {
    0x00800401, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06800001, 0x00000000,
};

u32 D_09D63730_stage113[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63750_stage113[4] = {
    0x45FA0000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63760_stage113[4] = {
    0x461C4000, 0x00000000, 0x46147000, 0x00000000,
};

u32 D_09D63770_stage113[4] = {
    0x463B8000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63780_stage113[4] = {
    0x465AC000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63790_stage113[10] = {
    0x03000002, (u32)&D_09D63730_stage113, 0x08E00003, (u32)&D_09D63750_stage113,
    0x08E00003, (u32)&D_09D63760_stage113, 0x08E00003, (u32)&D_09D63770_stage113,
    0x08E00003, (u32)&D_09D63780_stage113,
};

u32 D_09D637B8_stage113[6] = {
    0x00050007, (u32)&D_09D636F8_stage113, (u32)&D_09D63790_stage113, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D637D0_stage113[40] = {
    0x467A0000, 0x44960000, 0x46066000, 0x00000000,
    0x43FA0000, 0x00000000, 0x00000000, 0x00000000,
    0x467A0000, 0x44160000, 0x462F0000, 0x00000000,
    0x447A0000, 0x00000000, 0x00000000, 0x00000000,
    0x4612E000, 0x43FA0000, 0x4633B000, 0x00000000,
    0x447A0000, 0x00000000, 0x00000000, 0x00000000,
    0x46866000, 0x44610000, 0x4604D000, 0x00000000,
    0x447A0000, 0x00000000, 0x00000000, 0x00000000,
    0x45BEA000, 0x43480000, 0x4600E800, 0x00000000,
    0x43960000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63870_stage113[8] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000009, 0x00000005, (u32)&D_09D637D0_stage113,
};

u32 D_09D63890_stage113[28] = {
    0x4676A000, 0xC2480000, 0x45AAA333, 0x00000000,
    0x462BF666, 0xC2480000, 0x459C10CD, 0x00000000,
    0x45D47CCD, 0xC1F00000, 0x459AFC00, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63900_stage113[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843990, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843990, 0x24A530B8, 0x0E2430B6, 0x24C63980,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63900_stage113, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
