/* unit_09B08A80: module lobby_task (ULES01213), data 0x09B08A80-0x09B0ADE8
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere;
 * records typed from the readers of the tables of 0x09B0AD68 (places, headers, paths,
 * paths followed by a word).
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef signed int s32;
typedef float f32;
typedef signed short s16;
#include "unk_records.h"

/* {count, entries} header, stored at self+0x4E4 by func_09ABC9E0_lobby_task and
 * read by func_09ABA240_lobby_task (Hdr): unk4 points to unk0 UnkRec8_A entries. */
typedef struct {
    s16 unk0;
    void *unk4;
} UnkRec8;

/* {index, value} pair of an UnkRec8_A entry: func_09ABA240_lobby_task (Sub). */
typedef struct {
    s16 unk0;
    s32 unk4;
} UnkRec8_2;

/* Path point, the path at self+0x4E0, unkC -1 ends the path:
 * func_09ABEA68_lobby_task, func_09ABEBF0_lobby_task, func_09ABEF30_lobby_task (Point),
 * func_09ABC9E0_lobby_task, func_09ABA240_lobby_task. */
typedef struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s32 unkC;
    s32 unk10;
} UnkRec14;

/* Entry of the tables of D_09B0AD68_lobby_task: func_09ABC9E0_lobby_task (Place),
 * func_09ADC478_lobby_task (Entry, kind at 0). unk10 is an UnkRec8 header, unk14 a
 * path of UnkRec14 points. */
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    s32 unk4;
    f32 unk8;
    f32 unkC;
    void *unk10;
    void *unk14;
} UnkRec18;

/* Path of 5 points (the last ends it), then a word read by no code. */
typedef struct {
    UnkRec14 unk0[5];
    u32 unk64;
} UnkRec68;

/* Path of 7 points (the last ends it), then a word read by no code. */
typedef struct {
    UnkRec14 unk0[7];
    u32 unk8C;
} UnkRec90;

/* Path of 9 points (the last ends it), then a word read by no code. */
typedef struct {
    UnkRec14 unk0[9];
    u32 unkB4;
} UnkRecB8;

extern UnkRec8_2 D_09B08AA8_lobby_task[9];
extern UnkRec8_A D_09B08AF0_lobby_task[1];
extern UnkRec8 D_09B08AF8_lobby_task[1];
extern UnkRec8_2 D_09B08B00_lobby_task[14];
extern UnkRec8_A D_09B08B70_lobby_task[1];
extern UnkRec8 D_09B08B78_lobby_task[1];
extern UnkRec8_2 D_09B08B80_lobby_task[1];
extern UnkRec8_A D_09B08B88_lobby_task[1];
extern UnkRec8 D_09B08B90_lobby_task[1];
extern UnkRec8_2 D_09B08B98_lobby_task[19];
extern UnkRec8_A D_09B08C30_lobby_task[1];
extern UnkRec8 D_09B08C38_lobby_task[1];
extern UnkRec8_2 D_09B08C40_lobby_task[1];
extern UnkRec8_2 D_09B08C48_lobby_task[1];
extern UnkRec8_A D_09B08C50_lobby_task[2];
extern UnkRec8 D_09B08C60_lobby_task[1];
extern UnkRec8_2 D_09B08C68_lobby_task[1];
extern UnkRec8_2 D_09B08C70_lobby_task[2];
extern UnkRec8_A D_09B08C80_lobby_task[2];
extern UnkRec8 D_09B08C90_lobby_task[1];
extern UnkRec8_2 D_09B08C98_lobby_task[19];
extern UnkRec8_A D_09B08D30_lobby_task[1];
extern UnkRec8 D_09B08D38_lobby_task[1];
extern UnkRec8_2 D_09B08D40_lobby_task[19];
extern UnkRec8_A D_09B08DD8_lobby_task[1];
extern UnkRec8 D_09B08DE0_lobby_task[1];
extern UnkRec8_2 D_09B08DE8_lobby_task[1];
extern UnkRec8_2 D_09B08DF0_lobby_task[2];
extern UnkRec8_A D_09B08E00_lobby_task[2];
extern UnkRec8 D_09B08E10_lobby_task[1];
extern UnkRec8_2 D_09B08E18_lobby_task[8];
extern UnkRec8_A D_09B08E58_lobby_task[1];
extern UnkRec8 D_09B08E60_lobby_task[1];
extern UnkRec8_2 D_09B08E68_lobby_task[2];
extern UnkRec8_A D_09B08E78_lobby_task[2];
extern UnkRec8 D_09B08E88_lobby_task[1];
extern UnkRec8_2 D_09B08E90_lobby_task[1];
extern UnkRec8_2 D_09B08E98_lobby_task[2];
extern UnkRec8_A D_09B08EA8_lobby_task[2];
extern UnkRec8 D_09B08EB8_lobby_task[1];
extern UnkRec8_2 D_09B08EC0_lobby_task[1];
extern UnkRec8_2 D_09B08EC8_lobby_task[1];
extern UnkRec8_A D_09B08ED0_lobby_task[2];
extern UnkRec8 D_09B08EE0_lobby_task[1];
extern UnkRec8_2 D_09B08EE8_lobby_task[17];
extern UnkRec8_A D_09B08F70_lobby_task[1];
extern UnkRec8 D_09B08F78_lobby_task[1];
extern UnkRec8_2 D_09B08F80_lobby_task[2];
extern UnkRec8_A D_09B08F90_lobby_task[1];
extern UnkRec8 D_09B08F98_lobby_task[1];
extern UnkRec8_2 D_09B08FA0_lobby_task[2];
extern UnkRec8_A D_09B08FB0_lobby_task[1];
extern UnkRec8 D_09B08FB8_lobby_task[1];
extern UnkRec8_2 D_09B08FC0_lobby_task[2];
extern UnkRec8_A D_09B08FD0_lobby_task[1];
extern UnkRec8 D_09B08FD8_lobby_task[1];
extern UnkRec8_2 D_09B08FE0_lobby_task[17];
extern UnkRec8_A D_09B09068_lobby_task[1];
extern UnkRec8 D_09B09070_lobby_task[1];
extern UnkRec8_2 D_09B09078_lobby_task[2];
extern UnkRec8_A D_09B09088_lobby_task[1];
extern UnkRec8 D_09B09090_lobby_task[1];
extern UnkRec8_2 D_09B09098_lobby_task[1];
extern UnkRec8_2 D_09B090A0_lobby_task[1];
extern UnkRec8_A D_09B090A8_lobby_task[2];
extern UnkRec8 D_09B090B8_lobby_task[1];
extern UnkRec8_2 D_09B090C0_lobby_task[7];
extern UnkRec8_A D_09B090F8_lobby_task[1];
extern UnkRec8 D_09B09100_lobby_task[1];
extern UnkRec8_2 D_09B09108_lobby_task[1];
extern UnkRec8_2 D_09B09110_lobby_task[2];
extern UnkRec8_A D_09B09120_lobby_task[2];
extern UnkRec8 D_09B09130_lobby_task[1];
extern UnkRec8_2 D_09B09138_lobby_task[10];
extern UnkRec8_2 D_09B09188_lobby_task[1];
extern UnkRec8_A D_09B09190_lobby_task[2];
extern UnkRec8 D_09B091A0_lobby_task[1];
extern UnkRec8_2 D_09B091A8_lobby_task[8];
extern UnkRec8_A D_09B091E8_lobby_task[1];
extern UnkRec8 D_09B091F0_lobby_task[1];
extern UnkRec14 D_09B091F8_lobby_task[2];
extern UnkRec14 D_09B09220_lobby_task[2];
extern UnkRec14 D_09B09248_lobby_task[2];
extern UnkRec14 D_09B09270_lobby_task[2];
extern UnkRec14 D_09B09298_lobby_task[2];
extern UnkRec14 D_09B092C0_lobby_task[2];
extern UnkRec14 D_09B092E8_lobby_task[2];
extern UnkRec14 D_09B09310_lobby_task[2];
extern UnkRec14 D_09B09338_lobby_task[2];
extern UnkRec14 D_09B09360_lobby_task[2];
extern UnkRec14 D_09B09388_lobby_task[2];
extern UnkRec14 D_09B093B0_lobby_task[2];
extern UnkRec14 D_09B093D8_lobby_task[2];
extern UnkRec14 D_09B09400_lobby_task[2];
extern UnkRec90 D_09B09428_lobby_task;
extern UnkRec14 D_09B094B8_lobby_task[2];
extern UnkRec14 D_09B094E0_lobby_task[2];
extern UnkRec14 D_09B09508_lobby_task[2];
extern UnkRec14 D_09B09530_lobby_task[2];
extern UnkRec14 D_09B09558_lobby_task[2];
extern UnkRec14 D_09B09580_lobby_task[2];
extern UnkRec14 D_09B095A8_lobby_task[2];
extern UnkRec14 D_09B095D0_lobby_task[2];
extern UnkRecB8 D_09B095F8_lobby_task;
extern UnkRec14 D_09B096B0_lobby_task[2];
extern UnkRec14 D_09B096D8_lobby_task[2];
extern UnkRec14 D_09B09700_lobby_task[2];
extern UnkRec14 D_09B09728_lobby_task[2];
extern UnkRec14 D_09B09750_lobby_task[2];
extern UnkRec14 D_09B09778_lobby_task[2];
extern UnkRec14 D_09B097A0_lobby_task[2];
extern UnkRec14 D_09B097C8_lobby_task[2];
extern UnkRec14 D_09B097F0_lobby_task[2];
extern UnkRec14 D_09B09818_lobby_task[2];
extern UnkRec14 D_09B09840_lobby_task[2];
extern UnkRec14 D_09B09868_lobby_task[2];
extern UnkRec14 D_09B09890_lobby_task[2];
extern UnkRec14 D_09B098B8_lobby_task[2];
extern UnkRec14 D_09B098E0_lobby_task[2];
extern UnkRec14 D_09B09908_lobby_task[2];
extern UnkRec14 D_09B09930_lobby_task[2];
extern UnkRec14 D_09B09958_lobby_task[2];
extern UnkRec14 D_09B09980_lobby_task[2];
extern UnkRec14 D_09B099A8_lobby_task[2];
extern UnkRec68 D_09B099D0_lobby_task;
extern UnkRec68 D_09B09A38_lobby_task;
extern UnkRec14 D_09B09AA0_lobby_task[6];
extern UnkRec14 D_09B09B18_lobby_task[2];
extern UnkRec14 D_09B09B40_lobby_task[2];
extern UnkRec14 D_09B09B68_lobby_task[2];
extern UnkRec14 D_09B09B90_lobby_task[2];
extern UnkRec14 D_09B09BB8_lobby_task[2];
extern UnkRec14 D_09B09BE0_lobby_task[2];
extern UnkRec14 D_09B09C08_lobby_task[2];
extern UnkRec18 D_09B0A7C8_lobby_task[2];
extern UnkRec18 D_09B0A7F8_lobby_task[16];
extern UnkRec18 D_09B0A978_lobby_task[10];
extern UnkRec18 D_09B0AA68_lobby_task[8];
extern UnkRec18 D_09B0AB28_lobby_task[22];
extern UnkRec18 D_09B0AD38_lobby_task[2];

f32 D_09B08A80_lobby_task[1] __attribute__((aligned(8))) = {
    1.0f,
};

f32 D_09B08A84_lobby_task[9] = {
    1.0f, 2.0f, 2.0f, 2.0f,
    2.0f, 2.0f, 2.0f, 4.0f,
    6.0f,
};

UnkRec8_2 D_09B08AA8_lobby_task[9] = {
    { 0x1, 0xFFFFFF },
    { 0x2, 0xFFFFFF },
    { 0x3, 0xFFFFFF },
    { 0x4, 0xFFFFFF },
    { 0x5, 0xFFFFFF },
    { 0x6, 0xFFFFFF },
    { 0x7, 0xFFFFFF },
    { 0x8, 0xFFFFFF },
    { 0x9, 0xFFFFFF },
};

UnkRec8_A D_09B08AF0_lobby_task[1] = {
    { 0x0, 0x9, &D_09B08AA8_lobby_task },
};

UnkRec8 D_09B08AF8_lobby_task[1] = {
    { 0x1, &D_09B08AF0_lobby_task },
};

UnkRec8_2 D_09B08B00_lobby_task[14] = {
    { 0x5, 0xFFFFFF },
    { 0x6, 0xFFFFFF },
    { 0x7, 0xFFFFFF },
    { 0x8, 0xFFFFFF },
    { 0x9, 0xFFFFFF },
    { 0xA, 0xFFFFFF },
    { 0xB, 0xFFFFFF },
    { 0xC, 0xFFFFFF },
    { 0xD, 0xFFFFFF },
    { 0xE, 0xFFFFFF },
    { 0xF, 0xFFFFFF },
    { 0x10, 0xFFFFFF },
    { 0x12, 0xFFFFFF },
    { 0x16, 0xFFFFFF },
};

UnkRec8_A D_09B08B70_lobby_task[1] = {
    { 0x0, 0xE, &D_09B08B00_lobby_task },
};

UnkRec8 D_09B08B78_lobby_task[1] = {
    { 0x1, &D_09B08B70_lobby_task },
};

UnkRec8_2 D_09B08B80_lobby_task[1] = {
    { 0x0, -1 },
};

UnkRec8_A D_09B08B88_lobby_task[1] = {
    { 0x0, 0x1, &D_09B08B80_lobby_task },
};

UnkRec8 D_09B08B90_lobby_task[1] = {
    { 0x1, &D_09B08B88_lobby_task },
};

UnkRec8_2 D_09B08B98_lobby_task[19] = {
    { 0x0, 0xFFFFFF },
    { 0x1, 0xFFFFFF },
    { 0x2, 0xFFFFFF },
    { 0x3, 0xFFFFFF },
    { 0x4, 0xFFFFFF },
    { 0x5, 0xFFFFFF },
    { 0x6, 0xFFFFFF },
    { 0x7, 0xFFFFFF },
    { 0x8, 0xFFFFFF },
    { 0x9, 0xFFFFFF },
    { 0xA, 0xFFFFFF },
    { 0xB, 0xFFFFFF },
    { 0xC, 0xFFFFFF },
    { 0xD, 0xFFFFFF },
    { 0xE, 0xFFFFFF },
    { 0xF, 0xFFFFFF },
    { 0x10, 0xFFFFFF },
    { 0x12, 0xFFFFFF },
    { 0x13, 0xFFFFFF },
};

UnkRec8_A D_09B08C30_lobby_task[1] = {
    { 0x0, 0x13, &D_09B08B98_lobby_task },
};

UnkRec8 D_09B08C38_lobby_task[1] = {
    { 0x1, &D_09B08C30_lobby_task },
};

UnkRec8_2 D_09B08C40_lobby_task[1] = {
    { 0x0, -1 },
};

UnkRec8_2 D_09B08C48_lobby_task[1] = {
    { 0x1, (s32)0xFF46D282 },
};

UnkRec8_A D_09B08C50_lobby_task[2] = {
    { 0x1, 0x1, &D_09B08C40_lobby_task },
    { 0x3, 0x1, &D_09B08C48_lobby_task },
};

UnkRec8 D_09B08C60_lobby_task[1] = {
    { 0x2, &D_09B08C50_lobby_task },
};

UnkRec8_2 D_09B08C68_lobby_task[1] = {
    { 0x0, -1 },
};

UnkRec8_2 D_09B08C70_lobby_task[2] = {
    { 0x1, (s32)0xFF502E1C },
    { 0x2, 0xFFFFFF },
};

UnkRec8_A D_09B08C80_lobby_task[2] = {
    { 0x0, 0x1, &D_09B08C68_lobby_task },
    { 0x2, 0x2, &D_09B08C70_lobby_task },
};

UnkRec8 D_09B08C90_lobby_task[1] = {
    { 0x2, &D_09B08C80_lobby_task },
};

UnkRec8_2 D_09B08C98_lobby_task[19] = {
    { 0x0, 0xFFFFFF },
    { 0x1, 0xFFFFFF },
    { 0x3, 0xFFFFFF },
    { 0x4, 0xFFFFFF },
    { 0x5, 0xFFFFFF },
    { 0x6, 0xFFFFFF },
    { 0x7, 0xFFFFFF },
    { 0x8, 0xFFFFFF },
    { 0x9, 0xFFFFFF },
    { 0xD, (s32)0xFF90C0D0 },
    { 0xF, 0xFFFFFF },
    { 0x10, 0xFFFFFF },
    { 0x11, 0xFFFFFF },
    { 0x12, 0xFFFFFF },
    { 0x13, 0xFFFFFF },
    { 0x14, 0xFFFFFF },
    { 0x15, 0xFFFFFF },
    { 0x16, 0xFFFFFF },
    { 0x17, 0xFFFFFF },
};

UnkRec8_A D_09B08D30_lobby_task[1] = {
    { 0x0, 0x13, &D_09B08C98_lobby_task },
};

UnkRec8 D_09B08D38_lobby_task[1] = {
    { 0x1, &D_09B08D30_lobby_task },
};

UnkRec8_2 D_09B08D40_lobby_task[19] = {
    { 0x0, 0xFFFFFF },
    { 0x1, 0xFFFFFF },
    { 0x3, 0xFFFFFF },
    { 0x4, 0xFFFFFF },
    { 0x5, 0xFFFFFF },
    { 0x6, 0xFFFFFF },
    { 0x7, 0xFFFFFF },
    { 0x8, 0xFFFFFF },
    { 0x9, 0xFFFFFF },
    { 0xD, (s32)0xFFB4FFD2 },
    { 0xE, -256 },
    { 0x10, 0xFFFFFF },
    { 0x11, 0xFFFFFF },
    { 0x12, 0xFFFFFF },
    { 0x13, 0xFFFFFF },
    { 0x14, 0xFFFFFF },
    { 0x15, 0xFFFFFF },
    { 0x16, 0xFFFFFF },
    { 0x17, 0xFFFFFF },
};

UnkRec8_A D_09B08DD8_lobby_task[1] = {
    { 0x0, 0x13, &D_09B08D40_lobby_task },
};

UnkRec8 D_09B08DE0_lobby_task[1] = {
    { 0x1, &D_09B08DD8_lobby_task },
};

UnkRec8_2 D_09B08DE8_lobby_task[1] = {
    { 0x0, -1 },
};

UnkRec8_2 D_09B08DF0_lobby_task[2] = {
    { 0x1, (s32)0xFF00B0FF },
    { 0x2, -1 },
};

UnkRec8_A D_09B08E00_lobby_task[2] = {
    { 0x0, 0x1, &D_09B08DE8_lobby_task },
    { 0x2, 0x2, &D_09B08DF0_lobby_task },
};

UnkRec8 D_09B08E10_lobby_task[1] = {
    { 0x2, &D_09B08E00_lobby_task },
};

UnkRec8_2 D_09B08E18_lobby_task[8] = {
    { 0x1, 0xFFFFFF },
    { 0x2, 0xFFFFFF },
    { 0x3, 0xFFFFFF },
    { 0x4, 0xFFFFFF },
    { 0x5, 0xFFFFFF },
    { 0x7, 0xFFFFFF },
    { 0x8, 0xFFFFFF },
    { 0x9, 0xFFFFFF },
};

UnkRec8_A D_09B08E58_lobby_task[1] = {
    { 0x0, 0x8, &D_09B08E18_lobby_task },
};

UnkRec8 D_09B08E60_lobby_task[1] = {
    { 0x1, &D_09B08E58_lobby_task },
};

UnkRec8_2 D_09B08E68_lobby_task[2] = {
    { 0x1, -1 },
    { 0x2, -1 },
};

UnkRec8_A D_09B08E78_lobby_task[2] = {
    { 0x0, 0x2, &D_09B08E68_lobby_task },
    { 0x4, 0x2, &D_09B08E68_lobby_task },
};

UnkRec8 D_09B08E88_lobby_task[1] = {
    { 0x2, &D_09B08E78_lobby_task },
};

UnkRec8_2 D_09B08E90_lobby_task[1] = {
    { 0x0, -1 },
};

UnkRec8_2 D_09B08E98_lobby_task[2] = {
    { 0x1, -1 },
    { 0x2, 0xFFFFFF },
};

UnkRec8_A D_09B08EA8_lobby_task[2] = {
    { 0x0, 0x1, &D_09B08E90_lobby_task },
    { 0x2, 0x2, &D_09B08E98_lobby_task },
};

UnkRec8 D_09B08EB8_lobby_task[1] = {
    { 0x2, &D_09B08EA8_lobby_task },
};

UnkRec8_2 D_09B08EC0_lobby_task[1] = {
    { 0x0, -1 },
};

UnkRec8_2 D_09B08EC8_lobby_task[1] = {
    { 0x1, -1 },
};

UnkRec8_A D_09B08ED0_lobby_task[2] = {
    { 0x1, 0x1, &D_09B08EC0_lobby_task },
    { 0x3, 0x1, &D_09B08EC8_lobby_task },
};

UnkRec8 D_09B08EE0_lobby_task[1] = {
    { 0x2, &D_09B08ED0_lobby_task },
};

UnkRec8_2 D_09B08EE8_lobby_task[17] = {
    { 0x0, 0xFFFFFF },
    { 0x1, 0xFFFFFF },
    { 0x3, 0xFFFFFF },
    { 0x4, 0xFFFFFF },
    { 0x5, 0xFFFFFF },
    { 0x6, 0xFFFFFF },
    { 0x7, 0xFFFFFF },
    { 0x9, 0xFFFFFF },
    { 0xB, (s32)0xFF5F396B },
    { 0xD, 0xFFFFFF },
    { 0xE, 0xFFFFFF },
    { 0xF, 0xFFFFFF },
    { 0x11, 0xFFFFFF },
    { 0x14, 0xFFFFFF },
    { 0x15, 0xFFFFFF },
    { 0x16, 0xFFFFFF },
    { 0x17, 0xFFFFFF },
};

UnkRec8_A D_09B08F70_lobby_task[1] = {
    { 0x0, 0x11, &D_09B08EE8_lobby_task },
};

UnkRec8 D_09B08F78_lobby_task[1] = {
    { 0x1, &D_09B08F70_lobby_task },
};

UnkRec8_2 D_09B08F80_lobby_task[2] = {
    { 0x1, (s32)0xFFD0E8FD },
    { 0x2, (s32)0xFF3C3C78 },
};

UnkRec8_A D_09B08F90_lobby_task[1] = {
    { 0x7, 0x2, &D_09B08F80_lobby_task },
};

UnkRec8 D_09B08F98_lobby_task[1] = {
    { 0x1, &D_09B08F90_lobby_task },
};

UnkRec8_2 D_09B08FA0_lobby_task[2] = {
    { 0x1, (s32)0xFFA064FA },
    { 0x2, (s32)0xFF46F0FF },
};

UnkRec8_A D_09B08FB0_lobby_task[1] = {
    { 0x6, 0x2, &D_09B08FA0_lobby_task },
};

UnkRec8 D_09B08FB8_lobby_task[1] = {
    { 0x1, &D_09B08FB0_lobby_task },
};

UnkRec8_2 D_09B08FC0_lobby_task[2] = {
    { 0x1, (s32)0xFF828214 },
    { 0x2, (s32)0xFF5048BE },
};

UnkRec8_A D_09B08FD0_lobby_task[1] = {
    { 0x6, 0x2, &D_09B08FC0_lobby_task },
};

UnkRec8 D_09B08FD8_lobby_task[1] = {
    { 0x1, &D_09B08FD0_lobby_task },
};

UnkRec8_2 D_09B08FE0_lobby_task[17] = {
    { 0x2, 0xFFFFFF },
    { 0x5, (s32)0xFF00C8FF },
    { 0x8, 0xFFFFFF },
    { 0x9, 0xFFFFFF },
    { 0xA, 0xFFFFFF },
    { 0xB, 0xFFFFFF },
    { 0xD, 0xFFFFFF },
    { 0xE, 0xFFFFFF },
    { 0xF, 0xFFFFFF },
    { 0x10, 0xFFFFFF },
    { 0x11, 0xFFFFFF },
    { 0x12, 0xFFFFFF },
    { 0x13, 0xFFFFFF },
    { 0x14, 0xFFFFFF },
    { 0x15, 0xFFFFFF },
    { 0x16, 0xFFFFFF },
    { 0x17, 0xFFFFFF },
};

UnkRec8_A D_09B09068_lobby_task[1] = {
    { 0x0, 0x11, &D_09B08FE0_lobby_task },
};

UnkRec8 D_09B09070_lobby_task[1] = {
    { 0x1, &D_09B09068_lobby_task },
};

UnkRec8_2 D_09B09078_lobby_task[2] = {
    { 0x1, (s32)0xFFADDCBA },
    { 0x2, (s32)0xFF233959 },
};

UnkRec8_A D_09B09088_lobby_task[1] = {
    { 0x6, 0x2, &D_09B09078_lobby_task },
};

UnkRec8 D_09B09090_lobby_task[1] = {
    { 0x1, &D_09B09088_lobby_task },
};

UnkRec8_2 D_09B09098_lobby_task[1] = {
    { 0x0, -1 },
};

UnkRec8_2 D_09B090A0_lobby_task[1] = {
    { 0x1, (s32)0xFF3B4530 },
};

UnkRec8_A D_09B090A8_lobby_task[2] = {
    { 0x1, 0x1, &D_09B09098_lobby_task },
    { 0x5, 0x1, &D_09B090A0_lobby_task },
};

UnkRec8 D_09B090B8_lobby_task[1] = {
    { 0x2, &D_09B090A8_lobby_task },
};

UnkRec8_2 D_09B090C0_lobby_task[7] = {
    { 0x1, 0xFFFFFF },
    { 0x2, 0xFFFFFF },
    { 0x3, 0xFFFFFF },
    { 0x4, 0xFFFFFF },
    { 0x5, 0xFFFFFF },
    { 0x6, 0xFFFFFF },
    { 0x7, 0xFFFFFF },
};

UnkRec8_A D_09B090F8_lobby_task[1] = {
    { 0x0, 0x7, &D_09B090C0_lobby_task },
};

UnkRec8 D_09B09100_lobby_task[1] = {
    { 0x1, &D_09B090F8_lobby_task },
};

UnkRec8_2 D_09B09108_lobby_task[1] = {
    { 0x0, -1 },
};

UnkRec8_2 D_09B09110_lobby_task[2] = {
    { 0x1, (s32)0xFF64F9FB },
    { 0x2, (s32)0xFF273A9D },
};

UnkRec8_A D_09B09120_lobby_task[2] = {
    { 0x1, 0x1, &D_09B09108_lobby_task },
    { 0x8, 0x2, &D_09B09110_lobby_task },
};

UnkRec8 D_09B09130_lobby_task[1] = {
    { 0x2, &D_09B09120_lobby_task },
};

UnkRec8_2 D_09B09138_lobby_task[10] = {
    { 0x1, 0xFFFFFF },
    { 0x2, 0xFFFFFF },
    { 0x3, 0xFFFFFF },
    { 0x4, 0xFFFFFF },
    { 0x5, 0xFFFFFF },
    { 0x6, 0xFFFFFF },
    { 0x7, 0xFFFFFF },
    { 0x8, 0xFFFFFF },
    { 0x9, 0xFFFFFF },
    { 0xA, 0xFFFFFF },
};

UnkRec8_2 D_09B09188_lobby_task[1] = {
    { 0x0, -1 },
};

UnkRec8_A D_09B09190_lobby_task[2] = {
    { 0x0, 0xA, &D_09B09138_lobby_task },
    { 0x1, 0x1, &D_09B09188_lobby_task },
};

UnkRec8 D_09B091A0_lobby_task[1] = {
    { 0x2, &D_09B09190_lobby_task },
};

UnkRec8_2 D_09B091A8_lobby_task[8] = {
    { 0x1, 0xFFFFFF },
    { 0x2, 0xFFFFFF },
    { 0x3, 0xFFFFFF },
    { 0x4, 0xFFFFFF },
    { 0x5, 0xFFFFFF },
    { 0x6, 0xFFFFFF },
    { 0x7, 0xFFFFFF },
    { 0x8, 0xFFFFFF },
};

UnkRec8_A D_09B091E8_lobby_task[1] = {
    { 0x1, 0x8, &D_09B091A8_lobby_task },
};

UnkRec8 D_09B091F0_lobby_task[1] = {
    { 0x1, &D_09B091E8_lobby_task },
};

UnkRec14 D_09B091F8_lobby_task[2] = {
    { 10394.0f, -781.0f, 8487.0f, 0x6B, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09220_lobby_task[2] = {
    { 10813.0f, -703.0f, 9451.0f, 0x67, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09248_lobby_task[2] = {
    { 11411.0f, -5.9e+02f, 9903.0f, 0x77, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09270_lobby_task[2] = {
    { 11293.0f, -688.0f, 9732.0f, 0x66, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09298_lobby_task[2] = {
    { 9364.0f, -688.0f, 8854.0f, 0x6A, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B092C0_lobby_task[2] = {
    { 1.1e+04f, -3.0f, 11721.0f, 0x6A, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B092E8_lobby_task[2] = {
    { 11517.0f, -17.0f, 11904.0f, 0x66, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09310_lobby_task[2] = {
    { 11716.0f, -97.0f, 11052.0f, 0x92, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09338_lobby_task[2] = {
    { 5028.0f, 74.0f, 5379.0f, 0x95, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09360_lobby_task[2] = {
    { 10337.0f, -5.3e+02f, 10528.0f, 0x6C, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09388_lobby_task[2] = {
    { 2.11e+03f, 0.0f, 812.0f, 0x6C, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B093B0_lobby_task[2] = {
    { 10646.0f, 97.0f, 12036.0f, 0x75, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B093D8_lobby_task[2] = {
    { 9909.0f, -703.0f, 9873.0f, 0x71, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09400_lobby_task[2] = {
    { 10089.0f, -703.0f, 9873.0f, 0x70, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec90 D_09B09428_lobby_task = {
    {
        { 10714.0f, -703.0f, 10046.0f, 0x76, 0x0 },
        { 10714.0f, -703.0f, 10046.0f, 0x7B, 0x0 },
        { 10149.0f, -703.0f, 9.22e+03f, 0x76, 0x0 },
        { 10149.0f, -703.0f, 9.22e+03f, 0x7B, 0x0 },
        { 9319.0f, -703.0f, 9884.0f, 0x76, 0x0 },
        { 9319.0f, -703.0f, 9884.0f, 0x7B, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRec14 D_09B094B8_lobby_task[2] = {
    { 8.83e+03f, -703.0f, 9.83e+03f, 0x6A, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B094E0_lobby_task[2] = {
    { 4122.0f, 4.0f, 5555.0f, 0x68, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09508_lobby_task[2] = {
    { 4.01e+03f, 2e+01f, 5.4e+03f, 0x69, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09530_lobby_task[2] = {
    { 4.01e+03f, 2e+01f, 5.25e+03f, 0x69, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09558_lobby_task[2] = {
    { 5816.0f, 4.0f, 5151.0f, 0x6A, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09580_lobby_task[2] = {
    { 4902.0f, 4.0f, 4529.0f, 0x69, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B095A8_lobby_task[2] = {
    { 4398.0f, 4.0f, 4766.0f, 0x6D, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B095D0_lobby_task[2] = {
    { 5378.0f, 4.0f, 5232.0f, 0x75, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRecB8 D_09B095F8_lobby_task = {
    {
        { 1.148e+04f, 6e+01f, 8741.0f, 0x76, 0x0 },
        { 1.148e+04f, 6e+01f, 8741.0f, 0x7A, 0x0 },
        { 11618.0f, 6e+01f, 9309.0f, 0x76, 0x0 },
        { 11618.0f, 6e+01f, 9309.0f, 0x7A, 0x0 },
        { 11821.0f, 6e+01f, 9236.0f, 0x76, 0x0 },
        { 11821.0f, 6e+01f, 9236.0f, 0x7A, 0x0 },
        { 11664.0f, 6e+01f, 8711.0f, 0x76, 0x0 },
        { 11664.0f, 6e+01f, 8711.0f, 0x7A, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRec14 D_09B096B0_lobby_task[2] = {
    { 1.265e+04f, 6.0f, 9304.0f, 0x75, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B096D8_lobby_task[2] = {
    { 12607.0f, 1.0f, 8566.0f, 0x75, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09700_lobby_task[2] = {
    { 12875.0f, 32.0f, 8045.0f, 0x7C, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09728_lobby_task[2] = {
    { 10313.0f, 1.7e+02f, 9185.0f, 0x77, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09750_lobby_task[2] = {
    { 7745.0f, 113.0f, 9534.0f, 0x77, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09778_lobby_task[2] = {
    { 11739.0f, 26.0f, 10454.0f, 0x78, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B097A0_lobby_task[2] = {
    { 11893.0f, 1.0f, 11059.0f, 0x78, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B097C8_lobby_task[2] = {
    { 11636.0f, 0.0f, 7531.0f, 0x75, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B097F0_lobby_task[2] = {
    { 15252.0f, 1e+01f, 3346.0f, 0x75, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09818_lobby_task[2] = {
    { 1.531e+04f, -18.0f, 2216.0f, 0x75, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09840_lobby_task[2] = {
    { 10792.0f, -8.0f, 10266.0f, 0x75, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09868_lobby_task[2] = {
    { 10619.0f, -23.0f, 10156.0f, 0x7D, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09890_lobby_task[2] = {
    { 5028.0f, 74.0f, 5379.0f, 0x95, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B098B8_lobby_task[2] = {
    { 5028.0f, 74.0f, 5379.0f, 0x9D, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B098E0_lobby_task[2] = {
    { 5.01e+03f, 0.0f, 6.12e+03f, 0x94, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09908_lobby_task[2] = {
    { 5028.0f, 74.0f, 5379.0f, 0xAA, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09930_lobby_task[2] = {
    { 5028.0f, 0.0f, 5203.0f, 0xAB, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09958_lobby_task[2] = {
    { 5028.0f, -5e+02f, 5379.0f, 0xAB, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09980_lobby_task[2] = {
    { 5028.0f, 0.0f, 5203.0f, 0xAC, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B099A8_lobby_task[2] = {
    { 5028.0f, -5e+02f, 5379.0f, 0xAC, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec68 D_09B099D0_lobby_task = {
    {
        { 9362.0f, -704.0f, 8909.0f, 0x8C, 0x0 },
        { 9578.0f, -819.0f, 8653.0f, 0x8C, 0x0 },
        { 9754.0f, -762.0f, 8801.0f, 0x8C, 0x0 },
        { 9551.0f, -704.0f, 9128.0f, 0x8C, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRec68 D_09B09A38_lobby_task = {
    {
        { 2033.0f, 0.0f, 1178.0f, 0x8C, 0x0 },
        { 2.03e+03f, 0.0f, 876.0f, 0x8C, 0x0 },
        { 2.41e+03f, 0.0f, 9.7e+02f, 0x8C, 0x0 },
        { 2284.0f, 0.0f, 1311.0f, 0x8C, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRec14 D_09B09AA0_lobby_task[6] = {
    { 9.04e+03f, -704.0f, 9.69e+03f, 0x8B, 0x0 },
    { 7999.0f, -704.0f, 9667.0f, 0x8B, 0x0 },
    { 7616.0f, -704.0f, 8976.0f, 0x8B, 0x0 },
    { 6194.0f, -704.0f, 8.94e+03f, 0x8B, 0x0 },
    { 6194.0f, -704.0f, 8.94e+03f, 0x83, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09B18_lobby_task[2] = {
    { 2778.0f, 7.5f, 1214.0f, 0x8D, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09B40_lobby_task[2] = {
    { 1.001e+04f, -2.1e+02f, 11336.0f, 0x8D, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09B68_lobby_task[2] = {
    { 4.01e+03f, 4.0f, 5.1e+03f, 0x69, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09B90_lobby_task[2] = {
    { 1.022e+04f, -735.0f, 8375.0f, 0x75, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09BB8_lobby_task[2] = {
    { 5.17e+03f, 0.0f, 5.98e+03f, 0xA9, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09BE0_lobby_task[2] = {
    { 5.1e+03f, 0.0f, 5.98e+03f, 0xA9, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec14 D_09B09C08_lobby_task[2] = {
    { 5.24e+03f, 0.0f, 5.98e+03f, 0xA9, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

void *D_09B09C30_lobby_task[1] = {
    &D_09B09A38_lobby_task,
};

void *D_09B09C34_lobby_task[1] = {
    D_09B09AA0_lobby_task,
};

void *D_09B09C38_lobby_task[1] = {
    D_09B09B18_lobby_task,
};

void *D_09B09C3C_lobby_task[1] = {
    D_09B09B40_lobby_task,
};

void *D_09B09C40_lobby_task[1] = {
    D_09B09750_lobby_task,
};

void *D_09B09C44_lobby_task[1] = {
    D_09B096D8_lobby_task,
};

void *D_09B09C48_lobby_task[1] = {
    D_09B09700_lobby_task,
};

void *D_09B09C4C_lobby_task[1] = {
    D_09B097A0_lobby_task,
};

void *D_09B09C50_lobby_task[1] = {
    D_09B09818_lobby_task,
};

void *D_09B09C54_lobby_task[1] = {
    D_09B09868_lobby_task,
};

UnkRec68 D_09B09C58_lobby_task = {
    {
        { 4.9e+03f, 6e+01f, 4.84e+03f, 0x9E, 0x0 },
        { 4.9e+03f, 6e+01f, 4.84e+03f, 0xA2, 0x0 },
        { 5.09e+03f, 6e+01f, 4.82e+03f, 0x9E, 0x0 },
        { 5.09e+03f, 6e+01f, 4.82e+03f, 0xA2, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRec14 D_09B09CC0_lobby_task[2] = {
    { 4.9e+03f, 6e+01f, 4.84e+03f, 0x70, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec90 D_09B09CE8_lobby_task = {
    {
        { 4.9e+03f, 6e+01f, 4.84e+03f, 0xA1, 0x0 },
        { 4.9e+03f, 6e+01f, 4.84e+03f, 0xA7, 0x0 },
        { 5.09e+03f, 6e+01f, 4.82e+03f, 0xA8, 0x0 },
        { 5.09e+03f, 6e+01f, 4.82e+03f, 0xA1, 0x0 },
        { 5.09e+03f, 6e+01f, 4.82e+03f, 0xA7, 0x0 },
        { 4.9e+03f, 6e+01f, 4.84e+03f, 0xA8, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRec68 D_09B09D78_lobby_task = {
    {
        { 5.04e+03f, 6e+01f, 4.84e+03f, 0x9E, 0x0 },
        { 5.04e+03f, 6e+01f, 4.84e+03f, 0xA2, 0x0 },
        { 4.81e+03f, 6e+01f, 4.82e+03f, 0x9E, 0x0 },
        { 4.81e+03f, 6e+01f, 4.82e+03f, 0xA2, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRec14 D_09B09DE0_lobby_task[2] = {
    { 5.04e+03f, 6e+01f, 4.84e+03f, 0x71, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRec90 D_09B09E08_lobby_task = {
    {
        { 5.04e+03f, 6e+01f, 4.84e+03f, 0xA1, 0x0 },
        { 5.04e+03f, 6e+01f, 4.84e+03f, 0xA7, 0x0 },
        { 4.81e+03f, 6e+01f, 4.82e+03f, 0xA8, 0x0 },
        { 4.81e+03f, 6e+01f, 4.82e+03f, 0xA1, 0x0 },
        { 4.81e+03f, 6e+01f, 4.82e+03f, 0xA7, 0x0 },
        { 5.04e+03f, 6e+01f, 4.84e+03f, 0xA8, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRecB8 D_09B09E98_lobby_task = {
    {
        { 4812.0f, 0.0f, 5184.0f, 0x9E, 0x0 },
        { 4812.0f, 0.0f, 5184.0f, 0xA2, 0x0 },
        { 4892.0f, 0.0f, 5542.0f, 0x9E, 0x0 },
        { 4892.0f, 0.0f, 5542.0f, 0xA2, 0x0 },
        { 5225.0f, 0.0f, 5503.0f, 0x9E, 0x0 },
        { 5225.0f, 0.0f, 5503.0f, 0xA2, 0x0 },
        { 5.14e+03f, 0.0f, 5.13e+03f, 0x9E, 0x0 },
        { 5.14e+03f, 0.0f, 5.13e+03f, 0xA2, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRec68 D_09B09F50_lobby_task = {
    {
        { 4.86e+03f, 0.0f, 5184.0f, 0x9F, 0x0 },
        { 4892.0f, 0.0f, 5542.0f, 0x9F, 0x0 },
        { 5225.0f, 0.0f, 5503.0f, 0x9F, 0x0 },
        { 5.14e+03f, 0.0f, 5.13e+03f, 0x9F, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRecB8 D_09B09FB8_lobby_task = {
    {
        { 4.86e+03f, 0.0f, 5184.0f, 0x9F, 0x0 },
        { 4.86e+03f, 0.0f, 5184.0f, 0xA3, 0x0 },
        { 4892.0f, 0.0f, 5542.0f, 0x9F, 0x0 },
        { 4892.0f, 0.0f, 5542.0f, 0xA3, 0x0 },
        { 5225.0f, 0.0f, 5503.0f, 0x9F, 0x0 },
        { 5225.0f, 0.0f, 5503.0f, 0xA3, 0x0 },
        { 5.14e+03f, 0.0f, 5.13e+03f, 0x9F, 0x0 },
        { 5.14e+03f, 0.0f, 5.13e+03f, 0xA3, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRec14 D_09B0A070_lobby_task[6] = {
    { 4.86e+03f, 0.0f, 5184.0f, 0xA0, 0x0 },
    { 4.86e+03f, 0.0f, 5184.0f, 0xA4, 0x0 },
    { 4892.0f, 0.0f, 5542.0f, 0xA0, 0x0 },
    { 5178.0f, 0.0f, 5505.0f, 0xA0, 0x0 },
    { 5131.0f, 0.0f, 5251.0f, 0xA0, 0x0 },
    { 0.0f, 0.0f, 0.0f, -1, -1 },
};

UnkRecB8 D_09B0A0E8_lobby_task = {
    {
        { 4.86e+03f, 0.0f, 5184.0f, 0xA1, 0x0 },
        { 4.86e+03f, 0.0f, 5184.0f, 0xA7, 0x0 },
        { 4892.0f, 0.0f, 5542.0f, 0xA1, 0x0 },
        { 4892.0f, 0.0f, 5542.0f, 0xA7, 0x0 },
        { 5225.0f, 0.0f, 5503.0f, 0xA1, 0x0 },
        { 5225.0f, 0.0f, 5503.0f, 0xA7, 0x0 },
        { 5.14e+03f, 0.0f, 5.13e+03f, 0xA1, 0x0 },
        { 5.14e+03f, 0.0f, 5.13e+03f, 0xA7, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRecB8 D_09B0A1A0_lobby_task = {
    {
        { 4.73e+03f, 0.0f, 5.67e+03f, 0x9E, 0x0 },
        { 4.73e+03f, 0.0f, 5.67e+03f, 0xA2, 0x0 },
        { 4.71e+03f, 0.0f, 6e+03f, 0x9E, 0x0 },
        { 4.71e+03f, 0.0f, 6e+03f, 0xA2, 0x0 },
        { 4.96e+03f, 0.0f, 6e+03f, 0x9E, 0x0 },
        { 4.96e+03f, 0.0f, 6e+03f, 0xA2, 0x0 },
        { 4.71e+03f, 0.0f, 6e+03f, 0x9E, 0x0 },
        { 4.71e+03f, 0.0f, 6e+03f, 0xA2, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRecB8 D_09B0A258_lobby_task = {
    {
        { 4.73e+03f, 0.0f, 5.67e+03f, 0x9F, 0x0 },
        { 4.73e+03f, 0.0f, 5.67e+03f, 0xA3, 0x0 },
        { 4.71e+03f, 0.0f, 6e+03f, 0x9F, 0x0 },
        { 4.71e+03f, 0.0f, 6e+03f, 0xA3, 0x0 },
        { 4.96e+03f, 0.0f, 6e+03f, 0x9F, 0x0 },
        { 4.96e+03f, 0.0f, 6e+03f, 0xA3, 0x0 },
        { 4.71e+03f, 0.0f, 6e+03f, 0x9F, 0x0 },
        { 4.71e+03f, 0.0f, 6e+03f, 0xA3, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRecB8 D_09B0A310_lobby_task = {
    {
        { 4632.0f, 0.0f, 5456.0f, 0xA6, 0x0 },
        { 4811.0f, 0.0f, 5606.0f, 0x9E, 0x0 },
        { 4811.0f, 0.0f, 5606.0f, 0xA5, 0x0 },
        { 4667.0f, 0.0f, 5778.0f, 0x9E, 0x0 },
        { 4667.0f, 0.0f, 5778.0f, 0xA5, 0x0 },
        { 4811.0f, 0.0f, 5606.0f, 0x9E, 0x0 },
        { 4811.0f, 0.0f, 5606.0f, 0xA5, 0x0 },
        { 4632.0f, 0.0f, 5456.0f, 0x9E, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRecB8 D_09B0A3C8_lobby_task = {
    {
        { 4.75e+03f, 0.0f, 5.67e+03f, 0xA1, 0x0 },
        { 4.75e+03f, 0.0f, 5.67e+03f, 0xA7, 0x0 },
        { 4.73e+03f, 0.0f, 6e+03f, 0xA1, 0x0 },
        { 4.73e+03f, 0.0f, 6e+03f, 0xA7, 0x0 },
        { 4.96e+03f, 0.0f, 6e+03f, 0xA1, 0x0 },
        { 4.96e+03f, 0.0f, 6e+03f, 0xA7, 0x0 },
        { 4.73e+03f, 0.0f, 6e+03f, 0xA1, 0x0 },
        { 4.73e+03f, 0.0f, 6e+03f, 0xA7, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRecB8 D_09B0A480_lobby_task = {
    {
        { 4944.0f, 0.0f, 5.61e+03f, 0x9E, 0x0 },
        { 4944.0f, 0.0f, 5.61e+03f, 0xA2, 0x0 },
        { 4982.0f, 0.0f, 5835.0f, 0x9E, 0x0 },
        { 4982.0f, 0.0f, 5835.0f, 0xA2, 0x0 },
        { 4809.0f, 0.0f, 5931.0f, 0x9E, 0x0 },
        { 4809.0f, 0.0f, 5931.0f, 0xA2, 0x0 },
        { 4982.0f, 0.0f, 5835.0f, 0x9E, 0x0 },
        { 4982.0f, 0.0f, 5835.0f, 0xA2, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRec68 D_09B0A538_lobby_task = {
    {
        { 4944.0f, 0.0f, 5.61e+03f, 0x9F, 0x0 },
        { 4982.0f, 0.0f, 5835.0f, 0x9F, 0x0 },
        { 4809.0f, 0.0f, 5931.0f, 0x9F, 0x0 },
        { 4982.0f, 0.0f, 5835.0f, 0x9F, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRecB8 D_09B0A5A0_lobby_task = {
    {
        { 4944.0f, 0.0f, 5.61e+03f, 0x9F, 0x0 },
        { 4944.0f, 0.0f, 5.61e+03f, 0xA3, 0x0 },
        { 4982.0f, 0.0f, 5835.0f, 0x9F, 0x0 },
        { 4982.0f, 0.0f, 5835.0f, 0xA3, 0x0 },
        { 4809.0f, 0.0f, 5931.0f, 0x9F, 0x0 },
        { 4809.0f, 0.0f, 5931.0f, 0xA3, 0x0 },
        { 4982.0f, 0.0f, 5835.0f, 0x9F, 0x0 },
        { 4982.0f, 0.0f, 5835.0f, 0xA3, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRecB8 D_09B0A658_lobby_task = {
    {
        { 4944.0f, 0.0f, 5.61e+03f, 0xA0, 0x0 },
        { 4944.0f, 0.0f, 5.61e+03f, 0xA4, 0x0 },
        { 4982.0f, 0.0f, 5835.0f, 0xA0, 0x0 },
        { 4982.0f, 0.0f, 5835.0f, 0xA4, 0x0 },
        { 4809.0f, 0.0f, 5931.0f, 0xA0, 0x0 },
        { 4809.0f, 0.0f, 5931.0f, 0xA4, 0x0 },
        { 4982.0f, 0.0f, 5835.0f, 0xA0, 0x0 },
        { 4982.0f, 0.0f, 5835.0f, 0xA4, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRecB8 D_09B0A710_lobby_task = {
    {
        { 4944.0f, 0.0f, 5.61e+03f, 0xA1, 0x0 },
        { 4944.0f, 0.0f, 5.61e+03f, 0xA7, 0x0 },
        { 4982.0f, 0.0f, 5835.0f, 0xA1, 0x0 },
        { 4982.0f, 0.0f, 5835.0f, 0xA7, 0x0 },
        { 4809.0f, 0.0f, 5931.0f, 0xA1, 0x0 },
        { 4809.0f, 0.0f, 5931.0f, 0xA7, 0x0 },
        { 4982.0f, 0.0f, 5835.0f, 0xA1, 0x0 },
        { 4982.0f, 0.0f, 5835.0f, 0xA7, 0x0 },
        { 0.0f, 0.0f, 0.0f, -1, -1 },
    },
    0x0,
};

UnkRec18 D_09B0A7C8_lobby_task[2] = {
    { 0x1D, 0x6, 0x4, 0x0, 0x0, 0.42f, 1.0f, &D_09B08B90_lobby_task, &D_09B09A38_lobby_task },
    { 0x8, 0x3, 0x0, 0x1, 0x78E4, 1.0f, 1.0f, &D_09B08E88_lobby_task, &D_09B09388_lobby_task },
};

UnkRec18 D_09B0A7F8_lobby_task[16] = {
    { 0x0, 0x0, 0x1, 0x15, 0x1C72, 0.9f, 1.0f, &D_09B08C38_lobby_task, &D_09B091F8_lobby_task },
    { 0x1, 0x2, 0x0, 0x15, 0x0, 1.0f, 1.0f, &D_09B08C60_lobby_task, &D_09B09220_lobby_task },
    { 0x2, 0x5, 0x2, 0x11, 0x0, 1.0f, 1.0f, &D_09B08AF8_lobby_task, &D_09B09248_lobby_task },
    { 0x3, 0x1, 0x0, 0x1D, 0xF8E5, 1.0f, 1.0f, &D_09B08C90_lobby_task, &D_09B09270_lobby_task },
    { 0x4, 0x2, 0x1, 0x5, 0x2889, 0.9f, 1.0f, &D_09B08D38_lobby_task, &D_09B09298_lobby_task },
    { 0x5, 0x3, 0x1, 0x5, 0x0, 0.9f, 1.0f, &D_09B08DE0_lobby_task, &D_09B092C0_lobby_task },
    { 0x6, 0x1, 0x0, 0x5, 0xDC73, 1.0f, 1.0f, &D_09B08E10_lobby_task, &D_09B092E8_lobby_task },
    { 0x7, 0x7, 0x2, 0x5, 0x0, 1.0f, 1.0f, &D_09B08E60_lobby_task, &D_09B09310_lobby_task },
    { 0x8, 0x3, 0x0, 0x5, 0x2AAB, 1.0f, 1.0f, &D_09B08E88_lobby_task, &D_09B09360_lobby_task },
    { 0x9, 0x5, 0x2, 0x5, 0x238E, 1.0f, 1.0f, &D_09B08AF8_lobby_task, &D_09B093B0_lobby_task },
    { 0xA, 0x1, 0x0, 0x25, 0x2AAB, 1.0f, 1.0f, &D_09B08EB8_lobby_task, &D_09B093D8_lobby_task },
    { 0xB, 0x2, 0x0, 0x25, 0xC4FB, 1.0f, 1.0f, &D_09B08EE0_lobby_task, &D_09B09400_lobby_task },
    { 0xC, 0x5, 0x2, 0x1, 0x0, 1.0f, 1.0f, &D_09B08AF8_lobby_task, &D_09B09428_lobby_task },
    { 0xD, 0x4, 0x1, 0x15, 0x49F6, 1.2f, 1.0f, &D_09B08F78_lobby_task, &D_09B094B8_lobby_task },
    { 0x1F, 0x5, 0x2, 0x15, 0x0, 1.0f, 1.0f, &D_09B091A0_lobby_task, &D_09B09B90_lobby_task },
    { 0x1D, 0x6, 0x4, 0x10, 0x0, 0.42f, 1.0f, &D_09B08B90_lobby_task, &D_09B099D0_lobby_task },
};

UnkRec18 D_09B0A978_lobby_task[10] = {
    { 0x15, 0x5, 0x2, 0x1, 0x2AAB, 1.0f, 1.0f, &D_09B08AF8_lobby_task, &D_09B095F8_lobby_task },
    { 0x16, 0x5, 0x2, 0x1, 0x9556, 1.0f, 1.0f, &D_09B08AF8_lobby_task, &D_09B096B0_lobby_task },
    { 0x17, 0x5, 0x2, 0x1, 0x8000, 1.0f, 1.0f, &D_09B08AF8_lobby_task, &D_09B09728_lobby_task },
    { 0x18, 0x5, 0x2, 0x1, 0xAAAC, 1.0f, 1.0f, &D_09B08AF8_lobby_task, &D_09B09778_lobby_task },
    { 0x19, 0x5, 0x2, 0x1, 0x9111, 1.0f, 1.0f, &D_09B08AF8_lobby_task, &D_09B097C8_lobby_task },
    { 0x1B, 0x5, 0x2, 0x1, 0x9556, 1.2f, 1.0f, &D_09B09100_lobby_task, &D_09B09840_lobby_task },
    { 0x16, 0x5, 0x2, 0x1, 0x0, 1.0f, 1.0f, &D_09B08AF8_lobby_task, 0 },
    { 0x17, 0x5, 0x2, 0x1, 0x0, 1.0f, 1.0f, &D_09B08AF8_lobby_task, 0 },
    { 0x18, 0x5, 0x2, 0x1, 0x0, 1.0f, 1.0f, &D_09B08AF8_lobby_task, 0 },
    { 0x1B, 0x5, 0x2, 0x1, 0x0, 1.2f, 1.0f, &D_09B09100_lobby_task, 0 },
};

UnkRec18 D_09B0AA68_lobby_task[8] = {
    { 0xE, 0x5, 0x0, 0x1, 0x238E, 1.0f, 1.0f, &D_09B08F98_lobby_task, &D_09B094E0_lobby_task },
    { 0xF, 0x0, 0x0, 0x9, 0x4000, 0.8f, 1.0f, &D_09B08FB8_lobby_task, &D_09B09508_lobby_task },
    { 0x10, 0x0, 0x0, 0x9, 0x4000, 0.8f, 1.0f, &D_09B08FD8_lobby_task, &D_09B09530_lobby_task },
    { 0x1E, 0x0, 0x0, 0x9, 0x4000, 1.0f, 1.0f, &D_09B09130_lobby_task, &D_09B09B68_lobby_task },
    { 0x11, 0x1, 0x1, 0x1, 0xCE3A, 1.2f, 1.0f, &D_09B09070_lobby_task, &D_09B09558_lobby_task },
    { 0x12, 0x0, 0x0, 0x1, 0x0, 1.0f, 1.0f, &D_09B09090_lobby_task, &D_09B09580_lobby_task },
    { 0x13, 0x4, 0x0, 0x1, 0x0, 1.0f, 1.0f, &D_09B090B8_lobby_task, &D_09B095A8_lobby_task },
    { 0x14, 0x5, 0x2, 0x1, 0x0, 1.0f, 1.0f, &D_09B08AF8_lobby_task, &D_09B095D0_lobby_task },
};

UnkRec18 D_09B0AB28_lobby_task[22] = {
    { 0x1C, 0x8, 0x3, 0x1, 0x4000, 1.0f, 1.0f, &D_09B08B78_lobby_task, 0 },
    { 0x1C, 0x8, 0x3, 0x1, 0xC001, 1.0f, 1.0f, &D_09B08B78_lobby_task, 0 },
    { 0x1C, 0x8, 0x3, 0x1, 0xC001, 1.0f, 1.0f, &D_09B08B78_lobby_task, 0 },
    { 0x1C, 0x8, 0x3, 0x1, 0x8000, 1.0f, 1.0f, &D_09B08B78_lobby_task, 0 },
    { 0x1C, 0x8, 0x3, 0x1, 0x8000, 1.0f, 1.0f, &D_09B08B78_lobby_task, 0 },
    { 0x1C, 0x8, 0x3, 0x1, 0x8000, 1.0f, 1.0f, &D_09B08B78_lobby_task, 0 },
    { 0x1C, 0x8, 0x3, 0x1, 0xC001, 1.0f, 1.0f, &D_09B08B78_lobby_task, 0 },
    { 0x1C, 0x8, 0x3, 0x1, 0xC001, 1.0f, 1.0f, &D_09B08B78_lobby_task, 0 },
    { 0x7, 0x8, 0x2, 0x1, 0x0, 1.0f, 1.0f, &D_09B08E60_lobby_task, &D_09B09338_lobby_task },
    { 0x1C, 0x8, 0x3, 0x1, 0x0, 1.0f, 1.0f, &D_09B08B78_lobby_task, &D_09B09890_lobby_task },
    { 0x1C, 0x8, 0x3, 0x1, 0x0, 1.0f, 1.0f, &D_09B08B78_lobby_task, &D_09B098B8_lobby_task },
    { 0x1C, 0x8, 0x3, 0x1, 0x8000, 1.0f, 1.0f, &D_09B08B78_lobby_task, &D_09B098E0_lobby_task },
    { 0x1C, 0x8, 0x3, 0x1, 0x0, 1.0f, 1.0f, &D_09B08B78_lobby_task, &D_09B09908_lobby_task },
    { 0x20, 0x5, 0x3, 0x1, 0xA000, 1.0f, 1.0f, &D_09B091F0_lobby_task, &D_09B09BB8_lobby_task },
    { 0x20, 0x5, 0x3, 0x1, 0xA000, 1.0f, 1.0f, &D_09B091F0_lobby_task, &D_09B09BE0_lobby_task },
    { 0x20, 0x5, 0x3, 0x1, 0xA000, 1.0f, 1.0f, &D_09B091F0_lobby_task, &D_09B09C08_lobby_task },
    { 0x1C, 0x8, 0x3, 0x1, 0x0, 1.0f, 1.0f, &D_09B08B78_lobby_task, &D_09B09930_lobby_task },
    { 0x20, 0x8, 0x3, 0x1, 0x0, 1.0f, 1.0f, &D_09B091F0_lobby_task, &D_09B09958_lobby_task },
    { 0x7, 0x8, 0x2, 0x1, 0x0, 1.0f, 1.0f, &D_09B08E60_lobby_task, &D_09B09958_lobby_task },
    { 0x20, 0x8, 0x3, 0x1, 0x0, 1.0f, 1.0f, &D_09B091F0_lobby_task, &D_09B09980_lobby_task },
    { 0x1C, 0x8, 0x3, 0x1, 0x0, 1.0f, 1.0f, &D_09B08B78_lobby_task, &D_09B099A8_lobby_task },
    { 0x7, 0x8, 0x2, 0x1, 0x0, 1.0f, 1.0f, &D_09B08E60_lobby_task, &D_09B099A8_lobby_task },
};

UnkRec18 D_09B0AD38_lobby_task[2] = {
    { 0x1A, 0x5, 0x2, 0x1, 0xDDDF, 1.0f, 1.0f, &D_09B08AF8_lobby_task, &D_09B097F0_lobby_task },
    { 0x1A, 0x5, 0x2, 0x1, 0x0, 1.0f, 1.0f, &D_09B08AF8_lobby_task, 0 },
};

void *D_09B0AD68_lobby_task[6] = {
    D_09B0A7C8_lobby_task, D_09B0A7F8_lobby_task, D_09B0AB28_lobby_task, D_09B0A978_lobby_task,
    D_09B0AA68_lobby_task, D_09B0AD38_lobby_task,
};

u8 D_09B0AD80_lobby_task[8] = {
    0x02, 0x10, 0x16, 0x0A, 0x08, 0x02, 0x00, 0x00,
};

s8 D_09B0AD88_lobby_task[40] = {
    -1, 20, -1, 25, -1, -1, 23, -1,
    22, -1, 24, 21, -1, -1, 23, -1,
    -1, -1, -1, 25, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1,
    0, 0, 0, 0, 0, 0, 0, 0,
};

s32 D_09B0ADB0_lobby_task[8] = {
    5, 1, 2, 3,
    4, 0, -1, 0,
};

u8 D_09B0ADD0_lobby_task[24] = {
    0x00, 0x01, 0x02, 0x03, 0xFF, 0xFF, 0x00, 0x01, 0x02, 0x03, 0x04, 0xFF,
    0x00, 0x01, 0x02, 0x03, 0x05, 0xFF, 0x00, 0x01, 0x02, 0x03, 0x04, 0x05,
};
