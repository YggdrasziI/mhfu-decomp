/* unit_09D63280: module stage163 (ULES01213), data 0x09D63280-0x09D63500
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

extern u32 D_09D63280_stage163[4];
extern u32 D_09D63290_stage163[40];
extern u32 D_09D63378_stage163[6];
extern u32 D_09D63390_stage163[22];
extern u32 D_09D633E8_stage163[4];
extern u32 D_09D633F8_stage163[4];
extern u32 D_09D63420_stage163[12];
extern u32 D_09D63480_stage163[32];

u32 D_09D63280_stage163[4] = {
    0x00000000, 0x00000200, 0x00000010, 0x00000000,
};

u32 D_09D63290_stage163[40] = {
    0x000000A2, 0x4576E000, 0xC3FA0000, 0x46803400,
    0x44FA0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x460FC000, 0xC2C80000, 0x458DE000,
    0x0000F1C7, 0x000000A6, 0x4667B800, 0xC3FA0000,
    0x466DA800, 0x44FA0000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x457DC000, 0xC2200000,
    0x4597E000, 0x00002AAB, 0x000000A8, 0x46822800,
    0x00000000, 0x4582F000, 0x44FA0000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x452AA000,
    0xC4020000, 0x4666F000, 0x00006AAB, 0x00000000,
};

UnkRec48 D_09D63330_stage163 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage163, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63290_stage163, 0, 0, 0x01, 0x03, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63378_stage163[6] = {
    0x02000000, 0x00080000, 0x00000100, 0x02000008,
    0x00000000, 0x00000000,
};

u32 D_09D63390_stage163[22] = {
    0x00800401, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04000006, (u32)&D_09D63378_stage163, 0x05000001, 0x00000000,
    0x06000006, (u32)&D_09D63378_stage163, 0x07000001, 0x00000000,
    0x08000006, (u32)&D_09D63378_stage163, 0x09000001, 0x00000000,
    0x0A800001, 0x00000000,
};

u32 D_09D633E8_stage163[4] = {
    0x00000008, 0x00000200, 0x00000100, 0x00000000,
};

u32 D_09D633F8_stage163[4] = {
    0x03000006, (u32)&D_09D633E8_stage163, 0x04000206, 0x09D633EE,
};

u32 D_09D63408_stage163[6] = {
    0x0002000B, (u32)&D_09D63390_stage163, (u32)&D_09D633F8_stage163, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63420_stage163[12] = {
    0x4627F400, 0x40000000, 0x4619BC00, 0x00000000,
    0x46477800, 0x40000000, 0x4621A800, 0x00000000,
    0x45E1A000, 0x40000000, 0x4611FC00, 0x00000000,
};

u32 D_09D63450_stage163[12] = {
    0x00000000, 0x00000003, (u32)&D_09D63420_stage163, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63480_stage163[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage163, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
