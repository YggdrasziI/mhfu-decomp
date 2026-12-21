/* unit_09D63380: module stage105 (ULES01213), data 0x09D63380-0x09D63600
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

extern u32 D_09D63380_stage105[2];
extern u32 D_09D63388_stage105[42];
extern UnkRec20 D_09D63430_stage105[1];
extern u32 D_09D63498_stage105[16];
extern u32 D_09D634D8_stage105[2];
extern u32 D_09D634E0_stage105[2];
extern u32 D_09D63580_stage105[32];

u32 D_09D63380_stage105[2] = {
    0x00000000, 0x00000080,
};

u32 D_09D63388_stage105[42] = {
    0x00000068, 0x46241000, 0xC3FA0000, 0x46834000,
    0x43FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x464F0800, 0x4557A000, 0x45CB2000,
    0x0000DC72, 0x0000006A, 0x4657A000, 0x00000000,
    0x459C4000, 0x447A0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x45EB5000, 0x439D8000,
    0x46068000, 0x00002000, 0x0000006D, 0x46629000,
    0xC3960000, 0x462BE000, 0x447A0000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x45CB2000,
    0x00000000, 0x46360800, 0x000058E4, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec20 D_09D63430_stage105[1] = {
    {
        0x00000000, 0x00000006, 0x0000007A, 0x00000018,
        { 15900.8f, -0.0f, 11813.1f, 0.0f },
    },
};

UnkRec48 D_09D63450_stage105 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63380_stage105, 0, -1, 0x0003, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63388_stage105,
    &D_09D63430_stage105, 0, 0x04, 0x03, 0, 0x01, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

u32 D_09D63498_stage105[16] = {
    0x00800601, 0x00000000, 0x02800001, 0x00000000,
    0x03800001, 0x00000000, 0x04800001, 0x00000000,
    0x05800001, 0x00000000, 0x06800001, 0x00000000,
    0x07000001, 0x00000000, 0x08000001, 0x00000000,
};

u32 D_09D634D8_stage105[2] = {
    0x00400000, 0x00000000,
};

u32 D_09D634E0_stage105[2] = {
    0x09000206, (u32)&D_09D634D8_stage105,
};

u32 D_09D634E8_stage105[4] = {
    0x00010008, (u32)&D_09D63498_stage105, (u32)&D_09D634E0_stage105, 0x00000000,
};

u32 D_09D634F8_stage105[2] = {
    0x000080FF, 0x00000000,
};

u32 D_09D63500_stage105[32] = {
    0x00010003, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63580_stage105[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage105, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
