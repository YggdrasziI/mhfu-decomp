/* unit_09D63280: module stage239 (ULES01213), data 0x09D63280-0x09D63680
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

extern u32 D_09D63280_stage239[4];
extern u32 D_09D63290_stage239[4];
extern u32 D_09D632A0_stage239[4];
extern u32 D_09D632B0_stage239[2];
extern u32 D_09D632B8_stage239[2];
extern u32 D_09D632C0_stage239[4];
extern u32 D_09D632E8_stage239[4];
extern u32 D_09D632F8_stage239[12];
extern u32 D_09D63358_stage239[40];
extern UnkRec18 D_09D633F8_stage239[1];
extern u32 D_09D63410_stage239[52];
extern UnkRec20 D_09D634E0_stage239[2];
extern u32 D_09D63568_stage239[3];
extern u32 D_09D63574_stage239[3];
extern u32 D_09D63580_stage239[18];
extern u32 D_09D63600_stage239[32];

u32 D_09D63280_stage239[4] = {
    0x05090119, 0x080F0712, 0x00FF0621, 0x00000000,
};

u32 D_09D63290_stage239[4] = {
    0x05090119, 0x080F0712, 0x00FF0621, 0x00000000,
};

u32 D_09D632A0_stage239[4] = {
    0x07140412, 0x06240818, 0x00FF0B02, 0x00000000,
};

u32 D_09D632B0_stage239[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D632B8_stage239[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D632C0_stage239[4] = {
    0x07140412, 0x06240815, 0x00FF0B05, 0x00000000,
};

void *D_09D632D0_stage239[6] = {
    D_09D63280_stage239, D_09D63290_stage239, D_09D632A0_stage239, D_09D632B0_stage239,
    D_09D632B8_stage239, D_09D632C0_stage239,
};

u32 D_09D632E8_stage239[4] = {
    0x00000000, 0x00000001, 0x00000004, 0x00000010,
};

u32 D_09D632F8_stage239[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x45FA0000, 0x00000000,
    0x45FA0000, 0x4625A000, 0x46273000, 0x00020001,
};

u32 D_09D63328_stage239[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x45FA0000, 0x00000000,
    0x45FA0000, 0x4625A000, 0x46273000, 0x00040003,
};

u32 D_09D63358_stage239[40] = {
    0x3ECCCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
};

UnkRec18 D_09D633F8_stage239[1] = {
    { 0x0000, 0x0017, 3700.0f, -130.0f, 7150.0f, 300.0f, 0xD1C8, 0x0000 },
};

u32 D_09D63410_stage239[52] = {
    0x000000EE, 0x4530E000, 0xC2C80000, 0x467AC800,
    0x44480000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x461C4000, 0xC3150000, 0x45C1C000,
    0x00000000, 0x000000F0, 0x46354000, 0xC2C80000,
    0x449C4000, 0x44480000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x45A41000, 0xC2F00000,
    0x463B8000, 0x00007DDE, 0x000000F3, 0x46309000,
    0xC2C80000, 0x4641C000, 0x44480000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x45E5B000,
    0xC205999A, 0x45A5A000, 0x000031C7, 0x000000F5,
    0x44B54000, 0xC2C80000, 0x44C1C000, 0x44480000,
    0x447A0000, 0x00000000, 0x00000000, 0x00000000,
    0x46467000, 0x00000000, 0x4661C800, 0x0000A38E,
};

UnkRec20 D_09D634E0_stage239[2] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001A,
        { 2830.0f, -80.0f, 16050.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001A,
        { 11300.0f, -80.0f, 12400.0f, 0.0f },
    },
};

UnkRec48 D_09D63520_stage239 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D632E8_stage239, &D_09D633F8_stage239, 0,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D632F8_stage239,
    &D_09D63358_stage239, &D_09D63410_stage239, &D_09D634E0_stage239, 0, 0x01, 0x04, 1,
    0x02, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63568_stage239[3] = {
    0x00800008, 0x00080000, 0x00000080,
};

u32 D_09D63574_stage239[3] = {
    0x00800008, 0x00000000, 0x00000000,
};

u32 D_09D63580_stage239[18] = {
    0x00800601, 0x00000000, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04000006, (u32)&D_09D63568_stage239, 0x05000001, 0x00000000,
    0x06000006, 0x09D6356E, 0x07000001, 0x00000000,
    0x08000006, (u32)&D_09D63574_stage239,
};

u32 D_09D635C8_stage239[6] = {
    0x00000009, (u32)&D_09D63580_stage239, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D635E0_stage239[8] = {
    0x455D4000, 0xC3880000, 0x45E1B000, 0x00000000,
    0x43CD0000, 0x00000008, 0x00000005, 0x00000000,
};

u32 D_09D63600_stage239[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843690, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843690, 0x24A530B8, 0x0E2430B6, 0x24C63680,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63600_stage239, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
