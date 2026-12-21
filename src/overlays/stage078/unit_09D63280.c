/* unit_09D63280: module stage078 (ULES01213), data 0x09D63280-0x09D63700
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

extern u32 D_09D63280_stage078[6];
extern u32 D_09D63298_stage078[12];
extern u32 D_09D632C8_stage078[24];
extern u32 D_09D63328_stage078[26];
extern UnkRec20 D_09D63390_stage078[2];
extern UnkRec40 D_09D633D0_stage078[2];
extern u32 D_09D63498_stage078[3];
extern u32 D_09D634A4_stage078[3];
extern u32 D_09D634B0_stage078[4];
extern u32 D_09D634C0_stage078[30];
extern u32 D_09D63538_stage078[3];
extern u32 D_09D63544_stage078[3];
extern u32 D_09D63550_stage078[3];
extern u32 D_09D6355C_stage078[3];
extern u32 D_09D63568_stage078[14];
extern u32 D_09D635D0_stage078[20];
extern u32 D_09D63680_stage078[32];

u32 D_09D63280_stage078[6] = {
    0x00000000, 0x00000020, 0x00000001, 0x00000081,
    0x00000020, 0x00000000,
};

u32 D_09D63298_stage078[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632C8_stage078[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63328_stage078[26] = {
    0x00000040, 0x460D9000, 0xC4020000, 0x4593D000,
    0x43FA0000, 0x451C4000, 0x00000000, 0x00000000,
    0x00000000, 0x465F7000, 0x00000000, 0x464B2000,
    0x0000A000, 0x0000004F, 0x462F0000, 0xC4368000,
    0x46674000, 0x43C80000, 0x451C4000, 0x00000000,
    0x00000000, 0x00000000, 0x45DCF000, 0xC2B40000,
    0x458CA000, 0x00000000,
};

UnkRec20 D_09D63390_stage078[2] = {
    {
        0x00000000, 0x00000006, 0x0000007A, 0x0000001C,
        { 11200.0f, -200.0f, 14800.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x0000007A, 0x0000001C,
        { 9000.0f, -200.0f, 4600.0f, 0.0f },
    },
};

UnkRec40 D_09D633D0_stage078[2] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 9000.0f, -200.0f, 4600.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 11200.0f, -200.0f, 14800.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D63450_stage078 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage078, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63298_stage078, &D_09D632C8_stage078,
    &D_09D63328_stage078, &D_09D63390_stage078, &D_09D633D0_stage078, 0x01, 0x02, 0,
    0x02, 0x02, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63498_stage078[3] = {
    0x08000000, 0x00000000, 0x00000400,
};

u32 D_09D634A4_stage078[3] = {
    0x02000000, 0x00000000, 0x00000000,
};

u32 D_09D634B0_stage078[4] = {
    0x0000FF00, 0xFF000000, 0x00000000, 0x00000000,
};

u32 D_09D634C0_stage078[30] = {
    0x00800401, 0x00000000, 0x01000206, (u32)&D_09D63498_stage078,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04000206, 0x09D6349E, 0x05800001, 0x00000000,
    0x06800001, 0x00000000, 0x07000001, 0x00000000,
    0x08800001, 0x00000000, 0x09800001, 0x00000000,
    0x0A000206, (u32)&D_09D634A4_stage078, 0x0B000001, 0x00000000,
    0x0C000212, (u32)&D_09D634B0_stage078, 0x0D000212, 0x09D634B6,
    0x0E000001, 0x00000000,
};

u32 D_09D63538_stage078[3] = {
    0x00000000, 0x00000400, 0x04000000,
};

u32 D_09D63544_stage078[3] = {
    0x00000000, 0x00000200, 0x04000000,
};

u32 D_09D63550_stage078[3] = {
    0x00000000, 0x00000200, 0x04000000,
};

u32 D_09D6355C_stage078[3] = {
    0x02000000, 0x00000000, 0x00000000,
};

u32 D_09D63568_stage078[14] = {
    0x03000006, (u32)&D_09D63538_stage078, 0x04000006, 0x09D6353E,
    0x05000006, (u32)&D_09D63544_stage078, 0x06000006, 0x09D6354A,
    0x07000006, (u32)&D_09D63550_stage078, 0x08000006, 0x09D63556,
    0x0A000206, (u32)&D_09D6355C_stage078,
};

u32 D_09D635A0_stage078[4] = {
    0x0007000F, (u32)&D_09D634C0_stage078, (u32)&D_09D63568_stage078, 0x00000000,
};

u32 D_09D635B0_stage078[8] = {
    0x000B000B, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D635D0_stage078[20] = {
    0x46452400, 0xC2B40000, 0x462CD000, 0x00000000,
    0x4603E000, 0xC2B40000, 0x45D70000, 0x00000000,
    0x46167800, 0xC2B40000, 0x4607E400, 0x00000000,
    0x4620A000, 0xC2B40000, 0x46290000, 0x00000000,
    0x464C1000, 0xC2B40000, 0x45D99000, 0x00000000,
};

u32 D_09D63620_stage078[24] = {
    0x00000000, 0x00000005, (u32)&D_09D635D0_stage078, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63680_stage078[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843710, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843710, 0x24A530B8, 0x0E2430B6, 0x24C63700,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63680_stage078, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
