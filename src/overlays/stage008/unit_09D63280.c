/* unit_09D63280: module stage008 (ULES01213), data 0x09D63280-0x09D63480
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"

typedef struct {
    Unk09A4F060_0_30 unk0;
    u32 unk34; /* zero, read by no code */
} UnkRec38;

typedef struct {
    Unk09A4F060_0_64 unk0[2];
    u32 unkC; /* zero, read by no code */
} UnkRec10;

extern Unk09A4F060_0_48 D_09D63398_stage008;
extern Unk09A4F060_0_54 D_09D63340_stage008;
extern UnkRec10 D_09D63360_stage008;
extern Unk09A4F060_0_48_4 D_09D63370_stage008[5];
extern Unk09A4F060_0_C D_09D638F0_stage008[];

UnkRec38 D_09D63280_stage008 = {
    { 88, 0, 13250.0f, -100.0f, 8550.0f, 500.0f, 2000.0f, 0.0f, 0.0f, 0.0f, { 10100.0f, -100.0f, 14700.0f }, 0x8000 },
    0,
};

UnkRec38 D_09D632B8_stage008 = {
    { 246, 0, 13250.0f, -100.0f, 8550.0f, 500.0f, 2000.0f, 0.0f, 0.0f, 0.0f, { 10100.0f, 0.0f, 14700.0f }, 0x8000 },
    0,
};

UnkRec50_B D_09D632F0_stage008 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D638F0_stage008, 0, -1, 0xFFFF,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, 0, 0, 0, 0x00, 0x00, 0,
        0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

Unk09A4F060_0_54 D_09D63340_stage008 = { 2, { 0 }, 0x2000, { 0 }, { 13600.0f, 0.0f, 10600.0f, 0.0f } };

UnkRec10 D_09D63360_stage008 = {
    {
        { 0, 0x400, 0 },
        { 0, 0x200, 0 },
    },
    0,
};

Unk09A4F060_0_48_4 D_09D63370_stage008[5] = {
    { 2, 6, 0x80, 0x00, &D_09D63340_stage008 },
    { 6, 0, 0x00, 0x01, D_09D63360_stage008.unk0 },
    { 6, 0, 0x00, 0x02, (char *)D_09D63360_stage008.unk0 + 6 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
};

Unk09A4F060_0_48 D_09D63398_stage008 = {
    5, 0, D_09D63370_stage008, 0,
};
