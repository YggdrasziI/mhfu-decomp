/* unit_09D63300: module stage090 (ULES01213), data 0x09D63300-0x09D63600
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

/* Stage descriptor (UnkRec48) followed by 0x8 bytes
 * under the same label that no code proves: kept raw. */
typedef struct {
    UnkRec48 unk0;
    u32 unk48[2];
} UnkRec50;

extern u32 D_09D63300_stage090[4];
extern u32 D_09D63310_stage090[12];
extern u32 D_09D63340_stage090[24];
extern u32 D_09D633F0_stage090[8];
extern u32 D_09D63410_stage090[16];
extern u32 D_09D634C0_stage090[20];
extern u32 D_09D63580_stage090[32];

u32 D_09D63300_stage090[4] = {
    0x00000000, 0x00000001, 0x00000080, 0x00000081,
};

u32 D_09D63310_stage090[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x461B7800, 0x461C4000, 0x00020001,
};

u32 D_09D63340_stage090[24] = {
    0x3F800000, 0x3F7AE148, 0x3F75C28F, 0x00000000,
    0x3E99999A, 0x3EA8F5C3, 0x3EB851EC, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F0CCCCD, 0x3F000000, 0x3EF5C28F, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E6B851F, 0x00000000,
};

UnkRec50 D_09D633A0_stage090 = {
    {
        0x00000000, 0x00000002, 0x00000000, &D_09D63300_stage090, 0, 2, 0x0000,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0001, -1, &D_09D63310_stage090,
        &D_09D63340_stage090, 0, 0, 0, 0x00, 0x00, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
        0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D633F0_stage090[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63410_stage090[16] = {
    0x00800601, 0x00000000, 0x01000002, (u32)&D_09D633F0_stage090,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x06800001, 0x00000000,
    0x07000201, 0x00000000, 0x08800001, 0x00000000,
};

u32 D_09D63450_stage090[4] = {
    0x00000008, (u32)&D_09D63410_stage090, 0x00000000, 0x00000000,
};

u32 D_09D63460_stage090[8] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x462BE000,
    0x3F333333, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63480_stage090[4] = {
    0x45A04800, 0x44BD2000, 0x462ADC00, 0x00000000,
};

u32 D_09D63490_stage090[12] = {
    0x02000001, 0x44FA0000, 0x3F800000, 0x00000000,
    0x461DD000, 0x453B8000, 0x460E3000, 0x00000000,
    0x44480000, 0x43C80000, 0x44480000, 0x00000000,
};

u32 D_09D634C0_stage090[20] = {
    0x460CC000, 0x41900000, 0x46112C00, 0x00000000,
    0x46162000, 0x41600000, 0x46095C00, 0x00000000,
    0x46275000, 0x41800000, 0x46144C00, 0x00000000,
    0x463C3C00, 0x41400000, 0x460A9000, 0x00000000,
    0x462B0C00, 0x41900000, 0x45FC2000, 0x00000000,
};

u32 D_09D63510_stage090[28] = {
    0x00000001, 0x447A0000, 0x000F0014, 0x0005000A,
    0x00000005, (u32)&D_09D634C0_stage090, 0x00000000, 0x00000000,
    0x4612E000, 0x41900000, 0x4618D000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63580_stage090[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage090, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
