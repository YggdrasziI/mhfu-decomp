/* unit_09D63380: module stage139 (ULES01213), data 0x09D63380-0x09D63880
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

/* Spots of descriptor field 0x10 (UnkRec18) followed by 0x8 bytes
 * under the same label that no code proves: kept raw. */
typedef struct {
    UnkRec18 unk0[6];
    u32 unk90[2];
} UnkRec98;

extern u32 D_09D63380_stage139[2];
extern u32 D_09D63388_stage139[12];
extern u32 D_09D633B8_stage139[24];
extern UnkRec98 D_09D63418_stage139;
extern UnkRec20 D_09D634B0_stage139[4];
extern u32 D_09D63578_stage139[30];
extern u32 D_09D635F0_stage139[4];
extern u32 D_09D63600_stage139[8];
extern u32 D_09D63620_stage139[8];
extern u32 D_09D63640_stage139[8];
extern u32 D_09D63660_stage139[10];
extern u32 D_09D636A0_stage139[32];
extern u32 D_09D63800_stage139[32];

u32 D_09D63380_stage139[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63388_stage139[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x461C4000, 0x462BE000, 0x00020001,
};

u32 D_09D633B8_stage139[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

UnkRec98 D_09D63418_stage139 = {
    {
        { 0x0000, 0x0002, 9562.0f, -919.0f, 8376.0f, 500.0f, 0x0000, 0x0002 },
        { 0x0000, 0x0002, 10840.0f, 0.0f, 12340.0f, 500.0f, 0x0000, 0x0002 },
        { 0x0000, 0x0003, 8314.0f, -700.0f, 9748.0f, 300.0f, 0x0000, 0x0004 },
        { 0x0000, 0x0001, 10270.0f, -200.0f, 11420.0f, 300.0f, 0x0000, 0x0002 },
        { 0x0000, 0x0001, 9126.0f, -700.0f, 9130.0f, 200.0f, 0x0000, 0x0004 },
        { 0x0000, 0x0001, 12283.0f, -110.0f, 11787.0f, 500.0f, 0x0000, 0x0008 },
    },
    { 0x00000000, 0x00000000 },
};

UnkRec20 D_09D634B0_stage139[4] = {
    {
        0x00000000, 0x00000006, 0x00000010, 0x00000016,
        { 10509.0f, -730.0f, 8533.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000011, 0x00000016,
        { 9640.0f, -850.0f, 10440.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000012, 0x00000016,
        { 8800.0f, -850.0f, 10170.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x0000000D, 0x00000016,
        { 12280.0f, -150.0f, 11450.0f, 0.0f },
    },
};

UnkRec48 D_09D63530_stage139 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63380_stage139, &D_09D63418_stage139, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63388_stage139,
    &D_09D633B8_stage139, 0, &D_09D634B0_stage139, 0, 0x00, 0x00, 6, 0x04, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63578_stage139[30] = {
    0x00800601, 0x00000000, 0x04C00001, 0x00000000,
    0x05800001, 0x00000000, 0x06800001, 0x00000000,
    0x07800001, 0x00000000, 0x08800001, 0x00000000,
    0x09800001, 0x00000000, 0x0A800001, 0x00000000,
    0x0B800001, 0x00000000, 0x0C800001, 0x00000000,
    0x0D800001, 0x00000000, 0x0E800001, 0x00000000,
    0x01800201, 0x00000000, 0x02000201, 0x00000000,
    0x03A00001, 0x00000000,
};

u32 D_09D635F0_stage139[4] = {
    0x01000000, 0x00080000, 0x00000050, 0x00000000,
};

u32 D_09D63600_stage139[8] = {
    0x00000002, 0x00004000, 0x00000000, 0x00000000,
    0x45BC1000, 0x00000000, 0xC6724C00, 0x00000000,
};

u32 D_09D63620_stage139[8] = {
    0x00000002, 0x00000200, 0x00000000, 0x00000000,
    0x46423000, 0xC2340000, 0x4637E400, 0x00000000,
};

u32 D_09D63640_stage139[8] = {
    0x00000004, 0x00000200, 0x00000000, 0x00000000,
    0x4640D000, 0xC30C0000, 0x46334800, 0x00000000,
};

u32 D_09D63660_stage139[10] = {
    0x00000006, (u32)&D_09D635F0_stage139, 0x01000002, (u32)&D_09D63600_stage139,
    0x02800002, (u32)&D_09D63620_stage139, 0x03800002, (u32)&D_09D63640_stage139,
    0x0A000006, 0x09D635F6,
};

u32 D_09D63688_stage139[6] = {
    0x0005000F, (u32)&D_09D63578_stage139, (u32)&D_09D63660_stage139, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D636A0_stage139[32] = {
    0x4628FC00, 0xC4098000, 0x460DCC00, 0x00000000,
    0x43960000, 0x00000000, 0x00000000, 0x00000000,
    0x462DC000, 0xC4020000, 0x4610B000, 0x00000000,
    0x43960000, 0x00000000, 0x00000000, 0x00000000,
    0x46319400, 0xC3FA0000, 0x46131C00, 0x00000000,
    0x43960000, 0x00000000, 0x00000000, 0x00000000,
    0x462B1800, 0xC4048000, 0x460F2000, 0x00000000,
    0x43960000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63720_stage139[8] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F000000, 0x00000012, 0x00000003, (u32)&D_09D636A0_stage139,
};

u32 D_09D63740_stage139[12] = {
    0x00090005, 0x00000000, 0x00000000, 0x00000000,
    0x40000000, 0x40000000, 0x40000000, 0x00000000,
    0x46243400, 0xC4368000, 0x46055400, 0x00000000,
};

u32 D_09D63770_stage139[36] = {
    0x00060004, 0x00000400, 0x00000000, 0x00000000,
    0x46566000, 0xC4048000, 0x4637C000, 0x00000000,
    0x46423800, 0xC1A00000, 0x4637C000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63800_stage139[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843890, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843890, 0x24A530B8, 0x0E2430B6, 0x24C63880,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63800_stage139, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
