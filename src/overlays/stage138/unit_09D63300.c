/* unit_09D63300: module stage138 (ULES01213), data 0x09D63300-0x09D63480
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

/* Stage descriptor (UnkRec48_A) followed by 0xC bytes
 * under the same label that no code proves: kept raw. */
typedef struct {
    UnkRec48_A unk0;
    u32 unk48[3];
} UnkRec54;

extern Unk09A4F060_0_48 D_09D633C8_stage138;
extern u32 D_09D63354_stage138[3];
extern u32 D_09D63360_stage138[4];
extern Unk09A4F060_0_48_4 D_09D63370_stage138[11];
extern u32 D_09D63400_stage138[32];
extern char D_09D638F0_stage138[];

UnkRec54 D_09D63300_stage138 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D638F0_stage138, 0, -1, 0xFFFF,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, 0, 0, 0, 0x00, 0x00, 0,
        0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x04000008, 0x00000000, 0x00000400 },
};

u32 D_09D63354_stage138[3] = {
    0x40000008, 0x00000000, 0x08000000,
};

u32 D_09D63360_stage138[4] = {
    0x02000008, 0x00000000, 0x02000000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63370_stage138[11] = {
    { 1, 0, 0x80, 0x00, 0 },
    { 6, 0, 0x00, 0x01, (char *)&D_09D63300_stage138 + 0x4e },
    { 1, 0, 0x00, 0x02, 0 },
    { 6, 0, 0x00, 0x03, &D_09D63354_stage138 },
    { 6, 0, 0x00, 0x04, (char *)&D_09D63354_stage138 + 6 },
    { 1, 0, 0x00, 0x05, 0 },
    { 6, 0, 0x00, 0x06, &D_09D63360_stage138 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 6, 2, 0x00, 0x0A, (char *)&D_09D63360_stage138 + 6 },
};

Unk09A4F060_0_48 D_09D633C8_stage138 = {
    11, 0, D_09D63370_stage138, 0,
};

u32 D_09D633D4_stage138[11] = { 0 };

u32 D_09D63400_stage138[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage138, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
