/* unit_09D63300: module stage227 (ULES01213), data 0x09D63300-0x09D63580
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

extern u32 D_09D63300_stage227[14];
extern u32 D_09D63380_stage227[24];
extern u32 D_09D634A0_stage227[16];
extern u32 D_09D63500_stage227[32];
extern char D_09D639F0_stage227[];

u32 D_09D63300_stage227[14] = {
    0x000000E4, 0x45E59800, 0x00000000, 0x4643B000,
    0x44160000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x46620400, 0x00000000, 0x46453C00,
    0x0000A000, 0x00000000,
};

UnkRec48 D_09D63338_stage227 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D639F0_stage227, 0, -1, 0xFFFF, 0x0000FFFF,
    0xFFFF0001, 0x00020003, 0xFFFF, 5, 0, 0, &D_09D63300_stage227, 0, 0, 0x00, 0x01, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63380_stage227[24] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06800001, 0x00000000, 0x07800001, 0x00000000,
    0x08800001, 0x00000000, 0x09800001, 0x00000000,
    0x0A800001, 0x00000000, 0x0B800001, 0x00000000,
};

u32 D_09D633E0_stage227[4] = {
    0x0000000C, (u32)&D_09D63380_stage227, 0x00000000, 0x00000000,
};

u32 D_09D633F0_stage227[8] = {
    0x00140002, 0x00000000, 0x00000000, 0x00000000,
    0x461C4000, 0x42C80000, 0x461C4000, 0x00000000,
};

u32 D_09D63410_stage227[20] = {
    0x4611B400, 0xC2C80000, 0x45EE5000, 0x00000000,
    0x4631E000, 0x44FA0000, 0x4631E000, 0x00000000,
    0x4611B400, 0x43160000, 0x45EE5000, 0x00000000,
    0x00000800, 0x00000000, 0x00000400, 0x00000000,
    0x00000003, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63460_stage227[16] = {
    0x00000001, 0x00000000, 0x00000000, 0x00000000,
    0x4611B400, 0x00000000, 0x45EE5000, 0x00000000,
    0x4631E000, 0x43C80000, 0x4631E000, 0x00000000,
    0x45800000, 0x43960000, 0x45800000, 0x00000000,
};

u32 D_09D634A0_stage227[16] = {
    0x44C80000, 0x43660000, 0x45A5A000, 0x00000000,
    0x457A0000, 0x43960000, 0x45C1C000, 0x00000000,
    0x44FA0000, 0x43160000, 0x45D61000, 0x00000000,
    0x44FA0000, 0x43480000, 0x455AC000, 0x00000000,
};

u32 D_09D634E0_stage227[8] = {
    0x01F40000, 0x00000004, (u32)&D_09D634A0_stage227, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63500_stage227[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage227, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
