/* unit_09D63300: module stage075 (ULES01213), data 0x09D63300-0x09D63680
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

extern u32 D_09D63300_stage075[2];
extern u32 D_09D63308_stage075[54];
extern UnkRec20 D_09D633E0_stage075[4];
extern UnkRec40 D_09D63460_stage075[1];
extern u32 D_09D634E8_stage075[10];
extern u32 D_09D63510_stage075[8];
extern u32 D_09D63530_stage075[8];
extern u32 D_09D63550_stage075[8];
extern u32 D_09D63570_stage075[8];
extern u32 D_09D63590_stage075[8];
extern u32 D_09D635B0_stage075[10];
extern u32 D_09D63600_stage075[32];

u32 D_09D63300_stage075[2] = {
    0x00000000, 0x00000100,
};

u32 D_09D63308_stage075[54] = {
    0x00000043, 0x46640800, 0xC2C80000, 0x4650E800,
    0x44160000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x4636D000, 0x00000000, 0x45C4E000,
    0x0000EAAB, 0x00000044, 0x46647400, 0xC43B8000,
    0x46135C00, 0x43C80000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x46055C00, 0xC1F00000,
    0x4625DC00, 0x00005555, 0x00010048, 0x45300000,
    0xC3FA0000, 0x460BC400, 0x451C4000, 0x459C4000,
    0x45300000, 0xC3FA0000, 0x4659E400, 0x464B4800,
    0xC2600000, 0x4614A000, 0x0000C000, 0x00000046,
    0x46321000, 0xC43B8000, 0x45BC5000, 0x43C80000,
    0x44BB8000, 0x00000000, 0x00000000, 0x00000000,
    0x46800C00, 0xC1F00000, 0x462BE000, 0x0000A38E,
    0x00000000, 0x00000000,
};

UnkRec20 D_09D633E0_stage075[4] = {
    {
        0x00000000, 0x00000006, 0x00000051, 0x00000009,
        { 9703.2f, -7.0f, 7665.7f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000051, 0x00000019,
        { 5956.2f, -7.0f, 6887.1f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000051, 0x00000009,
        { 13622.5f, -7.0f, 7979.3f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000051, 0x0000000B,
        { 10117.1f, -7.0f, 21107.2f, 0.0f },
    },
};

UnkRec40 D_09D63460_stage075[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 14621.0f, -750.0f, 9431.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D634A0_stage075 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage075, 0, -1, 0x0003, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63308_stage075,
    &D_09D633E0_stage075, &D_09D63460_stage075, 0x00, 0x04, 0, 0x04, 0x01,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D634E8_stage075[10] = {
    0x00800401, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03000001, 0x00000000,
    0x04800001, 0x00000000,
};

u32 D_09D63510_stage075[8] = {
    0x00000002, 0x40543B68, 0x00000000, 0x00000000,
    0x45E81800, 0x00000000, 0x46181C00, 0x00000000,
};

u32 D_09D63530_stage075[8] = {
    0x00000002, 0x00000000, 0x00000000, 0x00000000,
    0x45BB8000, 0x00000000, 0x46446000, 0x00000000,
};

u32 D_09D63550_stage075[8] = {
    0x00000002, 0x40543B68, 0x00000000, 0x00000000,
    0x46089400, 0x00000000, 0x46281400, 0x00000000,
};

u32 D_09D63570_stage075[8] = {
    0x00000002, 0x40543B68, 0x00000000, 0x00000000,
    0x462CD000, 0x00000000, 0x46374800, 0x00000000,
};

u32 D_09D63590_stage075[8] = {
    0x00000002, 0x400EFA36, 0x00000000, 0x00000000,
    0x4643D800, 0x00000000, 0x4610C000, 0x00000000,
};

u32 D_09D635B0_stage075[10] = {
    0x02800004, (u32)&D_09D63510_stage075, 0x02800004, (u32)&D_09D63530_stage075,
    0x02800004, (u32)&D_09D63550_stage075, 0x02800004, (u32)&D_09D63570_stage075,
    0x02800004, (u32)&D_09D63590_stage075,
};

u32 D_09D635D8_stage075[4] = {
    0x00050005, (u32)&D_09D634E8_stage075, (u32)&D_09D635B0_stage075, 0x00000000,
};

u32 D_09D635E8_stage075[6] = {
    0x00000003, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000,
};

u32 D_09D63600_stage075[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843690, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843690, 0x24A530B8, 0x0E2430B6, 0x24C63680,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63600_stage075, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
