/* unit_09D63380: module stage110 (ULES01213), data 0x09D63380-0x09D63880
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

extern u32 D_09D63380_stage110[4];
extern u32 D_09D63390_stage110[4];
extern u32 D_09D633A0_stage110[6];
extern u32 D_09D633B8_stage110[4];
extern u32 D_09D633C8_stage110[2];
extern u32 D_09D633D0_stage110[6];
extern u32 D_09D63400_stage110[4];
extern u32 D_09D63410_stage110[12];
extern u32 D_09D63440_stage110[24];
extern UnkRec18 D_09D634A0_stage110[4];
extern u32 D_09D63500_stage110[40];
extern UnkRec20 D_09D635A0_stage110[2];
extern u32 D_09D63628_stage110[10];
extern u32 D_09D63650_stage110[3];
extern u32 D_09D6365C_stage110[3];
extern u32 D_09D63668_stage110[2];
extern u32 D_09D63670_stage110[8];
extern u32 D_09D63690_stage110[8];
extern u32 D_09D636B0_stage110[18];
extern u32 D_09D63710_stage110[32];
extern u32 D_09D63800_stage110[32];

u32 D_09D63380_stage110[4] = {
    0x090F000F, 0x04170118, 0x070A030A, 0x00FF0B03,
};

u32 D_09D63390_stage110[4] = {
    0x090F000F, 0x04170118, 0x070A030A, 0x00FF0B03,
};

u32 D_09D633A0_stage110[6] = {
    0x090A0014, 0x01120A05, 0x030B0412, 0x0D070708,
    0x00FF0B03, 0x00000000,
};

u32 D_09D633B8_stage110[4] = {
    0x060F0414, 0x1D19070F, 0x00FF1E19, 0x00000000,
};

u32 D_09D633C8_stage110[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D633D0_stage110[6] = {
    0x090A0012, 0x01120A05, 0x030B0412, 0x0D070708,
    0x00FF0B05, 0x00000000,
};

void *D_09D633E8_stage110[6] = {
    D_09D63380_stage110, D_09D63390_stage110, D_09D633A0_stage110, D_09D633B8_stage110,
    D_09D633C8_stage110, D_09D633D0_stage110,
};

u32 D_09D63400_stage110[4] = {
    0x00000000, 0x00000001, 0x00000020, 0x00000000,
};

u32 D_09D63410_stage110[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x46322000, 0x00000000,
    0x46309000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D63440_stage110[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3ECCCCCD, 0x3ED70A3D, 0x3EE147AE, 0x00000000,
    0x3E99999A, 0x3EA3D70A, 0x3EE147AE, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E75C28F, 0x00000000,
    0x3DCCCCCD, 0x3DF5C28F, 0x3E0F5C29, 0x00000000,
};

UnkRec18 D_09D634A0_stage110[4] = {
    { 0x0000, 0x0017, 11400.0f, -50.0f, 13740.0f, 400.0f, 0xE000, 0x0000 },
    { 0x0000, 0x0018, 9900.0f, -100.0f, 12170.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x001E, 11132.0f, 0.0f, 13014.0f, 300.0f, 0xDB07, 0x0000 },
    { 0x0000, 0x0021, 10736.0f, -100.0f, 12190.0f, 200.0f, 0x0000, 0x0000 },
};

u32 D_09D63500_stage110[40] = {
    0x0000006F, 0x465F7000, 0xC37A0000, 0x46309000,
    0x43C80000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x460B1800, 0x00000000, 0x46298000,
    0x00006000, 0x00000072, 0x45E74000, 0xC37A0000,
    0x464B2000, 0x43C80000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x45F55000, 0xC2480000,
    0x465AC000, 0x00008000, 0x00000073, 0x462BE000,
    0x45192000, 0x45EA6000, 0x43C80000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x4668D000,
    0xC2480000, 0x46309000, 0x0000A000, 0x00000000,
};

UnkRec20 D_09D635A0_stage110[2] = {
    {
        0x00000020, 0x00000006, 0x00000049, 0x0000000B,
        { 12854.0f, -59.0f, 17594.0f, 0.0f },
    },
    {
        0x00000020, 0x00000006, 0x0000004A, 0x0000000B,
        { 5847.0f, -74.0f, 16051.0f, 0.0f },
    },
};

UnkRec48 D_09D635E0_stage110 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D63400_stage110, &D_09D634A0_stage110, -1,
    0x0005, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63410_stage110,
    &D_09D63440_stage110, &D_09D63500_stage110, &D_09D635A0_stage110, 0, 0x00, 0x03, 4,
    0x02, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63628_stage110[10] = {
    0x00800401, 0x00000000, 0x01800001, 0x00000000,
    0x02000001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000,
};

u32 D_09D63650_stage110[3] = {
    0x02000000, 0x00000000, 0x00000080,
};

u32 D_09D6365C_stage110[3] = {
    0x00200000, 0x00000000, 0x02000100,
};

u32 D_09D63668_stage110[2] = {
    0x00800000, 0x00000000,
};

u32 D_09D63670_stage110[8] = {
    0x00000002, 0x00000400, 0x00000000, 0x00000000,
    0x4621E000, 0x4590C800, 0x46427000, 0x00000000,
};

u32 D_09D63690_stage110[8] = {
    0x00000002, 0x00004000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D636B0_stage110[18] = {
    0x0B800002, (u32)&D_09D63670_stage110, 0x00000002, (u32)&D_09D63690_stage110,
    0x04000006, (u32)&D_09D63650_stage110, 0x06000006, 0x09D63656,
    0x07000006, (u32)&D_09D6365C_stage110, 0x08000006, 0x09D63662,
    0x09000006, (u32)&D_09D63668_stage110, 0x0A800001, 0x00000000,
    0x0C000006, 0x09D63662,
};

u32 D_09D636F8_stage110[6] = {
    0x00090005, (u32)&D_09D63628_stage110, (u32)&D_09D636B0_stage110, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63710_stage110[32] = {
    0x461D0800, 0x4530E000, 0x45FB4000, 0x00000000,
    0x447A0000, 0x00000000, 0x00000000, 0x00000000,
    0x461DD000, 0x44FB4000, 0x45D7A000, 0x00000000,
    0x44FA0000, 0x00000000, 0x00000000, 0x00000000,
    0x45F73000, 0x43700000, 0x463C9800, 0x00000000,
    0x447A0000, 0x00000000, 0x00000000, 0x00000000,
    0x45F0A000, 0xC4318000, 0x4628C000, 0x00000000,
    0x44FA0000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63790_stage110[8] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000005, 0x00000004, (u32)&D_09D63710_stage110,
};

u32 D_09D637B0_stage110[12] = {
    0x45C94D9A, 0xC2C60000, 0x4668B800, 0x00000000,
    0x461BBA66, 0xC2BC0000, 0x46694B9A, 0x00000000,
    0x4649279A, 0xC2E60000, 0x46592ACD, 0x00000000,
};

u32 D_09D637E0_stage110[8] = {
    0x46302933, 0xC2D60000, 0x465CC466, 0x00000000,
    0x43C30000, 0x00000000, 0x00000005, 0x00000000,
};

u32 D_09D63800_stage110[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843890, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843890, 0x24A530B8, 0x0E2430B6, 0x24C63880,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63800_stage110, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
