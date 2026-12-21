/* unit_09D63200: module stage197 (ULES01213), data 0x09D63200-0x09D63500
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

extern u32 D_09D63200_stage197[4];
extern u32 D_09D63210_stage197[12];
extern u32 D_09D63240_stage197[24];
extern u32 D_09D632A0_stage197[16];
extern UnkRec40 D_09D632E0_stage197[1];
extern u32 D_09D63368_stage197[3];
extern u32 D_09D63374_stage197[3];
extern u32 D_09D63380_stage197[3];
extern u32 D_09D6338C_stage197[3];
extern u32 D_09D63398_stage197[2];
extern u32 D_09D633A0_stage197[32];
extern u32 D_09D63480_stage197[32];

u32 D_09D63200_stage197[4] = {
    0x00000000, 0x00000000, 0x00000001, 0x00000000,
};

u32 D_09D63210_stage197[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63240_stage197[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D632A0_stage197[16] = {
    0x0000007F, 0x46435000, 0x43960000, 0x463F6800,
    0x43FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x46293800, 0x00000000, 0x46333800,
    0x00009555, 0x00000000, 0x00000000, 0x00000000,
};

UnkRec40 D_09D632E0_stage197[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 9231.0f, -2000.0f, 7985.6f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x0000000C,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D63320_stage197 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63200_stage197, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63210_stage197, &D_09D63240_stage197,
    &D_09D632A0_stage197, 0, &D_09D632E0_stage197, 0x00, 0x01, 0, 0x00, 0x01,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63368_stage197[3] = {
    0x28000000, 0x00080000, 0x0BB80000,
};

u32 D_09D63374_stage197[3] = {
    0x00000000, 0x00000555, 0x00000BB8,
};

u32 D_09D63380_stage197[3] = {
    0x00000008, 0x00000040, 0x00000BB8,
};

u32 D_09D6338C_stage197[3] = {
    0x05DC0000, 0x00000000, 0x03E80000,
};

u32 D_09D63398_stage197[2] = {
    0x04000000, 0x00000000,
};

u32 D_09D633A0_stage197[32] = {
    0x00800606, (u32)&D_09D63368_stage197, 0x01000006, 0x09D6336E,
    0x02000006, (u32)&D_09D63374_stage197, 0x03000006, 0x09D6337A,
    0x04000006, (u32)&D_09D63380_stage197, 0x05000006, 0x09D63386,
    0x06000006, (u32)&D_09D6338C_stage197, 0x07000006, 0x09D63392,
    0x08000006, (u32)&D_09D63398_stage197, 0x09800001, 0x00000000,
    0x0A800001, 0x00000000, 0x0B800001, 0x00000000,
    0x0C800001, 0x00000000, 0x0D800001, 0x00000000,
    0x0E800001, 0x00000000, 0x0F800001, 0x00000000,
};

u32 D_09D63420_stage197[24] = {
    0x00000010, (u32)&D_09D633A0_stage197, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63480_stage197[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage197, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
