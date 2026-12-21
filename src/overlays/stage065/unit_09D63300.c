/* unit_09D63300: module stage065 (ULES01213), data 0x09D63300-0x09D63580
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

extern u32 D_09D63300_stage065[28];
extern UnkRec20 D_09D63370_stage065[1];
extern u32 D_09D633D8_stage065[3];
extern u32 D_09D633E4_stage065[3];
extern u32 D_09D633F0_stage065[22];
extern u32 D_09D63448_stage065[2];
extern u32 D_09D63450_stage065[2];
extern u32 D_09D63500_stage065[32];
extern char D_09D639F0_stage065[];

u32 D_09D63300_stage065[28] = {
    0x0000003C, 0x44D84000, 0xC47A0000, 0x4684F800,
    0x44BB8000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x4657C800, 0x00000000, 0x45AB4000,
    0x0000D8E4, 0x00000040, 0x461EC000, 0xC4BB8000,
    0x468E9400, 0x44BB8000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46007000, 0x00000000,
    0x459C9000, 0x00000000, 0x00000000, 0x00000000,
};

UnkRec20 D_09D63370_stage065[1] = {
    {
        0x0000000A, 0x00000006, 0x00000050, 0x0000000B,
        { 9026.3f, -0.3f, 4862.9f, 0.0f },
    },
};

UnkRec48 D_09D63390_stage065 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D639F0_stage065, 0, 0, 0x0008, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63300_stage065,
    &D_09D63370_stage065, 0, 0x02, 0x02, 0, 0x01, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

u32 D_09D633D8_stage065[3] = {
    0x00000008, 0x00080100, 0x02000000,
};

u32 D_09D633E4_stage065[3] = {
    0x01000000, 0x00000000, 0x00000100,
};

u32 D_09D633F0_stage065[22] = {
    0x00800401, 0x00000000, 0x01800001, 0x00000000,
    0x02000006, (u32)&D_09D633D8_stage065, 0x03000006, 0x09D633DE,
    0x04000006, (u32)&D_09D633E4_stage065, 0x05000006, 0x09D633EA,
    0x06800001, 0x00000000, 0x07800001, 0x00000000,
    0x08800001, 0x00000000, 0x09000201, 0x00000000,
    0x0A800001, 0x00000000,
};

u32 D_09D63448_stage065[2] = {
    0x00200008, 0x00000000,
};

u32 D_09D63450_stage065[2] = {
    0x03000006, (u32)&D_09D63448_stage065,
};

u32 D_09D63458_stage065[6] = {
    0x0001000B, (u32)&D_09D633F0_stage065, (u32)&D_09D63450_stage065, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63470_stage065[36] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00800000, 0x00000008, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63500_stage065[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage065, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
