/* unit_09D63200: module stage234 (ULES01213), data 0x09D63200-0x09D63500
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

extern u32 D_09D63200_stage234[40];
extern u32 D_09D632F0_stage234[4];
extern u32 D_09D63300_stage234[8];
extern u32 D_09D63320_stage234[8];
extern u32 D_09D63340_stage234[8];
extern u32 D_09D63360_stage234[16];
extern u32 D_09D633A0_stage234[8];
extern u32 D_09D633C0_stage234[24];
extern u32 D_09D63420_stage234[8];
extern u32 D_09D63440_stage234[16];
extern u32 D_09D63480_stage234[32];
extern char D_09D63970_stage234[];

u32 D_09D63200_stage234[40] = {
    0x000000E1, 0x462BE000, 0xC2C80000, 0x465DE000,
    0x447A0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45FA0000, 0x00000000, 0x45BB8000,
    0x00000000, 0x000000E9, 0x45BD1000, 0xC2C80000,
    0x46561000, 0x447A0000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46192000, 0x00000000,
    0x45A28000, 0x00000000, 0x000000EC, 0x462A5000,
    0x00000000, 0x45BB8000, 0x43FA0000, 0x43FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x460A4800,
    0x00000000, 0x46322000, 0x0000671C, 0x00000000,
};

UnkRec50 D_09D632A0_stage234 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63970_stage234, 0, -1, 0xFFFF,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63200_stage234, 0,
        0, 0x00, 0x03, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D632F0_stage234[4] = {
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63300_stage234[8] = {
    0x00000002, 0x00000800, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63320_stage234[8] = {
    0x00000002, 0x40AFEDE0, 0x00000000, 0x00000000,
    0x460FC000, 0x00000000, 0x462D7000, 0x00000000,
};

u32 D_09D63340_stage234[8] = {
    0x00000002, 0x405F66F4, 0x00000000, 0x00000000,
    0x46322000, 0x00000000, 0x460E3000, 0x00000000,
};

u32 D_09D63360_stage234[16] = {
    0x00800603, (u32)&D_09D632F0_stage234, 0x01000002, (u32)&D_09D63300_stage234,
    0x02800001, 0x00000000, 0x04800001, 0x00000000,
    0x05800001, 0x00000000, 0x06800004, (u32)&D_09D63320_stage234,
    0x06800004, (u32)&D_09D63340_stage234, 0x03000001, 0x00000000,
};

u32 D_09D633A0_stage234[8] = {
    0x00000002, 0x00000000, 0x00000000, 0x00000000,
    0x460CA000, 0x00000000, 0x4601B000, 0x00000000,
};

u32 D_09D633C0_stage234[24] = {
    0x00000002, 0x00000000, 0x00000000, 0x00000000,
    0x462D9C00, 0x00000000, 0x463EF800, 0x00000000,
    0x00000002, 0x408BA058, 0x00000000, 0x00000000,
    0x45E10000, 0x00000000, 0x464B2000, 0x00000000,
    0x00000002, 0x40060A92, 0x00000000, 0x00000000,
    0x462F0000, 0x00000000, 0x45E42000, 0x00000000,
};

u32 D_09D63420_stage234[8] = {
    0x00800004, (u32)&D_09D633A0_stage234, 0x00800004, (u32)&D_09D633C0_stage234,
    0x02800004, (u32)&D_09D63420_stage234, 0x02800004, (u32)&D_09D63440_stage234,
};

u32 D_09D63440_stage234[16] = {
    0x00040008, (u32)&D_09D63360_stage234, (u32)&D_09D63420_stage234, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63480_stage234[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage234, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
