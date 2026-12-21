/* unit_09D63300: module stage154 (ULES01213), data 0x09D63300-0x09D63700
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed char s8;
typedef signed short s16;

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

/* Stage descriptor (UnkRec48) followed by 0x8 bytes
 * under the same label that no code proves: kept raw. */
typedef struct {
    UnkRec48 unk0;
    u32 unk48[2];
} UnkRec50;

extern u32 D_09D63300_stage154[4];
extern u32 D_09D63310_stage154[4];
extern u32 D_09D63320_stage154[6];
extern u32 D_09D63338_stage154[4];
extern u32 D_09D63348_stage154[2];
extern u32 D_09D63350_stage154[6];
extern UnkRec18 D_09D63380_stage154[1];
extern u32 D_09D63398_stage154[42];
extern UnkRec20 D_09D63440_stage154[1];
extern u32 D_09D634B0_stage154[4];
extern u32 D_09D634C0_stage154[10];
extern u32 D_09D635D0_stage154[16];
extern u32 D_09D63680_stage154[32];
extern char D_09D63B70_stage154[];

u32 D_09D63300_stage154[4] = {
    0x020F0018, 0x070D0505, 0x0614080F, 0x00FF0D08,
};

u32 D_09D63310_stage154[4] = {
    0x020F0018, 0x070D0505, 0x0614080F, 0x00FF0D08,
};

u32 D_09D63320_stage154[6] = {
    0x020A001E, 0x07090506, 0x0616080A, 0x0E030D05,
    0x00FF0F05, 0x00000000,
};

u32 D_09D63338_stage154[4] = {
    0x2119202D, 0x1A0A220F, 0x00FF1405, 0x00000000,
};

u32 D_09D63348_stage154[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63350_stage154[6] = {
    0x020A0019, 0x07090506, 0x0616080A, 0x0E050D05,
    0x00FF0F08, 0x00000000,
};

void *D_09D63368_stage154[6] = {
    D_09D63300_stage154, D_09D63310_stage154, D_09D63320_stage154, D_09D63338_stage154,
    D_09D63348_stage154, D_09D63350_stage154,
};

UnkRec18 D_09D63380_stage154[1] = {
    { 0x0000, 0x0017, 12149.0f, -50.0f, 11947.0f, 410.0f, 0x31C7, 0x0000 },
};

u32 D_09D63398_stage154[42] = {
    0x00000099, 0x4628C000, 0xC1F00000, 0x4657A000,
    0x43FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x46428800, 0xC2700000, 0x45DC5000,
    0x0000C000, 0x0000009B, 0x46192000, 0xC1F00000,
    0x457A0000, 0x43FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x46354000, 0x00000000,
    0x463B8000, 0x00009555, 0x000000A0, 0x45D9D000,
    0x43E10000, 0x46309000, 0x44960000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x464FD000,
    0xC2A60000, 0x46133000, 0x0000C000, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec20 D_09D63440_stage154[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001A,
        { 6070.0f, 450.0f, 11720.0f, 0.0f },
    },
};

UnkRec50 D_09D63460_stage154 = {
    {
        0x00000000, 0x00000001, 0x00000000, &D_09D63B70_stage154, &D_09D63380_stage154,
        4, 0x0003, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0,
        &D_09D63398_stage154, &D_09D63440_stage154, 0, 0x03, 0x03, 1, 0x01, 0x00,
        { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D634B0_stage154[4] = {
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D634C0_stage154[10] = {
    0x00800403, (u32)&D_09D634B0_stage154, 0x01800001, 0x00000000,
    0x02000001, 0x00000000, 0x03000001, 0x00000000,
    0x04800001, 0x00000000,
};

u32 D_09D634E8_stage154[6] = {
    0x00000005, (u32)&D_09D634C0_stage154, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63500_stage154[20] = {
    0x00000001, 0x00000000, 0x00000000, 0x00000000,
    0x4637C000, 0x00000000, 0x4633B000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00000064, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63550_stage154[20] = {
    0x00000001, 0x00000000, 0x00000000, 0x00000000,
    0x462FF000, 0x00000000, 0x46453000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00000064, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D635A0_stage154[8] = {
    0x00030003, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D635C0_stage154[4] = {
    0x4641C000, 0x00000000, 0x463B8000, 0x00000000,
};

u32 D_09D635D0_stage154[16] = {
    0x461F6000, 0x00000000, 0x45E8D000, 0x00000000,
    0x4A45C100, 0x00000000, 0x00000000, 0x00000000,
    0x4628C000, 0x00000000, 0x4629D800, 0x00000000,
    0x4A45C100, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63610_stage154[4] = {
    0x00010002, 0x00000002, (u32)&D_09D635D0_stage154, 0x00000000,
};

u32 D_09D63620_stage154[24] = {
    0x463F0400, 0xC2700000, 0x463AB800, 0x00000000,
    0x43910000, 0x00000001, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63680_stage154[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843710, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843710, 0x24A530B8, 0x0E2430B6, 0x24C63700,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63680_stage154, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
