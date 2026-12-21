/* unit_09D63300: module stage072 (ULES01213), data 0x09D63300-0x09D63580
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

extern u32 D_09D63300_stage072[4];
extern u32 D_09D63310_stage072[40];
extern UnkRec20 D_09D633B0_stage072[3];
extern u32 D_09D63458_stage072[10];
extern u32 D_09D63500_stage072[32];

u32 D_09D63300_stage072[4] = {
    0x00000000, 0x00000100, 0x00000020, 0x00000000,
};

u32 D_09D63310_stage072[40] = {
    0x00000010, 0x46022000, 0xC43B8000, 0x465FF400,
    0x44480000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x461C4000, 0x00000000, 0x45F0A000,
    0x0000F1C7, 0x00000047, 0x4612E000, 0xC43B8000,
    0x45A40800, 0x44480000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x45D7A000, 0x00000000,
    0x46403000, 0x00006AAB, 0x0001004B, 0x466E3C00,
    0xC2C80000, 0x45E1F800, 0x45034000, 0x453B8000,
    0x466E3C00, 0xC2C80000, 0x462F7C00, 0x45B3E000,
    0xC0E00000, 0x46329C00, 0x00004000, 0x00000000,
};

UnkRec20 D_09D633B0_stage072[3] = {
    {
        0x00000000, 0x00000006, 0x00000051, 0x00000019,
        { 13120.0f, 0.5f, 13277.7f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000051, 0x00000009,
        { 7316.7f, 0.5f, 7408.3f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000051, 0x00000019,
        { 3932.2f, 0.5f, 11065.8f, 0.0f },
    },
};

UnkRec48 D_09D63410_stage072 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage072, 0, -1, 0x0004, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63310_stage072,
    &D_09D633B0_stage072, 0, 0x00, 0x03, 0, 0x03, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

u32 D_09D63458_stage072[10] = {
    0x00800401, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000,
};

u32 D_09D63480_stage072[4] = {
    0x00000005, (u32)&D_09D63458_stage072, 0x00000000, 0x00000000,
};

u32 D_09D63490_stage072[28] = {
    0x00000004, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63500_stage072[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage072, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
