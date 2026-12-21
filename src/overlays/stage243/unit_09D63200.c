/* unit_09D63200: module stage243 (ULES01213), data 0x09D63200-0x09D63500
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

extern u32 D_09D63200_stage243[40];
extern UnkRec20 D_09D632A0_stage243[1];
extern UnkRec40 D_09D632C0_stage243[1];
extern u32 D_09D63350_stage243[8];
extern u32 D_09D63370_stage243[12];
extern u32 D_09D633A0_stage243[8];
extern u32 D_09D633C0_stage243[8];
extern u32 D_09D633E0_stage243[8];
extern u32 D_09D63400_stage243[8];
extern u32 D_09D63420_stage243[8];
extern u32 D_09D63440_stage243[10];
extern u32 D_09D63480_stage243[32];
extern char D_09D63970_stage243[];

u32 D_09D63200_stage243[40] = {
    0x000000EF, 0x45CE4000, 0xC47A0000, 0x459C4000,
    0x43FA0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x460E3000, 0xC2A00000, 0x461F6000,
    0x0000A000, 0x000000F1, 0x46098000, 0xC3FA0000,
    0x46629000, 0x43FA0000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x45674000, 0xBF333333,
    0x45B54000, 0x0000E5B1, 0x000000F4, 0x466D8000,
    0x00000000, 0x46002000, 0x43FA0000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x46260400,
    0xBF000000, 0x46755000, 0x00005C72, 0x00000000,
};

UnkRec20 D_09D632A0_stage243[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001D,
        { 6600.0f, -49.1f, 5000.0f, 0.0f },
    },
};

UnkRec40 D_09D632C0_stage243[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 6600.0f, -49.1f, 5000.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

u32 D_09D63300_stage243[20] = {
    0x00000000, 0x00000000, 0x00000000, (u32)&D_09D63970_stage243,
    0x00000000, 0xFFFF0001, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x00000000, 0x00000000,
    (u32)&D_09D63200_stage243, (u32)&D_09D632A0_stage243, (u32)&D_09D632C0_stage243, 0x01000300,
    0x00000001, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63350_stage243[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63370_stage243[12] = {
    0x00800602, (u32)&D_09D63350_stage243, 0x01800001, 0x00000000,
    0x02800001, 0x00000000, 0x03800001, 0x00000000,
    0x04800001, 0x00000000, 0x05800001, 0x00000000,
};

u32 D_09D633A0_stage243[8] = {
    0x00000002, 0x405F66F4, 0x00000000, 0x00000000,
    0x45EA6000, 0xC2480000, 0x461F6000, 0x00000000,
};

u32 D_09D633C0_stage243[8] = {
    0x00000002, 0x40278D36, 0x00000000, 0x00000000,
    0x460CA000, 0xC2480000, 0x45FA0000, 0x00000000,
};

u32 D_09D633E0_stage243[8] = {
    0x00000002, 0x00000000, 0x00000000, 0x00000000,
    0x464B2000, 0xC2480000, 0x45DDE000, 0x00000000,
};

u32 D_09D63400_stage243[8] = {
    0x00000002, 0x00000000, 0x00000000, 0x00000000,
    0x464B2000, 0xC2480000, 0x461F6000, 0x00000000,
};

u32 D_09D63420_stage243[8] = {
    0x00000002, 0x4091361E, 0x00000000, 0x00000000,
    0x460CA000, 0xC2480000, 0x46386000, 0x00000000,
};

u32 D_09D63440_stage243[10] = {
    0x00800004, (u32)&D_09D633A0_stage243, 0x00800004, (u32)&D_09D633C0_stage243,
    0x00800004, (u32)&D_09D633E0_stage243, 0x00800004, (u32)&D_09D63400_stage243,
    0x00800004, (u32)&D_09D63420_stage243,
};

u32 D_09D63468_stage243[6] = {
    0x00050006, (u32)&D_09D63370_stage243, (u32)&D_09D63440_stage243, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63480_stage243[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage243, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
