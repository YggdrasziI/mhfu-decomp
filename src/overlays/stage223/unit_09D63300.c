/* unit_09D63300: module stage223 (ULES01213), data 0x09D63300-0x09D63580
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

extern u32 D_09D63300_stage223[4];
extern u32 D_09D63310_stage223[12];
extern u32 D_09D63340_stage223[24];
extern u32 D_09D633A0_stage223[26];
extern u32 D_09D63450_stage223[16];
extern u32 D_09D63500_stage223[32];

u32 D_09D63300_stage223[4] = {
    0x00000000, 0x00000080, 0x00000081, 0x00000021,
};

u32 D_09D63310_stage223[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x461C4000, 0x461DD000, 0x00020001,
};

u32 D_09D63340_stage223[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3EE66666, 0x3EE66666, 0x3EE66666, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D633A0_stage223[26] = {
    0x000000D9, 0x4664E800, 0xC2C80000, 0x464D7800,
    0x44480000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x45F21800, 0x41200000, 0x45F38000,
    0x00002000, 0x000000DA, 0x4652B000, 0xC2C80000,
    0x45CFC800, 0x44480000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x46149800, 0x42480000,
    0x46535400, 0x00008000,
};

UnkRec48 D_09D63408_stage223 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage223, 0, -1, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x0001, -1, &D_09D63310_stage223, &D_09D63340_stage223,
    &D_09D633A0_stage223, 0, 0, 0x00, 0x02, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

u32 D_09D63450_stage223[16] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06800001, 0x00000000, 0x07800001, 0x00000000,
};

u32 D_09D63490_stage223[4] = {
    0x00000008, (u32)&D_09D63450_stage223, 0x00000000, 0x00000000,
};

u32 D_09D634A0_stage223[8] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D634C0_stage223[4] = {
    0x45CB0000, 0x00000000, 0x4653D400, 0x00000000,
};

u32 D_09D634D0_stage223[12] = {
    0x45D2B000, 0x00000000, 0x4652A400, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63500_stage223[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage223, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
