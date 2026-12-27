/* unit_09D374B8: module em54 (ULES01213), data 0x09D374B8-0x09D37678
 * Bounds (hypothesis): initialised data between two pointers to members, which their units write;
 * one global per label.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
#include "unk_records.h"

extern UnkRec28_B D_09D374B8_em54[2];
extern u32 D_09D37510_em54[12];

UnkRec28_B D_09D374B8_em54[2] = {
    {127, 0, 0, 0, 0, 0, 0, 0, 350.0f, 0.0f, 15.0f, 0.0f, 0.0f, 0.0f, 0.0f},
    {-1, -1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
};

UnkRec28_B *D_09D37508_em54[2] = {
    D_09D374B8_em54, 0,
};

u32 D_09D37510_em54[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x02501201, 0xE0001000,
    0x0B00081E, 0x02000000, 0x00000001, 0x0000000A,
};

void *D_09D37540_em54[2] = {
    &D_09D37510_em54, 0,
};

f32 D_09D37548_em54[8] = {
    0.0f, 45.0f, 9e+01f, 135.0f,
    1.8e+02f, 225.0f, 2.7e+02f, 315.0f,
};

f32 D_09D37568_em54[8] = {
    0.0f, 1.8e+02f, 45.0f, 225.0f,
    315.0f, 135.0f, 2.7e+02f, 9e+01f,
};

s8 D_09D37588_em54[2] = {
    3, 15,
};

s8 D_09D3758A_em54[6] __attribute__((aligned(1))) = {
    30, 0, 0, 0, 0, 0,
};

u32 D_09D37590_em54[14] = {
    0x00000000, 0x41000000, 0x40A00000, 0x3F800000,
    0x3F800000, 0x41700000, 0x41700000, 0x3F800000,
    0x40400000, 0x41200000, 0x41200000, 0x3F800000,
    0xBF800000, 0x00000000,
};

u32 D_09D375C8_em54[6] = {
    0x00000000, 0xFFC0FFFF, 0x00000003, 0xFFC0FFFF,
    0xFFFFFFFF, 0x00000000,
};

u32 D_09D375E0_em54[10] = {
    0x00000000, 0x40400000, 0x40400000, 0x3F800000,
    0x41700000, 0x40666666, 0x40666666, 0x3F800000,
    0xBF800000, 0x00000000,
};

u32 D_09D37608_em54[6] = {
    0x00000000, 0xFFFFFFFF, 0x0000000F, 0xFFFFFFFF,
    0xFFFFFFFF, 0x00000000,
};

u32 D_09D37620_em54[10] = {
    0x00000000, 0x40400000, 0x40400000, 0x3F800000,
    0x41F00000, 0x40C00000, 0x40C00000, 0x3F800000,
    0xBF800000, 0x00000000,
};

u32 D_09D37648_em54[10] = {
    0x00000000, 0x00001040, 0x00000005, 0xFF001040,
    0x00000012, 0xFF000010, 0x0000001E, 0x10000000,
    0xFFFFFFFF, 0x00000000,
};

u8 D_09D37670_em54[8] = {
    0x40, 0x41, 0xFF, 0x00, 0x00, 0x00, 0x00, 0x00,
};
