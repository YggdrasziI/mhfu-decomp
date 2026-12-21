/* unit_09D63280: module stage242 (ULES01213), data 0x09D63280-0x09D63600
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;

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

/* Stage descriptor (UnkRec48) followed by 0x8 bytes
 * under the same label that no code proves: kept raw. */
typedef struct {
    UnkRec48 unk0;
    u32 unk48[2];
} UnkRec50;

extern u32 D_09D63280_stage242[16];
extern UnkRec20 D_09D632C0_stage242[4];
extern u32 D_09D63390_stage242[8];
extern u32 D_09D633B0_stage242[8];
extern u32 D_09D633D0_stage242[16];
extern u32 D_09D63410_stage242[8];
extern u32 D_09D63430_stage242[8];
extern u32 D_09D63450_stage242[8];
extern u32 D_09D63470_stage242[8];
extern u32 D_09D63490_stage242[8];
extern u32 D_09D634B0_stage242[8];
extern u32 D_09D634D0_stage242[12];
extern u32 D_09D63580_stage242[32];
extern char D_09D63A70_stage242[];

u32 D_09D63280_stage242[16] = {
    0x000000F6, 0x4627F800, 0xC51C4000, 0x4644B800,
    0x43C80000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x46002000, 0x00000000, 0x45866000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

UnkRec20 D_09D632C0_stage242[4] = {
    { 0x0000000A, 0x00000006, 0x00000050, 0x0000000B, { 3350.0f, 0.0f, 0.0f, 0.0f } },
    {
        0x0000000A, 0x00000006, 0x00000050, 0x0000000B,
        { 6450.0f, 0.0f, 2400.0f, 0.0f },
    },
    {
        0x0000000A, 0x00000006, 0x00000050, 0x0000000B,
        { 10200.0f, 0.0f, 3400.0f, 0.0f },
    },
    {
        0x0000000A, 0x00000006, 0x00000050, 0x0000000B,
        { 14050.0f, 0.0f, 2900.0f, 0.0f },
    },
};

UnkRec50 D_09D63340_stage242 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63A70_stage242, 0, -1, 0x0003,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63280_stage242,
        &D_09D632C0_stage242, 0, 0x02, 0x01, 0, 0x04, 0x00, { 0x00, 0x00, 0x00 },
        0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D63390_stage242[8] = {
    0x00000002, 0x00004000, 0x00000000, 0x00000000,
    0x457FA000, 0x00000000, 0xC5296000, 0x00000000,
};

u32 D_09D633B0_stage242[8] = {
    0x00000008, 0x00000100, 0x00000000, 0x00000000,
    0x457FA000, 0x00000000, 0xC5296000, 0x00000000,
};

u32 D_09D633D0_stage242[16] = {
    0x00800601, 0x00000000, 0x01800002, (u32)&D_09D63390_stage242,
    0x02000009, (u32)&D_09D633B0_stage242, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x07800001, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63410_stage242[8] = {
    0x0020000A, 0x00800000, 0x00000000, 0x00000000,
    0x462A5000, 0x00000000, 0xC5CD0000, 0x00000000,
};

u32 D_09D63430_stage242[8] = {
    0x00000001, 0x3E860A92, 0x00000000, 0x00000000,
    0x4628C000, 0xC3960000, 0x45D8E000, 0x00000000,
};

u32 D_09D63450_stage242[8] = {
    0x00000001, 0x3E860A92, 0x00000000, 0x00000000,
    0x4628C000, 0xC4480000, 0x460AE800, 0x00000000,
};

u32 D_09D63470_stage242[8] = {
    0x00000001, 0x3E860A92, 0x00000000, 0x00000000,
    0x4628C000, 0xC4A8C000, 0x46289800, 0x00000000,
};

u32 D_09D63490_stage242[8] = {
    0x00100008, 0x00000000, 0x00000000, 0x00000000,
    0x462A5000, 0x00000000, 0xC5CD0000, 0x00000000,
};

u32 D_09D634B0_stage242[8] = {
    0x00000000, 0x00000080, 0x00000000, 0x00000000,
    0x462BE000, 0xC40C0000, 0x46147000, 0x00000000,
};

u32 D_09D634D0_stage242[12] = {
    0x00800008, (u32)&D_09D63410_stage242, 0x01800004, (u32)&D_09D63430_stage242,
    0x01800004, (u32)&D_09D63450_stage242, 0x01800004, (u32)&D_09D63470_stage242,
    0x02000009, (u32)&D_09D63490_stage242, 0x04800009, (u32)&D_09D634B0_stage242,
};

u32 D_09D63500_stage242[4] = {
    0x00060007, (u32)&D_09D633D0_stage242, (u32)&D_09D634D0_stage242, 0x00000000,
};

u32 D_09D63510_stage242[28] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000003, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63580_stage242[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage242, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
