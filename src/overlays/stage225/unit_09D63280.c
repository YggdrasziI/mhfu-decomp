/* unit_09D63280: module stage225 (ULES01213), data 0x09D63280-0x09D63480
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
#include "unk_effects.h"

typedef struct {
    Unk089BE2D0_34 unk0;
    u32 unk1C; /* zero, read by no code */
} UnkRec20;

extern Unk09A4F060_0_48 D_09D63340_stage225;
extern u32 D_09D63280_stage225[26];
extern Unk09A4F060_0_48_4 D_09D63330_stage225[2];
extern Unk09A4F060_0_C D_09D638F0_stage225[];

u32 D_09D63280_stage225[26] = {
    0x000100E6, 0x457A0000, 0x00000000, 0x466F1000,
    0x42C80000, 0x451C4000, 0x467A0000, 0x00000000,
    0x466F1000, 0x4633B000, 0x00000000, 0x45DAC000,
    0x00000000, 0x000100EA, 0x45674000, 0x00000000,
    0x45A8C000, 0x42C80000, 0x451C4000, 0x463B8000,
    0x00000000, 0x45802000, 0x4625A000, 0x00000000,
    0x464B2000, 0x0000871C,
};

UnkRec48_A D_09D632E8_stage225 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D638F0_stage225, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 2, 0, 0, &D_09D63280_stage225, 0, 0, 0x00, 0x02, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63330_stage225[2] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
};

Unk09A4F060_0_48 D_09D63340_stage225 = {
    2, 0, D_09D63330_stage225, 0,
};

u32 D_09D6334C_stage225[1] = { 0 };

UnkRec20 D_09D63350_stage225 = {
    { 0, 0, 2, 3, 3, { 0 }, 1000.0f, 1000.0f, 0.0f, 0 },
    0,
};

Unk089BE650_34 D_09D63370_stage225[36] = {
    { 6, 2 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
};
