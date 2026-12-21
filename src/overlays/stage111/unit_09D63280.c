/* unit_09D63280: module stage111 (ULES01213), data 0x09D63280-0x09D63600
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;

/* Record read with a 0x20-byte stride from descriptor field 0x34, count at 0x3F:
 * func_088CA558, func_088CA39C (Rec), func_088C6D2C; unk10 is the vector read
 * with lv.q by func_08884E44 (through func_088C6BCC). */
typedef struct {
    u32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    f32 unk10[4];
} UnkRec20;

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

extern u32 D_09D63280_stage111[2];
extern u32 D_09D63288_stage111[12];
extern u32 D_09D632B8_stage111[24];
extern u32 D_09D63318_stage111[42];
extern UnkRec20 D_09D633C0_stage111[2];
extern u32 D_09D63450_stage111[8];
extern u32 D_09D63470_stage111[16];
extern u32 D_09D634B0_stage111[8];
extern u32 D_09D634D0_stage111[2];
extern u32 D_09D63508_stage111[8];
extern u32 D_09D63580_stage111[32];

u32 D_09D63280_stage111[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage111[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage111[24] = {
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3ECF5C29, 0x3ECCCCCD, 0x3EE3D70A, 0x00000000,
    0x3E9C28F6, 0x3EA66666, 0x3EB0A3D7, 0x00000000,
    0x3DA3D70A, 0x3DCCCCCD, 0x3DF5C28F, 0x00000000,
    0x3E3851EC, 0x3E4CCCCD, 0x3E6147AE, 0x00000000,
};

u32 D_09D63318_stage111[42] = {
    0x0000006E, 0x45D42000, 0xC47A0000, 0x464A0000,
    0x44BB8000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x464FD000, 0xC1600000, 0x46309000,
    0x0000C000, 0x00000070, 0x468C7000, 0x00000000,
    0x45A46800, 0x44BB8000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46610000, 0xC1200000,
    0x46629000, 0x00008AAB, 0x00000074, 0x461C8C00,
    0x00000000, 0x444DC000, 0x44BB8000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x4641C000,
    0xC3340000, 0x467A0000, 0x00008000, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec20 D_09D633C0_stage111[2] = {
    {
        0x0000002A, 0x00000006, 0x0000004D, 0x00000018,
        { 9000.3f, 1118.6f, 200.0f, 0.0f },
    },
    {
        0x0000002A, 0x00000006, 0x0000004D, 0x00000009,
        { 8710.3f, 1118.6f, 6500.0f, 0.0f },
    },
};

UnkRec50 D_09D63400_stage111 = {
    {
        0x00000000, 0x00000001, 0x00000000, &D_09D63280_stage111, 0, 0, 0x0003,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage111,
        &D_09D632B8_stage111, &D_09D63318_stage111, &D_09D633C0_stage111, 0, 0x00, 0x03,
        0, 0x02, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D63450_stage111[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63470_stage111[16] = {
    0x00800401, 0x00000000, 0x01000002, (u32)&D_09D63450_stage111,
    0x02FE0001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06800001, 0x00000000, 0x07800001, 0x00000000,
};

u32 D_09D634B0_stage111[8] = {
    0x00000002, 0x00000400, 0x00000000, 0x00000000,
    0x468CA000, 0x00000000, 0x469C4000, 0x00000000,
};

u32 D_09D634D0_stage111[2] = {
    0x04800002, (u32)&D_09D634B0_stage111,
};

u32 D_09D634D8_stage111[4] = {
    0x00010008, (u32)&D_09D63470_stage111, (u32)&D_09D634D0_stage111, 0x00000000,
};

u32 D_09D634E8_stage111[8] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000003, 0x00000000, 0x00000000,
};

u32 D_09D63508_stage111[8] = {
    0xFF08FFFF, 0x09FFFFFF, 0xFFFF0607, 0x0EFF050A,
    0xFF0B0505, 0xFFFF0C0D, 0x000000FF, 0x00000000,
};

u32 D_09D63528_stage111[22] = {
    0x45FA0000, 0x457A0000, 0x44FA0000, 0x44FA0000,
    0x4530C000, 0x457A0000, 0x00050005, (u32)&D_09D63508_stage111,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63580_stage111[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage111, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
