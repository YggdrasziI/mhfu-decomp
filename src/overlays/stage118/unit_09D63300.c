/* unit_09D63300: module stage118 (ULES01213), data 0x09D63300-0x09D63680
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

extern u32 D_09D63300_stage118[2];
extern u32 D_09D63308_stage118[12];
extern u32 D_09D63338_stage118[24];
extern u32 D_09D63398_stage118[54];
extern UnkRec20 D_09D63470_stage118[3];
extern u32 D_09D63518_stage118[2];
extern u32 D_09D63520_stage118[20];
extern u32 D_09D63570_stage118[8];
extern u32 D_09D63590_stage118[2];
extern u32 D_09D63600_stage118[32];

u32 D_09D63300_stage118[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63308_stage118[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63338_stage118[24] = {
    0x3F19999A, 0x3F333333, 0x3F4CCCCD, 0x00000000,
    0x3F000000, 0x3F19999A, 0x3F333333, 0x00000000,
    0x3EF5C28F, 0x3F000000, 0x3F051EB8, 0x00000000,
    0x3EC28F5C, 0x3ECCCCCD, 0x3ED70A3D, 0x00000000,
    0x3EC28F5C, 0x3ECCCCCD, 0x3ED70A3D, 0x00000000,
    0x3E3851EC, 0x3E4CCCCD, 0x3E6147AE, 0x00000000,
};

u32 D_09D63398_stage118[54] = {
    0x00000071, 0x4632C400, 0xC47A0000, 0x453EA000,
    0x44BB8000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45D7A000, 0x00000000, 0x462BE000,
    0x00006000, 0x00000073, 0x45C72800, 0xC3FA0000,
    0x46727C00, 0x44BB8000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x45C3C000, 0xC296999A,
    0x46181800, 0x000036C1, 0x00000074, 0x466DAC00,
    0xC3FA0000, 0x459B5800, 0x44BB8000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x46216800,
    0x43380000, 0x45866000, 0x0000F8E4, 0x00000077,
    0x465E7C00, 0x44610000, 0x45E71000, 0x44160000,
    0x447A0000, 0x00000000, 0x00000000, 0x00000000,
    0x46009800, 0xC2200000, 0x461B6800, 0x00004FA5,
    0x00000000, 0x00000000,
};

UnkRec20 D_09D63470_stage118[3] = {
    {
        0x00000017, 0x00000006, 0x0000004B, 0x0000000B,
        { 17761.2f, 0.0f, 14442.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001A,
        { 14811.0f, -500.0f, 5371.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001D,
        { 6483.0f, 200.0f, 14519.0f, 0.0f },
    },
};

UnkRec48 D_09D634D0_stage118 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D63300_stage118, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63308_stage118, &D_09D63338_stage118,
    &D_09D63398_stage118, &D_09D63470_stage118, 0, 0x00, 0x04, 0, 0x03, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63518_stage118[2] = {
    0x00400000, 0x00000000,
};

u32 D_09D63520_stage118[20] = {
    0x00800401, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03000006, (u32)&D_09D63518_stage118,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06800001, 0x00000000, 0x07000201, 0x00000000,
    0x08800001, 0x00000000, 0x09000001, 0x00000000,
};

u32 D_09D63570_stage118[8] = {
    0x00000002, 0x00000400, 0x00000000, 0x00000000,
    0xC6847800, 0x00000000, 0x459A1800, 0x00000000,
};

u32 D_09D63590_stage118[2] = {
    0x03800002, (u32)&D_09D63570_stage118,
};

u32 D_09D63598_stage118[26] = {
    0x0001000A, (u32)&D_09D63520_stage118, (u32)&D_09D63590_stage118, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63600_stage118[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843690, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843690, 0x24A530B8, 0x0E2430B6, 0x24C63680,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63600_stage118, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
