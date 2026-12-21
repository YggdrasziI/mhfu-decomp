/* unit_09D63380: module stage214 (ULES01213), data 0x09D63380-0x09D63700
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

extern u32 D_09D63380_stage214[4];
extern u32 D_09D63390_stage214[4];
extern u32 D_09D633A0_stage214[4];
extern u32 D_09D633B0_stage214[2];
extern u32 D_09D633B8_stage214[2];
extern u32 D_09D633C0_stage214[4];
extern u32 D_09D633E8_stage214[2];
extern u32 D_09D633F0_stage214[12];
extern u32 D_09D63420_stage214[24];
extern UnkRec18 D_09D63480_stage214[1];
extern u32 D_09D63498_stage214[14];
extern UnkRec20 D_09D634D0_stage214[1];
extern u32 D_09D63538_stage214[16];
extern u32 D_09D635B0_stage214[12];
extern u32 D_09D63680_stage214[32];

u32 D_09D63380_stage214[4] = {
    0x0410011E, 0x0317050A, 0x00FF0815, 0x00000000,
};

u32 D_09D63390_stage214[4] = {
    0x0410011E, 0x0317050A, 0x00FF0815, 0x00000000,
};

u32 D_09D633A0_stage214[4] = {
    0x0511041C, 0x081A031D, 0x000000FF, 0x00000000,
};

u32 D_09D633B0_stage214[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D633B8_stage214[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D633C0_stage214[4] = {
    0x0511041C, 0x081A031D, 0x000000FF, 0x00000000,
};

void *D_09D633D0_stage214[6] = {
    D_09D63380_stage214, D_09D63390_stage214, D_09D633A0_stage214, D_09D633B0_stage214,
    D_09D633B8_stage214, D_09D633C0_stage214,
};

u32 D_09D633E8_stage214[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D633F0_stage214[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D63420_stage214[24] = {
    0x3F428F5C, 0x3F4CCCCD, 0x3F800000, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E851EB8, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E851EB8, 0x00000000,
    0x3E0F5C29, 0x3E23D70A, 0x3E4CCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E851EB8, 0x00000000,
    0x3E0F5C29, 0x3E23D70A, 0x3E4CCCCD, 0x00000000,
};

UnkRec18 D_09D63480_stage214[1] = {
    { 0x0000, 0x0017, 9300.0f, 0.0f, 9600.0f, 410.0f, 0xC000, 0x0000 },
};

u32 D_09D63498_stage214[14] = {
    0x000000DE, 0x4648DC00, 0xC2C80000, 0x4648DC00,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x46342800, 0x00000000, 0x45418000,
    0x00002000, 0x00000000,
};

UnkRec20 D_09D634D0_stage214[1] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001D,
        { 12855.0f, 1.0f, 12855.0f, 0.0f },
    },
};

UnkRec48 D_09D634F0_stage214 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D633E8_stage214, &D_09D63480_stage214, -1,
    0x0000, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D633F0_stage214,
    &D_09D63420_stage214, &D_09D63498_stage214, &D_09D634D0_stage214, 0, 0x00, 0x01, 1,
    0x01, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63538_stage214[16] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06800001, 0x00000000, 0x07800001, 0x00000000,
};

u32 D_09D63578_stage214[4] = {
    0x00000008, (u32)&D_09D63538_stage214, 0x00000000, 0x00000000,
};

u32 D_09D63588_stage214[10] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x01900000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D635B0_stage214[12] = {
    0x461DFC00, 0x42C80000, 0x46230400, 0x00000000,
    0x4620C000, 0x43480000, 0x4617F800, 0x00000000,
    0x46168C00, 0x00000000, 0x461B4C00, 0x00000000,
};

u32 D_09D635E0_stage214[4] = {
    0x00640005, 0x00000003, (u32)&D_09D635B0_stage214, 0x00000000,
};

u32 D_09D635F0_stage214[4] = {
    0x46115000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63600_stage214[4] = {
    0x4605C000, 0x00000000, 0x461E7400, 0x00000000,
};

u32 D_09D63610_stage214[4] = {
    0x461E7C00, 0x00000000, 0x461FC400, 0x00000000,
};

u32 D_09D63620_stage214[4] = {
    0x460B9000, 0x00000000, 0x461E5800, 0x00000000,
};

u32 D_09D63630_stage214[20] = {
    0x46115000, 0xC2200000, 0x46160000, 0x00000000,
    0x43CD0000, 0x00000006, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63680_stage214[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843710, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843710, 0x24A530B8, 0x0E2430B6, 0x24C63700,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63680_stage214, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
