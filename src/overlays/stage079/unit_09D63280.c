/* unit_09D63280: module stage079 (ULES01213), data 0x09D63280-0x09D63680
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

extern u32 D_09D63280_stage079[4];
extern u32 D_09D63290_stage079[12];
extern u32 D_09D632C0_stage079[24];
extern u32 D_09D63320_stage079[28];
extern UnkRec20 D_09D63390_stage079[1];
extern UnkRec40 D_09D633B0_stage079[1];
extern u32 D_09D63438_stage079[3];
extern u32 D_09D63444_stage079[3];
extern u32 D_09D63450_stage079[4];
extern u32 D_09D63460_stage079[30];
extern u32 D_09D634D8_stage079[3];
extern u32 D_09D634E4_stage079[3];
extern u32 D_09D634F0_stage079[4];
extern u32 D_09D63500_stage079[12];
extern u32 D_09D63560_stage079[24];
extern u32 D_09D63600_stage079[32];

u32 D_09D63280_stage079[4] = {
    0x00000000, 0x00000020, 0x00000001, 0x00000080,
};

u32 D_09D63290_stage079[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632C0_stage079[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63320_stage079[28] = {
    0x0000003E, 0x46031800, 0xC3B90000, 0x46432800,
    0x44160000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x46548000, 0x00000000, 0x4601B000,
    0x0000EAAB, 0x0000004E, 0x45DED000, 0xC35C0000,
    0x454BC000, 0x43C80000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x462EB000, 0xC2B40000,
    0x465DE000, 0x00008000, 0x00000000, 0x00000000,
};

UnkRec20 D_09D63390_stage079[1] = {
    {
        0x00000000, 0x00000006, 0x0000007A, 0x0000001C,
        { 7100.0f, -200.0f, 3800.0f, 0.0f },
    },
};

UnkRec40 D_09D633B0_stage079[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 7130.0f, -220.0f, 3260.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D633F0_stage079 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage079, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 10, &D_09D63290_stage079, &D_09D632C0_stage079,
    &D_09D63320_stage079, &D_09D63390_stage079, &D_09D633B0_stage079, 0x01, 0x02, 0,
    0x01, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63438_stage079[3] = {
    0x08000000, 0x00000000, 0x00000200,
};

u32 D_09D63444_stage079[3] = {
    0x02000000, 0x00000000, 0x00000200,
};

u32 D_09D63450_stage079[4] = {
    0x0000FF00, 0xFF000000, 0x00000000, 0x00000000,
};

u32 D_09D63460_stage079[30] = {
    0x00800401, 0x00000000, 0x01000006, (u32)&D_09D63438_stage079,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04000206, 0x09D6343E, 0x05800001, 0x00000000,
    0x06000206, (u32)&D_09D63444_stage079, 0x07800001, 0x00000000,
    0x08000001, 0x00000000, 0x09800001, 0x00000000,
    0x0A800001, 0x00000000, 0x0B000012, (u32)&D_09D63450_stage079,
    0x0C000206, 0x09D6344A, 0x0D000012, 0x09D63456,
    0x0E000001, 0x00000000,
};

u32 D_09D634D8_stage079[3] = {
    0x00000000, 0x00000400, 0x04000000,
};

u32 D_09D634E4_stage079[3] = {
    0x00000000, 0x00000200, 0x04000000,
};

u32 D_09D634F0_stage079[4] = {
    0x00000000, 0x00000200, 0x00000200, 0x00000000,
};

u32 D_09D63500_stage079[12] = {
    0x03000006, (u32)&D_09D634D8_stage079, 0x04000006, 0x09D634DE,
    0x05000006, (u32)&D_09D634E4_stage079, 0x06000006, 0x09D634EA,
    0x07000006, (u32)&D_09D634F0_stage079, 0x09000206, 0x09D634F6,
};

u32 D_09D63530_stage079[4] = {
    0x0006000F, (u32)&D_09D63460_stage079, (u32)&D_09D63500_stage079, 0x00000000,
};

u32 D_09D63540_stage079[8] = {
    0x000B000B, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63560_stage079[24] = {
    0x45FD2000, 0xC2B40000, 0x45C49000, 0x00000000,
    0x45F3C000, 0xC2B40000, 0x45F14000, 0x00000000,
    0x4619E800, 0xC2B40000, 0x45C03000, 0x00000000,
    0x46112800, 0xC2B40000, 0x46115000, 0x00000000,
    0x4625F000, 0xC2B40000, 0x46040800, 0x00000000,
    0x463B3000, 0xC2B40000, 0x461F6000, 0x00000000,
};

u32 D_09D635C0_stage079[16] = {
    0x00000000, 0x00000006, (u32)&D_09D63560_stage079, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63600_stage079[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843690, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843690, 0x24A530B8, 0x0E2430B6, 0x24C63680,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63600_stage079, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
