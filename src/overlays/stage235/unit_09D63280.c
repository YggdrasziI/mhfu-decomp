/* unit_09D63280: module stage235 (ULES01213), data 0x09D63280-0x09D63500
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

extern u32 D_09D63280_stage235[2];
extern u32 D_09D63288_stage235[12];
extern u32 D_09D632B8_stage235[24];
extern u32 D_09D63318_stage235[14];
extern UnkRec20 D_09D63350_stage235[1];
extern u32 D_09D633C0_stage235[4];
extern u32 D_09D633D0_stage235[8];
extern u32 D_09D633F0_stage235[16];
extern u32 D_09D63430_stage235[4];
extern u32 D_09D63480_stage235[32];

u32 D_09D63280_stage235[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage235[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage235[24] = {
    0x3F000000, 0x3F333333, 0x3F800000, 0x00000000,
    0x3EB33333, 0x3ECCCCCD, 0x3EE66666, 0x00000000,
    0x3F1C28F6, 0x3F2E147B, 0x3F63D70A, 0x00000000,
    0x3EB33333, 0x3ECCCCCD, 0x3EE66666, 0x00000000,
    0x3E800000, 0x3E99999A, 0x3EB33333, 0x00000000,
    0x3EB33333, 0x3ECCCCCD, 0x3EE66666, 0x00000000,
};

u32 D_09D63318_stage235[14] = {
    0x000000E9, 0x46241000, 0xC3340000, 0x46593000,
    0x447A0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45ABE000, 0x00000000, 0x46192000,
    0x000038E4, 0x00000000,
};

UnkRec20 D_09D63350_stage235[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001A,
        { 10500.0f, 0.0f, 13900.0f, 0.0f },
    },
};

UnkRec50 D_09D63370_stage235 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage235, 0, 2, 0x0001,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 5, &D_09D63288_stage235,
        &D_09D632B8_stage235, &D_09D63318_stage235, &D_09D63350_stage235, 0, 0x03, 0x01,
        0, 0x01, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D633C0_stage235[4] = {
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D633D0_stage235[8] = {
    0x00800603, (u32)&D_09D633C0_stage235, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x04000001, 0x00000000,
};

u32 D_09D633F0_stage235[16] = {
    0x00000008, 0x00000040, 0x00000000, 0x00000000,
    0x46147000, 0x00000000, 0x46147000, 0x00000000,
    0x00000008, 0x00000040, 0x00000000, 0x00000000,
    0x4633B000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63430_stage235[4] = {
    0x0080000A, (u32)&D_09D633F0_stage235, 0x0080000A, (u32)&D_09D633F0_stage235,
};

u32 D_09D63440_stage235[4] = {
    0x00020004, (u32)&D_09D633D0_stage235, (u32)&D_09D63430_stage235, 0x00000000,
};

u32 D_09D63450_stage235[12] = {
    0x00050001, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63480_stage235[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage235, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
