/* unit_09D63280: module stage245 (ULES01213), data 0x09D63280-0x09D63500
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

extern u32 D_09D63280_stage245[4];
extern u32 D_09D632C0_stage245[24];
extern u32 D_09D63320_stage245[26];
extern u32 D_09D633D0_stage245[8];
extern u32 D_09D633F0_stage245[3];
extern u32 D_09D633FC_stage245[3];
extern u32 D_09D63408_stage245[14];
extern u32 D_09D63480_stage245[32];

u32 D_09D63280_stage245[4] = {
    0x00000000, 0x00000204, 0x00000010, 0x00000000,
};

u32 D_09D63290_stage245[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632C0_stage245[24] = {
    0x3F000000, 0x3EE147AE, 0x3ED70A3D, 0x00000000,
    0x3DA3D70A, 0x3DB851EC, 0x3DCCCCCD, 0x00000000,
    0x3F000000, 0x3EE147AE, 0x3ED70A3D, 0x00000000,
    0x3F000000, 0x3E99999A, 0x3E4CCCCD, 0x00000000,
    0x3F000000, 0x3EE147AE, 0x3ED70A3D, 0x00000000,
    0x3F800000, 0x3F000000, 0x3ECCCCCD, 0x00000000,
};

u32 D_09D63320_stage245[26] = {
    0x000000EF, 0x46516000, 0xC3FA0000, 0x46723000,
    0x447A0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x4557A000, 0xC2A00000, 0x4512E000,
    0x00001B06, 0x000000F6, 0x45B3B000, 0x00000000,
    0x4573C000, 0x43FA0000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x45E74000, 0x00000000,
    0x465DE000, 0x00008000,
};

UnkRec48 D_09D63388_stage245 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage245, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, &D_09D632C0_stage245, &D_09D63320_stage245,
    0, 0, 0x02, 0x02, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D633D0_stage245[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x4633B000, 0x00000000, 0x453B8000, 0x00000000,
};

u32 D_09D633F0_stage245[3] = {
    0x04000000, 0x00000000, 0x00000200,
};

u32 D_09D633FC_stage245[3] = {
    0x00000000, 0x00000100, 0x00000000,
};

u32 D_09D63408_stage245[14] = {
    0x00800602, (u32)&D_09D633D0_stage245, 0x01000006, (u32)&D_09D633F0_stage245,
    0x02800001, 0x00000000, 0x03000006, 0x09D633F6,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06000006, (u32)&D_09D633FC_stage245,
};

u32 D_09D63440_stage245[16] = {
    0x00000007, (u32)&D_09D63408_stage245, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63480_stage245[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage245, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
