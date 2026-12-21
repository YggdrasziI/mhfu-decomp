/* unit_09D63280: module stage202 (ULES01213), data 0x09D63280-0x09D63580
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

extern u32 D_09D63280_stage202[2];
extern u32 D_09D63288_stage202[12];
extern u32 D_09D632B8_stage202[24];
extern u32 D_09D63318_stage202[42];
extern UnkRec20 D_09D633C0_stage202[1];
extern UnkRec40 D_09D633E0_stage202[1];
extern u32 D_09D63468_stage202[6];
extern u32 D_09D63490_stage202[6];
extern u32 D_09D63500_stage202[32];

u32 D_09D63280_stage202[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage202[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage202[24] = {
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
};

u32 D_09D63318_stage202[42] = {
    0x000000C9, 0x464B2000, 0x00000000, 0x46761800,
    0x437A0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45C80000, 0x00000000, 0x4619E800,
    0x00004000, 0x000000CC, 0x460CA000, 0x00000000,
    0x45866000, 0x437A0000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x461D5800, 0x40F66666,
    0x45FC0800, 0x000071C7, 0x000000CE, 0x45C35000,
    0xC3FA0000, 0x46674000, 0x44FA0000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x461C4000,
    0x41100000, 0x45CB2000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec20 D_09D633C0_stage202[1] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001D,
        { 7520.3f, -254.0f, 13524.8f, 0.0f },
    },
};

UnkRec40 D_09D633E0_stage202[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 6250.0f, -254.0f, 14800.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000005,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D63420_stage202 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage202, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage202, &D_09D632B8_stage202,
    &D_09D63318_stage202, &D_09D633C0_stage202, &D_09D633E0_stage202, 0x00, 0x03, 0,
    0x01, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63468_stage202[6] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000,
};

u32 D_09D63480_stage202[4] = {
    0x00000003, (u32)&D_09D63468_stage202, 0x00000000, 0x00000000,
};

u32 D_09D63490_stage202[6] = {
    0xFFFF0603, 0xFFFF0304, 0xFF0306FF, 0x060405FF,
    0x03FFFFFF, 0x00000000,
};

u32 D_09D634A8_stage202[22] = {
    0x45DAC000, 0x45BB8000, 0x44FA0000, 0x44FA0000,
    0x4530C000, 0x44898000, 0x00050004, (u32)&D_09D63490_stage202,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63500_stage202[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage202, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
