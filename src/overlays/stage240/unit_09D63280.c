/* unit_09D63280: module stage240 (ULES01213), data 0x09D63280-0x09D63600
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

extern u32 D_09D63280_stage240[4];
extern u32 D_09D63290_stage240[12];
extern u32 D_09D632F0_stage240[40];
extern u32 D_09D63390_stage240[40];
extern UnkRec20 D_09D63430_stage240[1];
extern u32 D_09D63498_stage240[3];
extern u32 D_09D634A4_stage240[3];
extern u32 D_09D634B0_stage240[20];
extern u32 D_09D63580_stage240[32];

u32 D_09D63280_stage240[4] = {
    0x00000000, 0x00000001, 0x00000004, 0x00000010,
};

u32 D_09D63290_stage240[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x45A5A000, 0x00000000,
    0x46034000, 0x452F0000, 0x46241000, 0x00020001,
};

u32 D_09D632C0_stage240[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x45A5A000, 0x00000000,
    0x46034000, 0x452F0000, 0x46241000, 0x00040003,
};

u32 D_09D632F0_stage240[40] = {
    0x3ECCCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
};

u32 D_09D63390_stage240[40] = {
    0x000000EF, 0x45CA8000, 0xC2F00000, 0x46852000,
    0x44480000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x4620F000, 0xC2A00000, 0x4528C000,
    0x0000FDDF, 0x000000F4, 0x464A5800, 0xC3160000,
    0x464F8000, 0x44BB8000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x46098000, 0x00000000,
    0x45ABE000, 0x00002AAB, 0x000000F6, 0x45070000,
    0xC2F00000, 0x449B0000, 0x452F0000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x46531800,
    0x00000000, 0x4659F800, 0x00008889, 0x00000000,
};

UnkRec20 D_09D63430_stage240[1] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x00000018,
        { 12950.0f, -120.0f, 13280.0f, 0.0f },
    },
};

UnkRec48 D_09D63450_stage240 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage240, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63290_stage240, &D_09D632F0_stage240,
    &D_09D63390_stage240, &D_09D63430_stage240, 0, 0x01, 0x03, 0, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63498_stage240[3] = {
    0x00800008, 0x00080000, 0x00000080,
};

u32 D_09D634A4_stage240[3] = {
    0x00800008, 0x00000000, 0x00000000,
};

u32 D_09D634B0_stage240[20] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04000006, (u32)&D_09D63498_stage240, 0x05000001, 0x00000000,
    0x06000006, 0x09D6349E, 0x07000001, 0x00000000,
    0x08000006, (u32)&D_09D634A4_stage240, 0x09800001, 0x00000000,
};

u32 D_09D63500_stage240[32] = {
    0x0000000A, (u32)&D_09D634B0_stage240, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63580_stage240[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage240, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
