/* unit_09D63300: module stage218 (ULES01213), data 0x09D63300-0x09D63780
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

extern u32 D_09D63300_stage218[4];
extern u32 D_09D63310_stage218[4];
extern u32 D_09D63320_stage218[4];
extern u32 D_09D63330_stage218[2];
extern u32 D_09D63338_stage218[2];
extern u32 D_09D63340_stage218[4];
extern u32 D_09D63368_stage218[6];
extern u32 D_09D63380_stage218[12];
extern u32 D_09D633B0_stage218[24];
extern UnkRec18 D_09D63410_stage218[1];
extern u32 D_09D63428_stage218[54];
extern UnkRec40 D_09D63500_stage218[1];
extern u32 D_09D63588_stage218[12];
extern u32 D_09D63620_stage218[20];
extern u32 D_09D63700_stage218[32];

u32 D_09D63300_stage218[4] = {
    0x04140123, 0x0D050528, 0x000000FF, 0x00000000,
};

u32 D_09D63310_stage218[4] = {
    0x04140123, 0x0D050528, 0x000000FF, 0x00000000,
};

u32 D_09D63320_stage218[4] = {
    0x04180112, 0x0D08052D, 0x00FF0E05, 0x00000000,
};

u32 D_09D63330_stage218[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63338_stage218[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63340_stage218[4] = {
    0x04180112, 0x0D08052A, 0x00FF0E08, 0x00000000,
};

void *D_09D63350_stage218[6] = {
    D_09D63300_stage218, D_09D63310_stage218, D_09D63320_stage218, D_09D63330_stage218,
    D_09D63338_stage218, D_09D63340_stage218,
};

u32 D_09D63368_stage218[6] = {
    0x00000000, 0x00000080, 0x00000081, 0x00000001,
    0x00000020, 0x00000000,
};

u32 D_09D63380_stage218[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x462A5000, 0x00000000,
    0x46192000, 0x461B7800, 0x461C4000, 0x00020001,
};

u32 D_09D633B0_stage218[24] = {
    0x3F800000, 0x3F75C28F, 0x3F6B851F, 0x00000000,
    0x3E99999A, 0x3EA8F5C3, 0x3EB851EC, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3F0CCCCD, 0x3F000000, 0x3EF5C28F, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
};

UnkRec18 D_09D63410_stage218[1] = {
    { 0x0000, 0x0017, 8585.0f, 50.0f, 9810.0f, 430.0f, 0xC001, 0x0000 },
};

u32 D_09D63428_stage218[54] = {
    0x000000D9, 0x464CA400, 0x42480000, 0x46607800,
    0x43D08000, 0x44160000, 0x00000000, 0x00000000,
    0x00000000, 0x4618A800, 0x41200000, 0x45D07000,
    0x0000F8E4, 0x000000DB, 0x45CEE000, 0x42480000,
    0x4654F800, 0x44160000, 0x44160000, 0x00000000,
    0x00000000, 0x00000000, 0x464A8000, 0x41DE6666,
    0x46172C00, 0x0000B8E4, 0x000000DC, 0x45F29800,
    0x42480000, 0x45945800, 0x442DC000, 0x44160000,
    0x00000000, 0x00000000, 0x00000000, 0x46840800,
    0x4436A666, 0x461D0800, 0x0000C000, 0x000000DF,
    0x46147000, 0x42480000, 0x4673C000, 0x44BB8000,
    0x44160000, 0x00000000, 0x00000000, 0x00000000,
    0x46452000, 0x00000000, 0x45F9A800, 0x0000E000,
    0x00000000, 0x00000000,
};

UnkRec40 D_09D63500_stage218[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 7763.0f, 50.0f, 4747.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000002,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D63540_stage218 = {
    0x00000000, 0x00000002, 0x00000000, &D_09D63368_stage218, &D_09D63410_stage218, 4,
    0x0001, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0002, -1, &D_09D63380_stage218,
    &D_09D633B0_stage218, &D_09D63428_stage218, 0, &D_09D63500_stage218, 0x00, 0x04, 1,
    0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63588_stage218[12] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
};

u32 D_09D635B8_stage218[4] = {
    0x00000006, (u32)&D_09D63588_stage218, 0x00000000, 0x00000000,
};

u32 D_09D635C8_stage218[10] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000001, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D635F0_stage218[12] = {
    0x01000002, 0x44FA0000, 0x3F800000, 0x00000000,
    0x46141000, 0x453B8000, 0x461BE000, 0x00000000,
    0x45000000, 0x45000000, 0x45000000, 0x00000000,
};

u32 D_09D63620_stage218[20] = {
    0x46192000, 0x428C0000, 0x4644E000, 0x00000000,
    0x4625A000, 0x42A00000, 0x46147000, 0x00000000,
    0x46241000, 0x42700000, 0x46386000, 0x00000000,
    0x462F0000, 0x428C0000, 0x46241000, 0x00000000,
    0x4613A800, 0x42820000, 0x4620F000, 0x00000000,
};

u32 D_09D63670_stage218[12] = {
    0x00000005, 0x447A0000, 0x0023000A, 0x0003000A,
    0x00000005, (u32)&D_09D63620_stage218, 0x00000000, 0x00000000,
    0x46192000, 0x428C0000, 0x4644E000, 0x00000000,
};

u32 D_09D636A0_stage218[4] = {
    0x45EA6000, 0x00000000, 0x45F0A000, 0x00000000,
};

u32 D_09D636B0_stage218[20] = {
    0x46062400, 0xC2480000, 0x46194800, 0x00000000,
    0x43D70000, 0x00000007, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63700_stage218[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843790, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843790, 0x24A530B8, 0x0E2430B6, 0x24C63780,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63700_stage218, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
