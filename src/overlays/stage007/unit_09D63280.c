/* unit_09D63280: module stage007 (ULES01213), data 0x09D63280-0x09D63500
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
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

extern u32 D_09D63280_stage007[2];
extern u32 D_09D63288_stage007[12];
extern u32 D_09D632B8_stage007[24];
extern u32 D_09D63318_stage007[14];
extern u32 D_09D63398_stage007[14];
extern u32 D_09D633D0_stage007[8];
extern u32 D_09D633F0_stage007[8];
extern u32 D_09D63410_stage007[4];
extern u32 D_09D63480_stage007[32];

u32 D_09D63280_stage007[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage007[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage007[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
};

u32 D_09D63318_stage007[14] = {
    0x00000091, 0x46509000, 0xC2C80000, 0x4617B800,
    0x43C80000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45FA0000, 0x00000000, 0x4681B000,
    0x00004E39, 0x00000000,
};

UnkRec48 D_09D63350_stage007 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage007, 0, -1, 0x0001, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 3, &D_09D63288_stage007, &D_09D632B8_stage007,
    &D_09D63318_stage007, 0, 0, 0x00, 0x01, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

u32 D_09D63398_stage007[14] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03000001, 0x00000000,
    0x04800001, 0x00000000, 0x05000001, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D633D0_stage007[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D633F0_stage007[8] = {
    0x00000002, 0x00000800, 0x00000000, 0x00000000,
    0x46147000, 0x00000000, 0x464DF000, 0x00000000,
};

u32 D_09D63410_stage007[4] = {
    0x00000002, (u32)&D_09D633D0_stage007, 0x02800002, (u32)&D_09D633F0_stage007,
};

u32 D_09D63420_stage007[4] = {
    0x00020006, (u32)&D_09D63398_stage007, (u32)&D_09D63410_stage007, 0x00000000,
};

u32 D_09D63430_stage007[20] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F333333, 0x00000001, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63480_stage007[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage007, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
