/* unit_09D63600: module stage082 (ULES01213), data 0x09D63600-0x09D63A00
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

/* Stage descriptor (UnkRec48) followed by 0x8 bytes
 * under the same label that no code proves: kept raw. */
typedef struct {
    UnkRec48 unk0;
    u32 unk48[2];
} UnkRec50;

extern u32 D_09D63600_stage082[6];
extern u32 D_09D63618_stage082[18];
extern u32 D_09D63660_stage082[40];
extern UnkRec40 D_09D63740_stage082[1];
extern u32 D_09D637D0_stage082[8];
extern u32 D_09D637F0_stage082[28];
extern u32 D_09D63870_stage082[40];
extern u32 D_09D63980_stage082[32];

u32 D_09D63600_stage082[6] = {
    0x00000000, 0x00000080, 0x00000081, 0x00000000,
    0x00000001, 0x00000020,
};

u32 D_09D63618_stage082[18] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
    0x461C4000, 0x00000000, 0x461C4000, 0x4639F000,
    0x463B8000, 0x00020001,
};

u32 D_09D63660_stage082[40] = {
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63700_stage082[16] = {
    0x00000017, 0x00000006, 0x0000004B, 0x00000018,
    0x45B76000, 0x00000000, 0x4634D400, 0x00000000,
    0x00000011, 0x00000006, 0x0000004C, 0x00000018,
    0x465EB59A, 0x00000000, 0x46024133, 0x00000000,
};

UnkRec40 D_09D63740_stage082[1] = {
    {
        0x00000001, 0x00000000, 0x00000000, 0x00000000,
        { 12528.0f, 0.0f, 12473.0f, 0.0f }, { 8476.0f, 0.0f, 12747.0f, 0.0f },
        0x0000000D, 0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec50 D_09D63780_stage082 = {
    {
        0x00000000, 0x00000002, 0x00000000, &D_09D63600_stage082, 0, 2, 0x0000,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0001, -1, &D_09D63618_stage082,
        &D_09D63660_stage082, 0, 0, &D_09D63740_stage082, 0x00, 0x00, 0, 0x00, 0x01,
        { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D637D0_stage082[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D637F0_stage082[28] = {
    0x00800601, 0x00000000, 0x01000002, (u32)&D_09D637D0_stage082,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06800001, 0x00000000, 0x07800001, 0x00000000,
    0x08000201, 0x00000000, 0x09800001, 0x00000000,
    0x0A800001, 0x00000000, 0x0B000001, 0x00000000,
    0x0C000201, 0x00000000, 0x0D000201, 0x00000000,
};

u32 D_09D63860_stage082[4] = {
    0x0000000E, (u32)&D_09D637F0_stage082, 0x00000000, 0x00000000,
};

u32 D_09D63870_stage082[40] = {
    0x460CA000, 0x454A8000, 0x462F0000, 0x00000000,
    0x44E10000, 0x00000000, 0x00000000, 0x00000000,
    0x462A2800, 0x45570000, 0x4635F800, 0x00000000,
    0x44FA0000, 0x00000000, 0x00000000, 0x00000000,
    0x462F7C00, 0x4537A000, 0x4615A400, 0x00000000,
    0x44FA0000, 0x00000000, 0x00000000, 0x00000000,
    0x46098000, 0x4536A000, 0x460B1000, 0x00000000,
    0x44E10000, 0x00000000, 0x00000000, 0x00000000,
    0x46174000, 0x454A8000, 0x4632E800, 0x00000000,
    0x44E10000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63910_stage082[8] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000000, 0x00000005, (u32)&D_09D63870_stage082,
};

u32 D_09D63930_stage082[4] = {
    0x46092800, 0x44DE2000, 0x4684D000, 0x00000000,
};

u32 D_09D63940_stage082[16] = {
    0x02000001, 0x4580E800, 0x3F800000, 0x00000000,
    0x46241000, 0x452F0000, 0x46147000, 0x00000000,
    0x42C80000, 0x43FA0000, 0x42C80000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63980_stage082[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843A10, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843A10, 0x24A530B8, 0x0E2430B6, 0x24C63A00,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63980_stage082, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
