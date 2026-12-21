/* unit_09D63280: module stage094 (ULES01213), data 0x09D63280-0x09D63600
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

extern u32 D_09D63280_stage094[2];
extern u32 D_09D63288_stage094[12];
extern u32 D_09D632B8_stage094[24];
extern u32 D_09D63318_stage094[42];
extern UnkRec20 D_09D633C0_stage094[1];
extern u32 D_09D63428_stage094[20];
extern u32 D_09D63478_stage094[2];
extern u32 D_09D63480_stage094[8];
extern u32 D_09D634A0_stage094[6];
extern u32 D_09D63580_stage094[32];

u32 D_09D63280_stage094[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage094[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x461C4000, 0x462BE000, 0x00020001,
};

u32 D_09D632B8_stage094[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3ECCCCCD, 0x3F000000, 0x00000000,
    0x3E99999A, 0x3ECCCCCD, 0x3F000000, 0x00000000,
    0x3E99999A, 0x3ECCCCCD, 0x3F000000, 0x00000000,
    0x3E99999A, 0x3ECCCCCD, 0x3F000000, 0x00000000,
};

u32 D_09D63318_stage094[42] = {
    0x0000005D, 0x46435000, 0x44AF0000, 0x46386000,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x45E42000, 0x00000000, 0x463EA000,
    0x000071C7, 0x0000005D, 0x4607F000, 0xC2C80000,
    0x45EA6000, 0x43FA0000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x45D16000, 0x44048000,
    0x46034000, 0x00005555, 0x0000005F, 0x45ABE000,
    0x44AF0000, 0x4636D000, 0x43FA0000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x45D2F000,
    0x44B54000, 0x45EA6000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec20 D_09D633C0_stage094[1] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001A,
        { 5500.0f, 1400.0f, 11700.0f, 0.0f },
    },
};

UnkRec48 D_09D633E0_stage094 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D63280_stage094, 0, 5, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage094, &D_09D632B8_stage094,
    &D_09D63318_stage094, &D_09D633C0_stage094, 0, 0x03, 0x03, 0, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63428_stage094[20] = {
    0x00800401, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04000001, 0x00000000, 0x05800001, 0x00000000,
    0x06000201, 0x00000000, 0x08800001, 0x00000000,
    0x07000001, 0x00000000, 0x09000001, 0x00000000,
};

u32 D_09D63478_stage094[2] = {
    0x01000000, 0x00000000,
};

u32 D_09D63480_stage094[8] = {
    0x02000000, 0x00000000, 0x00000000, 0x00000000,
    0x447A0000, 0x471C4000, 0x461C4000, 0x00000000,
};

u32 D_09D634A0_stage094[6] = {
    0x00000001, 0x00000000, 0x02800006, (u32)&D_09D63478_stage094,
    0x03000209, (u32)&D_09D63480_stage094,
};

u32 D_09D634B8_stage094[6] = {
    0x0003000A, (u32)&D_09D63428_stage094, (u32)&D_09D634A0_stage094, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D634D0_stage094[44] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x461C4000, 0x457A0000, 0x461C4000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00000200, 0x00000003, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63580_stage094[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage094, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
