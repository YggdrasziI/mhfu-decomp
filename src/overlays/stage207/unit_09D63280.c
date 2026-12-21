/* unit_09D63280: module stage207 (ULES01213), data 0x09D63280-0x09D63500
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

/* Stage descriptor (UnkRec48) followed by 0x8 bytes
 * under the same label that no code proves: kept raw. */
typedef struct {
    UnkRec48 unk0;
    u32 unk48[2];
} UnkRec50;

extern u32 D_09D63280_stage207[28];
extern UnkRec20 D_09D632F0_stage207[1];
extern UnkRec40 D_09D63310_stage207[1];
extern u32 D_09D633A0_stage207[8];
extern u32 D_09D633C0_stage207[2];
extern u32 D_09D633C8_stage207[16];
extern u32 D_09D63480_stage207[32];
extern char D_09D63970_stage207[];

u32 D_09D63280_stage207[28] = {
    0x000000CB, 0x4644E000, 0x00000000, 0x462BE000,
    0x43AF0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45AF5000, 0x00000000, 0x460BEC00,
    0x00004000, 0x000000CE, 0x460D9000, 0x00000000,
    0x45E10000, 0x43960000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x460E3000, 0x00000000,
    0x464B2000, 0x00008000, 0x00000000, 0x00000000,
};

UnkRec20 D_09D632F0_stage207[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001C,
        { 9060.0f, 0.0f, 7200.0f, 0.0f },
    },
};

UnkRec40 D_09D63310_stage207[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 9060.0f, 0.0f, 7200.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000009,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec50 D_09D63350_stage207 = {
    {
        0x00000000, 0x00000001, 0x00000000, &D_09D63970_stage207, 0, 0, 0x0003,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63280_stage207,
        &D_09D632F0_stage207, &D_09D63310_stage207, 0x00, 0x02, 0, 0x01, 0x01,
        { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D633A0_stage207[8] = {
    0x00000002, 0x00004000, 0x00000000, 0x00000000,
    0x4617E000, 0x00000000, 0x46115000, 0x00000000,
};

u32 D_09D633C0_stage207[2] = {
    0x01000000, 0x00000000,
};

u32 D_09D633C8_stage207[16] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02000002, (u32)&D_09D633A0_stage207, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
    0x06800001, 0x00000000, 0x07000006, (u32)&D_09D633C0_stage207,
};

u32 D_09D63408_stage207[4] = {
    0x00000008, (u32)&D_09D633C8_stage207, 0x00000000, 0x00000000,
};

u32 D_09D63418_stage207[26] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000003, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63480_stage207[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage207, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
