/* unit_09D63500: module stage080 (ULES01213), data 0x09D63500-0x09D63800
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef signed short s16;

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

extern u32 D_09D63500_stage080[2];
extern u32 D_09D63508_stage080[12];
extern u32 D_09D63538_stage080[24];
extern u32 D_09D635E0_stage080[3];
extern u32 D_09D635EC_stage080[3];
extern u32 D_09D63620_stage080[10];
extern u16 D_09D63648_stage080[6];
extern u32 D_09D63654_stage080[3];
extern u32 D_09D63660_stage080[24];
extern u32 D_09D636C0_stage080[8];
extern u32 D_09D636E0_stage080[8];
extern u32 D_09D63700_stage080[4];
extern u32 D_09D63780_stage080[32];

u32 D_09D63500_stage080[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63508_stage080[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63538_stage080[24] = {
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

UnkRec48 D_09D63598_stage080 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63500_stage080, 0, -1, 0x0009, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63508_stage080, &D_09D63538_stage080, 0,
    0, 0, 0x03, 0x00, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D635E0_stage080[3] = {
    0x08000008, 0x00080000, 0x00000400,
};

u32 D_09D635EC_stage080[3] = {
    0x00000000, 0x00000100, 0x00000400,
};

u32 D_09D635F8_stage080[10] = {
    0x00000000, 0x00000000, 0x41F00000, 0x3F800000,
    0x42700000, 0x3F800000, 0x42B40000, 0x00000000,
    0xBF800000, 0x00000000,
};

u32 D_09D63620_stage080[10] = {
    0x00000000, 0x00000000, 0x41200000, 0x3F800000,
    0x42340000, 0x3F800000, 0x42700000, 0x00000000,
    0xBF800000, 0x00000000,
};

u16 D_09D63648_stage080[6] = {
    0x0000, 0x000A, 0x005A, 0x0000, 0x35F8, 0x09D6,
};

u32 D_09D63654_stage080[3] = {
    0x000B0001, 0x0000003C, (u32)&D_09D63620_stage080,
};

u32 D_09D63660_stage080[24] = {
    0x00800606, (u32)&D_09D635E0_stage080, 0x01000206, 0x09D635E6,
    0x02800001, 0x00000000, 0x03000006, (u32)&D_09D635EC_stage080,
    0x04000006, 0x09D635F2, 0x05800001, 0x00000000,
    0x06000001, 0x00000000, 0x07000001, 0x00000000,
    0x08800001, 0x00000000, 0x09000001, 0x00000000,
    0x0A000013, (u32)&D_09D63648_stage080, 0x0B000013, (u32)&D_09D63654_stage080,
};

u32 D_09D636C0_stage080[8] = {
    0x00000002, 0x00000000, 0x00000000, 0x00000000,
    0x464CB000, 0x00000000, 0x46034000, 0x00000000,
};

u32 D_09D636E0_stage080[8] = {
    0x00000002, 0x3F490FDB, 0x00000000, 0x00000000,
    0x4641C000, 0x00000000, 0x46192000, 0x00000000,
};

u32 D_09D63700_stage080[4] = {
    0x07800004, (u32)&D_09D636C0_stage080, 0x07800004, (u32)&D_09D636E0_stage080,
};

u32 D_09D63710_stage080[4] = {
    0x0002000C, (u32)&D_09D63660_stage080, (u32)&D_09D63700_stage080, 0x00000000,
};

u32 D_09D63720_stage080[24] = {
    0x000A0003, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63780_stage080[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843810, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843810, 0x24A530C8, 0x0E2430B6, 0x24C63800,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63780_stage080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
