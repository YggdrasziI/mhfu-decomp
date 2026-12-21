/* unit_09D63380: module stage121 (ULES01213), data 0x09D63380-0x09D63700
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

extern u32 D_09D63380_stage121[4];
extern u32 D_09D63390_stage121[4];
extern u32 D_09D633A0_stage121[4];
extern u32 D_09D633B0_stage121[2];
extern u32 D_09D633B8_stage121[2];
extern u32 D_09D633C0_stage121[4];
extern u32 D_09D633E8_stage121[2];
extern u32 D_09D633F0_stage121[12];
extern u32 D_09D63420_stage121[24];
extern UnkRec18 D_09D63480_stage121[5];
extern u32 D_09D634F8_stage121[14];
extern UnkRec20 D_09D63530_stage121[1];
extern u32 D_09D63598_stage121[12];
extern u32 D_09D635C8_stage121[2];
extern u32 D_09D635D0_stage121[8];
extern u32 D_09D635F0_stage121[6];
extern u32 D_09D63680_stage121[32];

u32 D_09D63380_stage121[4] = {
    0x02140014, 0x05140414, 0x00FF0614, 0x00000000,
};

u32 D_09D63390_stage121[4] = {
    0x02140014, 0x05140414, 0x00FF0614, 0x00000000,
};

u32 D_09D633A0_stage121[4] = {
    0x02170014, 0x05100410, 0x0F020617, 0x000000FF,
};

u32 D_09D633B0_stage121[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D633B8_stage121[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D633C0_stage121[4] = {
    0x02170011, 0x05100410, 0x0F050617, 0x000000FF,
};

void *D_09D633D0_stage121[6] = {
    D_09D63380_stage121, D_09D63390_stage121, D_09D633A0_stage121, D_09D633B0_stage121,
    D_09D633B8_stage121, D_09D633C0_stage121,
};

u32 D_09D633E8_stage121[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D633F0_stage121[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63420_stage121[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E4CCCCD, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

UnkRec18 D_09D63480_stage121[5] = {
    { 0x0000, 0x0017, 9454.0f, -312.0f, 12053.0f, 490.0f, 0x0000, 0x0000 },
    { 0x0000, 0x0017, 9192.0f, -312.0f, 12031.0f, 490.0f, 0x0000, 0x0000 },
    { 0x0000, 0x001E, 9326.0f, -30.0f, 9105.0f, 300.0f, 0x8000, 0x0000 },
    { 0x0000, 0x0018, 10227.0f, 0.0f, 9439.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x0021, 10553.0f, 0.0f, 9710.0f, 200.0f, 0x0000, 0x0000 },
};

u32 D_09D634F8_stage121[14] = {
    0x0000007A, 0x45165000, 0xC2C80000, 0x462B0400,
    0x44480000, 0x44898000, 0x00000000, 0x00000000,
    0x00000000, 0x465EA800, 0x00000000, 0x464F0800,
    0x0000C000, 0x00000000,
};

UnkRec20 D_09D63530_stage121[1] = {
    {
        0x0000001F, 0x00000006, 0x00000049, 0x0000000B,
        { 9228.5f, 200.0f, 13348.1f, 0.0f },
    },
};

UnkRec48 D_09D63550_stage121 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D633E8_stage121, &D_09D63480_stage121, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D633F0_stage121,
    &D_09D63420_stage121, &D_09D634F8_stage121, &D_09D63530_stage121, 0, 0x00, 0x01, 5,
    0x01, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63598_stage121[12] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03000001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
};

u32 D_09D635C8_stage121[2] = {
    0x04000000, 0x00000400,
};

u32 D_09D635D0_stage121[8] = {
    0x00000002, 0x00000400, 0x00000000, 0x00000000,
    0x460CA000, 0x459C4000, 0x462BE000, 0x00000000,
};

u32 D_09D635F0_stage121[6] = {
    0x00000006, (u32)&D_09D635C8_stage121, 0x05800001, 0x00000000,
    0x06800002, (u32)&D_09D635D0_stage121,
};

u32 D_09D63608_stage121[6] = {
    0x00030006, (u32)&D_09D63598_stage121, (u32)&D_09D635F0_stage121, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63620_stage121[24] = {
    0x46114400, 0xC3F88000, 0x463DE400, 0x00000000,
    0x43F50000, 0x00000000, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63680_stage121[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843710, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843710, 0x24A530B8, 0x0E2430B6, 0x24C63700,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63680_stage121, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
