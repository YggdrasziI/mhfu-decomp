/* unit_09D63280: module stage031 (ULES01213), data 0x09D63280-0x09D63480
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

extern u32 D_09D63280_stage031[26];
extern u32 D_09D63330_stage031[8];
extern u32 D_09D63350_stage031[8];
extern u32 D_09D63370_stage031[12];
extern u32 D_09D63400_stage031[32];
extern char D_09D638F0_stage031[];

u32 D_09D63280_stage031[26] = {
    0x0000000A, 0x466A6000, 0x41C80000, 0x464A5800,
    0x43480000, 0x43480000, 0x00000000, 0x00000000,
    0x00000000, 0x458CA000, 0xBFE66666, 0x45DAC000,
    0x00004000, 0x0000000C, 0x461EE800, 0x41C80000,
    0x46192000, 0x43480000, 0x43480000, 0x00000000,
    0x00000000, 0x00000000, 0x45ED8000, 0x44D48000,
    0x46354000, 0x0000C000,
};

UnkRec48 D_09D632E8_stage031 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D638F0_stage031, 0, -1, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63280_stage031, 0, 0, 0x00, 0x02, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63330_stage031[8] = {
    0x00000002, 0x00001000, 0x00000000, 0x00000000,
    0x4620F000, 0x00000000, 0x46480000, 0x00000000,
};

u32 D_09D63350_stage031[8] = {
    0x00000002, 0x00000800, 0x00000000, 0x00000000,
    0x4681B000, 0x00000000, 0x45C1C000, 0x00000000,
};

u32 D_09D63370_stage031[12] = {
    0x00000601, 0x00000000, 0x01800001, 0x00000000,
    0x02000002, (u32)&D_09D63330_stage031, 0x03800001, 0x00000000,
    0x04000002, (u32)&D_09D63350_stage031, 0x05800001, 0x00000000,
};

u32 D_09D633A0_stage031[4] = {
    0x00000006, (u32)&D_09D63370_stage031, 0x00000000, 0x00000000,
};

u32 D_09D633B0_stage031[20] = {
    0x00080000, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63400_stage031[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage031, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
