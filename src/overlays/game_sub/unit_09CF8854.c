/* unit_09CF8854: module game_sub (ULES01213), data 0x09CF8854-0x09CF8CD0
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known;
 * D_09CF8B80 typed as records from the code that reads it.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;

/* 0x1C-byte record, read by func_09CC1870_game_sub and func_09CC1998_game_sub
 * through the object's field 0x94 (index * 0x1C): unk0 the count of entries,
 * unk4[i] flag words (masks 0x100, 0x400, 0x800), unk14/unk18 float tables. */
typedef struct UnkRec1C {
    s16 unk0;
    u16 unk2;
    s32 unk4[3];
    void *unk10;
    void *unk14;
    void *unk18;
} UnkRec1C;

extern u32 D_09CF8858_game_sub[6];
extern u32 D_09CF8870_game_sub[10];
extern u32 D_09CF8898_game_sub[10];
extern u32 D_09CF88C0_game_sub[4];
extern u32 D_09CF88D0_game_sub[4];
extern u32 D_09CF88E0_game_sub[4];
extern u32 D_09CF88F0_game_sub[4];
extern u32 D_09CF8900_game_sub[10];
extern u32 D_09CF8928_game_sub[10];
extern u32 D_09CF8950_game_sub[6];
extern u32 D_09CF8968_game_sub[10];
extern u32 D_09CF8990_game_sub[10];
extern u32 D_09CF89B8_game_sub[6];
extern u32 D_09CF89D0_game_sub[10];
extern u32 D_09CF89F8_game_sub[4];
extern u32 D_09CF8A08_game_sub[4];
extern u32 D_09CF8A18_game_sub[6];
extern u32 D_09CF8A30_game_sub[6];
extern u32 D_09CF8A48_game_sub[10];
extern u32 D_09CF8A70_game_sub[10];
extern u32 D_09CF8A98_game_sub[10];
extern u32 D_09CF8AC0_game_sub[10];
extern u32 D_09CF8AE8_game_sub[10];
extern u32 D_09CF8B10_game_sub[4];
extern u32 D_09CF8B20_game_sub[4];
extern u32 D_09CF8B30_game_sub[10];
extern u32 D_09CF8B58_game_sub[10];

u32 D_09CF8854_game_sub[1] = {
    0x00000000,
};

u32 D_09CF8858_game_sub[6] = {
    0x00000000, 0x3ECCCCCD, 0x3F19999A, 0x3DCCCCCD,
    0x3E4CCCCD, 0x3E4CCCCD,
};

u32 D_09CF8870_game_sub[10] = {
    0x00000000, 0x3F000000, 0x3F800000, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x00000000,
};

u32 D_09CF8898_game_sub[10] = {
    0x00000000, 0x00000000, 0x3F000000, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3F000000, 0x3F000000,
    0x3F000000, 0x00000000,
};

u32 D_09CF88C0_game_sub[4] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
};

u32 D_09CF88D0_game_sub[4] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
};

u32 D_09CF88E0_game_sub[4] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
};

u32 D_09CF88F0_game_sub[4] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
};

u32 D_09CF8900_game_sub[10] = {
    0x00000000, 0x3E4CCCCD, 0x3ECCCCCD, 0x00000000,
    0x3D8F5C29, 0x3DA3D70A, 0x3ECCCCCD, 0x3EE66666,
    0x3F000000, 0x00000000,
};

u32 D_09CF8928_game_sub[10] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x00000000,
};

u32 D_09CF8950_game_sub[6] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000,
};

u32 D_09CF8968_game_sub[10] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x3E800000,
    0x3E800000, 0x3E800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x00000000,
};

u32 D_09CF8990_game_sub[10] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09CF89B8_game_sub[6] = {
    0x00000000, 0x00000000, 0x00000000, 0x3C088889,
    0x3C088889, 0x3C088889,
};

u32 D_09CF89D0_game_sub[10] = {
    0x00000000, 0x00000000, 0x00000000, 0x3C94F209,
    0x3CB60B61, 0x3CEA0EA1, 0x3C800000, 0x3C94F209,
    0x3D000000, 0x00000000,
};

u32 D_09CF89F8_game_sub[4] = {
    0x3BA3D70A, 0x3BA3D70A, 0x3BA3D70A, 0x00000000,
};

u32 D_09CF8A08_game_sub[4] = {
    0x3B23D70A, 0x3B23D70A, 0x3B23D70A, 0x00000000,
};

u32 D_09CF8A18_game_sub[6] = {
    0x3AA3D70A, 0x3AA3D70A, 0x3AA3D70A, 0x3B5A740E,
    0x3B5A740E, 0x3B5A740E,
};

u32 D_09CF8A30_game_sub[6] = {
    0x3ABB3EE7, 0x3ABB3EE7, 0x3ABB3EE7, 0x3BA3D70A,
    0x3BA3D70A, 0x3BA3D70A,
};

u32 D_09CF8A48_game_sub[10] = {
    0x00000000, 0x00000000, 0x00000000, 0xBCEA0EA1,
    0xBCEA0EA1, 0xBCEA0EA1, 0x3D000000, 0x3D000000,
    0x3D000000, 0x00000000,
};

u32 D_09CF8A70_game_sub[10] = {
    0x3B800000, 0x3B800000, 0x3B800000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09CF8A98_game_sub[10] = {
    0x00000000, 0x00000000, 0x00000000, 0x3BA3D70A,
    0x3BA3D70A, 0x3BA3D70A, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09CF8AC0_game_sub[10] = {
    0x00000000, 0x00000000, 0x00000000, 0x3C888889,
    0x3C888889, 0x3C888889, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09CF8AE8_game_sub[10] = {
    0x00000000, 0x00000000, 0x00000000, 0x3CEA0EA1,
    0x3CEA0EA1, 0x3CEA0EA1, 0x3CCCCCCD, 0x3D23D70A,
    0x3DAAAAAB, 0x00000000,
};

u32 D_09CF8B10_game_sub[4] = {
    0x3BA3D70A, 0x3BA3D70A, 0x3BA3D70A, 0x00000000,
};

u32 D_09CF8B20_game_sub[4] = {
    0x3BA3D70A, 0x3BA3D70A, 0x3BA3D70A, 0x00000000,
};

u32 D_09CF8B30_game_sub[10] = {
    0x00000000, 0x00000000, 0x00000000, 0x3CEA0EA1,
    0x3CEA0EA1, 0x3CEA0EA1, 0x3CCCCCCD, 0x3D23D70A,
    0x3DAAAAAB, 0x00000000,
};

u32 D_09CF8B58_game_sub[10] = {
    0x00000000, 0x00000000, 0x00000000, 0x3C888889,
    0x3C888889, 0x3C888889, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec1C D_09CF8B80_game_sub[12] = {
    { 2, 0, { 0x00000002, 0x00000602, 0x00000000 }, D_09CF8858_game_sub, D_09CF89B8_game_sub, D_09CF8A98_game_sub },
    { 3, 0, { 0x00000002, 0x00000602, 0x00000901 }, D_09CF8870_game_sub, D_09CF89D0_game_sub, D_09CF8AC0_game_sub },
    { 3, 0, { 0x00000002, 0x00000A02, 0x00000A02 }, D_09CF8898_game_sub, 0, D_09CF8AE8_game_sub },
    { 1, 0, { 0x00000602, 0x00000000, 0x00000000 }, D_09CF88C0_game_sub, 0, D_09CF8B10_game_sub },
    { 1, 0, { 0x00000602, 0x00000000, 0x00000000 }, D_09CF88D0_game_sub, 0, D_09CF8B20_game_sub },
    { 1, 0, { 0x00000502, 0x00000000, 0x00000000 }, D_09CF88E0_game_sub, D_09CF89F8_game_sub, 0 },
    { 1, 0, { 0x00000502, 0x00000000, 0x00000000 }, D_09CF88F0_game_sub, D_09CF8A08_game_sub, 0 },
    { 3, 0, { 0x00000002, 0x00000A02, 0x00000A02 }, D_09CF8900_game_sub, 0, D_09CF8B30_game_sub },
    { 2, 0, { 0x00000502, 0x00000502, 0x00000000 }, D_09CF8928_game_sub, D_09CF8A18_game_sub, 0 },
    { 2, 0, { 0x00000502, 0x00000502, 0x00000000 }, D_09CF8950_game_sub, D_09CF8A30_game_sub, 0 },
    { 3, 0, { 0x00000002, 0x00000602, 0x00000901 }, D_09CF8968_game_sub, D_09CF8A48_game_sub, D_09CF8B58_game_sub },
    { 1, 0, { 0x00000901, 0x00000000, 0x00000000 }, D_09CF8990_game_sub, D_09CF8A70_game_sub, 0 },
};
