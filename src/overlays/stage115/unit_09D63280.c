/* unit_09D63280: module stage115 (ULES01213), data 0x09D63280-0x09D63700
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

extern u32 D_09D63280_stage115[2];
extern u32 D_09D63288_stage115[12];
extern u32 D_09D632B8_stage115[24];
extern u32 D_09D63318_stage115[54];
extern UnkRec20 D_09D633F0_stage115[2];
extern UnkRec40 D_09D63430_stage115[1];
extern u32 D_09D634B8_stage115[12];
extern u32 D_09D634E8_stage115[6];
extern u32 D_09D63500_stage115[8];
extern u32 D_09D63520_stage115[8];
extern u32 D_09D63540_stage115[8];
extern u32 D_09D63560_stage115[8];
extern u32 D_09D63580_stage115[8];
extern u32 D_09D635A0_stage115[8];
extern u32 D_09D635C0_stage115[16];
extern u32 D_09D63680_stage115[32];

u32 D_09D63280_stage115[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage115[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x463B8000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage115[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3ECCCCCD, 0x3ED9999A, 0x3EE66666, 0x00000000,
    0x3E99999A, 0x3EA66666, 0x3EB33333, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63318_stage115[54] = {
    0x0000006E, 0x46723000, 0xC4048000, 0x4639F000,
    0x43C80000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x462BE000, 0x452CA000, 0x4604D000,
    0x00000000, 0x00000070, 0x467A0000, 0xC47A0000,
    0x4607F000, 0x44480000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x4633B000, 0xC2480000,
    0x46755000, 0x000076C1, 0x00000076, 0x45713000,
    0xC47A0000, 0x46128000, 0x44BB8000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x45DCC000,
    0x00000000, 0x4650D800, 0x00006FA5, 0x00000077,
    0x4610B000, 0xC47A0000, 0x45B25000, 0x44BB8000,
    0x44FA0000, 0x00000000, 0x00000000, 0x00000000,
    0x46337800, 0x42400000, 0x46524400, 0x00006E39,
    0x00000000, 0x00000000,
};

UnkRec20 D_09D633F0_stage115[2] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001A,
        { 4359.0f, -1000.0f, 9376.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001A,
        { 9260.0f, -1000.0f, 7006.0f, 0.0f },
    },
};

UnkRec40 D_09D63430_stage115[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 9260.0f, -1000.0f, 5706.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000004,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D63470_stage115 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage115, 0, 0, 0x0007, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage115, &D_09D632B8_stage115,
    &D_09D63318_stage115, &D_09D633F0_stage115, &D_09D63430_stage115, 0x00, 0x04, 0,
    0x02, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D634B8_stage115[12] = {
    0x00800401, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03000001, 0x00000000,
    0x04000201, 0x00000000, 0x05800001, 0x00000000,
};

u32 D_09D634E8_stage115[6] = {
    0x02000000, 0x00000000, 0x01000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63500_stage115[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63520_stage115[8] = {
    0x00000002, 0x402AE714, 0x00000000, 0x00000000,
    0x46324800, 0x00000000, 0x4609F000, 0x00000000,
};

u32 D_09D63540_stage115[8] = {
    0x00000002, 0xBF0A8264, 0x00000000, 0x00000000,
    0x45EB9000, 0x00000000, 0x4623C800, 0x00000000,
};

u32 D_09D63560_stage115[8] = {
    0x00000002, 0xBF060A92, 0x00000000, 0x00000000,
    0x461AC000, 0x00000000, 0x461BE800, 0x00000000,
};

u32 D_09D63580_stage115[8] = {
    0x00000002, 0xBF32B8C3, 0x00000000, 0x00000000,
    0x4637E400, 0x00000000, 0x461CF000, 0x00000000,
};

u32 D_09D635A0_stage115[8] = {
    0x00000002, 0xBF137207, 0x00000000, 0x00000000,
    0x464AE800, 0x00000000, 0x460D2400, 0x00000000,
};

u32 D_09D635C0_stage115[16] = {
    0x03000006, (u32)&D_09D634E8_stage115, 0x04000006, 0x09D634EE,
    0x05000002, (u32)&D_09D63500_stage115, 0x06800004, (u32)&D_09D63520_stage115,
    0x06800004, (u32)&D_09D63540_stage115, 0x06800004, (u32)&D_09D63560_stage115,
    0x06800004, (u32)&D_09D63580_stage115, 0x06800004, (u32)&D_09D635A0_stage115,
};

u32 D_09D63600_stage115[4] = {
    0x00080006, (u32)&D_09D634B8_stage115, (u32)&D_09D635C0_stage115, 0x00000000,
};

u32 D_09D63610_stage115[28] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000007, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63680_stage115[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843710, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843710, 0x24A530B8, 0x0E2430B6, 0x24C63700,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63680_stage115, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
