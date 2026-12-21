/* unit_09D63280: module stage232 (ULES01213), data 0x09D63280-0x09D63480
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

extern u32 D_09D63280_stage232[16];
extern UnkRec20 D_09D632C0_stage232[1];
extern u32 D_09D63328_stage232[6];
extern u32 D_09D63370_stage232[16];
extern u32 D_09D63400_stage232[32];
extern char D_09D638F0_stage232[];

u32 D_09D63280_stage232[16] = {
    0x000000E7, 0x462BD000, 0xC2C80000, 0x459DF000,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x462E2C00, 0x00000000, 0x4661B800,
    0x0000A000, 0x00000000, 0x00000000, 0x00000000,
};

UnkRec20 D_09D632C0_stage232[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001D,
        { 10996.0f, 0.0f, 5054.0f, 0.0f },
    },
};

UnkRec48 D_09D632E0_stage232 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D638F0_stage232, 0, 2, 0x0001, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63280_stage232,
    &D_09D632C0_stage232, 0, 0x03, 0x01, 0, 0x01, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

u32 D_09D63328_stage232[6] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02000001, 0x00000000,
};

u32 D_09D63340_stage232[4] = {
    0x00000003, (u32)&D_09D63328_stage232, 0x00000000, 0x00000000,
};

u32 D_09D63350_stage232[8] = {
    0x00050001, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63370_stage232[16] = {
    0x462BE000, 0x00000000, 0x45CB2000, 0x00000000,
    0x45FA0000, 0x00000000, 0x46147000, 0x00000000,
    0x465AC000, 0x00000000, 0x46147000, 0x00000000,
    0x462BE000, 0x00000000, 0x46435000, 0x00000000,
};

u32 D_09D633B0_stage232[20] = {
    0x00040000, (u32)&D_09D63370_stage232, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63400_stage232[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage232, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
