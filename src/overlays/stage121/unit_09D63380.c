/* unit_09D63380: module stage121 (ULES01213), data 0x09D63380-0x09D63700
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
#include "unk_records.h"
#include "unk_stage.h"

typedef struct {
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

extern Unk09A4F060_0_48 D_09D63608_stage121;
extern u32 D_09D63380_stage121[4];
extern u32 D_09D63390_stage121[4];
extern u32 D_09D633A0_stage121[4];
extern u32 D_09D633B0_stage121[2];
extern u32 D_09D633B8_stage121[2];
extern u32 D_09D633C0_stage121[4];
extern u32 D_09D633E8_stage121[2];
extern u32 D_09D633F0_stage121[12];
extern u32 D_09D63420_stage121[24];
extern UnkRec18_B D_09D63480_stage121[5];
extern u32 D_09D634F8_stage121[14];
extern UnkRec20_A D_09D63530_stage121[1];
extern Unk09A4F060_0_48_4 D_09D63598_stage121[6];
extern UnkRec8 D_09D635C8_stage121;
extern Unk09A4F060_0_54 D_09D635D0_stage121;
extern Unk09A4F060_0_48_4 D_09D635F0_stage121[3];

u32 D_09D63380_stage121[4] = {
    0x02140014, 0x05140414, 0x00FF0614, 0x00000000,
};

u32 D_09D63390_stage121[4] = {
    0x02140014, 0x05140414, 0x00FF0614, 0x00000000,
};

u32 D_09D633A0_stage121[4] = {
    0x02170014, 0x05100410, 0x0F020617, 0x000000FF,
};

u32 D_09D633B0_stage121[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D633B8_stage121[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D633C0_stage121[4] = {
    0x02170011, 0x05100410, 0x0F050617, 0x000000FF,
};

void *D_09D633D0_stage121[6] = {
    D_09D63380_stage121, D_09D63390_stage121, D_09D633A0_stage121, D_09D633B0_stage121,
    D_09D633B8_stage121, D_09D633C0_stage121,
};

u32 D_09D633E8_stage121[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D633F0_stage121[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63420_stage121[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E4CCCCD, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

UnkRec18_B D_09D63480_stage121[5] = {
    { 0x0000, 0x0017, 9454.0f, -312.0f, 12053.0f, 490.0f, 0x0000, 0x0000 },
    { 0x0000, 0x0017, 9192.0f, -312.0f, 12031.0f, 490.0f, 0x0000, 0x0000 },
    { 0x0000, 0x001E, 9326.0f, -30.0f, 9105.0f, 300.0f, 0x8000, 0x0000 },
    { 0x0000, 0x0018, 10227.0f, 0.0f, 9439.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x0021, 10553.0f, 0.0f, 9710.0f, 200.0f, 0x0000, 0x0000 },
};

u32 D_09D634F8_stage121[14] = {
    0x0000007A, 0x45165000, 0xC2C80000, 0x462B0400,
    0x44480000, 0x44898000, 0x00000000, 0x00000000,
    0x00000000, 0x465EA800, 0x00000000, 0x464F0800,
    0x0000C000, 0x00000000,
};

UnkRec20_A D_09D63530_stage121[1] = {
    {
        0x0000001F, 0x00000006, 0x00000049, 0x0000000B,
        { 9228.5f, 200.0f, 13348.1f, 0.0f },
    },
};

UnkRec48_A D_09D63550_stage121 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D633E8_stage121, &D_09D63480_stage121, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D633F0_stage121,
    &D_09D63420_stage121, &D_09D634F8_stage121, &D_09D63530_stage121, 0, 0x00, 0x01, 5,
    0x01, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63598_stage121[6] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x00, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
};

UnkRec8 D_09D635C8_stage121 = {
    { 0, 0x400, 0x400 },
    0,
};

Unk09A4F060_0_54 D_09D635D0_stage121 = { 2, { 0 }, 0x400, { 0 }, { 9000.0f, 5000.0f, 11000.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D635F0_stage121[3] = {
    { 6, 0, 0x00, 0x00, &D_09D635C8_stage121.unk0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 2, 0, 0x80, 0x06, &D_09D635D0_stage121 },
};

Unk09A4F060_0_48 D_09D63608_stage121 = {
    6, 3, D_09D63598_stage121, D_09D635F0_stage121,
};

u32 D_09D63614_stage121[3] = { 0 };

u32 D_09D63620_stage121[24] = {
    0x46114400, 0xC3F88000, 0x463DE400, 0x00000000,
    0x43F50000, 0x00000000, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
