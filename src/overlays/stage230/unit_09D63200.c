/* unit_09D63200: module stage230 (ULES01213), data 0x09D63200-0x09D63480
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

extern u32 D_09D63200_stage230[52];
extern u32 D_09D63318_stage230[24];
extern u32 D_09D63400_stage230[32];
extern char D_09D638F0_stage230[];

u32 D_09D63200_stage230[52] = {
    0x000000E5, 0x46657800, 0xC2C80000, 0x461D2800,
    0x44160000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x4604D000, 0x00000000, 0x46306800,
    0x00006000, 0x000000E2, 0x45ABE800, 0xC2C80000,
    0x4607EC00, 0x44160000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x46516000, 0x00000000,
    0x464B2000, 0x0000A222, 0x000000E4, 0x45D1A800,
    0xC2C80000, 0x465A7C00, 0x442F0000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x464FE800,
    0x00000000, 0x45E3A800, 0x0000F1C7, 0x000000E1,
    0x46354C00, 0xC2C80000, 0x45A87000, 0x44160000,
    0x447A0000, 0x00000000, 0x00000000, 0x00000000,
    0x462BE000, 0x00000000, 0x466A6000, 0x00008000,
};

UnkRec48 D_09D632D0_stage230 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D638F0_stage230, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 3, 0, 0, &D_09D63200_stage230, 0, 0, 0x00, 0x04, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63318_stage230[24] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06800001, 0x00000000, 0x07800001, 0x00000000,
    0x08800001, 0x00000000, 0x09800001, 0x00000000,
    0x0A800001, 0x00000000, 0x0B800001, 0x00000000,
};

u32 D_09D63378_stage230[34] = {
    0x0000000C, (u32)&D_09D63318_stage230, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63400_stage230[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage230, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
