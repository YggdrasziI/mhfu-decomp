/* unit_09D63280: module stage217 (ULES01213), data 0x09D63280-0x09D63600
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

extern u32 D_09D63280_stage217[4];
extern u32 D_09D63290_stage217[12];
extern u32 D_09D632C0_stage217[24];
extern u32 D_09D63320_stage217[40];
extern UnkRec40 D_09D633C0_stage217[1];
extern u32 D_09D63448_stage217[12];
extern u32 D_09D634E0_stage217[20];
extern u32 D_09D63580_stage217[32];

u32 D_09D63280_stage217[4] = {
    0x00000000, 0x00000001, 0x00000080, 0x00000081,
};

u32 D_09D63290_stage217[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x461B7800, 0x461C4000, 0x00020001,
};

u32 D_09D632C0_stage217[24] = {
    0x3F800000, 0x3F7AE148, 0x3F75C28F, 0x00000000,
    0x3E99999A, 0x3EA8F5C3, 0x3EB851EC, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F0CCCCD, 0x3F000000, 0x3EF5C28F, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E6B851F, 0x00000000,
};

u32 D_09D63320_stage217[40] = {
    0x000000D8, 0x46185800, 0x41200000, 0x4652F000,
    0x43610000, 0x43C80000, 0x00000000, 0x00000000,
    0x00000000, 0x4625C800, 0x43FA0000, 0x45AB9000,
    0x00000000, 0x000000DA, 0x461A3000, 0x41200000,
    0x45B9E000, 0x43A20000, 0x43C80000, 0x00000000,
    0x00000000, 0x00000000, 0x46472000, 0x42480000,
    0x46540800, 0x00009C72, 0x000000DF, 0x45DED800,
    0x41200000, 0x45E12800, 0x43AF0000, 0x44160000,
    0x00000000, 0x00000000, 0x00000000, 0x464F9800,
    0x00000000, 0x46435000, 0x0000A000, 0x00000000,
};

UnkRec40 D_09D633C0_stage217[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 9750.0f, 10.0f, 13500.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x0000000A,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D63400_stage217 = {
    0x00000000, 0x00000002, 0x00000000, &D_09D63280_stage217, 0, 2, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x0001, -1, &D_09D63290_stage217, &D_09D632C0_stage217,
    &D_09D63320_stage217, 0, &D_09D633C0_stage217, 0x00, 0x03, 0, 0x00, 0x01,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63448_stage217[12] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
};

u32 D_09D63478_stage217[4] = {
    0x00000006, (u32)&D_09D63448_stage217, 0x00000000, 0x00000000,
};

u32 D_09D63488_stage217[10] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D634B0_stage217[12] = {
    0x02000001, 0x44FA0000, 0x3F800000, 0x00000000,
    0x4615D000, 0x44D48000, 0x46144000, 0x00000000,
    0x44800000, 0x44800000, 0x44800000, 0x00000000,
};

u32 D_09D634E0_stage217[20] = {
    0x4612E000, 0x41900000, 0x46322000, 0x00000000,
    0x461C4000, 0x41600000, 0x462A5000, 0x00000000,
    0x462D7000, 0x41800000, 0x46354000, 0x00000000,
    0x46354000, 0x41400000, 0x461F6000, 0x00000000,
    0x46241000, 0x41900000, 0x4612E000, 0x00000000,
};

u32 D_09D63530_stage217[20] = {
    0x00000005, 0x447A0000, 0x0023000A, 0x0005000A,
    0x00000005, (u32)&D_09D634E0_stage217, 0x00000000, 0x00000000,
    0x4612E000, 0x41900000, 0x46322000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63580_stage217[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage217, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
