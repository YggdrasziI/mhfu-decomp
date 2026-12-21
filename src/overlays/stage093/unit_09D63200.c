/* unit_09D63200: module stage093 (ULES01213), data 0x09D63200-0x09D63580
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

extern u32 D_09D63200_stage093[2];
extern u32 D_09D63208_stage093[12];
extern u32 D_09D63238_stage093[24];
extern u32 D_09D63298_stage093[66];
extern UnkRec20 D_09D633A0_stage093[1];
extern u32 D_09D63408_stage093[20];
extern u32 D_09D63458_stage093[4];
extern u32 D_09D63468_stage093[6];
extern u32 D_09D63500_stage093[32];

u32 D_09D63200_stage093[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63208_stage093[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63238_stage093[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3ECCCCCD, 0x3F000000, 0x00000000,
    0x3F19999A, 0x3F333333, 0x3F4CCCCD, 0x00000000,
    0x3E99999A, 0x3ECCCCCD, 0x3F000000, 0x00000000,
    0x3F19999A, 0x3F333333, 0x3F4CCCCD, 0x00000000,
};

u32 D_09D63298_stage093[66] = {
    0x0000005C, 0x4644E000, 0x447A0000, 0x46228000,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x46840800, 0x44B54000, 0x45D61000,
    0x0000D555, 0x0000005C, 0x460CA000, 0x43160000,
    0x465F7000, 0x43FA0000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x46386000, 0x44034000,
    0x458CA000, 0x00000E39, 0x0000005E, 0x45CB2000,
    0x00000000, 0x46593000, 0x43FA0000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x462D7000,
    0x44B2C000, 0x463AB800, 0x0000E38E, 0x0000005E,
    0x459C4000, 0x43960000, 0x460CA000, 0x43FA0000,
    0x447A0000, 0x00000000, 0x00000000, 0x00000000,
    0x4604D000, 0xC2480000, 0x4608B800, 0x0000071C,
    0x00000064, 0x46435000, 0x44AF0000, 0x458CA000,
    0x447A0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x45BB8000, 0x00000000, 0x45EA6000,
    0x000038E4, 0x00000000,
};

UnkRec20 D_09D633A0_stage093[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x00000018,
        { 12500.0f, 1400.0f, 4500.0f, 0.0f },
    },
};

UnkRec48 D_09D633C0_stage093 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63200_stage093, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63208_stage093, &D_09D63238_stage093,
    &D_09D63298_stage093, &D_09D633A0_stage093, 0, 0x03, 0x05, 0, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63408_stage093[20] = {
    0x00800401, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04000001, 0x00000000, 0x05000001, 0x00000000,
    0x06800001, 0x00000000, 0x07000001, 0x00000000,
    0x08800001, 0x00000000, 0x09000001, 0x00000000,
};

u32 D_09D63458_stage093[4] = {
    0x00800000, 0x00000000, 0x00000080, 0x00000000,
};

u32 D_09D63468_stage093[6] = {
    0x00000001, 0x00000000, 0x01800006, (u32)&D_09D63458_stage093,
    0x02000206, 0x09D6345E,
};

u32 D_09D63480_stage093[32] = {
    0x0003000A, (u32)&D_09D63408_stage093, (u32)&D_09D63468_stage093, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63500_stage093[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage093, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
