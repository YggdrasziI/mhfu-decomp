/* unit_09D63380: module stage036 (ULES01213), data 0x09D63380-0x09D63680
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
typedef float f32;

/* Record read with a 0x40-byte stride from descriptor field 0x38, count at 0x40:
 * func_088840A8 (Entry: type, vectors a and b, unk30). */
typedef struct {
    s32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    f32 unk10[4];
    f32 unk20[4];
    s32 unk30;
    u32 unk34;
    u32 unk38;
    u32 unk3C;
} UnkRec40;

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

extern u32 D_09D63380_stage036[2];
extern u32 D_09D63388_stage036[12];
extern u32 D_09D633B8_stage036[24];
extern u32 D_09D63418_stage036[26];
extern UnkRec40 D_09D63480_stage036[2];
extern u32 D_09D63548_stage036[6];
extern u32 D_09D63560_stage036[12];
extern u32 D_09D63590_stage036[8];
extern u32 D_09D635B0_stage036[8];
extern u32 D_09D635D0_stage036[4];
extern u32 D_09D63600_stage036[32];

u32 D_09D63380_stage036[2] = {
    0x00000000, 0x00000009,
};

u32 D_09D63388_stage036[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x4627F800, 0x00000000,
    0x46108800, 0x43FA0000, 0x44160000, 0x00020001,
};

u32 D_09D633B8_stage036[24] = {
    0x3F19999A, 0x3F333333, 0x3F19999A, 0x00000000,
    0x3E19999A, 0x3E800000, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63418_stage036[26] = {
    0x00000021, 0x465AC000, 0x00000000, 0x457A0000,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x463B8000, 0x00000000, 0x466A6000,
    0x00005555, 0x00000023, 0x460CA000, 0xC2C80000,
    0x46872800, 0x443B8000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x4640CC00, 0xC1DC0000,
    0x460E9400, 0x0000E000,
};

UnkRec40 D_09D63480_stage036[2] = {
    {
        0x00000004, 0x00000000, 0x00000000, 0x00000000,
        { 11571.8f, 0.0f, 9511.3f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x0000001E,
        0x00000000, 0x00000000, 0x00000000,
    },
    {
        0x00000005, 0x00000000, 0x00000000, 0x00000000,
        { 8259.8f, 200.0f, 12006.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x0000001E,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D63500_stage036 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63380_stage036, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 8, &D_09D63388_stage036, &D_09D633B8_stage036,
    &D_09D63418_stage036, 0, &D_09D63480_stage036, 0x00, 0x02, 0, 0x00, 0x02,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63548_stage036[6] = {
    0x00000000, 0x00000000, 0x00000000, 0x008001FF,
    0x3CA3D70A, 0x3CA3D70A,
};

u32 D_09D63560_stage036[12] = {
    0x00800601, 0x00000000, 0x01800007, (u32)&D_09D63548_stage036,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
};

u32 D_09D63590_stage036[8] = {
    0x00000002, 0x400EFA36, 0x00000000, 0x00000000,
    0x46192000, 0x00000000, 0x45ABE000, 0x00000000,
};

u32 D_09D635B0_stage036[8] = {
    0x00000002, 0x4011361E, 0x00000000, 0x00000000,
    0x46354000, 0x00000000, 0x464CB000, 0x00000000,
};

u32 D_09D635D0_stage036[4] = {
    0x09800004, (u32)&D_09D63590_stage036, 0x09800004, (u32)&D_09D635B0_stage036,
};

u32 D_09D635E0_stage036[8] = {
    0x00020006, (u32)&D_09D63560_stage036, (u32)&D_09D635D0_stage036, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63600_stage036[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843690, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843690, 0x24A530B8, 0x0E2430B6, 0x24C63680,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63600_stage036, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
