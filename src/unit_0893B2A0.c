/* unit_0893B2A0: module boot (ULES01213), data 0x0893B2A0-0x0893B400
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere;
 * box templates typed from func_0882FA24 and func_0882FC50.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef signed int s32;

/* Box template, second argument of func_0882FA24 (Src). */
typedef struct {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u16 unk8;
    u16 unkA;
    void *unkC;
    s32 unk10;
} UnkRec14;

/* Box, second argument of func_0882FC50 (Box); the reader also reads byte 0x10,
 * past this global. */
typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u8 unk8;
    u8 unk9;
    s8 unkA;
    u8 unkB;
} UnkRecC;

extern char D_09B05220[];
extern char D_09B05C98[];
/* D_0893B386 (0x0893B386) is inside the global before it */

u16 D_0893B2A0[1] __attribute__((aligned(8))) = {
    0x0010,
};

u16 D_0893B2A2[1] __attribute__((aligned(2))) = {
    0x0010,
};

u16 D_0893B2A4[2] = {
    0x0014, 0x00E0,
};

char D_0893B2A8[8] = "~C00%s";

char D_0893B2B0[32] = ":~C02%2d~C00%s~C02%3d~C00%s/%2d";

char D_0893B2D0[24] = ":~C02%2d~C00%s%3d%s/%2d";

char D_0893B2E8[24] = ":%2d%s~C02%3d~C00%s/%2d";

char D_0893B300[16] = ":%2d%s%3d%s/%2d";

char D_0893B310[8] = "~C10%s";

UnkRec14 D_0893B318 = {
    0x0000, 0x0000, 0x0E, 0x0E, 0x05, 0x00, 0x0022, 0x000A, 0, 0,
};

u16 D_0893B32C[1] = {
    0x0000,
};

u16 D_0893B32E[1] __attribute__((aligned(2))) = {
    0x0018,
};

u16 D_0893B330[1] = {
    0x00E0,
};

u16 D_0893B332[1] __attribute__((aligned(2))) = {
    0x0070,
};

u8 D_0893B334[1] = {
    0x0E,
};

u8 D_0893B335[1] __attribute__((aligned(1))) = {
    0x0E,
};

u8 D_0893B336[1] __attribute__((aligned(1))) = {
    0x05,
};

u8 D_0893B337[1] __attribute__((aligned(1))) = {
    0x00,
};

u16 D_0893B338[1] = {
    0x0010,
};

u16 D_0893B33A[1] __attribute__((aligned(2))) = {
    0x0021,
};

u32 D_0893B33C[1] = {
    0x00000010,
};

UnkRec14 D_0893B340 = {
    0x00F0, 0x0068, 0x0E, 0x0E, 0x00, 0x01, 0x000C, 0x0004, 0, (s32)0x8000C040,
};

UnkRec14 D_0893B354 = {
    0x00F0, 0x0078, 0x0E, 0x0E, 0x00, 0x01, 0x000C, 0x0003, 0, (s32)0x8000C040,
};

u16 D_0893B368[1] = {
    0x0100,
};

u16 D_0893B36A[1] __attribute__((aligned(2))) = {
    0x00CC,
};

u16 D_0893B36C[1] = {
    0x00D8,
};

u16 D_0893B36E[7] __attribute__((aligned(2))) = {
    0x0040, 0x0E0E, 0x0000, 0x0108, 0x00D5, 0x0010, 0x0000,
};

UnkRec14 D_0893B37C = {
    0x00E8, 0x0028, 0x0E, 0x0E, 0x05, 0x03, 0x0020, 0x0003, D_09B05C98, (s32)0x8000C040,
};

char D_0893B390[8] = " %s~C00";

u32 D_0893B398[1] = {
    0x00000000,
};

UnkRec14 D_0893B39C = {
    0x00F8, 0x0008, 0x0E, 0x0E, 0x05, 0x00, 0x001D, 0x0003, D_09B05220, 0,
};

UnkRecC D_0893B3B0 = {
    0x00F8, 0x0098, 0x00E0, 0x0070, 0x0E, 0x0E, 0x05, 0x00,
};

u16 D_0893B3BC[1] = {
    0x0104,
};

u16 D_0893B3BE[1] __attribute__((aligned(2))) = {
    0x00A0,
};

u32 D_0893B3C0[1] = {
    0x00000010,
};

u32 D_0893B3C4[1] = {
    0x00200104,
};

u16 D_0893B3C8[1] = {
    0x0010,
};

u16 D_0893B3CA[1] __attribute__((aligned(2))) = {
    0x0013,
};

u16 D_0893B3CC[1] = {
    0x0014,
};

u16 D_0893B3CE[1] __attribute__((aligned(2))) = {
    0x0001,
};

char D_0893B3D0[4] = "%d";

UnkRec14 D_0893B3D4 = {
    0x0000, 0x0000, 0x0E, 0x0E, 0x00, 0x03, 0x000C, 0x0003, 0, (s32)0x8000C040,
};

u16 D_0893B3E8[1] = {
    0x0058,
};

u16 D_0893B3EA[1] __attribute__((aligned(2))) = {
    0x0028,
};

u16 D_0893B3EC[1] = {
    0x0130,
};

u16 D_0893B3EE[1] __attribute__((aligned(2))) = {
    0x0048,
};

u16 D_0893B3F0[1] = {
    0x0062,
};

u16 D_0893B3F2[1] __attribute__((aligned(2))) = {
    0x0033,
};

u16 D_0893B3F4[1] = {
    0x0048,
};

u16 D_0893B3F6[1] __attribute__((aligned(2))) = {
    0x0012,
};

u16 D_0893B3F8[1] = {
    0x0060,
};

u16 D_0893B3FA[1] __attribute__((aligned(2))) = {
    0x0032,
};

u16 D_0893B3FC[1] = {
    0x0046,
};

u16 D_0893B3FE[1] __attribute__((aligned(2))) = {
    0x000E,
};
