/* unit_09D63200: module stage238 (ULES01213), data 0x09D63200-0x09D63500
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the tables of the stage descriptor (vtable slot 0x28) typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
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

extern u32 D_09D63200_stage238[28];
extern UnkRec20 D_09D63270_stage238[1];
extern UnkRec40 D_09D63290_stage238[1];
extern u32 D_09D63320_stage238[8];
extern u32 D_09D63340_stage238[12];
extern u32 D_09D63370_stage238[8];
extern u32 D_09D63390_stage238[8];
extern u32 D_09D633B0_stage238[8];
extern u32 D_09D633D0_stage238[8];
extern u32 D_09D633F0_stage238[8];
extern u32 D_09D63410_stage238[8];
extern u32 D_09D63430_stage238[12];
extern u32 D_09D63480_stage238[32];
extern char D_09D63970_stage238[];

u32 D_09D63200_stage238[28] = {
    0x000000EF, 0x461C4000, 0xC3FA0000, 0x45AF0000,
    0x43FA0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x4581B000, 0xC2A26666, 0x4664E800,
    0x00008000, 0x000000F1, 0x46192000, 0xC3FA0000,
    0x4680E800, 0x44FA0000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x44870000, 0x00000000,
    0x45898000, 0x000009F5, 0x00000000, 0x00000000,
};

UnkRec20 D_09D63270_stage238[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001D,
        { 10000.0f, -500.0f, 5600.0f, 0.0f },
    },
};

UnkRec40 D_09D63290_stage238[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 10000.0f, -155.0f, 5600.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

u32 D_09D632D0_stage238[20] = {
    0x00000000, 0x00000000, 0x00000000, (u32)&D_09D63970_stage238,
    0x00000000, 0xFFFF0001, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x00000000, 0x00000000,
    (u32)&D_09D63200_stage238, (u32)&D_09D63270_stage238, (u32)&D_09D63290_stage238, 0x01000200,
    0x00000001, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63320_stage238[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63340_stage238[12] = {
    0x00800602, (u32)&D_09D63320_stage238, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
};

u32 D_09D63370_stage238[8] = {
    0x00000002, 0x3FF5BE0B, 0x00000000, 0x00000000,
    0x463DD800, 0xC2480000, 0x461DD000, 0x00000000,
};

u32 D_09D63390_stage238[8] = {
    0x00000002, 0x40567751, 0x00000000, 0x00000000,
    0x463E5000, 0xC2480000, 0x46449000, 0x00000000,
};

u32 D_09D633B0_stage238[8] = {
    0x00000002, 0x00000000, 0x00000000, 0x00000000,
    0x4606B000, 0xC2480000, 0x45F91000, 0x00000000,
};

u32 D_09D633D0_stage238[8] = {
    0x00000002, 0x401C61AB, 0x00000000, 0x00000000,
    0x46022800, 0xC2480000, 0x46228000, 0x00000000,
};

u32 D_09D633F0_stage238[8] = {
    0x00000002, 0x3F060A92, 0x00000000, 0x00000000,
    0x45DF7000, 0xC2480000, 0x4637E800, 0x00000000,
};

u32 D_09D63410_stage238[8] = {
    0x00000002, 0x402D22FC, 0x00000000, 0x00000000,
    0x46354000, 0xC2480000, 0x45E42000, 0x00000000,
};

u32 D_09D63430_stage238[12] = {
    0x00800004, (u32)&D_09D63370_stage238, 0x00800004, (u32)&D_09D63390_stage238,
    0x00800004, (u32)&D_09D633B0_stage238, 0x00800004, (u32)&D_09D633D0_stage238,
    0x00800004, (u32)&D_09D633F0_stage238, 0x00800004, (u32)&D_09D63410_stage238,
};

u32 D_09D63460_stage238[8] = {
    0x00060006, (u32)&D_09D63340_stage238, (u32)&D_09D63430_stage238, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63480_stage238[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage238, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
