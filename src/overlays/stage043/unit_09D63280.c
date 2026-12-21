/* unit_09D63280: module stage043 (ULES01213), data 0x09D63280-0x09D63500
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef float f32;

/* Spot read with a 0x18-byte stride from descriptor field 0x10, count at 0x3E:
 * func_09AAF190_lobby_task (Spot: x, y, z, r), func_088CA558 (lhu at 2 and 0x16). */
typedef struct {
    u16 unk0;
    u16 unk2;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    u16 unk14;
    u16 unk16;
} UnkRec18;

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

extern UnkRec18 D_09D63280_stage043[1];
extern u32 D_09D63298_stage043[14];
extern u32 D_09D63318_stage043[6];
extern u32 D_09D63330_stage043[12];
extern u32 D_09D63360_stage043[12];
extern u32 D_09D63390_stage043[8];
extern u32 D_09D633B0_stage043[4];
extern u32 D_09D63480_stage043[32];
extern char D_09D63970_stage043[];

UnkRec18 D_09D63280_stage043[1] = {
    { 0x0000, 0x0019, 9950.0f, 0.0f, 10000.0f, 300.0f, 0x4D90, 0x0000 },
};

u32 D_09D63298_stage043[14] = {
    0x0000002A, 0x45DAC000, 0xC3960000, 0x46202800,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x45FA0000, 0x00000000, 0x457A0000,
    0x0000E71D, 0x00000000,
};

UnkRec48 D_09D632D0_stage043 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63970_stage043, &D_09D63280_stage043, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 2, 0, 0, &D_09D63298_stage043,
    0, 0, 0x00, 0x01, 1, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63318_stage043[6] = {
    0x00000000, 0x00000000, 0x00000000, 0x008001FF,
    0x3CA3D70A, 0x3CA3D70A,
};

u32 D_09D63330_stage043[12] = {
    0x00800601, 0x00000000, 0x01800007, (u32)&D_09D63318_stage043,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
};

u32 D_09D63360_stage043[12] = {
    0x00000002, 0x3FFEADAF, 0x00000000, 0x00000000,
    0x46066000, 0x00000000, 0x4619E800, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
};

u32 D_09D63390_stage043[8] = {
    0x00000002, 0x00000000, 0x00000000, 0x00000000,
    0x4617E000, 0x00000000, 0x462F0000, 0x00000000,
};

u32 D_09D633B0_stage043[4] = {
    0x01800005, (u32)&D_09D63360_stage043, 0x01800004, (u32)&D_09D63390_stage043,
};

u32 D_09D633C0_stage043[4] = {
    0x00020006, (u32)&D_09D63330_stage043, (u32)&D_09D633B0_stage043, 0x00000000,
};

u32 D_09D633D0_stage043[44] = {
    0x00000001, 0x00000000, 0x00000000, 0x00000000,
    0x46179000, 0x00000000, 0x46228000, 0x00000000,
    0x00000000, 0x00000000, 0x3F060A92, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00000064, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63480_stage043[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage043, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
