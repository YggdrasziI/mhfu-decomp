/* unit_09D63200: module stage244 (ULES01213), data 0x09D63200-0x09D63480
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

extern u32 D_09D63200_stage244[26];
extern u32 D_09D632B0_stage244[8];
extern u32 D_09D632D0_stage244[2];
extern u32 D_09D632D8_stage244[14];
extern u32 D_09D63310_stage244[8];
extern u32 D_09D63330_stage244[8];
extern u32 D_09D63350_stage244[8];
extern u32 D_09D63370_stage244[6];
extern u32 D_09D63400_stage244[32];
extern char D_09D638F0_stage244[];

u32 D_09D63200_stage244[26] = {
    0x000000F0, 0x46007000, 0xC3FA0000, 0x459F6000,
    0x43FA0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x461AB000, 0xC2F00000, 0x46228000,
    0x00009C72, 0x000000F3, 0x461C4000, 0xC3FA0000,
    0x467A0000, 0x43FA0000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x466CB800, 0x00000000,
    0x460A4800, 0x0000F60B,
};

UnkRec48 D_09D63268_stage244 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D638F0_stage244, 0, 1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63200_stage244, 0, 0, 0x00, 0x02, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D632B0_stage244[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D632D0_stage244[2] = {
    0x02000000, 0x00000000,
};

u32 D_09D632D8_stage244[14] = {
    0x00800602, (u32)&D_09D632B0_stage244, 0x01000006, (u32)&D_09D632D0_stage244,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06800001, 0x00000000,
};

u32 D_09D63310_stage244[8] = {
    0x00000002, 0x4032B8C3, 0x00000000, 0x00000000,
    0x46629000, 0xC2480000, 0x4652F000, 0x00000000,
};

u32 D_09D63330_stage244[8] = {
    0x00000002, 0x406A927F, 0x00000000, 0x00000000,
    0x45D16000, 0xC2480000, 0x463EA000, 0x00000000,
};

u32 D_09D63350_stage244[8] = {
    0x00000002, 0x40490FDB, 0x00000000, 0x00000000,
    0x45BB8000, 0xC2480000, 0x4607F000, 0x00000000,
};

u32 D_09D63370_stage244[6] = {
    0x00800004, (u32)&D_09D63310_stage244, 0x00800004, (u32)&D_09D63330_stage244,
    0x00800004, (u32)&D_09D63350_stage244,
};

u32 D_09D63388_stage244[30] = {
    0x00030007, (u32)&D_09D632D8_stage244, (u32)&D_09D63370_stage244, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63400_stage244[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage244, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
