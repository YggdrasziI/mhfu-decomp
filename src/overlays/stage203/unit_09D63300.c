/* unit_09D63300: module stage203 (ULES01213), data 0x09D63300-0x09D63680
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

/* Spot read with a 0x18-byte stride from descriptor field 0x10, count at 0x3E:
 * func_09AAF190_lobby_task (Spot: x, y, z, r), func_088CA558 (lhu at 2 and 0x16). */
typedef struct {
    u16 unk0;
    u16 unk2;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    u16 unk14;
    u16 unk16;
} UnkRec18;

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

extern u32 D_09D63300_stage203[4];
extern u32 D_09D63310_stage203[4];
extern u32 D_09D63320_stage203[4];
extern u32 D_09D63330_stage203[2];
extern u32 D_09D63338_stage203[2];
extern u32 D_09D63340_stage203[4];
extern u32 D_09D63368_stage203[4];
extern u32 D_09D63378_stage203[12];
extern u32 D_09D633A8_stage203[24];
extern UnkRec18 D_09D63408_stage203[1];
extern u32 D_09D63420_stage203[40];
extern UnkRec20 D_09D634C0_stage203[2];
extern UnkRec40 D_09D63500_stage203[1];
extern u32 D_09D63588_stage203[4];
extern u32 D_09D635A8_stage203[4];
extern u32 D_09D63600_stage203[32];

u32 D_09D63300_stage203[4] = {
    0x02100114, 0x05140409, 0x031E0D05, 0x000000FF,
};

u32 D_09D63310_stage203[4] = {
    0x02100114, 0x05140409, 0x031E0D05, 0x000000FF,
};

u32 D_09D63320_stage203[4] = {
    0x02110105, 0x0D08051E, 0x03230E05, 0x000000FF,
};

u32 D_09D63330_stage203[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63338_stage203[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63340_stage203[4] = {
    0x02110105, 0x0D08051E, 0x03200E08, 0x000000FF,
};

void *D_09D63350_stage203[6] = {
    D_09D63300_stage203, D_09D63310_stage203, D_09D63320_stage203, D_09D63330_stage203,
    D_09D63338_stage203, D_09D63340_stage203,
};

u32 D_09D63368_stage203[4] = {
    0x00000000, 0x00000001, 0x00000060, 0x00000000,
};

u32 D_09D63378_stage203[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D633A8_stage203[24] = {
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
};

UnkRec18 D_09D63408_stage203[1] = {
    { 0x0000, 0x0017, 11510.0f, -25.0f, 9740.0f, 450.0f, 0x4000, 0x0000 },
};

u32 D_09D63420_stage203[40] = {
    0x000000D2, 0x461AB000, 0x00000000, 0x46610000,
    0x447A0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x458FC000, 0x42180000, 0x460D6800,
    0x0000638E, 0x000000C9, 0x462BE000, 0xC2C80000,
    0x457A0000, 0x43FA0000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x4670A000, 0x00000000,
    0x460D6800, 0x0000C000, 0x000000CF, 0x4592E000,
    0x442F0000, 0x460BD800, 0x43FA0000, 0x43FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x463D1000,
    0x00000000, 0x462A5000, 0x0000C000, 0x00000000,
};

UnkRec20 D_09D634C0_stage203[2] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001A,
        { 9900.0f, 20.4f, 14400.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x0000007B, 0x0000000B,
        { 12200.0f, 0.0f, 13500.0f, 0.0f },
    },
};

UnkRec40 D_09D63500_stage203[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 9900.0f, 20.4f, 14400.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000002,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48 D_09D63540_stage203 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D63368_stage203, &D_09D63408_stage203, 0,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63378_stage203,
    &D_09D633A8_stage203, &D_09D63420_stage203, &D_09D634C0_stage203,
    &D_09D63500_stage203, 0x00, 0x03, 1, 0x02, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63588_stage203[4] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
};

u32 D_09D63598_stage203[4] = {
    0x00000002, (u32)&D_09D63588_stage203, 0x00000000, 0x00000000,
};

u32 D_09D635A8_stage203[4] = {
    0x05FF05FF, 0x0505FF05, 0xFF05FFFF, 0x00000000,
};

u32 D_09D635B8_stage203[10] = {
    0x45FA0000, 0x45BB8000, 0x44FA0000, 0x44FA0000,
    0x4530C000, 0x44BB8000, 0x00040003, (u32)&D_09D635A8_stage203,
    0x00000000, 0x00000000,
};

u32 D_09D635E0_stage203[8] = {
    0x4633D800, 0xC3350000, 0x46183000, 0x00000000,
    0x43E10000, 0x00000001, 0x00000005, 0x00000000,
};

u32 D_09D63600_stage203[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843690, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843690, 0x24A530B8, 0x0E2430B6, 0x24C63680,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63600_stage203, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
