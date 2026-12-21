/* unit_09D63280: module stage003 (ULES01213), data 0x09D63280-0x09D63600
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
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

extern u32 D_09D63280_stage003[2];
extern u32 D_09D63288_stage003[12];
extern u32 D_09D632B8_stage003[16];
extern UnkRec18 D_09D632F8_stage003[1];
extern u32 D_09D63310_stage003[40];
extern u32 D_09D63400_stage003[8];
extern u32 D_09D63420_stage003[2];
extern u32 D_09D63428_stage003[22];
extern u32 D_09D63480_stage003[4];
extern u32 D_09D63490_stage003[4];
extern u32 D_09D634A0_stage003[4];
extern u32 D_09D634B0_stage003[4];
extern u32 D_09D634C0_stage003[8];
extern u32 D_09D63580_stage003[32];

u32 D_09D63280_stage003[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage003[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x464B2000, 0x464B2000, 0x00010001,
};

u32 D_09D632B8_stage003[16] = {
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
};

UnkRec18 D_09D632F8_stage003[1] = {
    { 0x0000, 0x0019, 16350.0f, 0.0f, 9250.0f, 300.0f, 0x2F00, 0x0000 },
};

u32 D_09D63310_stage003[40] = {
    0x00000002, 0x46723000, 0xC3A50000, 0x46827800,
    0x44960000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x46688C00, 0x00000000, 0x45D64000,
    0x0000D8E4, 0x00000004, 0x46040800, 0xC3960000,
    0x45C99000, 0x447A0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x4668D000, 0x00000000,
    0x46147000, 0x0000C000, 0x00000012, 0x462A5000,
    0x43700000, 0x4688B800, 0x44480000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x46610000,
    0xC3200000, 0x460CA000, 0x0000C71C, 0x00000000,
};

UnkRec50 D_09D633B0_stage003 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage003, &D_09D632F8_stage003,
        2, 0x0006, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 5, &D_09D63288_stage003,
        &D_09D632B8_stage003, &D_09D63310_stage003, 0, 0, 0x00, 0x03, 1, 0x00, 0x00,
        { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D63400_stage003[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x46273000, 0x00000000, 0x46160000, 0x00000000,
};

u32 D_09D63420_stage003[2] = {
    0x01000000, 0x00000000,
};

u32 D_09D63428_stage003[22] = {
    0x00800401, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03000002, (u32)&D_09D63400_stage003,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06A00001, 0x00000000, 0x07800001, 0x00000000,
    0x08800001, 0x00000000, 0x09000006, (u32)&D_09D63420_stage003,
    0x00000000, 0x00000000,
};

u32 D_09D63480_stage003[4] = {
    0x462F0000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63490_stage003[4] = {
    0x464CB000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D634A0_stage003[4] = {
    0x462D7000, 0x00000000, 0x463B8000, 0x00000000,
};

u32 D_09D634B0_stage003[4] = {
    0x464CB000, 0x00000000, 0x463B8000, 0x00000000,
};

u32 D_09D634C0_stage003[8] = {
    0x01800003, (u32)&D_09D63480_stage003, 0x01800003, (u32)&D_09D63490_stage003,
    0x01800003, (u32)&D_09D634A0_stage003, 0x01800003, (u32)&D_09D634B0_stage003,
};

u32 D_09D634E0_stage003[4] = {
    0x0004000A, (u32)&D_09D63428_stage003, (u32)&D_09D634C0_stage003, 0x00000000,
};

u32 D_09D634F0_stage003[36] = {
    0x00070006, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63580_stage003[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage003, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
