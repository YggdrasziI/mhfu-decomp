/* unit_09D63300: module stage012 (ULES01213), data 0x09D63300-0x09D63580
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

extern UnkRec18 D_09D63300_stage012[5];
extern u32 D_09D63378_stage012[14];
extern u32 D_09D633F8_stage012[6];
extern u32 D_09D63420_stage012[16];
extern u32 D_09D63500_stage012[32];
extern char D_09D639F0_stage012[];

UnkRec18 D_09D63300_stage012[5] = {
    { 0x0000, 0x001F, 6555.0f, 1700.0f, 12270.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0001, 0x001F, 8003.0f, 1700.0f, 12270.0f, 200.0f, 0x0000, 0x0001 },
    { 0x0000, 0x0022, 6950.0f, 1700.0f, 12200.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0001, 0x0022, 7620.0f, 1700.0f, 12200.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x0023, 7290.0f, 1700.0f, 11960.0f, 180.0f, 0x0000, 0x0000 },
};

u32 D_09D63378_stage012[14] = {
    0x0000001F, 0x46040800, 0x44C80000, 0x46354000,
    0x43480000, 0x43480000, 0x00000000, 0x00000000,
    0x00000000, 0x46261800, 0x42740000, 0x4624D800,
    0x0000199A, 0x00000000,
};

UnkRec48 D_09D633B0_stage012 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D639F0_stage012, &D_09D63300_stage012, -1,
    0x0001, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63378_stage012,
    0, 0, 0x00, 0x01, 5, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D633F8_stage012[6] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000,
};

u32 D_09D63410_stage012[4] = {
    0x00000003, (u32)&D_09D633F8_stage012, 0x00000000, 0x00000000,
};

u32 D_09D63420_stage012[16] = {
    0x45CCF800, 0x44148000, 0x4644B800, 0x00000000,
    0x45FA2800, 0x44148000, 0x4644B800, 0x00000000,
    0x45EF5000, 0x44854000, 0x46412C00, 0x00000000,
    0x45D7E000, 0x44854000, 0x46412C00, 0x00000000,
};

u32 D_09D63460_stage012[12] = {
    0x00030000, 0x00000007, 0x00000000, 0x00000000,
    0x45E42000, 0x00000000, 0x463B8000, 0x00000000,
    0x04020000, 0x3F800000, (u32)&D_09D63420_stage012, 0x00000000,
};

u32 D_09D63490_stage012[4] = {
    0x45866000, 0x00000000, 0x46BD1000, 0x00000000,
};

u32 D_09D634A0_stage012[8] = {
    0x00000000, 0x00060000, 0x0000543A, 0x00000000,
    0x45CCD800, 0x44D4E000, 0x463FB800, 0x00000000,
};

u32 D_09D634C0_stage012[16] = {
    0x00000000, 0x00060000, 0x0000553B, 0x00000000,
    0x45FA1800, 0x44D4E000, 0x463FB800, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63500_stage012[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage012, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
