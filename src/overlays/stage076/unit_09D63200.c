/* unit_09D63200: module stage076 (ULES01213), data 0x09D63200-0x09D63600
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

extern u32 D_09D63200_stage076[6];
extern u32 D_09D63218_stage076[12];
extern u32 D_09D63248_stage076[24];
extern u32 D_09D632A8_stage076[26];
extern UnkRec20 D_09D63310_stage076[2];
extern UnkRec40 D_09D63350_stage076[2];
extern u32 D_09D63418_stage076[3];
extern u32 D_09D63424_stage076[3];
extern u32 D_09D63430_stage076[4];
extern u32 D_09D63440_stage076[30];
extern u32 D_09D634B8_stage076[3];
extern u32 D_09D634C4_stage076[3];
extern u32 D_09D634D0_stage076[3];
extern u32 D_09D634DC_stage076[3];
extern u32 D_09D634E8_stage076[14];
extern u32 D_09D63580_stage076[32];

u32 D_09D63200_stage076[6] = {
    0x00000000, 0x00000020, 0x00000001, 0x00000081,
    0x00000020, 0x00000000,
};

u32 D_09D63218_stage076[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63248_stage076[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D632A8_stage076[26] = {
    0x000000A7, 0x460D9000, 0xC4020000, 0x4593D000,
    0x43FA0000, 0x451C4000, 0x00000000, 0x00000000,
    0x00000000, 0x465F7000, 0x00000000, 0x464B2000,
    0x0000A000, 0x0000004D, 0x462F0000, 0xC4368000,
    0x46674000, 0x43C80000, 0x451C4000, 0x00000000,
    0x00000000, 0x00000000, 0x45DCF000, 0xC30C0000,
    0x458CA000, 0x00000000,
};

UnkRec20 D_09D63310_stage076[2] = {
    {
        0x00000000, 0x00000006, 0x0000007A, 0x0000001C,
        { 11200.0f, -200.0f, 14800.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x0000007A, 0x0000001C,
        { 9000.0f, -200.0f, 4600.0f, 0.0f },
    },
};

UnkRec40 D_09D63350_stage076[2] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 9000.0f, -200.0f, 4600.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 11200.0f, -200.0f, 14800.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D633D0_stage076 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63200_stage076, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63218_stage076, &D_09D63248_stage076,
    &D_09D632A8_stage076, &D_09D63310_stage076, &D_09D63350_stage076, 0x01, 0x02, 0,
    0x02, 0x02, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63418_stage076[3] = {
    0x08000000, 0x00000000, 0x00000400,
};

u32 D_09D63424_stage076[3] = {
    0x02000000, 0x00000000, 0x00000000,
};

u32 D_09D63430_stage076[4] = {
    0x0000FF00, 0xFF000000, 0x00000000, 0x00000000,
};

u32 D_09D63440_stage076[30] = {
    0x00800401, 0x00000000, 0x01000206, (u32)&D_09D63418_stage076,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04000206, 0x09D6341E, 0x05800001, 0x00000000,
    0x06800001, 0x00000000, 0x07000001, 0x00000000,
    0x08800001, 0x00000000, 0x09800001, 0x00000000,
    0x0A000206, (u32)&D_09D63424_stage076, 0x0B000001, 0x00000000,
    0x0C000212, (u32)&D_09D63430_stage076, 0x0D000212, 0x09D63436,
    0x0E000001, 0x00000000,
};

u32 D_09D634B8_stage076[3] = {
    0x00000000, 0x00000400, 0x04000000,
};

u32 D_09D634C4_stage076[3] = {
    0x00000000, 0x00000200, 0x04000000,
};

u32 D_09D634D0_stage076[3] = {
    0x00000000, 0x00000200, 0x04000000,
};

u32 D_09D634DC_stage076[3] = {
    0x02000000, 0x00000000, 0x00000000,
};

u32 D_09D634E8_stage076[14] = {
    0x03000006, (u32)&D_09D634B8_stage076, 0x04000006, 0x09D634BE,
    0x05000006, (u32)&D_09D634C4_stage076, 0x06000006, 0x09D634CA,
    0x07000006, (u32)&D_09D634D0_stage076, 0x08000006, 0x09D634D6,
    0x0A000206, (u32)&D_09D634DC_stage076,
};

u32 D_09D63520_stage076[24] = {
    0x0007000F, (u32)&D_09D63440_stage076, (u32)&D_09D634E8_stage076, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63580_stage076[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage076, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
