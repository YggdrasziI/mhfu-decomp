/* unit_09D63300: module stage122 (ULES01213), data 0x09D63300-0x09D63580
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

extern u32 D_09D63300_stage122[2];
extern u32 D_09D63308_stage122[12];
extern u32 D_09D63338_stage122[24];
extern u32 D_09D63398_stage122[26];
extern UnkRec20 D_09D63400_stage122[1];
extern u32 D_09D63468_stage122[2];
extern u32 D_09D63470_stage122[14];
extern u32 D_09D634A8_stage122[2];
extern u32 D_09D634B0_stage122[2];
extern u32 D_09D63500_stage122[32];

u32 D_09D63300_stage122[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63308_stage122[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63338_stage122[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E4CCCCD, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63398_stage122[26] = {
    0x00000079, 0x4675C800, 0xC2C80000, 0x464F0800,
    0x44160000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x45612000, 0xC1200000, 0x46327800,
    0x00003DDE, 0x0000007B, 0x4627F800, 0x43960000,
    0x458CF000, 0x44160000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x45DF7000, 0xC1000000,
    0x4664E800, 0x000071C7,
};

UnkRec20 D_09D63400_stage122[1] = {
    {
        0x00000010, 0x00000006, 0x00000049, 0x00000018,
        { 8921.67f, -18.3f, 13989.8f, 0.0f },
    },
};

UnkRec48 D_09D63420_stage122 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage122, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63308_stage122, &D_09D63338_stage122,
    &D_09D63398_stage122, &D_09D63400_stage122, 0, 0x00, 0x02, 0, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63468_stage122[2] = {
    0x00000000, 0x00000400,
};

u32 D_09D63470_stage122[14] = {
    0x00800601, 0x00000000, 0x01000206, (u32)&D_09D63468_stage122,
    0x02000001, 0x00000000, 0x03000001, 0x00000000,
    0x04800001, 0x00000000, 0x05000001, 0x00000000,
    0x06800001, 0x00000000,
};

u32 D_09D634A8_stage122[2] = {
    0x01000000, 0x00000000,
};

u32 D_09D634B0_stage122[2] = {
    0x07000206, (u32)&D_09D634A8_stage122,
};

u32 D_09D634B8_stage122[18] = {
    0x00010007, (u32)&D_09D63470_stage122, (u32)&D_09D634B0_stage122, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63500_stage122[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage122, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
