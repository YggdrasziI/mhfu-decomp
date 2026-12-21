/* unit_09D63280: module stage006 (ULES01213), data 0x09D63280-0x09D63480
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

extern u32 D_09D63280_stage006[14];
extern u32 D_09D63300_stage006[20];
extern u32 D_09D63350_stage006[3];
extern u32 D_09D6335C_stage006[3];
extern u32 D_09D63368_stage006[2];
extern u32 D_09D63370_stage006[10];
extern u32 D_09D63400_stage006[32];
extern char D_09D638F0_stage006[];

u32 D_09D63280_stage006[14] = {
    0x0000005F, 0x45E74000, 0x44548000, 0x4636D000,
    0x43FA0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x463F6800, 0x455AC000, 0x45F23000,
    0x0000C000, 0x00000000,
};

UnkRec48 D_09D632B8_stage006 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D638F0_stage006, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFF0009, 0xFFFF, 7, 0, 0, &D_09D63280_stage006, 0, 0, 0x00, 0x01, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63300_stage006[20] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06800001, 0x00000000, 0x07800001, 0x00000000,
    0x08000001, 0x00000000, 0x09800001, 0x00000000,
};

u32 D_09D63350_stage006[3] = {
    0x08000000, 0x00000000, 0x00000800,
};

u32 D_09D6335C_stage006[3] = {
    0x02000000, 0x00000000, 0x00000200,
};

u32 D_09D63368_stage006[2] = {
    0x00400000, 0x00000000,
};

u32 D_09D63370_stage006[10] = {
    0x00000206, (u32)&D_09D63350_stage006, 0x01000206, 0x09D63356,
    0x02000006, (u32)&D_09D6335C_stage006, 0x03000006, 0x09D63362,
    0x08000006, (u32)&D_09D63368_stage006,
};

u32 D_09D63398_stage006[6] = {
    0x0005000A, (u32)&D_09D63300_stage006, (u32)&D_09D63370_stage006, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D633B0_stage006[20] = {
    0x45CB2000, 0xC2C80000, 0x46473800, 0x00000000,
    0x460CA000, 0x44FA0000, 0x466A6000, 0x00000000,
    0x45CB2000, 0x43160000, 0x46473800, 0x00000000,
    0x00000800, 0x00000000, 0x00000800, 0x00000000,
    0x00000009, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63400_stage006[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage006, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
