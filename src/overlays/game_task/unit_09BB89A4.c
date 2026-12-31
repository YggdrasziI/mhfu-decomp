/* unit_09BB89A4: module game_task (ULES01213), data 0x09BB89A4-0x09BCF170
 * Bounds (hypothesis): initialised data between two pointers to members, which their units write;
 * one global per label.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
#include "unk_records.h"

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
} UnkRecA; /* row: lbu at +1..+9, row = index * 10 (func_09C43458_game_sub) */

typedef struct {
    UnkRecA unk0[7];
    u8 unk46[2]; /* trailing, read by no code */
} UnkRec48;

typedef struct {
    UnkRecC_A unk0;
    u32 unkC; /* trailing, read by no code */
} UnkRec10;

typedef struct {
    UnkRecC_A unk0[25];
    u32 unk12C; /* trailing, read by no code */
} UnkRec130;

typedef struct {
    UnkRec14_A unk0;
    u32 unk14; /* trailing, read by no code */
} UnkRec18_14;

typedef struct {
    UnkRecC_A unk0[3];
    u32 unk24; /* trailing, read by no code */
} UnkRec28;

typedef struct {
    UnkRecC_A unk0[5];
    u32 unk3C; /* trailing, read by no code */
} UnkRec40;

typedef struct {
    UnkRec14_A unk0[3];
    u32 unk3C; /* trailing, read by no code */
} UnkRec40_14;

typedef struct {
    UnkRecC_A unk0[7];
    u32 unk54; /* trailing, read by no code */
} UnkRec58;

typedef struct {
    UnkRec14_A unk0[5];
    u32 unk64; /* trailing, read by no code */
} UnkRec68_14;

typedef struct {
    UnkRecC_A unk0[11];
    u32 unk84; /* trailing, read by no code */
} UnkRec88;

typedef struct {
    UnkRec14_A unk0[7];
    u32 unk8C; /* trailing, read by no code */
} UnkRec90_14;

typedef struct {
    UnkRecC_A unk0[15];
    u32 unkB4; /* trailing, read by no code */
} UnkRecB8;

extern u32 D_09BC2CD0_game_task[10];
extern u32 D_09BC2CF8_game_task[20];
extern u32 D_09BC2D48_game_task[30];
extern u32 D_09BC2DC0_game_task[30];
extern u32 D_09BC2E38_game_task[250];
extern u32 D_09BC3220_game_task[20];
extern u32 D_09BC3270_game_task[20];
extern u32 D_09BC32C0_game_task[20];
extern u32 D_09BC3310_game_task[20];
extern /* 0x09BC4F58-0x09BC6E40: rows of 10 bytes (lbu at +0..+9, row = index * 10) reached
 * through the pointer arrays at word 0x10C of the 0x1D0-byte records, indexed by the
 * s8 at +0x481 of the object: func_09C43458_game_sub. */
UnkRec48 D_09BC4F58_game_task;
extern void *D_09BC4FA0_game_task[2];
extern UnkRec48 D_09BC4FA8_game_task;
extern void *D_09BC4FF0_game_task[2];
extern UnkRec48 D_09BC4FF8_game_task;
extern void *D_09BC5040_game_task[2];
extern UnkRec48 D_09BC5048_game_task;
extern void *D_09BC5090_game_task[2];
extern UnkRec48 D_09BC5098_game_task;
extern void *D_09BC50E0_game_task[2];
extern UnkRec48 D_09BC50E8_game_task;
extern void *D_09BC5130_game_task[2];
extern UnkRec48 D_09BC5138_game_task;
extern void *D_09BC5180_game_task[2];
extern UnkRec48 D_09BC5188_game_task;
extern void *D_09BC51D0_game_task[2];
extern UnkRec48 D_09BC51D8_game_task;
extern void *D_09BC5220_game_task[2];
extern UnkRec48 D_09BC5228_game_task;
extern void *D_09BC5270_game_task[2];
extern UnkRec48 D_09BC5278_game_task;
extern void *D_09BC52C0_game_task[2];
extern UnkRec48 D_09BC52C8_game_task;
extern void *D_09BC5310_game_task[2];
extern UnkRec48 D_09BC5318_game_task;
extern void *D_09BC5360_game_task[2];
extern UnkRec48 D_09BC5368_game_task;
extern void *D_09BC53B0_game_task[2];
extern UnkRec48 D_09BC53B8_game_task;
extern void *D_09BC5400_game_task[2];
extern UnkRec48 D_09BC5408_game_task;
extern void *D_09BC5450_game_task[2];
extern UnkRec48 D_09BC5458_game_task;
extern UnkRec48 D_09BC54A0_game_task;
extern void *D_09BC54E8_game_task[2];
extern UnkRec48 D_09BC54F0_game_task;
extern void *D_09BC5538_game_task[2];
extern UnkRec48 D_09BC5540_game_task;
extern void *D_09BC5588_game_task[2];
extern UnkRec48 D_09BC5590_game_task;
extern void *D_09BC55D8_game_task[2];
extern UnkRec48 D_09BC55E0_game_task;
extern UnkRec48 D_09BC5628_game_task;
extern void *D_09BC5670_game_task[2];
extern UnkRec48 D_09BC5678_game_task;
extern UnkRec48 D_09BC56C8_game_task;
extern UnkRec48 D_09BC5718_game_task;
extern UnkRec48 D_09BC5768_game_task;
extern UnkRec48 D_09BC57B8_game_task;
extern UnkRec48 D_09BC5808_game_task;
extern UnkRec48 D_09BC5858_game_task;
extern UnkRec48 D_09BC58A0_game_task;
extern UnkRec48 D_09BC58F0_game_task;
extern UnkRec48 D_09BC5940_game_task;
extern UnkRec48 D_09BC5990_game_task;
extern UnkRec48 D_09BC59E0_game_task;
extern UnkRec48 D_09BC5A30_game_task;
extern UnkRec48 D_09BC5A80_game_task;
extern UnkRec48 D_09BC5AC8_game_task;
extern UnkRec48 D_09BC5B18_game_task;
extern UnkRec48 D_09BC5B68_game_task;
extern UnkRec48 D_09BC5BB8_game_task;
extern UnkRec48 D_09BC5C08_game_task;
extern UnkRec48 D_09BC5C58_game_task;
extern UnkRec48 D_09BC5CA8_game_task;
extern UnkRec48 D_09BC5CF0_game_task;
extern UnkRec48 D_09BC5D40_game_task;
extern UnkRec48 D_09BC5D88_game_task;
extern UnkRec48 D_09BC5DD0_game_task;
extern UnkRec48 D_09BC5E28_game_task;
extern UnkRec48 D_09BC5E78_game_task;
extern UnkRec48 D_09BC5EC8_game_task;
extern UnkRec48 D_09BC5F10_game_task;
extern UnkRec48 D_09BC5F60_game_task;
extern UnkRec48 D_09BC5FB0_game_task;
extern UnkRec48 D_09BC5FF8_game_task;
extern UnkRec48 D_09BC6048_game_task;
extern UnkRec48 D_09BC6098_game_task;
extern UnkRec48 D_09BC60E8_game_task;
extern UnkRec48 D_09BC6138_game_task;
extern UnkRec48 D_09BC6188_game_task;
extern UnkRec48 D_09BC61D0_game_task;
extern UnkRec48 D_09BC6220_game_task;
extern UnkRec48 D_09BC6268_game_task;
extern UnkRec48 D_09BC62B8_game_task;
extern UnkRec48 D_09BC6308_game_task;
extern UnkRec48 D_09BC6358_game_task;
extern UnkRec48 D_09BC63A8_game_task;
extern UnkRec48 D_09BC63F0_game_task;
extern UnkRec48 D_09BC6440_game_task;
extern UnkRec48 D_09BC6488_game_task;
extern UnkRec48 D_09BC64D8_game_task;
extern UnkRec48 D_09BC6528_game_task;
extern UnkRec48 D_09BC6570_game_task;
extern UnkRec48 D_09BC65C0_game_task;
extern UnkRec48 D_09BC6610_game_task;
extern UnkRec48 D_09BC6660_game_task;
extern UnkRec48 D_09BC66B0_game_task;
extern UnkRec48 D_09BC66F8_game_task;
extern UnkRec48 D_09BC6748_game_task;
extern UnkRec48 D_09BC6798_game_task;
extern UnkRec48 D_09BC67E0_game_task;
extern UnkRec48 D_09BC6830_game_task;
extern UnkRec48 D_09BC6878_game_task;
extern UnkRec48 D_09BC68C8_game_task;
extern UnkRec48 D_09BC6918_game_task;
extern UnkRec48 D_09BC6968_game_task;
extern UnkRec48 D_09BC69B8_game_task;
extern UnkRec48 D_09BC6A08_game_task;
extern UnkRec48 D_09BC6A50_game_task;
extern UnkRec48 D_09BC6AA0_game_task;
extern UnkRec48 D_09BC6AF0_game_task;
extern UnkRec48 D_09BC6B40_game_task;
extern UnkRec48 D_09BC6B90_game_task;
extern UnkRec48 D_09BC6BD8_game_task;
extern UnkRec48 D_09BC6C28_game_task;
extern UnkRec48 D_09BC6C70_game_task;
extern UnkRec48 D_09BC6CB8_game_task;
extern UnkRec48 D_09BC6D10_game_task;
extern UnkRec48 D_09BC6D58_game_task;
extern UnkRec48 D_09BC6DA8_game_task;
extern UnkRec48 D_09BC6DF0_game_task;
extern u32 D_09BC6E40_game_task[128];
extern u32 D_09BC7040_game_task[128];
extern u32 D_09BC7240_game_task[128];
extern void *D_09BC7440_game_task[4];
extern u32 D_09BC7450_game_task[128];
extern u32 D_09BC7650_game_task[128];
extern u32 D_09BC7850_game_task[128];
extern void *D_09BC7A50_game_task[4];
extern u32 D_09BC7A60_game_task[128];
extern void *D_09BC7C60_game_task[4];
extern u32 D_09BC7C70_game_task[128];
extern void *D_09BC7E70_game_task[4];
extern u32 D_09BC7F70_game_task[4];
extern u32 D_09BC7F80_game_task[20];
extern u32 D_09BC7FD0_game_task[20];
extern u32 D_09BC8020_game_task[20];
extern u32 D_09BC8070_game_task[20];
extern void *D_09BC80C0_game_task[6];
extern void *D_09BC80D8_game_task[6];
extern u32 D_09BC80F0_game_task[4];
extern u32 D_09BC8100_game_task[20];
extern u32 D_09BC8150_game_task[20];
extern u32 D_09BC81A0_game_task[20];
extern u32 D_09BC81F0_game_task[20];
extern void *D_09BC8240_game_task[6];
extern UnkRec10 D_09BC8620_game_task;
extern UnkRec10 D_09BC8630_game_task;
extern UnkRec10 D_09BC8640_game_task;
extern UnkRec10 D_09BC8650_game_task;
extern UnkRec40 D_09BC8660_game_task;
extern UnkRecC_A D_09BC86A0_game_task[4];
extern UnkRec10 D_09BC86D0_game_task;
extern UnkRec10 D_09BC86E0_game_task;
extern UnkRec10 D_09BC86F0_game_task;
extern UnkRec10 D_09BC8700_game_task;
extern UnkRec10 D_09BC8710_game_task;
extern UnkRecB8 D_09BC8720_game_task;
extern UnkRec10 D_09BC87D8_game_task;
extern UnkRecC_A D_09BC87E8_game_task[6];
extern UnkRec10 D_09BC8830_game_task;
extern UnkRec40 D_09BC8840_game_task;
extern UnkRec10 D_09BC8880_game_task;
extern UnkRec130 D_09BC8890_game_task;
extern UnkRec10 D_09BC89C0_game_task;
extern UnkRecC_A D_09BC89D0_game_task[2];
extern UnkRecC_A D_09BC89E8_game_task[4];
extern UnkRec28 D_09BC8A18_game_task;
extern UnkRec58 D_09BC8A40_game_task;
extern UnkRec10 D_09BC8A98_game_task;
extern UnkRecC_A D_09BC8AA8_game_task[2];
extern UnkRec28 D_09BC8AC0_game_task;
extern UnkRecC_A D_09BC8AE8_game_task[2];
extern UnkRec10 D_09BC8B00_game_task;
extern UnkRecC_A D_09BC8B10_game_task[2];
extern UnkRecC_A D_09BC8B28_game_task[2];
extern UnkRec10 D_09BC8B40_game_task;
extern UnkRec10 D_09BC8B50_game_task;
extern UnkRecC_A D_09BC8B60_game_task[2];
extern UnkRec28 D_09BC8B78_game_task;
extern UnkRec10 D_09BC8BA0_game_task;
extern UnkRecC_A D_09BC8BB0_game_task[4];
extern UnkRec88 D_09BC8BE0_game_task;
extern UnkRec10 D_09BC8C68_game_task;
extern UnkRec10 D_09BC8C78_game_task;
extern UnkRecC_A D_09BC8C88_game_task[4];
extern UnkRec28 D_09BC8CB8_game_task;
extern UnkRec10 D_09BC8CE0_game_task;
extern UnkRec10 D_09BC8CF0_game_task;
extern UnkRec28 D_09BC8D00_game_task;
extern UnkRec10 D_09BC8D28_game_task;
extern UnkRec10 D_09BC8D38_game_task;
extern UnkRecC_A D_09BC8D48_game_task[4];
extern UnkRec10 D_09BC8D78_game_task;
extern UnkRec10 D_09BC8D88_game_task;
extern UnkRec10 D_09BC8D98_game_task;
extern UnkRec10 D_09BC8DA8_game_task;
extern UnkRec10 D_09BC8DB8_game_task;
extern UnkRec28 D_09BC8DC8_game_task;
extern UnkRec10 D_09BC8DF0_game_task;
extern UnkRec10 D_09BC8E00_game_task;
extern UnkRec28 D_09BC8E10_game_task;
extern UnkRec10 D_09BC8E38_game_task;
extern UnkRec10 D_09BC8E48_game_task;
extern UnkRec10 D_09BC8E58_game_task;
extern UnkRec10 D_09BC8E68_game_task;
extern UnkRec28 D_09BC8E78_game_task;
extern UnkRec10 D_09BC8EA0_game_task;
extern UnkRec10 D_09BC8EB0_game_task;
extern UnkRec10 D_09BC8EC0_game_task;
extern UnkRec10 D_09BC8ED0_game_task;
extern UnkRec28 D_09BC8EE0_game_task;
extern UnkRec10 D_09BC8F08_game_task;
extern UnkRec10 D_09BC8F18_game_task;
extern UnkRec10 D_09BC8F28_game_task;
extern UnkRec10 D_09BC8F38_game_task;
extern UnkRec10 D_09BC8F48_game_task;
extern UnkRec10 D_09BC8F58_game_task;
extern UnkRec10 D_09BC8F68_game_task;
extern UnkRec10 D_09BC8F78_game_task;
extern UnkRec10 D_09BC8F88_game_task;
extern UnkRec10 D_09BC8F98_game_task;
extern UnkRec10 D_09BC8FA8_game_task;
extern UnkRec10 D_09BC8FB8_game_task;
extern UnkRec10 D_09BC8FC8_game_task;
extern UnkRec10 D_09BC8FD8_game_task;
extern UnkRec10 D_09BC8FE8_game_task;
extern UnkRec10 D_09BC8FF8_game_task;
extern UnkRec10 D_09BC9008_game_task;
extern UnkRec10 D_09BC9018_game_task;
extern UnkRec10 D_09BC9028_game_task;
extern UnkRecC_A D_09BC9038_game_task[6];
extern UnkRec10 D_09BC9080_game_task;
extern UnkRecC_A D_09BC9090_game_task[2];
extern UnkRec10 D_09BC90A8_game_task;
extern UnkRec10 D_09BC90B8_game_task;
extern UnkRec10 D_09BC90C8_game_task;
extern UnkRec10 D_09BC90D8_game_task;
extern UnkRec10 D_09BC90E8_game_task;
extern UnkRec10 D_09BC90F8_game_task;
extern UnkRec10 D_09BC9108_game_task;
extern UnkRec10 D_09BC9118_game_task;
extern UnkRec10 D_09BC9128_game_task;
extern UnkRec10 D_09BC9138_game_task;
extern UnkRec10 D_09BC9148_game_task;
extern UnkRec10 D_09BC9158_game_task;
extern UnkRec10 D_09BC9168_game_task;
extern UnkRec10 D_09BC9178_game_task;
extern UnkRec10 D_09BC9188_game_task;
extern UnkRec10 D_09BC9198_game_task;
extern UnkRecC_A D_09BC91A8_game_task[2];
extern UnkRecC_A D_09BC91C0_game_task[2];
extern UnkRecC_A D_09BC91D8_game_task[2];
extern UnkRec10 D_09BC91F0_game_task;
extern UnkRec10 D_09BC9200_game_task;
extern UnkRec10 D_09BC9210_game_task;
extern UnkRec10 D_09BC9220_game_task;
extern UnkRec10 D_09BC9230_game_task;
extern UnkRec10 D_09BC9240_game_task;
extern UnkRec10 D_09BC9250_game_task;
extern UnkRec10 D_09BC9260_game_task;
extern UnkRec10 D_09BC9270_game_task;
extern UnkRec10 D_09BC9280_game_task;
extern UnkRec10 D_09BC9290_game_task;
extern UnkRec10 D_09BC92A0_game_task;
extern UnkRec10 D_09BC92B0_game_task;
extern UnkRec10 D_09BC92C0_game_task;
extern UnkRec10 D_09BC92D0_game_task;
extern UnkRec10 D_09BC92E0_game_task;
extern UnkRec10 D_09BC92F0_game_task;
extern UnkRec10 D_09BC9300_game_task;
extern UnkRec10 D_09BC9310_game_task;
extern UnkRec10 D_09BC9320_game_task;
extern UnkRec10 D_09BC9330_game_task;
extern UnkRec10 D_09BC9340_game_task;
extern UnkRec10 D_09BC9350_game_task;
extern UnkRec10 D_09BC9360_game_task;
extern UnkRec10 D_09BC9370_game_task;
extern UnkRec10 D_09BC9380_game_task;
extern UnkRec10 D_09BC9390_game_task;
extern UnkRec10 D_09BC93A0_game_task;
extern UnkRec10 D_09BC93B0_game_task;
extern UnkRec10 D_09BC93C0_game_task;
extern UnkRec10 D_09BC93D0_game_task;
extern UnkRec10 D_09BC93E0_game_task;
extern UnkRec8_A D_09BC93F0_game_task[212];
extern UnkRecC_A D_09BC9A90_game_task[4];
extern UnkRecC_A D_09BC9AC0_game_task[4];
extern UnkRecC_A D_09BC9AF0_game_task[4];
extern UnkRecC_A D_09BC9B20_game_task[4];
extern UnkRecC_A D_09BC9B50_game_task[4];
extern UnkRecC_A D_09BC9B80_game_task[4];
extern UnkRecC_A D_09BC9BB0_game_task[4];
extern UnkRecC_A D_09BC9BE0_game_task[4];
extern UnkRecC_A D_09BC9C10_game_task[4];
extern UnkRecC_A D_09BC9C40_game_task[4];
extern UnkRecC_A D_09BC9C70_game_task[4];
extern UnkRecC_A D_09BC9CA0_game_task[4];
extern UnkRecC_A D_09BC9CD0_game_task[4];
extern UnkRecC_A D_09BC9D00_game_task[4];
extern UnkRecC_A D_09BC9D30_game_task[4];
extern UnkRecC_A D_09BC9D60_game_task[4];
extern UnkRecC_A D_09BC9D90_game_task[4];
extern UnkRecC_A D_09BC9DC0_game_task[4];
extern UnkRecC_A D_09BC9DF0_game_task[4];
extern UnkRecC_A D_09BC9E20_game_task[4];
extern UnkRecC_A D_09BC9E50_game_task[4];
extern UnkRecC_A D_09BC9E80_game_task[4];
extern UnkRecC_A D_09BC9EB0_game_task[4];
extern UnkRecC_A D_09BC9EE0_game_task[4];
extern UnkRecC_A D_09BC9F10_game_task[4];
extern UnkRecC_A D_09BC9F40_game_task[4];
extern UnkRecC_A D_09BC9F70_game_task[4];
extern UnkRecC_A D_09BC9FA0_game_task[4];
extern UnkRecC_A D_09BC9FD0_game_task[4];
extern UnkRecC_A D_09BCA000_game_task[4];
extern UnkRecC_A D_09BCA030_game_task[4];
extern UnkRecC_A D_09BCA060_game_task[4];
extern UnkRecC_A D_09BCA090_game_task[4];
extern UnkRecC_A D_09BCA0C0_game_task[4];
extern UnkRecC_A D_09BCA0F0_game_task[4];
extern UnkRecC_A D_09BCA120_game_task[4];
extern UnkRecC_A D_09BCA150_game_task[4];
extern UnkRecC_A D_09BCA180_game_task[4];
extern UnkRecC_A D_09BCA1B0_game_task[4];
extern UnkRecC_A D_09BCA1E0_game_task[4];
extern UnkRecC_A D_09BCA210_game_task[4];
extern UnkRecC_A D_09BCA240_game_task[4];
extern UnkRecC_A D_09BCA270_game_task[4];
extern UnkRecC_A D_09BCA2A0_game_task[4];
extern UnkRecC_A D_09BCA2D0_game_task[4];
extern UnkRecC_A D_09BCA300_game_task[4];
extern UnkRecC_A D_09BCA330_game_task[4];
extern UnkRecC_A D_09BCA360_game_task[4];
extern UnkRecC_A D_09BCA390_game_task[4];
extern UnkRecC_A D_09BCA3C0_game_task[4];
extern UnkRecC_A D_09BCA3F0_game_task[4];
extern UnkRecC_A D_09BCA420_game_task[4];
extern UnkRecC_A D_09BCA450_game_task[4];
extern UnkRecC_A D_09BCA480_game_task[4];
extern UnkRecC_A D_09BCA4B0_game_task[4];
extern UnkRecC_A D_09BCA4E0_game_task[4];
extern UnkRecC_A D_09BCA510_game_task[4];
extern UnkRecC_A D_09BCA540_game_task[4];
extern UnkRecC_A D_09BCA570_game_task[4];
extern UnkRecC_A D_09BCA5A0_game_task[4];
extern UnkRecC_A D_09BCA5D0_game_task[4];
extern UnkRecC_A D_09BCA600_game_task[4];
extern UnkRecC_A D_09BCA630_game_task[4];
extern UnkRecC_A D_09BCA660_game_task[4];
extern UnkRecC_A D_09BCA690_game_task[4];
extern UnkRecC_A D_09BCA6C0_game_task[4];
extern UnkRecC_A D_09BCA6F0_game_task[4];
extern UnkRecC_A D_09BCA720_game_task[4];
extern UnkRecC_A D_09BCA750_game_task[4];
extern UnkRecC_A D_09BCA780_game_task[4];
extern UnkRecC_A D_09BCA7B0_game_task[4];
extern UnkRecC_A D_09BCA7E0_game_task[4];
extern UnkRecC_A D_09BCA810_game_task[4];
extern UnkRecC_A D_09BCA840_game_task[4];
extern UnkRecC_A D_09BCA870_game_task[4];
extern UnkRecC_A D_09BCA8A0_game_task[4];
extern UnkRecC_A D_09BCA8D0_game_task[4];
extern UnkRecC_A D_09BCA900_game_task[4];
extern UnkRecC_A D_09BCA930_game_task[4];
extern UnkRec8_A D_09BCA960_game_task[118];
extern UnkRec14_A D_09BCAD10_game_task[6];
extern UnkRec18_A D_09BCAD88_game_task[1];
extern UnkRec14_A D_09BCADA0_game_task[6];
extern UnkRec18_A D_09BCAE18_game_task[1];
extern UnkRec68_14 D_09BCAE30_game_task;
extern UnkRec18_A D_09BCAE98_game_task[1];
extern UnkRec14_A D_09BCAEB0_game_task[6];
extern UnkRec18_A D_09BCAF28_game_task[1];
extern UnkRec14_A D_09BCAF40_game_task[6];
extern UnkRec14_A D_09BCAFB8_game_task[8];
extern UnkRec18_A D_09BCB058_game_task[2];
extern UnkRec14_A D_09BCB088_game_task[6];
extern UnkRec18_A D_09BCB100_game_task[1];
extern UnkRec14_A D_09BCB118_game_task[6];
extern UnkRec18_A D_09BCB190_game_task[1];
extern UnkRec14_A D_09BCB1A8_game_task[6];
extern UnkRec18_A D_09BCB220_game_task[1];
extern UnkRec68_14 D_09BCB238_game_task;
extern UnkRec18_A D_09BCB2A0_game_task[1];
extern UnkRec14_A D_09BCB2B8_game_task[6];
extern UnkRec18_A D_09BCB330_game_task[1];
extern UnkRec14_A D_09BCB348_game_task[4];
extern UnkRec18_A D_09BCB398_game_task[1];
extern UnkRec40_14 D_09BCB3B0_game_task;
extern UnkRec40_14 D_09BCB3F0_game_task;
extern UnkRec18_A D_09BCB430_game_task[2];
extern UnkRec14_A D_09BCB460_game_task[4];
extern UnkRec18_A D_09BCB4B0_game_task[1];
extern UnkRec90_14 D_09BCB4C8_game_task;
extern UnkRec40_14 D_09BCB558_game_task;
extern UnkRec18_A D_09BCB598_game_task[2];
extern UnkRec40_14 D_09BCB5C8_game_task;
extern UnkRec40_14 D_09BCB608_game_task;
extern UnkRec18_A D_09BCB648_game_task[2];
extern UnkRec14_A D_09BCB678_game_task[6];
extern UnkRec18_A D_09BCB6F0_game_task[1];
extern UnkRec14_A D_09BCB708_game_task[6];
extern UnkRec18_A D_09BCB780_game_task[1];
extern UnkRec14_A D_09BCB798_game_task[4];
extern UnkRec18_A D_09BCB7E8_game_task[1];
extern UnkRec14_A D_09BCB800_game_task[4];
extern UnkRec18_A D_09BCB850_game_task[1];
extern UnkRec68_14 D_09BCB868_game_task;
extern UnkRec18_A D_09BCB8D0_game_task[1];
extern UnkRec90_14 D_09BCB8E8_game_task;
extern UnkRec18_A D_09BCB978_game_task[1];
extern UnkRec14_A D_09BCB990_game_task[6];
extern UnkRec18_A D_09BCBA08_game_task[1];
extern UnkRec14_A D_09BCBA20_game_task[6];
extern UnkRec18_A D_09BCBA98_game_task[1];
extern UnkRec68_14 D_09BCBAB0_game_task;
extern UnkRec18_A D_09BCBB18_game_task[1];
extern UnkRec68_14 D_09BCBB30_game_task;
extern UnkRec18_A D_09BCBB98_game_task[1];
extern UnkRec68_14 D_09BCBBB0_game_task;
extern UnkRec18_A D_09BCBC18_game_task[1];
extern UnkRec14_A D_09BCBC30_game_task[6];
extern UnkRec18_A D_09BCBCA8_game_task[1];
extern UnkRec14_A D_09BCBCC0_game_task[4];
extern UnkRec18_A D_09BCBD10_game_task[1];
extern UnkRec14_A D_09BCBD28_game_task[6];
extern UnkRec14_A D_09BCBDA0_game_task[4];
extern UnkRec18_A D_09BCBDF0_game_task[2];
extern UnkRec68_14 D_09BCBE20_game_task;
extern UnkRec14_A D_09BCBE88_game_task[6];
extern UnkRec18_A D_09BCBF00_game_task[2];
extern UnkRec14_A D_09BCBF30_game_task[4];
extern UnkRec14_A D_09BCBF80_game_task[4];
extern UnkRec18_A D_09BCBFD0_game_task[2];
extern UnkRec90_14 D_09BCC000_game_task;
extern UnkRec18_A D_09BCC090_game_task[1];
extern UnkRec40_14 D_09BCC0A8_game_task;
extern UnkRec14_A D_09BCC0E8_game_task[2];
extern UnkRec18_14 D_09BCC110_game_task;
extern UnkRec18_A D_09BCC128_game_task[3];
extern UnkRec40_14 D_09BCC170_game_task;
extern UnkRec18_A D_09BCC1B0_game_task[1];
extern UnkRec14_A D_09BCC1C8_game_task[4];
extern UnkRec14_A D_09BCC218_game_task[6];
extern UnkRec18_A D_09BCC290_game_task[2];
extern UnkRec14_A D_09BCC2C0_game_task[2];
extern UnkRec14_A D_09BCC2E8_game_task[2];
extern UnkRec14_A D_09BCC310_game_task[2];
extern UnkRec18_A D_09BCC338_game_task[3];
extern u32 D_09BCC4A8_game_task[6];
extern u32 D_09BCCA08_game_task[4];
extern u32 D_09BCCA18_game_task[2];
extern u32 D_09BCCA20_game_task[2];
extern u32 D_09BCCA28_game_task[4];
extern u32 D_09BCCA38_game_task[2];
extern u32 D_09BCCA40_game_task[4];
extern u32 D_09BCCD58_game_task[16];
extern u32 D_09BCCD98_game_task[16];
extern u32 D_09BCCDD8_game_task[16];
extern u32 D_09BCCE18_game_task[16];
extern u32 D_09BCCE58_game_task[16];
extern u32 D_09BCCE98_game_task[16];
extern u32 D_09BCCED8_game_task[16];
extern u32 D_09BCCF18_game_task[16];
extern u32 D_09BCCF58_game_task[16];
extern u32 D_09BCCF98_game_task[16];
extern u32 D_09BCCFD8_game_task[16];
extern u32 D_09BCD018_game_task[16];
extern u32 D_09BCD058_game_task[16];
extern u32 D_09BCDBD8_game_task[30];
extern u32 D_09BCDCB0_game_task[38];
extern u32 D_09BCDD48_game_task[38];
extern u32 D_09BCDDE0_game_task[38];
extern u32 D_09BCDE78_game_task[38];
extern u32 D_09BCDF10_game_task[38];
extern u32 D_09BCDFA8_game_task[38];
extern u32 D_09BCE040_game_task[38];
extern u32 D_09BCE2A0_game_task[4];
extern u32 D_09BCE2B0_game_task[4];
extern u32 D_09BCE2C8_game_task[6];
extern u32 D_09BCE2E0_game_task[6];
extern u32 D_09BCE2F8_game_task[6];
extern u32 D_09BCE310_game_task[6];
extern u32 D_09BCE328_game_task[6];
extern u32 D_09BCE340_game_task[6];
extern u32 D_09BCE358_game_task[6];
extern u32 D_09BCE370_game_task[6];
extern u32 D_09BCE388_game_task[6];
extern u32 D_09BCE3A0_game_task[6];
extern u32 D_09BCE3B8_game_task[6];
extern u32 D_09BCE3D0_game_task[6];
extern u32 D_09BCE3E8_game_task[6];
extern u32 D_09BCE400_game_task[6];
extern u32 D_09BCE418_game_task[6];
extern u32 D_09BCE430_game_task[6];
extern u32 D_09BCE448_game_task[6];
extern u32 D_09BCE460_game_task[6];
extern u32 D_09BCE478_game_task[6];
extern u32 D_09BCE490_game_task[6];
extern u32 D_09BCE628_game_task[6];
extern u32 D_09BCF0A0_game_task[8];
extern u32 D_09BCF0C0_game_task[8];
extern u32 D_09BCF100_game_task[2];
extern u32 D_09BCF108_game_task[2];
extern u32 D_09BCF110_game_task[2];
extern u32 D_09BCF118_game_task[2];
extern void *D_09BCF120_game_task[6];
extern u32 D_09BCF138_game_task[2];
extern u32 D_09BCF140_game_task[2];
extern void *D_09BD3E18_game_task[];
extern char D_09BD4498_game_task[];
extern void *D_09BD4B08_game_task[];
extern char D_09BD4B28_game_task[];
extern char D_09BD52D8_game_task[];
extern void *D_09BD5B70_game_task[];
extern char D_09BD5BB0_game_task[];
extern char D_09BD5BC0_game_task[];
extern char D_09BD5BC8_game_task[];
extern char D_09BD6E88_game_task[];
extern void *D_09BD7310_game_task[];
extern char D_09BD7BA0_game_task[];
extern void *D_09BD8EE0_game_task[];
extern char D_09BD8F00_game_task[];
extern char D_09BD9AF8_game_task[];
extern char D_09BDB5B0_game_task[];
extern char D_09BDB638_game_task[];
extern char D_09BDC270_game_task[];
extern void *D_09BE0198_game_task[];
extern char D_09BF4658_game_task[];
extern char D_09BF4660_game_task[];
extern char D_09BF47A0_game_task[];
extern char D_09C121B8_game_task[];
extern char D_09C121C8_game_task[];
extern char D_09C12218_game_task[];
extern char D_09C12268_game_task[];
extern char D_09C122B8_game_task[];
extern void *D_09BD5B90_game_task[];
extern char D_09BE01B8_game_task[];
extern char D_09BE01C0_game_task[];
extern char D_09BE0C58_game_task[];
extern char D_09BE16F8_game_task[];
extern char D_09BE1F70_game_task[];
extern char D_09BE27F0_game_task[];
extern char D_09BE3050_game_task[];
extern char D_09BE3778_game_task[];
extern char D_09BE4080_game_task[];
extern char D_09BE4910_game_task[];
extern char D_09BE5178_game_task[];
extern char D_09BE5A78_game_task[];
extern char D_09BE6318_game_task[];
extern void *D_09BE6A68_game_task[];
extern char D_09BE6A88_game_task[];
extern char D_09BE6C10_game_task[];
extern void *D_09BEA078_game_task[];
extern char D_09BEA098_game_task[];
extern char D_09BEA0A0_game_task[];
extern char D_09BEBA90_game_task[];
extern char D_09BEC518_game_task[];
extern char D_09BEF280_game_task[];
extern char D_09BEFDB0_game_task[];
extern char D_09BF0888_game_task[];
extern char D_09BF1840_game_task[];
extern char D_09BF27F8_game_task[];
extern void *D_09BF3EB8_game_task[];
extern char D_09BF4418_game_task[];
extern char D_09BF5478_game_task[];
extern char D_09BF6060_game_task[];
extern char D_09BF65D8_game_task[];
extern char D_09BF6DE0_game_task[];
extern char D_09BF91F0_game_task[];
extern char D_09BFA118_game_task[];
extern char D_09BFAA40_game_task[];
extern void *D_09BFB5B8_game_task[];
extern char D_09BFB5D8_game_task[];
extern char D_09BFB5E0_game_task[];
extern u32 D_09BC3360_game_task[30];
extern u32 D_09BC33D8_game_task[20];
extern u32 D_09BC3428_game_task[30];
extern u32 D_09BC34A0_game_task[250];
extern u32 D_09BC3888_game_task[250];
extern u32 D_09BC3C70_game_task[200];
extern u32 D_09BC3F90_game_task[250];
extern u32 D_09BC4378_game_task[20];
extern u32 D_09BC43C8_game_task[20];
extern u32 D_09BC4418_game_task[20];
extern u32 D_09BC4468_game_task[20];
extern u32 D_09BC44B8_game_task[50];
extern u32 D_09BC4580_game_task[20];
extern u32 D_09BC45D0_game_task[320];
extern u32 D_09BC4AD0_game_task[30];
extern u32 D_09BC4B48_game_task[260];
extern u32 D_09BCCA50_game_task[2];
extern u32 D_09BCCA58_game_task[2];
extern u32 D_09BCCA60_game_task[2];
extern u32 D_09BCCA68_game_task[4];
extern u32 D_09BCCA78_game_task[4];
extern u32 D_09BCD098_game_task[16];
extern u32 D_09BCD0D8_game_task[16];
extern u32 D_09BCD118_game_task[16];
extern u32 D_09BCD158_game_task[16];
extern u32 D_09BCD198_game_task[16];
extern u32 D_09BCD1D8_game_task[16];
extern u32 D_09BCD218_game_task[16];
extern u32 D_09BCD258_game_task[16];
extern u32 D_09BCD298_game_task[16];
extern u32 D_09BCD2D8_game_task[16];
extern u32 D_09BCD318_game_task[16];
extern u32 D_09BCD358_game_task[16];
extern u32 D_09BCD398_game_task[16];
extern u32 D_09BCD3D8_game_task[16];
extern u32 D_09BCD418_game_task[16];
extern u32 D_09BCD458_game_task[16];
extern u32 D_09BCD498_game_task[16];
extern u32 D_09BCD4D8_game_task[16];
extern u32 D_09BCD518_game_task[16];
extern u32 D_09BCD558_game_task[16];
extern u32 D_09BCD598_game_task[16];
extern u32 D_09BCD5D8_game_task[16];
extern u32 D_09BCD618_game_task[16];
extern u32 D_09BCD658_game_task[16];
extern u32 D_09BCD698_game_task[16];
extern u32 D_09BCD6D8_game_task[16];
extern u32 D_09BCD718_game_task[16];
extern u32 D_09BCD758_game_task[16];
extern u32 D_09BCD798_game_task[16];
extern u32 D_09BCD7D8_game_task[16];
extern u32 D_09BCD818_game_task[16];
extern u32 D_09BCD858_game_task[16];
extern u32 D_09BCD898_game_task[16];
extern u32 D_09BCD8D8_game_task[16];
extern u32 D_09BCD918_game_task[16];
extern u32 D_09BCD958_game_task[16];
extern u32 D_09BCD998_game_task[16];
extern u32 D_09BCD9D8_game_task[16];
extern u32 D_09BCDA18_game_task[16];
extern u32 D_09BCDA58_game_task[16];
extern u32 D_09BCDA98_game_task[16];
extern u32 D_09BCDAD8_game_task[16];
extern u32 D_09BCDB18_game_task[16];
extern u32 D_09BCDB58_game_task[16];
extern u32 D_09BCDB98_game_task[16];
extern u32 D_09BCE0D8_game_task[38];
extern u32 D_09BCE170_game_task[38];
extern u32 D_09BCE208_game_task[38];
extern u32 D_09BCE4A8_game_task[6];
extern u32 D_09BCE4C0_game_task[6];
extern u32 D_09BCE4D8_game_task[6];
extern u32 D_09BCE4F0_game_task[6];
extern u32 D_09BCE508_game_task[6];
extern u32 D_09BCE520_game_task[6];
extern u32 D_09BCE538_game_task[6];
extern u32 D_09BCE550_game_task[6];
extern u32 D_09BCE568_game_task[6];
extern u32 D_09BCE580_game_task[6];
extern u32 D_09BCE598_game_task[6];
extern u32 D_09BCE5B0_game_task[6];
extern u32 D_09BCE5C8_game_task[6];
extern u32 D_09BCE5E0_game_task[6];
extern u32 D_09BCE5F8_game_task[6];
extern u32 D_09BCE610_game_task[6];
extern u32 D_09BCE640_game_task[6];
extern u32 D_09BCE658_game_task[6];
extern u32 D_09BCE670_game_task[6];
extern u32 D_09BCE688_game_task[6];
extern u32 D_09BCE6A0_game_task[6];
extern u32 D_09BCE6B8_game_task[6];
extern u32 D_09BCE6D0_game_task[6];
extern u32 D_09BCE6E8_game_task[6];
extern u32 D_09BCE700_game_task[6];
extern u32 D_09BCE718_game_task[6];
extern u32 D_09BCE730_game_task[6];
extern u32 D_09BCE748_game_task[6];
extern u32 D_09BCE760_game_task[6];
extern u32 D_09BCE778_game_task[6];
extern u32 D_09BCE790_game_task[6];
extern u32 D_09BCE7A8_game_task[6];
extern u32 D_09BCE7C0_game_task[6];
extern u32 D_09BCE7D8_game_task[6];
extern u32 D_09BCE7F0_game_task[6];
extern u32 D_09BCE808_game_task[6];
extern u32 D_09BCE820_game_task[6];
extern u32 D_09BCE838_game_task[6];
extern u32 D_09BCE850_game_task[6];
extern u32 D_09BCE868_game_task[6];
extern u32 D_09BCE880_game_task[6];
extern u32 D_09BCE898_game_task[6];
extern u32 D_09BCE8B0_game_task[6];
extern u32 D_09BCE8C8_game_task[6];
extern u32 D_09BCF0E0_game_task[8];
extern void *D_09BC56C0_game_task[2];
extern void *D_09BC5710_game_task[2];
extern void *D_09BC5760_game_task[2];
extern void *D_09BC57B0_game_task[2];
extern void *D_09BC5800_game_task[2];
extern void *D_09BC5850_game_task[2];
extern void *D_09BC58E8_game_task[2];
extern void *D_09BC5938_game_task[2];
extern void *D_09BC5988_game_task[2];
extern void *D_09BC59D8_game_task[2];
extern void *D_09BC5A28_game_task[2];
extern void *D_09BC5A78_game_task[2];
extern void *D_09BC5B10_game_task[2];
extern void *D_09BC5B60_game_task[2];
extern void *D_09BC5BB0_game_task[2];
extern void *D_09BC5C00_game_task[2];
extern void *D_09BC5C50_game_task[2];
extern void *D_09BC5CA0_game_task[2];
extern void *D_09BC5D38_game_task[2];
extern void *D_09BC5E18_game_task[4];
extern void *D_09BC5E70_game_task[2];
extern void *D_09BC5EC0_game_task[2];
extern void *D_09BC5F58_game_task[2];
extern void *D_09BC5FA8_game_task[2];
extern void *D_09BC6040_game_task[2];
extern void *D_09BC6090_game_task[2];
extern void *D_09BC60E0_game_task[2];
extern void *D_09BC6130_game_task[2];
extern void *D_09BC6180_game_task[2];
extern void *D_09BC6218_game_task[2];
extern void *D_09BC62B0_game_task[2];
extern void *D_09BC6300_game_task[2];
extern void *D_09BC6350_game_task[2];
extern void *D_09BC63A0_game_task[2];
extern void *D_09BC6438_game_task[2];
extern void *D_09BC64D0_game_task[2];
extern void *D_09BC6520_game_task[2];
extern void *D_09BC65B8_game_task[2];
extern void *D_09BC6608_game_task[2];
extern void *D_09BC6658_game_task[2];
extern void *D_09BC66A8_game_task[2];
extern void *D_09BC6740_game_task[2];
extern void *D_09BC6790_game_task[2];
extern void *D_09BC6828_game_task[2];
extern void *D_09BC68C0_game_task[2];
extern void *D_09BC6910_game_task[2];
extern void *D_09BC6960_game_task[2];
extern void *D_09BC69B0_game_task[2];
extern void *D_09BC6A00_game_task[2];
extern void *D_09BC6A98_game_task[2];
extern void *D_09BC6AE8_game_task[2];
extern void *D_09BC6B38_game_task[2];
extern void *D_09BC6B88_game_task[2];
extern void *D_09BC6C20_game_task[2];
extern void *D_09BC6D00_game_task[4];
extern void *D_09BC6DA0_game_task[2];
extern void *D_09BC6E38_game_task[2];
extern void *D_09D34148_em01[];
extern char D_09D34160_em01[];
extern char D_09D34168_em01[];
extern char D_09D34670_em01[];
extern char D_09D34B08_em01[];
extern char D_09D35740_em01[];
extern char D_09D357C0_em01[];
extern char D_09D3E008_em01[];
extern char D_09D3ECB8_em01[];
extern char D_09D3FE18_em01[];
extern char D_09D40808_em01[];
extern char D_09D41870_em01[];
extern char D_09D428D0_em01[];
extern char D_09D43B78_em01[];
extern char D_09D44A38_em01[];
extern char D_09D29688_em02[];
extern void *D_09D29850_em02[];
extern char D_09D29868_em02[];
extern char D_09D29870_em02[];
extern char D_09D2A038_em02[];
extern char D_09D2BA30_em02[];
extern char D_09D304E8_em02[];
extern char D_09D25028_em07[];
extern void *D_09D25338_em07[];
extern char D_09D25358_em07[];
extern void *D_09D2A7F0_em14[];
extern char D_09D2A810_em14[];
extern char D_09D2A818_em14[];
extern char D_09D2AFF8_em14[];
extern char D_09D2B598_em14[];
extern char D_09D2ECD0_em14[];
extern char D_09D2C930_em15[];
extern char D_09D2DF00_em15[];
extern void *D_09D2EB10_em15[];
extern char D_09D2EB30_em15[];
extern char D_09D2EB38_em15[];
extern char D_09D2EED0_em15[];
extern char D_09D2F7F0_em15[];
extern char D_09D2F870_em15[];
extern void *D_09D2D3D8_em17[];
extern char D_09D2D3F8_em17[];
extern char D_09D2D400_em17[];
extern char D_09D2DBB0_em17[];
extern char D_09D2E150_em17[];
extern char D_09D30DD0_em17[];
extern void *D_09D31988_em20[];
extern char D_09D31DA8_em20[];
extern char D_09D31E28_em20[];
extern char D_09D31EA8_em20[];
extern char D_09D31EB0_em20[];
extern char D_09D31ED0_em20[];
extern char D_09D32760_em20[];
extern char D_09D327E0_em20[];
extern char D_09D32C90_em20[];
extern char D_09D36560_em20[];
extern char D_09D371E0_em20[];
extern char D_09D37F28_em20[];
extern char D_09D386F0_em20[];
extern char D_09D3AF50_em20[];
extern char D_09D3BB88_em20[];
extern char D_09D3C4C8_em20[];
extern void *D_09D2B418_em21[];
extern char D_09D2B438_em21[];
extern char D_09D2B448_em21[];
extern char D_09D2B450_em21[];
extern char D_09D2B8E8_em21[];
extern char D_09D2DBE8_em21[];
extern void *D_09D226A0_em33[];
extern char D_09D226C0_em33[];
extern char D_09D226C8_em33[];
extern char D_09D226E8_em33[];
extern char D_09D23AC8_em33[];
extern char D_09D24378_em33[];
extern char D_09D250A8_em33[];
extern char D_09D25CC8_em33[];
extern char D_09D359D8_em40[];
extern char D_09D36580_em40[];
extern char D_09D37528_em40[];
extern void *D_09D38118_em40[];
extern char D_09D38568_em40[];
extern char D_09D385E8_em40[];
extern char D_09D385F0_em40[];
extern char D_09D38EA8_em40[];
extern char D_09D38F28_em40[];
extern char D_09D3A6A8_em54[];
extern char D_09D3A818_em54[];
extern char D_09D3A820_em54[];
extern void *D_09D3B4A0_em54[];
extern char D_09D3BA90_em54[];
extern char D_09D3BB50_em54[];
extern char D_09D3BBD0_em54[];
extern char D_09D3FE98_em54[];
extern char D_09D3FF08_em54[];
extern char D_09D3FF10_em54[];
extern void *D_09D40778_em54[];
extern char D_09D40A98_em54[];
extern char D_09D40B58_em54[];
extern char D_09D40C18_em54[];
extern char D_09D40C98_em54[];
extern char D_09D41300_em54[];
extern char D_09D29EF8_em55[];
extern void *D_09D2A340_em55[];
extern char D_09D2A3C8_em55[];
extern char D_09D28030_em58[];
extern void *D_09D287F8_em58[];
extern char D_09D28E90_em58[];
extern char D_09D28E98_em58[];
extern char D_09D28378_em59[];
extern void *D_09D29190_em59[];
extern char D_09D291A8_em59[];
extern char D_09D291B0_em59[];
extern char D_09D29540_em59[];
extern char D_09D29810_em59[];
extern char D_09D29890_em59[];
extern char D_09D56448_em75[];
extern void *D_09D57840_em75[];
extern char D_09D57EA0_em75[];
extern char D_09D58188_em75[];
extern char D_09D58570_em75[];
extern char D_09D58578_em75[];
extern char D_09D58788_em75[];
extern char D_09D58848_em75[];
extern char D_09D58CD0_em75[];
extern char D_09D59388_em75[];
extern char D_09D599A0_em75[];
extern char D_09D59FB8_em75[];
extern char D_09D5B980_em75[];
extern char D_09D5DBC0_em75[];
extern char D_09D5E630_em75[];
extern void *D_09D31E38_em82[];
extern char D_09D321D0_em82[];
extern char D_09D32250_em82[];
extern char D_09D32258_em82[];
extern char D_09D32B00_em82[];
extern char D_09D32B80_em82[];
extern char D_09D34940_em82[];
extern char D_09D35388_em82[];
extern char D_09D359A8_em82[];
extern char D_09D361B8_em82[];
extern char D_09D36BF8_em82[];
extern char D_09D2E010_em83[];
extern void *D_09D2E748_em83[];
extern char D_09D2E768_em83[];
extern char D_09D2E778_em83[];
extern char D_09D2E780_em83[];
extern char D_09D2EAB0_em83[];

f32 D_09BB89A4_game_task[3] = {
    0.0f, 0.0f, 0.0f,
};

UnkRec1D0_A D_09BB89B0_game_task[90] = {
    { /* 0 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 1.0f, 1.0f, 1.0f}, D_09BC2CD0_game_task, 0x8002, -1, 0xFF, 0xFFFFFFFF,
        {0x00, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {3e+02f, 7e+02f, 2.5e+03f, 5e+03f, 3e+02f, 7e+02f,
            2.5e+03f, 5e+03f, 3e+02f, 7e+02f, 2.5e+03f, 5e+03f,
            3e+02f, 7e+02f, 2.5e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00001388, 0x00000000},
        0.0f, D_09BC4FA0_game_task,
        {-1, 300, 5, 300, 0, -1,
            300, 5, 300, 0, -1, 300,
            5, 1800, 0, -1, 300, 5,
            1800, 0, -1, 150, 10, 20,
            1800},
        150, 0, 0, 900, -1, 0x00, {-1, 0, 0, 0, 0}, 0x00, 0, 0, 900, 0x0000, 0, 0, 0,
        {0, 0, 0, 0, 0, 0,
            0, 0, 0, 0, 0, 0,
            0, 0, 0, 0, 0},
        {0, 0, 0, D_09BCE2C8_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            &D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 1 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 4.9e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 15.0f, 2e+01f, 3.0f}, D_09D357C0_em01, 0x8092, -1, 0xFF, 0xFFFFFFFF,
        {0x4F, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000FA0, 0x00000000},
        0.1f, &D_09BC4FF0_game_task,
        {110, 300, 5, 300, 75, 120,
            300, 5, 300, 75, 150, 300,
            5, 900, 50, 100, 300, 5,
            1800, 0, 200, 150, 10, 20,
            1800},
        150, 75, 1800, 900, 7, 0x02, {0, 0, 0, 1, 0}, 0x00, 1, 0, 900, 0x0000,
        D_09D34148_em01, D_09D34670_em01, 0,
        {D_09D3E008_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D3FE18_em01,
            D_09D3E008_em01, D_09D3E008_em01, D_09D40808_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D40808_em01,
            D_09D41870_em01, D_09D428D0_em01, D_09D43B78_em01, D_09D44A38_em01, D_09D40808_em01},
        {D_09BCCA08_game_task, &D_09BCCD58_game_task, D_09BCDCB0_game_task, D_09BCE2C8_game_task, D_09BCF0A0_game_task, D_09D34160_em01,
            D_09D34168_em01},
        D_09D35740_em01, {0x00000000, 0x00000000},
    },
    { /* 2 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 15.0f, 2e+01f, 5.0f}, D_09D2A038_em02, 0x8012, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x466A6000, 0x00000000, 0x447A0000, 0x453B8000, 0x0000471C, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x453B8000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {6e+02f, 1.2e+03f, 2.5e+03f, 5e+03f, 6e+02f, 1.2e+03f,
            2.5e+03f, 5e+03f, 6e+02f, 1.2e+03f, 2.5e+03f, 5e+03f,
            6e+02f, 1.2e+03f, 2.5e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x0000682A, 0x00000000},
        0.0f, &D_09BC5040_game_task,
        {400, 300, 5, 300, 50, -1,
            300, 5, 300, 0, 400, 300,
            5, 900, 50, -1, 300, 5,
            1800, 0, 400, 150, 10, 20,
            900},
        150, 50, 1800, 900, -1, 0x00, {-1, 0, 0, 2, 0}, 0x00, 0, 0, 450, 0x0000,
        D_09D29850_em02, 0, 0,
        {D_09D29688_em02, D_09D29688_em02, D_09D29688_em02, D_09D29688_em02, D_09D29688_em02, D_09D29688_em02,
            D_09D29688_em02, D_09D29688_em02, D_09D29688_em02, D_09D29688_em02, D_09D29688_em02, D_09D29688_em02,
            D_09D29688_em02, D_09D29688_em02, D_09D29688_em02, D_09D29688_em02, D_09D29688_em02},
        {0, &D_09BCCD98_game_task, D_09BCDD48_game_task, D_09BCE2E0_game_task, D_09BCF0A0_game_task, D_09D29868_em02,
            D_09D29870_em02},
        0, {0x00000000, 0x00000000},
    },
    { /* 3 */
        {0.0f, 9e+01f, 0.0f, 0.0f, 1e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 9e+01f, 0.0f, 0.0f, 1e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 3.0f, 4.0f, 0.5f}, D_09BC2CF8_game_task, 0x8402, -1, 0xFF, 0xFFFFFFFF,
        {0x00, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x00004E39, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
            0x00000000, 0x00000000, 0x00000000, 0x00000000},
        {1e+02f, 3.5e+02f, 8e+02f, 3e+03f, 1e+02f, 3.5e+02f,
            8e+02f, 3e+03f, -1.0f, -1.0f, -1.0f, -1.0f,
            -1.0f, -1.0f, -1.0f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x003C003C, 0x00000000},
        0.0f, &D_09BC5090_game_task,
        {50, 300, 5, 450, 0, -1,
            300, 5, 300, 0, 50, 300,
            5, 900, 0, -1, 300, 5,
            1800, 0, 50, 150, 10, 20,
            2700},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 0, 0}, 0x00, 0, 0, 1800, 0x0000,
        D_09BD3E18_game_task, 0, 0,
        {D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task,
            D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task,
            D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task, &D_09BD4498_game_task},
        {0, 0, D_09BCDDE0_game_task, &D_09BCE2F8_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            &D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 4 */
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {1.2f, 3.0f, 4.0f, 0.5f}, D_09BC2D48_game_task, 0x8402, -1, 0xFF, 0xFFFFFFFF,
        {0x00, 0x00, 0x00, 0x00},
        {0x457A0000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x000038E4, 0x44FA0000,
            0x44FA0000, 0x44FA0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
            0x00000000, 0x00000000, 0x00000000, 0x00000000},
        {3e+02f, 6e+02f, 1.5e+03f, 5e+03f, 3e+02f, 6e+02f,
            1.5e+03f, 5e+03f, -1.0f, -1.0f, -1.0f, -1.0f,
            -1.0f, -1.0f, -1.0f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000032, 0x00000000},
        0.0f, &D_09BC50E0_game_task,
        {30, 300, 5, 300, 0, -1,
            300, 5, 300, 0, 30, 300,
            5, 900, 0, -1, 300, 5,
            1800, 0, 30, 150, 10, 10,
            1800},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 0, 1}, 0x00, 0, 0, 900, 0x0000,
        D_09BD4B08_game_task, 0, D_09BD4B28_game_task,
        {&D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task,
            &D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task,
            &D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task},
        {0, 0, D_09BCDDE0_game_task, D_09BCE310_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            &D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 5 */
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {1.8f, 2.0f, 4.0f, 0.5f}, D_09BC2D48_game_task, 0x8402, -1, 0xFF, 0xFFFFFFFF,
        {0x20, 0x00, 0x00, 0x00},
        {0x457A0000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x000038E4, 0x44FA0000,
            0x44FA0000, 0x44FA0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
            0x00000000, 0x00000000, 0x00000000, 0x00000000},
        {3e+02f, 6e+02f, 1.5e+03f, 5e+03f, 3e+02f, 6e+02f,
            1.5e+03f, 5e+03f, -1.0f, -1.0f, -1.0f, -1.0f,
            -1.0f, -1.0f, -1.0f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x012C00C8, 0x0078003C},
        0.0f, &D_09BC5130_game_task,
        {150, 300, 5, 600, 0, 70,
            300, 5, 600, 0, 30, 300,
            5, 900, 0, -1, 300, 5,
            1800, 0, 30, 150, 10, 10,
            2700},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 0, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09BD4B08_game_task, 0, D_09BD4B28_game_task,
        {&D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task,
            &D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task,
            &D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task, &D_09BD52D8_game_task},
        {0, D_09BCCDD8_game_task, D_09BCDDE0_game_task, &D_09BCE328_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            &D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 6 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.8f, 15.0f, 2e+01f, 3.0f}, D_09D327E0_em20, 0x8092, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000640, 0x00000000},
        0.2f, D_09BC5180_game_task,
        {100, 300, 5, 300, 65, 100,
            300, 5, 300, 65, 110, 300,
            5, 900, 25, 100, 300, 5,
            1800, 0, 100, 150, 10, 20,
            1800},
        150, 50, 1800, 900, -1, 0x00, {1, 2, 0, 1, 0}, 0x01, 2, 0, 900, 0x0000,
        D_09D31988_em20, D_09D31E28_em20, 0,
        {D_09D36560_em20, D_09D36560_em20, D_09D36560_em20, D_09D371E0_em20, D_09D36560_em20, D_09D37F28_em20,
            D_09D36560_em20, D_09D36560_em20, D_09D386F0_em20, D_09D386F0_em20, D_09D386F0_em20, D_09D386F0_em20,
            D_09D3AF50_em20, D_09D386F0_em20, D_09D3BB88_em20, D_09D3C4C8_em20, D_09D386F0_em20},
        {D_09BCCA18_game_task, &D_09BCCE18_game_task, D_09BCDCB0_game_task, D_09BCE340_game_task, D_09BCF0A0_game_task, D_09D31EA8_em20,
            D_09D31EB0_em20},
        D_09D32760_em20, {0x00000000, 0x00000000},
    },
    { /* 7 */
        {0.0f, 6e+02f, 4e+02f, 0.0f, 8e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 6e+02f, 4e+02f, 0.0f, 8e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 5e+01f, 7e+01f, 5.0f}, D_09D25358_em07, 0x8012, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x45FA0000, 0x00000000, 0x44FA0000, 0x44FA0000, 0x00006000, 0x44FA0000,
            0x44FA0000, 0x45FA0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
            0x00000000, 0x00000000, 0x00000000, 0x00000000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x0000682A, 0x00000000},
        0.0f, D_09BC51D0_game_task,
        {-1, 300, 5, 300, 0, -1,
            300, 5, 300, 0, -1, 300,
            5, 1800, 0, -1, 300, 5,
            1800, 0, -1, 150, 10, 20,
            1800},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 3, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09D25338_em07, 0, 0,
        {D_09D25028_em07, D_09D25028_em07, D_09D25028_em07, D_09D25028_em07, D_09D25028_em07, D_09D25028_em07,
            D_09D25028_em07, D_09D25028_em07, D_09D25028_em07, D_09D25028_em07, D_09D25028_em07, D_09D25028_em07,
            D_09D25028_em07, D_09D25028_em07, D_09D25028_em07, D_09D25028_em07, D_09D25028_em07},
        {0, &D_09BCCE58_game_task, D_09BCDD48_game_task, D_09BCE358_game_task, D_09BCF0C0_game_task, D_09BCF138_game_task,
            &D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 8 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.1f, 15.0f, 2e+01f, 3.0f}, &D_09BC2E38_game_task, 0x8092, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x457A0000, 0x00000000, 0x447A0000, 0x447A0000, 0x00006000, 0x44FA0000,
            0x44FA0000, 0x457A0000, 0x447A0000, 0x00000000, 0x447A0000, 0x447A0000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {3e+02f, 7e+02f, 2.5e+03f, 4e+03f, 3e+02f, 7e+02f,
            2.5e+03f, 4e+03f, -1.0f, -1.0f, -1.0f, -1.0f,
            -1.0f, -1.0f, -1.0f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000640, 0x00000000},
        0.1f, &D_09BC5220_game_task,
        {150, 300, 5, 450, 50, 100,
            300, 5, 450, 50, 110, 300,
            5, 1200, 25, 100, 300, 5,
            1800, 0, 100, 150, 10, 20,
            900},
        150, 50, 1800, 900, -1, 0x00, {2, 1, 0, 1, 0}, 0x00, 3, 0, 900, 0x0000,
        D_09BD5B70_game_task, 0, D_09BD5BB0_game_task,
        {D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task,
            D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task,
            D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task, &D_09BD6E88_game_task},
        {&D_09BCCA20_game_task, &D_09BCCE98_game_task, D_09BCDCB0_game_task, &D_09BCE370_game_task, D_09BCF0A0_game_task, &D_09BD5BC0_game_task,
            &D_09BD5BC8_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 9 */
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {1.2f, 2.0f, 2.0f, 0.3f}, D_09BC3220_game_task, 0x8402, -1, 0xFF, 0xFFFFFFFF,
        {0x00, 0x00, 0x00, 0x00},
        {0x453B8000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x00006000, 0x44FA0000,
            0x44FA0000, 0x447A0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
            0x00000000, 0x00000000, 0x00000000, 0x00000000},
        {3e+02f, 7e+02f, 1e+03f, 3e+03f, 3e+02f, 7e+02f,
            1e+03f, 3e+03f, -1.0f, -1.0f, -1.0f, -1.0f,
            -1.0f, -1.0f, -1.0f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000028, 0x00000000},
        0.0f, &D_09BC5270_game_task,
        {30, 300, 5, 150, 0, 30,
            300, 5, 300, 0, 30, 300,
            5, 1200, 0, -1, 300, 5,
            1800, 0, 30, 150, 10, 20,
            1800},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 0, 2}, 0x00, 0, 0, 1800, 0x0000,
        D_09BD7310_game_task, 0, 0,
        {D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task,
            D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task,
            D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task, &D_09BD7BA0_game_task},
        {0, 0, D_09BCDE78_game_task, &D_09BCE388_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            &D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 10 */
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 2.0f, 2.0f, 0.4f}, D_09BC2DC0_game_task, 0x8002, -1, 0xFF, 0xFFFFFFFF,
        {0x20, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00002710, 0x00000000},
        0.0f, D_09BC4FA0_game_task,
        {-1, 300, 5, 300, 0, -1,
            300, 5, 300, 0, -1, 300,
            5, 1800, 0, -1, 300, 5,
            1800, 0, -1, 150, 10, 20,
            1800},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 0, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09BCF120_game_task, 0, &D_09BCC4A8_game_task,
        {0, 0, 0, 0, 0, 0,
            0, 0, 0, 0, 0, 0,
            0, 0, 0, 0, 0},
        {0, 0, D_09BCDCB0_game_task, &D_09BCE328_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            &D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 11 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 4.9e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 15.0f, 2e+01f, 3.0f}, D_09D357C0_em01, 0x8092, -1, 0xFF, 0xFFFFFFFF,
        {0x4F, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000C80, 0x00000000},
        0.3f, &D_09BC52C0_game_task,
        {100, 300, 5, 300, 75, 160,
            300, 5, 300, 60, 150, 300,
            5, 900, 50, 100, 300, 5,
            1800, 0, 110, 150, 10, 20,
            1800},
        150, 75, 1800, 900, 7, 0x02, {0, 0, 0, 1, 0}, 0x02, 1, 0, 900, 0x0000,
        D_09D34148_em01, D_09D34B08_em01, 0,
        {D_09D3E008_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D3ECB8_em01, D_09D3FE18_em01,
            D_09D3E008_em01, D_09D3E008_em01, D_09D40808_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D40808_em01,
            D_09D41870_em01, D_09D428D0_em01, D_09D43B78_em01, D_09D44A38_em01, D_09D40808_em01},
        {D_09BCCA08_game_task, &D_09BCCED8_game_task, D_09BCDCB0_game_task, D_09BCE3A0_game_task, D_09BCF0A0_game_task, D_09D34160_em01,
            D_09D34168_em01},
        D_09D35740_em01, {0x00000000, 0x00000000},
    },
    { /* 12 */
        {0.0f, 1.7e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1.7e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 8.0f, 12.0f, 1.0f}, D_09BC3270_game_task, 0x8402, -1, 0xFF, 0xFFFFFFFF,
        {0x20, 0x00, 0x00, 0x00},
        {0x44FA0000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x00005555, 0x447A0000,
            0x42C80000, 0x447A0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
            0x00000000, 0x00000000, 0x00000000, 0x00000000},
        {1e+02f, 4e+02f, 1e+03f, 3e+03f, 1e+02f, 4e+02f,
            1e+03f, 3e+03f, -1.0f, -1.0f, -1.0f, -1.0f,
            -1.0f, -1.0f, -1.0f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x006E0050, 0x00000000},
        0.0f, &D_09BC5310_game_task,
        {50, 300, 5, 450, 0, -1,
            300, 5, 300, 0, 50, 300,
            5, 1200, 0, -1, 300, 5,
            1800, 0, 50, 150, 10, 10,
            2700},
        150, 0, 1800, 225, -1, 0x00, {-1, 0, 0, 0, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09BD8EE0_game_task, 0, D_09BD8F00_game_task,
        {D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task,
            D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task,
            D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, &D_09BD9AF8_game_task},
        {0, 0, D_09BCDF10_game_task, &D_09BCE3B8_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            &D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 13 */
        {0.0f, 1e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.1f, 5.0f, 7.0f, 0.75f}, D_09BC32C0_game_task, 0x8442, -1, 0xFF, 0xFFFFFFFF,
        {0x20, 0x00, 0x00, 0x00},
        {0x453B8000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x00006000, 0x453B8000,
            0x453B8000, 0x453B8000, 0x453B8000, 0x00000000, 0x43FA0000, 0x43FA0000,
            0x00006000, 0x453B8000, 0x453B8000, 0x453B8000},
        {3.5e+02f, 1e+03f, 2.5e+03f, -1.0f, 3.5e+02f, 1e+03f,
            2.5e+03f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f,
            -1.0f, -1.0f, -1.0f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000064, 0x00000000},
        0.0f, &D_09BC5360_game_task,
        {100, 450, 5, 150, 0, 100,
            450, 5, 150, 0, 50, 450,
            5, 450, 0, -1, 300, 5,
            1800, 0, 50, 150, 10, 10,
            2700},
        150, 0, 900, 900, -1, 0x00, {-1, 0, 0, 0, 1}, 0x03, 0, 0, 900, 0x0000,
        D_09BE0198_game_task, 0, 0,
        {D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task,
            D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task,
            D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, &D_09BDB5B0_game_task},
        {0, 0, D_09BCDFA8_game_task, &D_09BCE3D0_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            &D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 14 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 3.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.2f, 15.0f, 2e+01f, 3.0f}, D_09D2AFF8_em14, 0x8012, 0, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4e+02f, 1e+03f, 2.5e+03f, 5e+03f, 4e+02f, 1e+03f,
            2.5e+03f, 5e+03f, 4e+02f, 1e+03f, 2.5e+03f, 5e+03f,
            4e+02f, 1e+03f, 2.5e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000FA0, 0x00000000},
        0.3f, D_09BC53B0_game_task,
        {200, 450, 5, 450, 75, 150,
            450, 5, 300, 50, 150, 300,
            5, 1200, 25, 100, 300, 5,
            1800, 0, 200, 150, 10, 10,
            3600},
        150, 50, 1800, 900, 7, 0x02, {1, 0, 0, 1, 0}, 0x00, 4, 0, 900, 0x0000,
        D_09D2A7F0_em14, 0, 0,
        {D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14,
            D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14,
            D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14},
        {0, &D_09BCCF18_game_task, D_09BCDCB0_game_task, D_09BCE3E8_game_task, D_09BCF0A0_game_task, D_09D2A810_em14,
            D_09D2A818_em14},
        0, {0x00000000, 0x00000000},
    },
    { /* 15 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 3.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 15.0f, 2e+01f, 3.0f}, D_09D2F870_em15, 0x8012, 0, 0x01, 0xFF040302,
        {0x45, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44FA0000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44FA0000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {3e+02f, 7e+02f, 2.2e+03f, 4e+03f, 3e+02f, 7e+02f,
            2.2e+03f, 4e+03f, 3e+02f, 7e+02f, 2.2e+03f, 4e+03f,
            3e+02f, 7e+02f, 2.2e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000C80, 0x00000000},
        0.2f, &D_09BC5400_game_task,
        {200, 450, 5, 150, 75, 200,
            450, 5, 150, 75, 200, 300,
            5, 1200, 25, 100, 300, 5,
            1800, 0, 110, 150, 10, 10,
            900},
        150, 75, 1800, 900, -1, 0x00, {1, 2, 1, 1, 0}, 0x00, 5, 0, 900, 0x0000,
        D_09D2EB10_em15, D_09D2EED0_em15, 0,
        {D_09D2C930_em15, D_09D2C930_em15, D_09D2C930_em15, D_09D2C930_em15, D_09D2C930_em15, D_09D2C930_em15,
            D_09D2C930_em15, D_09D2C930_em15, D_09D2C930_em15, D_09D2C930_em15, D_09D2C930_em15, D_09D2C930_em15,
            D_09D2DF00_em15, D_09D2DF00_em15, D_09D2DF00_em15, D_09D2DF00_em15, D_09D2DF00_em15},
        {D_09BCCA28_game_task, &D_09BCCF58_game_task, D_09BCDCB0_game_task, D_09BCE400_game_task, D_09BCF0A0_game_task, D_09D2EB30_em15,
            D_09D2EB38_em15},
        D_09D2F7F0_em15, {0x00000000, 0x00000000},
    },
    { /* 16 */
        {0.0f, 1e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.1f, 5.0f, 7.0f, 0.75f}, D_09BC32C0_game_task, 0x8442, -1, 0xFF, 0xFFFFFFFF,
        {0x20, 0x00, 0x00, 0x00},
        {0x453B8000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x00006000, 0x453B8000,
            0x453B8000, 0x453B8000, 0x453B8000, 0x00000000, 0x43FA0000, 0x43FA0000,
            0x00006000, 0x453B8000, 0x453B8000, 0x453B8000},
        {3.5e+02f, 1e+03f, 2.5e+03f, -1.0f, 3.5e+02f, 1e+03f,
            2.5e+03f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f,
            -1.0f, -1.0f, -1.0f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000046, 0x00000000},
        0.0f, &D_09BC5450_game_task,
        {50, 450, 5, 450, 0, 90,
            450, 5, 300, 0, 50, 450,
            5, 450, 0, -1, 300, 5,
            1800, 0, 50, 150, 10, 10,
            2700},
        150, 0, 900, 900, -1, 0x00, {-1, 0, 0, 0, 1}, 0x03, 0, 0, 900, 0x0000,
        D_09BE0198_game_task, 0, 0,
        {D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task,
            D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task,
            D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, &D_09BDB5B0_game_task},
        {0, 0, D_09BCDFA8_game_task, &D_09BCE418_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            &D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 17 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 4e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.5f, 15.0f, 2e+01f, 3.0f}, D_09D2DBB0_em17, 0x8032, 4, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4e+02f, 1e+03f, 2.5e+03f, 5e+03f, 4e+02f, 1e+03f,
            2.5e+03f, 5e+03f, 4e+02f, 1e+03f, 2.5e+03f, 5e+03f,
            4e+02f, 1e+03f, 2.5e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000FA0, 0x00000000},
        0.3f, &D_09BC54E8_game_task,
        {200, 300, 5, 450, 75, 200,
            300, 5, 450, 75, 200, 300,
            5, 1800, 50, 100, 300, 5,
            1800, 0, 150, 150, 10, 20,
            1800},
        150, 75, 1800, 900, 7, 0x02, {0, 0, 0, 1, 0}, 0x00, 0, 0, 450, 0x0000,
        D_09D2D3D8_em17, 0, 0,
        {D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17,
            D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17,
            D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17},
        {0, &D_09BCCF98_game_task, D_09BCDCB0_game_task, D_09BCE430_game_task, D_09BCF0A0_game_task, D_09D2D3F8_em17,
            D_09D2D400_em17},
        0, {0x00000000, 0x00000000},
    },
    { /* 18 */
        {0.0f, 0.0f, 0.0f, 0.0f, -1.0f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 0.0f, 0.0f, 0.0f, -1.0f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 5.0f, 7.0f, 0.5f}, D_09BC2CD0_game_task, 0x8002, -1, 0xFF, 0xFFFFFFFF,
        {0x20, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x0000000A, 0x00000000},
        0.0f, D_09BC4FA0_game_task,
        {-1, 300, 5, 300, 0, -1,
            300, 5, 300, 0, -1, 300,
            5, 1800, 0, -1, 300, 5,
            1800, 0, -1, 150, 10, 20,
            1800},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 0, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09BCF120_game_task, 0, 0,
        {&D_09BDB638_game_task, &D_09BDB638_game_task, &D_09BDB638_game_task, &D_09BDB638_game_task, &D_09BDB638_game_task, &D_09BDB638_game_task,
            &D_09BDB638_game_task, &D_09BDB638_game_task, &D_09BDB638_game_task, &D_09BDB638_game_task, &D_09BDB638_game_task, &D_09BDB638_game_task,
            &D_09BDB638_game_task, &D_09BDB638_game_task, &D_09BDB638_game_task, &D_09BDB638_game_task, &D_09BDB638_game_task},
        {0, 0, D_09BCDCB0_game_task, &D_09BCE328_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            &D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 19 */
        {0.0f, 55.0f, 0.0f, 0.0f, 8e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 55.0f, 0.0f, 0.0f, 8e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 1.5f, 2.0f, 0.3f}, D_09BC3310_game_task, 0x8402, 0, 0xFF, 0xFFFFFFFF,
        {0x00, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00500028, 0x00000320},
        0.0f, &D_09BC5538_game_task,
        {80, 300, 1, 150, 0, -1,
            300, 5, 300, 0, 200, 300,
            1, 1200, 0, -1, 300, 5,
            1800, 0, 10, 150, 1, 40,
            1800},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 0, 0}, 0x00, 0, 0, 450, 0x0000,
        D_09BCF120_game_task, 0, 0,
        {D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task,
            D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task,
            D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, &D_09BDC270_game_task},
        {0, 0, D_09BCDDE0_game_task, &D_09BCE448_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            &D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 20 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.9f, 15.0f, 2e+01f, 3.0f}, D_09D32C90_em20, 0x8092, 3, 0xFF, 0xFFFFFFFF,
        {0x4F, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000960, 0x00000000},
        0.2f, D_09BC5588_game_task,
        {150, 300, 5, 300, 50, 150,
            300, 5, 300, 50, 150, 300,
            5, 1200, 25, 100, 300, 5,
            1800, 0, 200, 150, 10, 20,
            1800},
        150, 50, 1800, 900, -1, 0x00, {-1, 2, 0, 1, 0}, 0x04, 6, 0, 900, 0x0000,
        D_09D31988_em20, D_09D31DA8_em20, 0,
        {D_09D36560_em20, D_09D36560_em20, D_09D36560_em20, D_09D371E0_em20, D_09D36560_em20, D_09D37F28_em20,
            D_09D36560_em20, D_09D36560_em20, D_09D386F0_em20, D_09D386F0_em20, D_09D386F0_em20, D_09D386F0_em20,
            D_09D3AF50_em20, D_09D386F0_em20, D_09D3BB88_em20, D_09D3C4C8_em20, D_09D386F0_em20},
        {D_09BCCA38_game_task, &D_09BCCFD8_game_task, D_09BCDCB0_game_task, D_09BCE460_game_task, D_09BCF0A0_game_task, D_09D31EA8_em20,
            D_09D31ED0_em20},
        D_09D32760_em20, {0x00000000, 0x00000000},
    },
    { /* 21 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 2.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.5f, 15.0f, 2e+01f, 3.0f}, D_09D2B8E8_em21, 0x8032, 4, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {5e+02f, 1e+03f, 3e+03f, 5e+03f, 5e+02f, 1e+03f,
            3e+03f, 5e+03f, 5e+02f, 1e+03f, 3e+03f, 5e+03f,
            5e+02f, 1e+03f, 3e+03f, -1.0f},
        {0x44AF0000, 0x44FA0000, 0x453B8000, 0x459C4000, 0x43FA0000, 0x447A0000,
            0x453B8000, 0x459C4000, 0x00000FA0, 0x00000000},
        0.2f, D_09BC55D8_game_task,
        {100, 300, 5, 300, 75, 130,
            300, 5, 300, 50, 100, 300,
            5, 900, 50, 100, 300, 5,
            1800, 0, 100, 150, 10, 20,
            900},
        150, 75, 1800, 900, -1, 0x00, {2, 0, 0, 1, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09D2B418_em21, D_09D34670_em01, D_09D2B438_em21,
        {D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21,
            D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21,
            D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21},
        {D_09BCCA08_game_task, &D_09BCD018_game_task, D_09BCDCB0_game_task, D_09BCE478_game_task, D_09BCF0A0_game_task, D_09D2B448_em21,
            D_09D2B450_em21},
        0, {0x00000000, 0x00000000},
    },
    { /* 22 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 4e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 15.0f, 2e+01f, 3.0f}, D_09D2E150_em17, 0x8032, 4, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000960, 0x00000000},
        0.3f, D_09BC5670_game_task,
        {200, 300, 5, 450, 50, 200,
            300, 5, 450, 50, 100, 300,
            5, 1800, 50, 100, 300, 5,
            1800, 0, 200, 150, 10, 20,
            1800},
        150, 75, 1800, 900, 7, 0x02, {1, 0, 0, 1, 0}, 0x00, 0, 0, 450, 0x0000,
        D_09D2D3D8_em17, 0, 0,
        {D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17,
            D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17,
            D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17},
        {0, D_09BCD058_game_task, D_09BCE040_game_task, D_09BCE490_game_task, D_09BCF0A0_game_task, D_09D2D3F8_em17,
            D_09D2D400_em17},
        0, {0x00000000, 0x00000000},
    },
    { /* 23 */
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {1.2f, 2.0f, 2.0f, 0.3f}, D_09BC3220_game_task, 0x8402, -1, 0xFF, 0xFFFFFFFF,
        {0x00, 0x00, 0x00, 0x00},
        {0x453B8000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x00006000, 0x44FA0000,
            0x44FA0000, 0x447A0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
            0x00000000, 0x00000000, 0x00000000, 0x00000000},
        {3e+02f, 7e+02f, 1e+03f, 3e+03f, 3e+02f, 7e+02f,
            1e+03f, 3e+03f, -1.0f, -1.0f, -1.0f, -1.0f,
            -1.0f, -1.0f, -1.0f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000032, 0x00000000},
        0.0f, D_09BC56C0_game_task,
        {30, 300, 5, 150, 0, 30,
            300, 5, 300, 0, 30, 300,
            5, 1200, 0, -1, 300, 5,
            1800, 0, 30, 150, 10, 5,
            1800},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 0, 0}, 0x00, 0, 0, 1800, 0x0000,
        D_09BD7310_game_task, 0, 0,
        {D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task,
            D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task,
            D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task, D_09BD7BA0_game_task},
        {0, 0, D_09BCDE78_game_task, D_09BCE4A8_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 24 */
        {0.0f, 55.0f, 0.0f, 0.0f, 8e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 55.0f, 0.0f, 0.0f, 8e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {1.5f, 1.5f, 2.0f, 0.3f}, D_09BC2DC0_game_task, 0x8402, 0, 0xFF, 0xFFFFFFFF,
        {0x00, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00640032, 0x00000000},
        0.0f, D_09BC5710_game_task,
        {80, 300, 1, 450, 0, -1,
            300, 5, 300, 0, 200, 300,
            1, 450, 0, -1, 300, 5,
            1800, 0, 10, 150, 10, 5,
            1800},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 0, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09BCF120_game_task, 0, 0,
        {D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task,
            D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task,
            D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task},
        {0, 0, D_09BCDDE0_game_task, D_09BCE4C0_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 25 */
        {0.0f, 1.7e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1.7e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 8.0f, 12.0f, 1.0f}, D_09BC3360_game_task, 0x8402, -1, 0xFF, 0xFFFFFFFF,
        {0x20, 0x00, 0x00, 0x00},
        {0x44FA0000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x00005555, 0x447A0000,
            0x42C80000, 0x447A0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
            0x00000000, 0x00000000, 0x00000000, 0x00000000},
        {1e+02f, 4e+02f, 1e+03f, 3e+03f, 1e+02f, 4e+02f,
            1e+03f, 3e+03f, -1.0f, -1.0f, -1.0f, -1.0f,
            -1.0f, -1.0f, -1.0f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x000000C8, 0x00000000},
        0.0f, D_09BC5760_game_task,
        {100, 300, 1, 300, 0, -1,
            300, 5, 300, 0, 50, 300,
            1, 1200, 0, -1, 300, 5,
            1800, 0, 200, 150, 10, 10,
            900},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 0, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09BD8EE0_game_task, 0, D_09BD8F00_game_task,
        {D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task,
            D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task,
            D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task},
        {0, 0, D_09BCDF10_game_task, D_09BCE4D8_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 26 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 3.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.2f, 15.0f, 2e+01f, 3.0f}, D_09D2B598_em14, 0x8012, 0, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4e+02f, 1e+03f, 2.5e+03f, 5e+03f, 4e+02f, 1e+03f,
            2.5e+03f, 5e+03f, 4e+02f, 1e+03f, 2.5e+03f, 5e+03f,
            4e+02f, 1e+03f, 2.5e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000FA0, 0x00000000},
        0.3f, D_09BC57B0_game_task,
        {150, 450, 5, 450, 75, 150,
            450, 5, 300, 75, 150, 300,
            5, 1200, 50, 100, 300, 5,
            1800, 0, 100, 150, 10, 10,
            3600},
        150, 75, 1800, 900, 7, 0x02, {1, 0, 0, 1, 0}, 0x00, 4, 0, 900, 0x0000,
        D_09D2A7F0_em14, 0, 0,
        {D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14,
            D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14,
            D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14},
        {0, D_09BCD098_game_task, D_09BCDCB0_game_task, D_09BCE4F0_game_task, D_09BCF0A0_game_task, D_09D2A810_em14,
            D_09D2A818_em14},
        0, {0x00000000, 0x00000000},
    },
    { /* 27 */
        {0.0f, 1e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.4f, 5.0f, 7.0f, 0.75f}, D_09BC33D8_game_task, 0x8442, -1, 0xFF, 0xFFFFFFFF,
        {0x3D, 0x00, 0x00, 0x00},
        {0x453B8000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x00006000, 0x453B8000,
            0x453B8000, 0x453B8000, 0x453B8000, 0x00000000, 0x43FA0000, 0x43FA0000,
            0x00006000, 0x453B8000, 0x453B8000, 0x453B8000},
        {3.5e+02f, 1e+03f, 2.5e+03f, -1.0f, 3.5e+02f, 1e+03f,
            2.5e+03f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f,
            -1.0f, -1.0f, -1.0f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000320, 0x00000000},
        0.2f, D_09BC5800_game_task,
        {80, 600, 5, 300, 15, 80,
            600, 5, 300, 15, 70, 600,
            5, 450, 15, 100, 300, 5,
            1800, 0, 100, 150, 10, 10,
            1800},
        150, 25, 900, 900, -1, 0x00, {2, 0, 0, 1, 1}, 0x03, 4, 1, 450, 0x0000,
        D_09BE0198_game_task, 0, 0,
        {D_09BE0C58_game_task, D_09BE0C58_game_task, D_09BE16F8_game_task, D_09BE1F70_game_task, D_09BE27F0_game_task, D_09BE3050_game_task,
            D_09BE0C58_game_task, D_09BE0C58_game_task, D_09BE3778_game_task, D_09BE4080_game_task, D_09BE0C58_game_task, D_09BE3778_game_task,
            D_09BE4910_game_task, D_09BE5178_game_task, D_09BE5A78_game_task, D_09BE6318_game_task, D_09BE3778_game_task},
        {0, D_09BCD0D8_game_task, D_09BCE0D8_game_task, D_09BCE508_game_task, D_09BCF0A0_game_task, D_09BE01B8_game_task,
            &D_09BE01C0_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 28 */
        {0.0f, 1e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.4f, 5.0f, 7.0f, 0.75f}, D_09BC33D8_game_task, 0x8442, -1, 0xFF, 0xFFFFFFFF,
        {0x3D, 0x00, 0x00, 0x00},
        {0x453B8000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x00006000, 0x453B8000,
            0x453B8000, 0x453B8000, 0x453B8000, 0x00000000, 0x43FA0000, 0x43FA0000,
            0x00006000, 0x453B8000, 0x453B8000, 0x453B8000},
        {3.5e+02f, 1e+03f, 2.5e+03f, -1.0f, 3.5e+02f, 1e+03f,
            2.5e+03f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f,
            -1.0f, -1.0f, -1.0f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x000004B0, 0x00000000},
        0.2f, D_09BC5850_game_task,
        {200, 600, 5, 150, 50, 200,
            600, 5, 150, 50, 70, 600,
            5, 900, 15, 100, 300, 5,
            1800, 0, 100, 150, 10, 10,
            1800},
        150, 50, 900, 900, -1, 0x00, {2, 0, 0, 1, 1}, 0x03, 4, 0, 450, 0x0000,
        D_09BE0198_game_task, 0, 0,
        {D_09BE0C58_game_task, D_09BE0C58_game_task, D_09BE16F8_game_task, D_09BE1F70_game_task, D_09BE27F0_game_task, D_09BE3050_game_task,
            D_09BE0C58_game_task, D_09BE0C58_game_task, D_09BE3778_game_task, D_09BE4080_game_task, D_09BE0C58_game_task, D_09BE0C58_game_task,
            D_09BE4910_game_task, D_09BE5178_game_task, D_09BE5A78_game_task, D_09BE6318_game_task, D_09BE3778_game_task},
        {0, D_09BCD118_game_task, D_09BCE0D8_game_task, D_09BCE520_game_task, D_09BCF0A0_game_task, D_09BE01B8_game_task,
            &D_09BE01C0_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 29 */
        {0.0f, 8e+01f, 0.0f, 0.0f, 1.1e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 8e+01f, 0.0f, 0.0f, 1.1e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 5.0f, 7.0f, 1.0f}, D_09BC3428_game_task, 0x8002, -1, 0xFF, 0xFFFFFFFF,
        {0x50, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000000, 0x00000000},
        0.0f, D_09BC58E8_game_task,
        {-1, 300, 5, 300, 0, -1,
            300, 5, 300, 0, -1, 300,
            5, 1800, 0, -1, 300, 5,
            1800, 0, -1, 150, 10, 20,
            1800},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 0, 2}, 0x00, 0, 0, 900, 0x0000,
        D_09BE6A68_game_task, 0, D_09BE6A88_game_task,
        {D_09BE6C10_game_task, D_09BE6C10_game_task, D_09BE6C10_game_task, D_09BE6C10_game_task, D_09BE6C10_game_task, D_09BE6C10_game_task,
            D_09BE6C10_game_task, D_09BE6C10_game_task, D_09BE6C10_game_task, D_09BE6C10_game_task, D_09BE6C10_game_task, D_09BE6C10_game_task,
            D_09BE6C10_game_task, D_09BE6C10_game_task, D_09BE6C10_game_task, D_09BE6C10_game_task, D_09BE6C10_game_task},
        {0, 0, D_09BCE170_game_task, D_09BCE538_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 30 */
        {0.0f, 1e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.1f, 5.0f, 7.0f, 0.75f}, D_09BC32C0_game_task, 0x8442, -1, 0xFF, 0xFFFFFFFF,
        {0x20, 0x00, 0x00, 0x00},
        {0x453B8000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x00006000, 0x453B8000,
            0x453B8000, 0x453B8000, 0x453B8000, 0x00000000, 0x43FA0000, 0x43FA0000,
            0x00006000, 0x453B8000, 0x453B8000, 0x453B8000},
        {3.5e+02f, 1e+03f, 2.5e+03f, -1.0f, 3.5e+02f, 1e+03f,
            2.5e+03f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f,
            -1.0f, -1.0f, -1.0f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000096, 0x00000000},
        0.0f, D_09BC5938_game_task,
        {50, 450, 5, 450, 0, 50,
            450, 5, 450, 0, 50, 450,
            5, 450, 0, -1, 300, 5,
            1800, 0, 100, 150, 10, 10,
            900},
        150, 0, 900, 900, -1, 0x00, {-1, 0, 0, 0, 1}, 0x03, 0, 0, 900, 0x0000,
        D_09BE0198_game_task, 0, 0,
        {D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task,
            D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task,
            D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task},
        {0, 0, D_09BCDFA8_game_task, D_09BCE550_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 31 */
        {0.0f, 1e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.4f, 5.0f, 7.0f, 0.75f}, D_09BC33D8_game_task, 0x8442, -1, 0xFF, 0xFFFFFFFF,
        {0x3D, 0x00, 0x00, 0x00},
        {0x453B8000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x00006000, 0x453B8000,
            0x453B8000, 0x453B8000, 0x453B8000, 0x00000000, 0x43FA0000, 0x43FA0000,
            0x00006000, 0x453B8000, 0x453B8000, 0x453B8000},
        {3.5e+02f, 1e+03f, 2.5e+03f, -1.0f, 3.5e+02f, 1e+03f,
            2.5e+03f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f,
            -1.0f, -1.0f, -1.0f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000640, 0x00000000},
        0.2f, D_09BC5988_game_task,
        {80, 600, 5, 300, 15, 110,
            600, 5, 300, 15, 75, 600,
            5, 900, 15, 100, 300, 5,
            1800, 0, 200, 150, 10, 10,
            900},
        150, 75, 900, 900, -1, 0x00, {2, 0, 0, 1, 1}, 0x03, 4, 0, 450, 0x0000,
        D_09BE0198_game_task, D_09D34670_em01, 0,
        {D_09BE0C58_game_task, D_09BE0C58_game_task, D_09BE16F8_game_task, D_09BE1F70_game_task, D_09BE27F0_game_task, D_09BE3050_game_task,
            D_09BE0C58_game_task, D_09BE0C58_game_task, D_09BE3778_game_task, D_09BE4080_game_task, D_09BE0C58_game_task, D_09BE0C58_game_task,
            D_09BE4910_game_task, D_09BE5178_game_task, D_09BE5A78_game_task, D_09BE6318_game_task, D_09BE3778_game_task},
        {0, D_09BCD158_game_task, D_09BCE0D8_game_task, D_09BCE568_game_task, D_09BCF0A0_game_task, D_09BE01B8_game_task,
            &D_09BE01C0_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 32 */
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 3.0f, 4.0f, 0.5f}, D_09BC2D48_game_task, 0x8002, -1, 0xFF, 0xFFFFFFFF,
        {0x00, 0x00, 0x00, 0x00},
        {0x457A0000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x000038E4, 0x44FA0000,
            0x44FA0000, 0x44FA0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
            0x00000000, 0x00000000, 0x00000000, 0x00000000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000001, 0x00000000},
        0.0f, D_09BC4FA0_game_task,
        {30, 300, 5, 300, 0, -1,
            300, 5, 300, 0, -1, 300,
            5, 1800, 0, -1, 300, 5,
            1800, 0, -1, 150, 10, 20,
            1800},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 0, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09BD4B08_game_task, 0, D_09BD4B28_game_task,
        {0, 0, 0, 0, 0, 0,
            0, 0, 0, 0, 0, 0,
            0, 0, 0, 0, 0},
        {0, 0, D_09BCDDE0_game_task, D_09BCE310_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 33 */
        {0.0f, 9e+01f, 0.0f, 0.0f, 1e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 9e+01f, 0.0f, 0.0f, 1e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.8f, 1.0f, 1.0f, 0.5f}, D_09D226E8_em33, 0x8012, 2, 0xFF, 0xFFFFFFFF,
        {0x3D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x00004E39, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
            0x00000000, 0x00000000, 0x00000000, 0x00000000},
        {1e+02f, 3.5e+02f, 8e+02f, 3e+03f, 1e+02f, 3.5e+02f,
            8e+02f, 3e+03f, -1.0f, -1.0f, -1.0f, -1.0f,
            -1.0f, -1.0f, -1.0f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000C80, 0x00000000},
        0.0f, D_09BC59D8_game_task,
        {-1, 300, 5, 300, 0, -1,
            300, 5, 300, 0, 200, 600,
            5, 1200, 50, -1, 300, 5,
            1800, 0, 200, 150, 10, 10,
            900},
        150, 75, 1800, 900, -1, 0x00, {-1, 0, 0, 1, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09D226A0_em33, 0, 0,
        {D_09D23AC8_em33, D_09D23AC8_em33, D_09D23AC8_em33, D_09D23AC8_em33, D_09D23AC8_em33, D_09D23AC8_em33,
            D_09D23AC8_em33, D_09D24378_em33, D_09D24378_em33, D_09D23AC8_em33, D_09D23AC8_em33, D_09D23AC8_em33,
            D_09D250A8_em33, D_09D23AC8_em33, D_09D25CC8_em33, D_09D23AC8_em33, D_09D23AC8_em33},
        {0, D_09BCD198_game_task, D_09BCDCB0_game_task, D_09BCE580_game_task, D_09BCF0A0_game_task, D_09D226C0_em33,
            D_09D226C8_em33},
        0, {0x00000000, 0x00000000},
    },
    { /* 34 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.7f, 15.0f, 2e+01f, 3.0f}, D_09BC34A0_game_task, 0x8012, -1, 0xFF, 0xFFFFFFFF,
        {0x20, 0x00, 0x00, 0x00},
        {0x457A0000, 0x00000000, 0x447A0000, 0x447A0000, 0x00006000, 0x44FA0000,
            0x44FA0000, 0x457A0000, 0x447A0000, 0x00000000, 0x447A0000, 0x447A0000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {3e+02f, 7e+02f, 2.5e+03f, 4e+03f, 3e+02f, 7e+02f,
            2.5e+03f, 4e+03f, -1.0f, -1.0f, -1.0f, -1.0f,
            -1.0f, -1.0f, -1.0f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x0000012C, 0x00000000},
        0.0f, D_09BC5A28_game_task,
        {100, 450, 5, 300, 0, 100,
            450, 5, 300, 0, 100, 600,
            5, 1200, 0, -1, 300, 5,
            1800, 0, 200, 150, 10, 10,
            900},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 0, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09BD5B90_game_task, 0, D_09BD5BB0_game_task,
        {D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task,
            D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task,
            D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task, D_09BD6E88_game_task},
        {0, 0, D_09BCDCB0_game_task, D_09BCE598_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 35 */
        {0.0f, 1e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.1f, 5.0f, 7.0f, 0.75f}, D_09BC32C0_game_task, 0x8442, -1, 0xFF, 0xFFFFFFFF,
        {0x20, 0x00, 0x00, 0x00},
        {0x453B8000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x00006000, 0x453B8000,
            0x453B8000, 0x453B8000, 0x453B8000, 0x00000000, 0x43FA0000, 0x43FA0000,
            0x00006000, 0x453B8000, 0x453B8000, 0x453B8000},
        {3.5e+02f, 1e+03f, 2.5e+03f, -1.0f, 3.5e+02f, 1e+03f,
            2.5e+03f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f,
            -1.0f, -1.0f, -1.0f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000046, 0x00000000},
        0.0f, D_09BC5A78_game_task,
        {50, 450, 5, 450, 0, 50,
            450, 5, 450, 0, 50, 450,
            5, 450, 0, -1, 300, 5,
            1800, 0, 50, 150, 10, 10,
            2700},
        150, 0, 900, 900, -1, 0x00, {-1, 0, 0, 0, 1}, 0x03, 0, 0, 900, 0x0000,
        D_09BE0198_game_task, 0, 0,
        {D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task,
            D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task,
            D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task, D_09BDB5B0_game_task},
        {0, 0, D_09BCDFA8_game_task, D_09BCE5B0_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 36 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 15.0f, 2e+01f, 5.0f}, D_09D2A038_em02, 0x8012, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x466A6000, 0x00000000, 0x447A0000, 0x453B8000, 0x0000471C, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x453B8000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {6e+02f, 1.2e+03f, 2.5e+03f, 5e+03f, 6e+02f, 1.2e+03f,
            2.5e+03f, 5e+03f, 6e+02f, 1.2e+03f, 2.5e+03f, 5e+03f,
            6e+02f, 1.2e+03f, 2.5e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00004E20, 0x00000000},
        0.0f, D_09BC5B10_game_task,
        {400, 300, 5, 300, 50, -1,
            300, 5, 300, 0, 400, 300,
            5, 1800, 100, -1, 300, 5,
            1800, 0, 400, 150, 10, 20,
            900},
        150, 50, 1800, 900, -1, 0x00, {-1, 0, 0, 2, 0}, 0x00, 0, 0, 450, 0x0000,
        D_09D29850_em02, 0, 0,
        {D_09D2BA30_em02, D_09D2BA30_em02, D_09D2BA30_em02, D_09D2BA30_em02, D_09D2BA30_em02, D_09D2BA30_em02,
            D_09D2BA30_em02, D_09D2BA30_em02, D_09D2BA30_em02, D_09D2BA30_em02, D_09D2BA30_em02, D_09D2BA30_em02,
            D_09D2BA30_em02, D_09D2BA30_em02, D_09D2BA30_em02, D_09D2BA30_em02, D_09D2BA30_em02},
        {0, D_09BCD1D8_game_task, D_09BCDD48_game_task, D_09BCE2E0_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 37 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 4.9e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 15.0f, 2e+01f, 3.0f}, D_09D357C0_em01, 0x8092, -1, 0xFF, 0xFFFFFFFF,
        {0x4F, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00001130, 0x00000000},
        0.1f, D_09BC5B60_game_task,
        {125, 300, 5, 300, 75, 125,
            300, 5, 300, 75, 150, 300,
            5, 900, 75, 100, 300, 5,
            1800, 0, 200, 150, 15, 30,
            1800},
        150, 75, 1800, 900, 7, 0x02, {0, 0, 0, 1, 0}, 0x00, 1, 0, 900, 0x0000,
        D_09D34148_em01, D_09D34670_em01, 0,
        {D_09D3E008_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D3FE18_em01,
            D_09D3E008_em01, D_09D3E008_em01, D_09D40808_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D40808_em01,
            D_09D41870_em01, D_09D428D0_em01, D_09D43B78_em01, D_09D44A38_em01, D_09D40808_em01},
        {D_09BCCA08_game_task, D_09BCD218_game_task, D_09BCDCB0_game_task, D_09BCE2C8_game_task, D_09BCF0A0_game_task, D_09D34160_em01,
            D_09D34168_em01},
        D_09D35740_em01, {0x00000000, 0x00000000},
    },
    { /* 38 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.8f, 15.0f, 2e+01f, 3.0f}, D_09D327E0_em20, 0x8092, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000AF0, 0x00000000},
        0.2f, D_09BC5180_game_task,
        {100, 300, 5, 450, 75, 130,
            300, 5, 300, 75, 110, 300,
            5, 900, 25, 100, 300, 5,
            1800, 0, 100, 150, 10, 20,
            1800},
        150, 50, 1800, 900, -1, 0x00, {1, 2, 0, 1, 0}, 0x01, 2, 0, 900, 0x0000,
        D_09D31988_em20, D_09D31E28_em20, 0,
        {D_09D36560_em20, D_09D36560_em20, D_09D36560_em20, D_09D371E0_em20, D_09D36560_em20, D_09D37F28_em20,
            D_09D36560_em20, D_09D36560_em20, D_09D386F0_em20, D_09D386F0_em20, D_09D386F0_em20, D_09D386F0_em20,
            D_09D3AF50_em20, D_09D386F0_em20, D_09D3BB88_em20, D_09D3C4C8_em20, D_09D386F0_em20},
        {D_09BCCA18_game_task, D_09BCD258_game_task, D_09BCDCB0_game_task, D_09BCE340_game_task, D_09BCF0A0_game_task, D_09D31EA8_em20,
            D_09D31EB0_em20},
        D_09D32760_em20, {0x00000000, 0x00000000},
    },
    { /* 39 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.9f, 15.0f, 2e+01f, 3.0f}, D_09D32C90_em20, 0x8092, 3, 0xFF, 0xFFFFFFFF,
        {0x4F, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000AF0, 0x00000000},
        0.2f, D_09BC5588_game_task,
        {150, 300, 5, 300, 50, 150,
            300, 5, 300, 50, 100, 300,
            5, 1500, 25, 100, 300, 5,
            1800, 0, 300, 150, 10, 20,
            1800},
        150, 75, 1800, 900, -1, 0x00, {-1, 2, 0, 1, 0}, 0x04, 6, 0, 900, 0x0000,
        D_09D31988_em20, D_09D31DA8_em20, 0,
        {D_09D36560_em20, D_09D36560_em20, D_09D36560_em20, D_09D371E0_em20, D_09D36560_em20, D_09D37F28_em20,
            D_09D36560_em20, D_09D36560_em20, D_09D386F0_em20, D_09D386F0_em20, D_09D386F0_em20, D_09D386F0_em20,
            D_09D3AF50_em20, D_09D386F0_em20, D_09D3BB88_em20, D_09D3C4C8_em20, D_09D386F0_em20},
        {D_09BCCA38_game_task, D_09BCD298_game_task, D_09BCDCB0_game_task, D_09BCE460_game_task, D_09BCF0A0_game_task, D_09D31EA8_em20,
            D_09D31ED0_em20},
        D_09D32760_em20, {0x00000000, 0x00000000},
    },
    { /* 40 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 15.0f, 2e+01f, 3.0f}, D_09D38F28_em40, 0x8092, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {3e+02f, 7e+02f, 2.5e+03f, 5e+03f, 3e+02f, 7e+02f,
            2.5e+03f, 5e+03f, 3e+02f, 7e+02f, 2.5e+03f, 5e+03f,
            3e+02f, 7e+02f, 2.5e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000ED8, 0x00000000},
        0.3f, D_09BC5BB0_game_task,
        {200, 150, 10, 450, 100, 150,
            300, 5, 300, 75, 150, 300,
            5, 600, 50, 100, 300, 5,
            1800, 0, -1, 150, 10, 20,
            1800},
        150, 0, 2700, 900, 7, 0x02, {0, 0, 0, 1, 3}, 0x00, 2, 0, 900, 0x0000,
        D_09D38118_em40, D_09D38568_em40, 0,
        {D_09D359D8_em40, D_09D359D8_em40, D_09D359D8_em40, D_09D359D8_em40, D_09D359D8_em40, D_09D36580_em40,
            D_09D359D8_em40, D_09D359D8_em40, D_09D359D8_em40, D_09D359D8_em40, D_09D359D8_em40, D_09D359D8_em40,
            D_09D359D8_em40, D_09D359D8_em40, D_09D359D8_em40, D_09D359D8_em40, D_09D37528_em40},
        {D_09BCCA08_game_task, D_09BCD2D8_game_task, D_09BCDCB0_game_task, D_09BCE5C8_game_task, D_09BCF0A0_game_task, D_09D385E8_em40,
            D_09D385F0_em40},
        D_09D38EA8_em40, {0x00000000, 0x00000000},
    },
    { /* 41 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 15.0f, 2e+01f, 3.0f}, D_09D357C0_em01, 0x8092, -1, 0xFF, 0xFFFFFFFF,
        {0x4F, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000FA0, 0x00000000},
        0.3f, D_09BC5C00_game_task,
        {200, 300, 10, 300, 75, 160,
            300, 5, 300, 60, 200, 300,
            5, 1200, 50, 100, 300, 5,
            1800, 0, 400, 150, 10, 35,
            1800},
        150, 100, 1800, 900, 7, 0x02, {0, 0, 0, 1, 0}, 0x02, 1, 0, 900, 0x0000,
        D_09D34148_em01, D_09D34B08_em01, 0,
        {D_09D3E008_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D3ECB8_em01, D_09D3FE18_em01,
            D_09D3E008_em01, D_09D3E008_em01, D_09D40808_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D40808_em01,
            D_09D41870_em01, D_09D428D0_em01, D_09D43B78_em01, D_09D44A38_em01, D_09D40808_em01},
        {D_09BCCA08_game_task, D_09BCD318_game_task, D_09BCDCB0_game_task, D_09BCE3A0_game_task, D_09BCF0A0_game_task, D_09D34160_em01,
            D_09D34168_em01},
        D_09D35740_em01, {0x00000000, 0x00000000},
    },
    { /* 42 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 15.0f, 2e+01f, 3.0f}, D_09D357C0_em01, 0x8092, -1, 0xFF, 0xFFFFFFFF,
        {0x4F, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00001130, 0x00000000},
        0.1f, D_09BC5C50_game_task,
        {200, 300, 10, 300, 75, 120,
            300, 5, 300, 120, 200, 300,
            5, 1200, 50, 100, 300, 5,
            1800, 0, 350, 150, 10, 30,
            1800},
        150, 100, 1800, 900, 7, 0x02, {0, 0, 0, 1, 0}, 0x00, 1, 0, 900, 0x0000,
        D_09D34148_em01, D_09D34670_em01, 0,
        {D_09D3E008_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D3FE18_em01,
            D_09D3E008_em01, D_09D3E008_em01, D_09D40808_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D40808_em01,
            D_09D41870_em01, D_09D428D0_em01, D_09D43B78_em01, D_09D44A38_em01, D_09D40808_em01},
        {D_09BCCA08_game_task, D_09BCD358_game_task, D_09BCDCB0_game_task, D_09BCE2C8_game_task, D_09BCF0A0_game_task, D_09D34160_em01,
            D_09D34168_em01},
        D_09D35740_em01, {0x00000000, 0x00000000},
    },
    { /* 43 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 3.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.2f, 15.0f, 2e+01f, 3.0f}, D_09D2AFF8_em14, 0x8012, 0, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4e+02f, 1e+03f, 2.5e+03f, 5e+03f, 4e+02f, 1e+03f,
            2.5e+03f, 5e+03f, 4e+02f, 1e+03f, 2.5e+03f, 5e+03f,
            4e+02f, 1e+03f, 2.5e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00001130, 0x00000000},
        0.3f, D_09BC53B0_game_task,
        {250, 450, 5, 450, 75, 250,
            450, 5, 450, 75, 150, 300,
            5, 1500, 25, 100, 300, 5,
            1800, 0, 250, 150, 10, 20,
            2700},
        150, 50, 1800, 900, 7, 0x02, {1, 0, 0, 1, 0}, 0x00, 4, 0, 900, 0x0000,
        D_09D2A7F0_em14, 0, 0,
        {D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14,
            D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14,
            D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14},
        {0, D_09BCD398_game_task, D_09BCDCB0_game_task, D_09BCE3E8_game_task, D_09BCF0A0_game_task, D_09D2A810_em14,
            D_09D2A818_em14},
        0, {0x00000000, 0x00000000},
    },
    { /* 44 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 3.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.2f, 15.0f, 2e+01f, 3.0f}, D_09D2B598_em14, 0x8012, 0, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4e+02f, 1e+03f, 2.5e+03f, 5e+03f, 4e+02f, 1e+03f,
            2.5e+03f, 5e+03f, 4e+02f, 1e+03f, 2.5e+03f, 5e+03f,
            4e+02f, 1e+03f, 2.5e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00001770, 0x00000000},
        0.3f, D_09BC57B0_game_task,
        {200, 450, 5, 450, 75, 200,
            450, 5, 450, 75, 150, 300,
            5, 1200, 50, 100, 300, 5,
            1800, 0, 100, 150, 10, 20,
            2700},
        150, 100, 1800, 900, 7, 0x02, {1, 0, 1, 1, 0}, 0x00, 4, 0, 900, 0x0000,
        D_09D2A7F0_em14, 0, 0,
        {D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14,
            D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14,
            D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14, D_09D2ECD0_em14},
        {0, D_09BCD3D8_game_task, D_09BCDCB0_game_task, D_09BCE4F0_game_task, D_09BCF0A0_game_task, D_09D2A810_em14,
            D_09D2A818_em14},
        0, {0x00000000, 0x00000000},
    },
    { /* 45 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 3.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 15.0f, 2e+01f, 3.0f}, D_09D2F870_em15, 0x8012, 0, 0x01, 0xFF040302,
        {0x45, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44FA0000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44FA0000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {3e+02f, 7e+02f, 2.2e+03f, 4e+03f, 3e+02f, 7e+02f,
            2.2e+03f, 4e+03f, 3e+02f, 7e+02f, 2.2e+03f, 4e+03f,
            3e+02f, 7e+02f, 2.2e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000E10, 0x00000000},
        0.2f, D_09BC5CA0_game_task,
        {350, 450, 10, 150, 75, 350,
            450, 10, 150, 75, 200, 300,
            5, 1200, 25, 100, 300, 5,
            1800, 0, 110, 150, 10, 20,
            900},
        150, 75, 1800, 900, -1, 0x00, {1, 2, 0, 1, 0}, 0x00, 5, 0, 900, 0x0000,
        D_09D2EB10_em15, D_09D2EED0_em15, 0,
        {D_09D2C930_em15, D_09D2C930_em15, D_09D2C930_em15, D_09D2C930_em15, D_09D2C930_em15, D_09D2C930_em15,
            D_09D2C930_em15, D_09D2C930_em15, D_09D2C930_em15, D_09D2C930_em15, D_09D2C930_em15, D_09D2C930_em15,
            D_09D2DF00_em15, D_09D2DF00_em15, D_09D2DF00_em15, D_09D2DF00_em15, D_09D2DF00_em15},
        {D_09BCCA28_game_task, D_09BCD418_game_task, D_09BCDCB0_game_task, D_09BCE400_game_task, D_09BCF0A0_game_task, D_09D2EB30_em15,
            D_09D2EB38_em15},
        D_09D2F7F0_em15, {0x00000000, 0x00000000},
    },
    { /* 46 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 2.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.5f, 15.0f, 2e+01f, 3.0f}, D_09D2B8E8_em21, 0x8032, 4, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {5e+02f, 1e+03f, 3e+03f, 5e+03f, 5e+02f, 1e+03f,
            3e+03f, 5e+03f, 5e+02f, 1e+03f, 3e+03f, 5e+03f,
            5e+02f, 1e+03f, 3e+03f, -1.0f},
        {0x44AF0000, 0x44FA0000, 0x453B8000, 0x459C4000, 0x43FA0000, 0x447A0000,
            0x453B8000, 0x459C4000, 0x00001130, 0x00000000},
        0.2f, D_09BC55D8_game_task,
        {100, 300, 5, 300, 100, 130,
            300, 5, 300, 100, 200, 300,
            5, 1200, 50, 100, 300, 5,
            1800, 0, 100, 150, 10, 20,
            2700},
        150, 100, 1800, 900, -1, 0x00, {2, 0, 0, 1, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09D2B418_em21, D_09D34670_em01, D_09D2B438_em21,
        {D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21,
            D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21,
            D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21, D_09D2DBE8_em21},
        {D_09BCCA08_game_task, D_09BCD458_game_task, D_09BCDCB0_game_task, D_09BCE478_game_task, D_09BCF0A0_game_task, D_09D2B448_em21,
            D_09D2B450_em21},
        0, {0x00000000, 0x00000000},
    },
    { /* 47 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 4e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.5f, 15.0f, 2e+01f, 3.0f}, D_09D2DBB0_em17, 0x8032, 4, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4e+02f, 1e+03f, 2.5e+03f, 5e+03f, 4e+02f, 1e+03f,
            2.5e+03f, 5e+03f, 4e+02f, 1e+03f, 2.5e+03f, 5e+03f,
            4e+02f, 1e+03f, 2.5e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00001130, 0x00000000},
        0.3f, D_09BC5D38_game_task,
        {200, 300, 5, 450, 100, 120,
            300, 5, 450, 50, 200, 300,
            5, 1800, 50, 100, 300, 5,
            1800, 0, 200, 150, 10, 40,
            1800},
        150, 75, 1800, 900, 7, 0x02, {1, 0, 0, 1, 0}, 0x00, 0, 0, 450, 0x0000,
        D_09D2D3D8_em17, 0, 0,
        {D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17,
            D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17,
            D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17, D_09D30DD0_em17},
        {0, D_09BCD498_game_task, D_09BCDCB0_game_task, D_09BCE430_game_task, D_09BCF0A0_game_task, D_09D2D3F8_em17,
            D_09D2D400_em17},
        0, {0x00000000, 0x00000000},
    },
    { /* 48 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 15.0f, 2e+01f, 3.0f}, D_09BC3888_game_task, 0x8012, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000960, 0x00000000},
        0.2f, D_09BC5E18_game_task,
        {110, 300, 5, 300, 100, 100,
            300, 5, 300, 75, 150, 300,
            5, 900, 50, 100, 300, 5,
            1800, 0, 200, 150, 10, 20,
            1800},
        150, 75, 1800, 900, 2, 0x01, {1, 2, 0, 1, 0}, 0x00, 9, 0, 900, 0x0000,
        D_09BEA078_game_task, 0, 0,
        {D_09BEBA90_game_task, D_09BEBA90_game_task, D_09BEBA90_game_task, D_09BEBA90_game_task, D_09BEBA90_game_task, D_09BEBA90_game_task,
            D_09BEBA90_game_task, D_09BEBA90_game_task, D_09BEBA90_game_task, D_09BEBA90_game_task, D_09BEBA90_game_task, D_09BEBA90_game_task,
            D_09BEC518_game_task, D_09BEC518_game_task, D_09BEC518_game_task, D_09BEC518_game_task, D_09BEC518_game_task},
        {0, D_09BCD4D8_game_task, D_09BCDCB0_game_task, D_09BCE5E0_game_task, D_09BCF0A0_game_task, D_09BEA098_game_task,
            &D_09BEA0A0_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 49 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 4.9e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 15.0f, 2e+01f, 3.0f}, D_09D357C0_em01, 0x8092, -1, 0xFF, 0xFFFFFFFF,
        {0x4F, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000E10, 0x00000000},
        0.3f, D_09BC5E70_game_task,
        {125, 300, 5, 300, 75, 175,
            300, 5, 300, 75, 200, 300,
            5, 1200, 50, 100, 300, 5,
            1800, 0, 215, 150, 10, 30,
            1800},
        150, 75, 1800, 900, 7, 0x02, {0, 0, 0, 1, 0}, 0x02, 1, 0, 900, 0x0000,
        D_09D34148_em01, D_09D34B08_em01, 0,
        {D_09D3E008_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D3ECB8_em01, D_09D3FE18_em01,
            D_09D3E008_em01, D_09D3E008_em01, D_09D40808_em01, D_09D3E008_em01, D_09D3E008_em01, D_09D40808_em01,
            D_09D41870_em01, D_09D428D0_em01, D_09D43B78_em01, D_09D44A38_em01, D_09D40808_em01},
        {D_09BCCA08_game_task, D_09BCD518_game_task, D_09BCDCB0_game_task, D_09BCE3A0_game_task, D_09BCF0A0_game_task, D_09D34160_em01,
            D_09D34168_em01},
        D_09D35740_em01, {0x00000000, 0x00000000},
    },
    { /* 50 */
        {0.0f, 6e+02f, 4e+02f, 0.0f, 8e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 6e+02f, 4e+02f, 0.0f, 8e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 5e+01f, 7e+01f, 5.0f}, D_09D25358_em07, 0x8002, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x45FA0000, 0x00000000, 0x44FA0000, 0x44FA0000, 0x00006000, 0x44FA0000,
            0x44FA0000, 0x45FA0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
            0x00000000, 0x00000000, 0x00000000, 0x00000000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x0000682A, 0x00000000},
        0.0f, D_09BC51D0_game_task,
        {-1, 300, 5, 300, 0, -1,
            300, 5, 300, 0, -1, 300,
            5, 1800, 0, -1, 300, 5,
            1800, 0, -1, 150, 10, 20,
            1800},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 3, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09D25338_em07, 0, 0,
        {D_09D25028_em07, D_09D25028_em07, D_09D25028_em07, D_09D25028_em07, D_09D25028_em07, D_09D25028_em07,
            D_09D25028_em07, D_09D25028_em07, D_09D25028_em07, D_09D25028_em07, D_09D25028_em07, D_09D25028_em07,
            D_09D25028_em07, D_09D25028_em07, D_09D25028_em07, D_09D25028_em07, D_09D25028_em07},
        {0, D_09BCD558_game_task, D_09BCDCB0_game_task, D_09BCE358_game_task, D_09BCF0C0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 51 */
        {0.0f, 1.1e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1.1e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.2f, 15.0f, 2e+01f, 2.4f}, D_09BC3C70_game_task, 0x8012, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00002AAB, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x00001555, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000AF0, 0x00000000},
        0.3f, D_09BC5EC0_game_task,
        {200, 300, 5, 300, 75, 100,
            300, 5, 300, 50, 150, 300,
            5, 1200, 50, 100, 300, 5,
            1800, 0, 200, 150, 10, 20,
            1800},
        150, 75, 1800, 600, 0, 0x04, {1, 0, 0, 1, 0}, 0x00, 4, 0, 900, 0x0000,
        D_09BF3EB8_game_task, D_09BF4418_game_task, 0,
        {D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task,
            D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task,
            D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task},
        {D_09BCCA40_game_task, D_09BCD598_game_task, D_09BCDCB0_game_task, D_09BCE5F8_game_task, D_09BCF0A0_game_task, D_09BF4658_game_task,
            &D_09BF4660_game_task},
        D_09BF47A0_game_task, {0x00000000, 0x00000000},
    },
    { /* 52 */
        {0.0f, 1.1e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1.1e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 15.0f, 2e+01f, 2.4f}, D_09BC3F90_game_task, 0x8012, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00002AAB, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x00001555, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4e+02f, 8e+02f, 2.5e+03f, 5e+03f, 4e+02f, 8e+02f,
            2.5e+03f, 5e+03f, 4e+02f, 8e+02f, 2.5e+03f, 5e+03f,
            4e+02f, 8e+02f, 2.5e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000AF0, 0x00000000},
        0.2f, D_09BC5F58_game_task,
        {200, 300, 10, 300, 125, 100,
            300, 5, 300, 50, 200, 300,
            5, 1200, 100, 100, 300, 5,
            1800, 0, 200, 150, 10, 20,
            1800},
        150, 75, 1800, 900, -1, 0x00, {1, 3, 0, 1, 0}, 0x00, 7, 0, 900, 0x0000,
        D_09BF3EB8_game_task, D_09BF4418_game_task, 0,
        {D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task,
            D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task,
            D_09BF27F8_game_task, D_09BF27F8_game_task, D_09BF27F8_game_task, D_09BF27F8_game_task, D_09BF27F8_game_task},
        {D_09BCCA40_game_task, D_09BCD5D8_game_task, D_09BCDCB0_game_task, D_09BCE610_game_task, D_09BCF0A0_game_task, D_09BF4658_game_task,
            &D_09BF4660_game_task},
        D_09BF47A0_game_task, {0x00000000, 0x00000000},
    },
    { /* 53 */
        {0.0f, 1.1e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1.1e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.35f, 15.0f, 2e+01f, 2.4f}, D_09BC3C70_game_task, 0x8032, 4, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00002AAB, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x00001555, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000E10, 0x00000000},
        0.15f, D_09BC5FA8_game_task,
        {200, 300, 5, 300, 75, 100,
            300, 5, 300, 50, 150, 300,
            5, 1200, 100, 100, 300, 5,
            1800, 0, 200, 150, 10, 20,
            1800},
        150, 75, 1800, 900, 4, 0x82, {0, 0, 0, 1, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09BF3EB8_game_task, 0, 0,
        {D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task,
            D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task,
            D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task},
        {D_09BCCA40_game_task, D_09BCD618_game_task, D_09BCDCB0_game_task, D_09BCE628_game_task, D_09BCF0A0_game_task, D_09BF4658_game_task,
            &D_09BF4660_game_task},
        D_09BF47A0_game_task, {0x00000000, 0x00000000},
    },
    { /* 54 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.7f, 15.0f, 2e+01f, 3.0f}, D_09D3BBD0_em54, 0x8012, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x461C4000, 0x00000000, 0x457A0000, 0x44960000, 0x00002AAB, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {3e+02f, 7e+02f, 2.5e+03f, 5e+03f, 3e+02f, 7e+02f,
            2.5e+03f, 5e+03f, 3e+02f, 7e+02f, 2.5e+03f, 5e+03f,
            3e+02f, 7e+02f, 2.5e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x000012C0, 0x00000000},
        0.12f, D_09BC6040_game_task,
        {200, 300, 5, 600, 125, 100,
            300, 5, 300, 50, 200, 300,
            5, 900, 50, -1, 300, 5,
            1800, 0, 150, 150, 10, 12,
            3600},
        150, 50, 1800, 900, 2, 0x02, {-1, 0, 0, 1, 0}, 0x00, 8, 0, 450, 0x0000,
        D_09D3B4A0_em54, D_09D3BA90_em54, 0,
        {D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54,
            D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54,
            D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54},
        {D_09BCCA50_game_task, D_09BCD658_game_task, D_09BCDCB0_game_task, D_09BCE640_game_task, D_09BCF0A0_game_task, D_09D3A818_em54,
            D_09D3A820_em54},
        D_09D3BB50_em54, {0x00000000, 0x00000000},
    },
    { /* 55 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.4f, 25.0f, 3e+01f, 3.0f}, D_09D2A3C8_em55, 0x8012, 5, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00004E20, 0x00000000},
        0.0f, D_09BC6090_game_task,
        {-1, 300, 5, 300, 0, -1,
            300, 5, 300, 0, -1, 300,
            5, 1800, 0, -1, 300, 5,
            1800, 0, -1, 150, 10, 20,
            1800},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 3, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09D2A340_em55, 0, 0,
        {D_09D29EF8_em55, D_09D29EF8_em55, D_09D29EF8_em55, D_09D29EF8_em55, D_09D29EF8_em55, D_09D29EF8_em55,
            D_09D29EF8_em55, D_09D29EF8_em55, D_09D29EF8_em55, D_09D29EF8_em55, D_09D29EF8_em55, D_09D29EF8_em55,
            D_09D29EF8_em55, D_09D29EF8_em55, D_09D29EF8_em55, D_09D29EF8_em55, D_09D29EF8_em55},
        {0, D_09BCD698_game_task, D_09BCE040_game_task, D_09BCE658_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 56 */
        {0.0f, 55.0f, 0.0f, 0.0f, 48.0f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 55.0f, 0.0f, 0.0f, 48.0f}, {0x00000000, 0x00000000, 0x00000000},
        {2.0f, 2.0f, 2.0f, 0.3f}, D_09BC4378_game_task, 0x8402, -1, 0xFF, 0xFFFFFFFF,
        {0x00, 0x00, 0x00, 0x00},
        {0x46EA6000, 0x00000000, 0x45BB8000, 0x45BB8000, 0x00006000, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x46EA6000, 0x00000000, 0x45BB8000, 0x45BB8000,
            0x00006000, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000028, 0x00000000},
        0.0f, D_09BC60E0_game_task,
        {-1, 300, 5, 300, 0, -1,
            300, 5, 300, 0, -1, 300,
            5, 1800, 0, -1, 300, 5,
            1800, 0, 175, 150, 10, 25,
            2700},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 1, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09BCF120_game_task, 0, 0,
        {D_09BF5478_game_task, D_09BF5478_game_task, D_09BF5478_game_task, D_09BF5478_game_task, D_09BF5478_game_task, D_09BF5478_game_task,
            D_09BF5478_game_task, D_09BF5478_game_task, D_09BF5478_game_task, D_09BF5478_game_task, D_09BF5478_game_task, D_09BF5478_game_task,
            D_09BF5478_game_task, D_09BF5478_game_task, D_09BF5478_game_task, D_09BF5478_game_task, D_09BF5478_game_task},
        {0, 0, D_09BCDCB0_game_task, D_09BCE670_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 57 */
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 2.0f, 2.0f, 0.3f}, D_09BC43C8_game_task, 0x8402, -1, 0xFF, 0xFFFFFFFF,
        {0x00, 0x00, 0x00, 0x00},
        {0x453B8000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x00006000, 0x44FA0000,
            0x44FA0000, 0x447A0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
            0x00000000, 0x00000000, 0x00000000, 0x00000000},
        {3e+02f, 7e+02f, 1e+03f, 3e+03f, 3e+02f, 7e+02f,
            1e+03f, 3e+03f, 3e+02f, 7e+02f, 1e+03f, 3e+03f,
            3e+02f, 7e+02f, 1e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000078, 0x00000000},
        0.0f, D_09BC6130_game_task,
        {30, 300, 5, 150, 0, 30,
            300, 5, 300, 0, 30, 300,
            5, 1200, 0, -1, 300, 5,
            1800, 0, 60, 150, 10, 20,
            1800},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 0, 2}, 0x00, 8, 0, 1800, 0x0000,
        D_09BD7310_game_task, 0, 0,
        {D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task,
            D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task,
            D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task},
        {0, 0, D_09BCDE78_game_task, D_09BCE688_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 58 */
        {0.0f, 1.7e+03f, 0.0f, 0.0f, 1e+03f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1.7e+03f, 0.0f, 0.0f, 1e+03f}, {0x00000000, 0x00000000, 0x00000000},
        {0.95f, 6e+01f, 8e+01f, 3.0f}, D_09D28E98_em58, 0x8012, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x45FA0000, 0x00000000, 0x453B8000, 0x453B8000, 0x000078E4, 0x459C4000,
            0x459C4000, 0x459C4000, 0x447A0000, 0x00000000, 0x453B8000, 0x453B8000,
            0x0000071C, 0x459C4000, 0x459C4000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x0000682A, 0x00000000},
        0.0f, D_09BC6180_game_task,
        {-1, 300, 5, 300, 0, -1,
            300, 5, 300, 0, -1, 300,
            5, 1800, 0, 160, 300, 5,
            1800, 80, -1, 150, 10, 20,
            1800},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 3, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09D287F8_em58, 0, 0,
        {D_09D28030_em58, D_09D28030_em58, D_09D28030_em58, D_09D28030_em58, D_09D28030_em58, D_09D28030_em58,
            D_09D28030_em58, D_09D28030_em58, D_09D28030_em58, D_09D28030_em58, D_09D28030_em58, D_09D28030_em58,
            D_09D28030_em58, D_09D28030_em58, D_09D28030_em58, D_09D28030_em58, D_09D28030_em58},
        {0, D_09BCD6D8_game_task, D_09BCDCB0_game_task, D_09BCE6A0_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09D28E90_em58},
        0, {0x00000000, 0x00000000},
    },
    { /* 59 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.7f, 15.0f, 2e+01f, 3.5f}, D_09D29890_em59, 0x8012, 5, 0x06, 0xFFFFFF07,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x000015E0, 0x00000000},
        0.15f, D_09BC6218_game_task,
        {110, 300, 5, 300, 120, 150,
            300, 5, 300, 50, 150, 300,
            5, 900, 75, -1, 300, 5,
            1800, 0, 200, 150, 10, 20,
            1800},
        150, 75, 1800, 900, 6, 0x02, {-1, 0, 0, 1, 0}, 0x00, 11, 0, 900, 0x0000,
        D_09D29190_em59, D_09D29540_em59, 0,
        {D_09D28378_em59, D_09D28378_em59, D_09D28378_em59, D_09D28378_em59, D_09D28378_em59, D_09D28378_em59,
            D_09D28378_em59, D_09D28378_em59, D_09D28378_em59, D_09D28378_em59, D_09D28378_em59, D_09D28378_em59,
            D_09D28378_em59, D_09D28378_em59, D_09D28378_em59, D_09D28378_em59, D_09D28378_em59},
        {0, D_09BCD718_game_task, D_09BCDCB0_game_task, D_09BCE6B8_game_task, D_09BCF0E0_game_task, D_09D291A8_em59,
            D_09D291B0_em59},
        D_09D29810_em59, {0x00000000, 0x00000000},
    },
    { /* 60 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.7f, 15.0f, 2e+01f, 3.0f}, D_09D3BBD0_em54, 0x8012, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x461C4000, 0x00000000, 0x457A0000, 0x44960000, 0x00002AAB, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x000012C0, 0x00000000},
        0.12f, D_09BC62B0_game_task,
        {200, 300, 5, 600, 125, 100,
            300, 5, 300, 50, 200, 300,
            5, 900, 50, -1, 300, 5,
            1800, 0, 150, 150, 10, 12,
            3600},
        150, 50, 1800, 900, 2, 0x02, {-1, 0, 0, 1, 0}, 0x00, 0, 0, 450, 0x0000,
        D_09D3B4A0_em54, D_09D3BA90_em54, 0,
        {D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54,
            D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54,
            D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54, D_09D3A6A8_em54},
        {D_09BCCA50_game_task, D_09BCD758_game_task, D_09BCDCB0_game_task, D_09BCE6D0_game_task, D_09BCF0A0_game_task, D_09D3A818_em54,
            D_09D3A820_em54},
        D_09D3BB50_em54, {0x00000000, 0x00000000},
    },
    { /* 61 */
        {0.0f, 1.1e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1.1e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.6f, 15.0f, 2e+01f, 2.4f}, D_09BC4418_game_task, 0x8402, -1, 0xFF, 0xFFFFFFFF,
        {0x30, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00002AAB, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x00001555, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000064, 0x00000000},
        0.0f, D_09BC6300_game_task,
        {100, 300, 1, 300, 0, 100,
            300, 5, 300, 50, 100, 300,
            5, 1200, 0, -1, 300, 5,
            1800, 0, 50, 150, 10, 10,
            900},
        150, 0, 1800, 600, -1, 0x00, {-1, 0, 0, 0, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09BF3EB8_game_task, 0, 0,
        {D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task,
            D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task,
            D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task},
        {0, D_09BCD798_game_task, D_09BCDCB0_game_task, D_09BCE6E8_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 62 */
        {0.0f, 1.1e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1.1e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.6f, 15.0f, 2e+01f, 2.4f}, D_09BC4468_game_task, 0x8402, -1, 0xFF, 0xFFFFFFFF,
        {0x30, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00002AAB, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x00001555, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4e+02f, 8e+02f, 2.5e+03f, 5e+03f, 4e+02f, 8e+02f,
            2.5e+03f, 5e+03f, 4e+02f, 8e+02f, 2.5e+03f, 5e+03f,
            4e+02f, 8e+02f, 2.5e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000078, 0x00000000},
        0.0f, D_09BC6350_game_task,
        {50, 450, 5, 450, 0, 100,
            300, 5, 300, 50, 50, 300,
            5, 1200, 0, -1, 300, 5,
            1800, 0, 50, 150, 10, 10,
            900},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 0, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09BF3EB8_game_task, 0, 0,
        {D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task,
            D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task,
            D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task},
        {0, 0, D_09BCDCB0_game_task, D_09BCE700_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 63 */
        {0.0f, 2.2e+02f, 0.0f, 0.0f, 4.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {0.5f, 15.0f, 2e+01f, 3.0f}, D_09BC44B8_game_task, 0x8402, -1, 0xFF, 0xFFFFFFFF,
        {0x20, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x000000A0, 0x00000000},
        0.0f, D_09BC63A0_game_task,
        {100, 300, 5, 300, 0, -1,
            300, 5, 300, 0, -1, 300,
            5, 1800, 0, -1, 300, 5,
            1800, 0, 60, 150, 10, 30,
            900},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 0, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09BCF120_game_task, 0, 0,
        {D_09BF65D8_game_task, D_09BF65D8_game_task, D_09BF65D8_game_task, D_09BF65D8_game_task, D_09BF65D8_game_task, D_09BF65D8_game_task,
            D_09BF65D8_game_task, D_09BF65D8_game_task, D_09BF65D8_game_task, D_09BF65D8_game_task, D_09BF65D8_game_task, D_09BF65D8_game_task,
            D_09BF65D8_game_task, D_09BF65D8_game_task, D_09BF65D8_game_task, D_09BF65D8_game_task, D_09BF65D8_game_task},
        {0, 0, D_09BCDCB0_game_task, D_09BCE718_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 64 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.8f, 15.0f, 2e+01f, 3.0f}, D_09D40C98_em54, 0x8092, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x461C4000, 0x00000000, 0x457A0000, 0x44960000, 0x00002AAB, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x000012C0, 0x00000000},
        0.15f, D_09BC6438_game_task,
        {150, 300, 5, 450, 100, 150,
            300, 5, 300, 50, 200, 300,
            5, 900, 50, -1, 300, 5,
            1800, 0, 175, 150, 10, 50,
            900},
        150, 100, 1800, 900, 2, 0x02, {-1, 0, 0, 1, 0}, 0x00, 8, 0, 900, 0x0000,
        D_09D40778_em54, D_09D40A98_em54, 0,
        {D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54,
            D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54,
            D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54},
        {D_09BCCA58_game_task, D_09BCD7D8_game_task, D_09BCDCB0_game_task, D_09BCE730_game_task, D_09BCF0A0_game_task, D_09D3FF08_em54,
            D_09D3FF10_em54},
        D_09D40B58_em54, {0x00000000, 0x00000000},
    },
    { /* 65 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.8f, 15.0f, 2e+01f, 3.0f}, D_09D41300_em54, 0x8092, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x461C4000, 0x00000000, 0x457A0000, 0x44960000, 0x00002AAB, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x000012C0, 0x00000000},
        0.2f, D_09BC64D0_game_task,
        {150, 300, 5, 450, 100, 150,
            300, 5, 300, 50, 200, 300,
            5, 900, 50, -1, 300, 5,
            1800, 0, 175, 150, 10, 70,
            600},
        150, 100, 1800, 900, 2, 0x02, {-1, 0, 0, 1, 0}, 0x00, 8, 0, 900, 0x0000,
        D_09D40778_em54, D_09D40A98_em54, 0,
        {D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54,
            D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54,
            D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54, D_09D3FE98_em54},
        {D_09BCCA58_game_task, D_09BCD7D8_game_task, D_09BCDCB0_game_task, D_09BCE748_game_task, D_09BCF0A0_game_task, D_09D3FF08_em54,
            D_09D3FF10_em54},
        D_09D40C18_em54, {0x00000000, 0x00000000},
    },
    { /* 66 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.35f, 15.0f, 2e+01f, 3.0f}, D_09BC4580_game_task, 0x8402, -1, 0xFF, 0xFFFFFFFF,
        {0x20, 0x00, 0x00, 0x00},
        {0x44FA0000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x00005555, 0x453B8000,
            0x453B8000, 0x453B8000, 0x44FA0000, 0x00000000, 0x43FA0000, 0x43FA0000,
            0x00005555, 0x453B8000, 0x453B8000, 0x453B8000},
        {3e+02f, 7e+02f, 1e+03f, -1.0f, 3e+02f, 7e+02f,
            1e+03f, -1.0f, 3e+02f, 7e+02f, 1e+03f, -1.0f,
            3e+02f, 7e+02f, 1e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000078, 0x00000000},
        0.0f, D_09BC6520_game_task,
        {50, 450, 5, 450, 0, 100,
            300, 5, 300, 75, 50, 450,
            5, 450, 0, -1, 300, 5,
            1800, 0, 50, 150, 10, 10,
            900},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 0, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09BEA078_game_task, 0, 0,
        {D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task,
            D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task,
            D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task},
        {0, 0, D_09BCE208_game_task, D_09BCE760_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 67 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 4.2e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 15.0f, 2e+01f, 3.0f}, D_09BC45D0_game_task, 0x8012, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000C80, 0x00000000},
        0.2f, D_09BC65B8_game_task,
        {125, 300, 5, 300, 90, 100,
            300, 5, 300, 75, 150, 300,
            5, 900, 50, 100, 300, 5,
            1800, 0, 200, 150, 10, 20,
            1800},
        150, 75, 1800, 900, -1, 0x00, {2, 2, 0, 1, 0}, 0x00, 10, 0, 900, 0x0000,
        D_09BEA078_game_task, 0, 0,
        {D_09BF91F0_game_task, D_09BF91F0_game_task, D_09BF91F0_game_task, D_09BF91F0_game_task, D_09BF91F0_game_task, D_09BF91F0_game_task,
            D_09BF91F0_game_task, D_09BF91F0_game_task, D_09BF91F0_game_task, D_09BF91F0_game_task, D_09BF91F0_game_task, D_09BF91F0_game_task,
            D_09BFA118_game_task, D_09BFA118_game_task, D_09BFA118_game_task, D_09BFA118_game_task, D_09BFA118_game_task},
        {0, D_09BCD818_game_task, D_09BCDCB0_game_task, D_09BCE778_game_task, D_09BCF0A0_game_task, D_09BEA098_game_task,
            &D_09BEA0A0_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 68 */
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {2.5f, 2.0f, 4.0f, 0.5f}, D_09BC4AD0_game_task, 0x8012, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x457A0000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x000038E4, 0x44FA0000,
            0x44FA0000, 0x44FA0000, 0x457A0000, 0x00000000, 0x43FA0000, 0x43FA0000,
            0x000038E4, 0x44FA0000, 0x44FA0000, 0x44FA0000},
        {3e+02f, 6e+02f, 1.5e+03f, 5e+03f, 3e+02f, 6e+02f,
            1.5e+03f, 5e+03f, 3e+02f, 6e+02f, 1.5e+03f, 5e+03f,
            3e+02f, 6e+02f, 1.5e+03f, 5e+03f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x000004B0, 0x00000000},
        0.3f, D_09BC6608_game_task,
        {150, 300, 5, 600, 0, 150,
            300, 5, 450, 0, 30, 300,
            5, 900, 0, 100, 300, 5,
            1800, 0, 30, 150, 10, 10,
            2700},
        150, 30, 1800, 900, -1, 0x00, {2, 0, 0, 1, 0}, 0x00, 4, 0, 900, 0x0000,
        D_09BFB5B8_game_task, 0, 0,
        {D_09BFAA40_game_task, D_09BFAA40_game_task, D_09BFAA40_game_task, D_09BFAA40_game_task, D_09BFAA40_game_task, D_09BFAA40_game_task,
            D_09BFAA40_game_task, D_09BFAA40_game_task, D_09BFAA40_game_task, D_09BFAA40_game_task, D_09BFAA40_game_task, D_09BFAA40_game_task,
            D_09BFAA40_game_task, D_09BFAA40_game_task, D_09BFAA40_game_task, D_09BFAA40_game_task, D_09BFAA40_game_task},
        {D_09BCCA60_game_task, D_09BCCDD8_game_task, D_09BCDDE0_game_task, D_09BCE790_game_task, D_09BCF0A0_game_task, D_09BFB5D8_game_task,
            D_09BFB5E0_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 69 */
        {0.0f, 9e+01f, 0.0f, 0.0f, 1e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 9e+01f, 0.0f, 0.0f, 1e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.3f, 3.0f, 4.0f, 0.5f}, D_09BC2CF8_game_task, 0x8402, -1, 0xFF, 0xFFFFFFFF,
        {0x00, 0x00, 0x00, 0x00},
        {0x457A0000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x00004000, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
            0x00000000, 0x00000000, 0x00000000, 0x00000000},
        {1e+02f, 3.5e+02f, 8e+02f, 3e+03f, 1e+02f, 3.5e+02f,
            8e+02f, 3e+03f, -1.0f, -1.0f, -1.0f, -1.0f,
            -1.0f, -1.0f, -1.0f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x004E004E, 0x00000000},
        0.0f, D_09BC6658_game_task,
        {50, 300, 5, 450, 0, -1,
            300, 5, 300, 0, 50, 300,
            5, 900, 0, -1, 300, 5,
            1800, 0, 50, 150, 10, 20,
            2700},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 0, 0}, 0x00, 0, 0, 1800, 0x0000,
        D_09BD3E18_game_task, 0, 0,
        {D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task,
            D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task,
            D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task, D_09BD4498_game_task},
        {0, 0, D_09BCDDE0_game_task, D_09BCE7A8_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 70 */
        {0.0f, 1.7e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1.7e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.1f, 11.0f, 15.0f, 1.0f}, D_09BC3270_game_task, 0x8402, -1, 0xFF, 0xFFFFFFFF,
        {0x20, 0x00, 0x00, 0x00},
        {0x44FA0000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x00005555, 0x447A0000,
            0x42C80000, 0x447A0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
            0x00000000, 0x00000000, 0x00000000, 0x00000000},
        {1e+02f, 4e+02f, 1e+03f, 3e+03f, 1e+02f, 4e+02f,
            1e+03f, 3e+03f, -1.0f, -1.0f, -1.0f, -1.0f,
            -1.0f, -1.0f, -1.0f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00800060, 0x00000000},
        0.0f, D_09BC66A8_game_task,
        {50, 300, 5, 450, 0, -1,
            300, 5, 300, 0, 50, 300,
            5, 1200, 0, -1, 300, 5,
            1800, 0, 50, 150, 10, 10,
            2700},
        150, 0, 1800, 225, -1, 0x00, {-1, 0, 0, 0, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09BD8EE0_game_task, 0, D_09BD8F00_game_task,
        {D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task,
            D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task,
            D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task, D_09BD9AF8_game_task},
        {0, 0, D_09BCDF10_game_task, D_09BCE7C0_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 71 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 15.0f, 2e+01f, 5.0f}, D_09D2A038_em02, 0x8012, 1, 0x03, 0xFF070605,
        {0x4D, 0x00, 0x00, 0x00},
        {0x466A6000, 0x00000000, 0x447A0000, 0x453B8000, 0x0000471C, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x453B8000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {6e+02f, 1.2e+03f, 2e+03f, 4e+03f, 6e+02f, 1.2e+03f,
            2e+03f, 4e+03f, 6e+02f, 1.2e+03f, 2e+03f, 4e+03f,
            6e+02f, 1.2e+03f, 2e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00004E20, 0x00000000},
        0.0f, D_09BC6740_game_task,
        {400, 300, 5, 300, 100, -1,
            300, 5, 300, 0, 400, 300,
            5, 900, 50, -1, 300, 5,
            1800, 0, 400, 150, 10, 20,
            900},
        150, 50, 1800, 900, -1, 0x00, {-1, 0, 0, 2, 0}, 0x00, 0, 0, 450, 0x0000,
        D_09D29850_em02, 0, 0,
        {D_09D304E8_em02, D_09D304E8_em02, D_09D304E8_em02, D_09D304E8_em02, D_09D304E8_em02, D_09D304E8_em02,
            D_09D304E8_em02, D_09D304E8_em02, D_09D304E8_em02, D_09D304E8_em02, D_09D304E8_em02, D_09D304E8_em02,
            D_09D304E8_em02, D_09D304E8_em02, D_09D304E8_em02, D_09D304E8_em02, D_09D304E8_em02},
        {0, D_09BCD858_game_task, D_09BCDD48_game_task, D_09BCE7D8_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 72 */
        {0.0f, 1.7e+03f, 0.0f, 0.0f, 1e+03f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1.7e+03f, 0.0f, 0.0f, 1e+03f}, {0x00000000, 0x00000000, 0x00000000},
        {0.95f, 6e+01f, 8e+01f, 3.0f}, D_09BC2CD0_game_task, 0x8012, -1, 0xFF, 0xFFFFFFFF,
        {0x40, 0x00, 0x00, 0x00},
        {0x45FA0000, 0x00000000, 0x453B8000, 0x453B8000, 0x000078E4, 0x459C4000,
            0x459C4000, 0x459C4000, 0x447A0000, 0x00000000, 0x453B8000, 0x453B8000,
            0x0000071C, 0x459C4000, 0x459C4000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x0000682A, 0x00000000},
        0.0f, D_09BC6180_game_task,
        {-1, 300, 5, 300, 0, -1,
            300, 5, 300, 0, -1, 300,
            5, 1800, 0, 240, 300, 5,
            1800, 0, -1, 150, 10, 20,
            1800},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 3, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09BCF120_game_task, 0, 0,
        {0, 0, 0, 0, 0, 0,
            0, 0, 0, 0, 0, 0,
            0, 0, 0, 0, 0},
        {0, D_09BCD6D8_game_task, D_09BCDCB0_game_task, D_09BCE6A0_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 73 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.35f, 15.0f, 2e+01f, 3.0f}, D_09BC4580_game_task, 0x8402, -1, 0xFF, 0xFFFFFFFF,
        {0x20, 0x00, 0x00, 0x00},
        {0x44FA0000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x0000638E, 0x453B8000,
            0x453B8000, 0x453B8000, 0x44FA0000, 0x00000000, 0x43FA0000, 0x43FA0000,
            0x0000638E, 0x453B8000, 0x453B8000, 0x453B8000},
        {3e+02f, 7e+02f, 1e+03f, -1.0f, 3e+02f, 7e+02f,
            1e+03f, -1.0f, 3e+02f, 7e+02f, 1e+03f, -1.0f,
            3e+02f, 7e+02f, 1e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000096, 0x00000000},
        0.0f, D_09BC6790_game_task,
        {50, 450, 5, 450, 0, 100,
            300, 5, 300, 75, 50, 450,
            5, 450, 0, -1, 300, 5,
            1800, 0, 50, 150, 10, 20,
            900},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 0, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09BEA078_game_task, 0, 0,
        {D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task,
            D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task,
            D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task, D_09BF6DE0_game_task},
        {0, 0, D_09BCE208_game_task, D_09BCE7F0_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 74 */
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 2.0f, 2.0f, 0.4f}, D_09BC2DC0_game_task, 0x8002, -1, 0xFF, 0xFFFFFFFF,
        {0x20, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {3e+02f, 7e+02f, 2.5e+03f, 5e+03f, 3e+02f, 7e+02f,
            2.5e+03f, 5e+03f, 3e+02f, 7e+02f, 2.5e+03f, 5e+03f,
            3e+02f, 7e+02f, 2.5e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000BB8, 0x00000000},
        0.0f, D_09BC5670_game_task,
        {200, 300, 5, 450, 50, -1,
            300, 5, 300, 0, 100, 300,
            5, 1800, 50, -1, 300, 5,
            1800, 0, 200, 150, 10, 20,
            1800},
        150, 75, 1800, 900, -1, 0x00, {-1, 0, 0, 1, 0}, 0x00, 0, 0, 450, 0x0000,
        D_09D2D3D8_em17, 0, 0,
        {0, 0, 0, 0, 0, 0,
            0, 0, 0, 0, 0, 0,
            0, 0, 0, 0, 0},
        {0, D_09BCD058_game_task, D_09BCE040_game_task, D_09BCE490_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 75 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.9f, 15.0f, 2e+01f, 3.0f}, D_09D58CD0_em75, 0x8092, 2, 0x03, 0xFFFFFF04,
        {0x4D, 0x00, 0x00, 0x00},
        {0x461C4000, 0x00000000, 0x457A0000, 0x44960000, 0x00002AAB, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000FA0, 0x00000000},
        0.12f, D_09BC6828_game_task,
        {150, 300, 5, 300, 75, 120,
            300, 5, 300, 75, 150, 300,
            5, 5400, 75, 100, 300, 5,
            1800, 0, 150, 150, 10, 20,
            1800},
        150, 75, 1800, 900, 3, 0x02, {0, 4, 0, 1, 0}, 0x00, 1, 0, 900, 0x0000,
        D_09D57840_em75, D_09D57EA0_em75, 0,
        {D_09D56448_em75, D_09D56448_em75, D_09D56448_em75, D_09D56448_em75, D_09D56448_em75, D_09D56448_em75,
            D_09D56448_em75, D_09D56448_em75, D_09D56448_em75, D_09D56448_em75, D_09D56448_em75, D_09D56448_em75,
            D_09D56448_em75, D_09D56448_em75, D_09D56448_em75, D_09D56448_em75, D_09D56448_em75},
        {D_09BCCA68_game_task, D_09BCD898_game_task, D_09BCDCB0_game_task, D_09BCE808_game_task, D_09BCF0A0_game_task, D_09D58570_em75,
            D_09D58578_em75},
        D_09D58788_em75, {0x00000000, 0x00000000},
    },
    { /* 76 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.5f, 3e+01f, 5e+01f, 3.0f}, D_09D599A0_em75, 0x8092, 2, 0x04, 0xFF090807,
        {0x4D, 0x00, 0x00, 0x00},
        {0x466A6000, 0x00000000, 0x447A0000, 0x453B8000, 0x000078E4, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x453B8000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {8e+02f, 1.5e+03f, 2.5e+03f, 5e+03f, 8e+02f, 1.5e+03f,
            2.5e+03f, 5e+03f, 8e+02f, 1.5e+03f, 2.5e+03f, 5e+03f,
            8e+02f, 1.5e+03f, 2.5e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00002EE0, 0x00000000},
        0.12f, D_09BC68C0_game_task,
        {350, 300, 5, 300, 100, 150,
            300, 5, 300, 75, 350, 300,
            5, 900, 50, -1, 300, 5,
            1800, 0, 400, 150, 10, 20,
            1800},
        150, 75, 1800, 900, 3, 0x02, {-1, 0, 0, 3, 0}, 0x00, 1, 0, 210, 0x0000,
        D_09D57840_em75, D_09D57EA0_em75, 0,
        {D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75,
            D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75,
            D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75},
        {D_09BCCA08_game_task, D_09BCD8D8_game_task, D_09BCDCB0_game_task, D_09BCE820_game_task, D_09BCF0A0_game_task, D_09D58570_em75,
            D_09D58578_em75},
        0, {0x00000000, 0x00000000},
    },
    { /* 77 */
        {0.0f, 1e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1e+02f, 0.0f, 0.0f, 1.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.4f, 5.0f, 7.0f, 0.75f}, D_09BC33D8_game_task, 0x8442, -1, 0xFF, 0xFFFFFFFF,
        {0x3D, 0x00, 0x00, 0x00},
        {0x453B8000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x00006000, 0x453B8000,
            0x453B8000, 0x453B8000, 0x453B8000, 0x00000000, 0x43FA0000, 0x43FA0000,
            0x00006000, 0x453B8000, 0x453B8000, 0x453B8000},
        {3.5e+02f, 1e+03f, 2.5e+03f, -1.0f, 3.5e+02f, 1e+03f,
            2.5e+03f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f,
            -1.0f, -1.0f, -1.0f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000320, 0x00000000},
        0.2f, D_09BC6910_game_task,
        {80, 600, 5, 300, 15, 80,
            600, 5, 300, 15, 70, 600,
            5, 450, 15, 100, 300, 5,
            1800, 0, 100, 150, 10, 10,
            1800},
        150, 25, 900, 900, -1, 0x00, {2, 0, 0, 1, 1}, 0x03, 4, 1, 450, 0x0000,
        D_09BE0198_game_task, 0, 0,
        {D_09BE0C58_game_task, D_09BE0C58_game_task, D_09BE16F8_game_task, D_09BE1F70_game_task, D_09BE27F0_game_task, D_09BE3050_game_task,
            D_09BE0C58_game_task, D_09BE0C58_game_task, D_09BE3778_game_task, D_09BE4080_game_task, D_09BE0C58_game_task, D_09BE0C58_game_task,
            D_09BE4910_game_task, D_09BE5178_game_task, D_09BE5A78_game_task, D_09BE6318_game_task, D_09BE3778_game_task},
        {0, D_09BCD0D8_game_task, D_09BCE0D8_game_task, D_09BCE838_game_task, D_09BCF0A0_game_task, D_09BE01B8_game_task,
            &D_09BE01C0_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 78 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 15.0f, 2e+01f, 3.0f}, D_09D38F28_em40, 0x8092, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {3e+02f, 7e+02f, 2.5e+03f, 5e+03f, 3e+02f, 7e+02f,
            2.5e+03f, 5e+03f, 3e+02f, 7e+02f, 2.5e+03f, 5e+03f,
            3e+02f, 7e+02f, 2.5e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000FA0, 0x00000000},
        0.3f, D_09BC6960_game_task,
        {200, 150, 10, 450, 100, 150,
            300, 5, 300, 75, 150, 300,
            5, 600, 50, 100, 300, 5,
            1800, 0, -1, 150, 10, 20,
            1800},
        150, 0, 2700, 900, 7, 0x02, {0, 0, 0, 1, 3}, 0x00, 2, 0, 900, 0x0000,
        D_09D38118_em40, D_09D38568_em40, 0,
        {D_09D359D8_em40, D_09D359D8_em40, D_09D359D8_em40, D_09D359D8_em40, D_09D359D8_em40, D_09D36580_em40,
            D_09D359D8_em40, D_09D359D8_em40, D_09D359D8_em40, D_09D359D8_em40, D_09D359D8_em40, D_09D359D8_em40,
            D_09D359D8_em40, D_09D359D8_em40, D_09D359D8_em40, D_09D359D8_em40, D_09D37528_em40},
        {D_09BCCA08_game_task, D_09BCD918_game_task, D_09BCDCB0_game_task, D_09BCE5C8_game_task, D_09BCF0A0_game_task, D_09D385E8_em40,
            D_09D385F0_em40},
        D_09D38EA8_em40, {0x00000000, 0x00000000},
    },
    { /* 79 */
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 4e+01f, 0.0f, 0.0f, 6e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 2.0f, 2.0f, 0.3f}, D_09BC43C8_game_task, 0x8402, -1, 0xFF, 0xFFFFFFFF,
        {0x3D, 0x00, 0x00, 0x00},
        {0x453B8000, 0x00000000, 0x43FA0000, 0x43FA0000, 0x00006000, 0x44FA0000,
            0x44FA0000, 0x447A0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
            0x00000000, 0x00000000, 0x00000000, 0x00000000},
        {3e+02f, 7e+02f, 1e+03f, 3e+03f, 3e+02f, 7e+02f,
            1e+03f, 3e+03f, 3e+02f, 7e+02f, 1e+03f, 3e+03f,
            3e+02f, 7e+02f, 1e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000320, 0x00000000},
        0.0f, D_09BC69B0_game_task,
        {150, 300, 5, 150, 0, 150,
            300, 5, 300, 0, 100, 300,
            5, 1200, 0, -1, 300, 5,
            1800, 0, 100, 150, 10, 10,
            1800},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 1, 2}, 0x00, 8, 0, 300, 0x0000,
        D_09BD7310_game_task, 0, 0,
        {D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task,
            D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task,
            D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task, D_09BF6060_game_task},
        {0, D_09BCD958_game_task, D_09BCDE78_game_task, D_09BCE850_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 80 */
        {0.0f, 55.0f, 0.0f, 0.0f, 8e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 55.0f, 0.0f, 0.0f, 8e+01f}, {0x00000000, 0x00000000, 0x00000000},
        {2.8f, 1.5f, 2.0f, 0.7f}, D_09BC3310_game_task, 0x8402, 0, 0xFF, 0xFFFFFFFF,
        {0x3D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x000078E4, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x07080708, 0x00000708},
        0.0f, D_09BC6A00_game_task,
        {100, 300, 1, 150, 0, -1,
            300, 5, 300, 0, 200, 300,
            1, 1200, 0, -1, 300, 5,
            1800, 0, 100, 150, 10, 20,
            1800},
        150, 0, 1800, 900, -1, 0x00, {-1, 0, 0, 1, 0}, 0x00, 0, 0, 240, 0x0000,
        D_09BCF120_game_task, 0, 0,
        {D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task,
            D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task,
            D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task, D_09BDC270_game_task},
        {0, D_09BCD998_game_task, D_09BCDDE0_game_task, D_09BCE868_game_task, D_09BCF0A0_game_task, D_09BCF138_game_task,
            D_09BCF140_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 81 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 4.2e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.8f, 15.0f, 2e+01f, 3.0f}, D_09D59388_em75, 0x8092, 4, 0x06, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x461C4000, 0x00000000, 0x457A0000, 0x44960000, 0x00002AAB, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000E10, 0x00000000},
        0.12f, D_09BC6A98_game_task,
        {150, 300, 5, 300, 75, 120,
            300, 5, 300, 75, 150, 300,
            5, 5400, 100, 100, 300, 5,
            1800, 0, 150, 150, 10, 20,
            1800},
        150, 75, 1800, 900, 3, 0x02, {0, 0, 0, 1, 0}, 0x00, 1, 0, 900, 0x0000,
        D_09D57840_em75, D_09D58188_em75, 0,
        {D_09D5DBC0_em75, D_09D5DBC0_em75, D_09D5DBC0_em75, D_09D5DBC0_em75, D_09D5DBC0_em75, D_09D5DBC0_em75,
            D_09D5DBC0_em75, D_09D5DBC0_em75, D_09D5DBC0_em75, D_09D5DBC0_em75, D_09D5DBC0_em75, D_09D5DBC0_em75,
            D_09D5E630_em75, D_09D5DBC0_em75, D_09D5E630_em75, D_09D5DBC0_em75, D_09D5DBC0_em75},
        {D_09BCCA68_game_task, D_09BCD9D8_game_task, D_09BCDCB0_game_task, D_09BCE880_game_task, D_09BCF0A0_game_task, D_09D58570_em75,
            D_09D58578_em75},
        D_09D58848_em75, {0x00000000, 0x00000000},
    },
    { /* 82 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.8f, 15.0f, 2e+01f, 3.0f}, D_09D32B80_em82, 0x8092, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000A28, 0x00000000},
        0.2f, D_09BC6AE8_game_task,
        {100, 300, 5, 300, 65, 100,
            300, 5, 300, 65, 110, 300,
            5, 900, 25, 100, 300, 5,
            1800, 0, 100, 150, 10, 20,
            1800},
        150, 50, 1800, 900, -1, 0x00, {1, 2, 0, 1, 0}, 0x01, 2, 0, 600, 0x0000,
        D_09D31E38_em82, D_09D321D0_em82, 0,
        {D_09D34940_em82, D_09D34940_em82, D_09D34940_em82, D_09D34940_em82, D_09D34940_em82, D_09D35388_em82,
            D_09D34940_em82, D_09D34940_em82, D_09D359A8_em82, D_09D34940_em82, D_09D34940_em82, D_09D34940_em82,
            D_09D361B8_em82, D_09D35388_em82, D_09D35388_em82, D_09D35388_em82, D_09D36BF8_em82},
        {D_09BCCA78_game_task, D_09BCDA18_game_task, D_09BCDCB0_game_task, D_09BCE340_game_task, D_09BCF0A0_game_task, D_09D32250_em82,
            D_09D32258_em82},
        D_09D32B00_em82, {0x00000000, 0x00000000},
    },
    { /* 83 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 2.5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.5f, 15.0f, 2e+01f, 3.0f}, D_09D2EAB0_em83, 0x8032, 4, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {5e+02f, 1e+03f, 3e+03f, 5e+03f, 5e+02f, 1e+03f,
            3e+03f, 5e+03f, 5e+02f, 1e+03f, 3e+03f, 5e+03f,
            5e+02f, 1e+03f, 3e+03f, -1.0f},
        {0x44AF0000, 0x44FA0000, 0x453B8000, 0x459C4000, 0x43FA0000, 0x447A0000,
            0x453B8000, 0x459C4000, 0x00000FA0, 0x00000000},
        0.2f, D_09BC6B38_game_task,
        {100, 300, 5, 300, 75, 130,
            300, 5, 300, 50, 200, 300,
            5, 900, 50, 100, 300, 5,
            1800, 0, 100, 150, 10, 20,
            900},
        150, 75, 1800, 900, -1, 0x00, {2, 0, 0, 1, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09D2E748_em83, D_09D34670_em01, D_09D2E768_em83,
        {D_09D2E010_em83, D_09D2E010_em83, D_09D2E010_em83, D_09D2E010_em83, D_09D2E010_em83, D_09D2E010_em83,
            D_09D2E010_em83, D_09D2E010_em83, D_09D2E010_em83, D_09D2E010_em83, D_09D2E010_em83, D_09D2E010_em83,
            D_09D2E010_em83, D_09D2E010_em83, D_09D2E010_em83, D_09D2E010_em83, D_09D2E010_em83},
        {D_09BCCA08_game_task, D_09BCDA58_game_task, D_09BCDCB0_game_task, D_09BCE898_game_task, D_09BCF0A0_game_task, D_09D2E778_em83,
            D_09D2E780_em83},
        0, {0x00000000, 0x00000000},
    },
    { /* 84 */
        {0.0f, 1.1e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1.1e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.2f, 15.0f, 2e+01f, 2.4f}, D_09BC3C70_game_task, 0x8012, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00002AAB, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x00001555, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000D48, 0x00000000},
        0.3f, D_09BC6B88_game_task,
        {150, 300, 5, 300, 100, 100,
            300, 5, 300, 50, 150, 300,
            5, 1200, 50, 100, 300, 5,
            1800, 0, 200, 150, 10, 20,
            1800},
        150, 75, 1800, 600, 0, 0x80, {1, 0, 0, 1, 0}, 0x00, 4, 0, 900, 0x0000,
        D_09BF3EB8_game_task, D_09BF4418_game_task, 0,
        {D_09BEF280_game_task, D_09BEF280_game_task, D_09BEFDB0_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task,
            D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task,
            D_09BEF280_game_task, D_09BEFDB0_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task},
        {D_09BCCA40_game_task, D_09BCDA98_game_task, D_09BCDCB0_game_task, D_09BCE8B0_game_task, D_09BCF0A0_game_task, D_09BF4658_game_task,
            &D_09BF4660_game_task},
        D_09BF47A0_game_task, {0x00000000, 0x00000000},
    },
    { /* 85 */
        {0.0f, 1.1e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1.1e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 15.0f, 2e+01f, 2.4f}, D_09BC3F90_game_task, 0x8012, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00002AAB, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x00001555, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4e+02f, 8e+02f, 2.5e+03f, 5e+03f, 4e+02f, 8e+02f,
            2.5e+03f, 5e+03f, 4e+02f, 8e+02f, 2.5e+03f, 5e+03f,
            4e+02f, 8e+02f, 2.5e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000BB8, 0x00000000},
        0.2f, D_09BC6C20_game_task,
        {200, 300, 10, 300, 150, 100,
            300, 5, 300, 50, 200, 300,
            5, 1200, 150, 100, 300, 5,
            1800, 0, 200, 150, 10, 20,
            1800},
        150, 125, 1800, 900, -1, 0x00, {1, 5, 0, 1, 0}, 0x00, 7, 0, 900, 0x0000,
        D_09BF3EB8_game_task, D_09BF4418_game_task, 0,
        {D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task,
            D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task, D_09BF1840_game_task,
            D_09BF27F8_game_task, D_09BF27F8_game_task, D_09BF27F8_game_task, D_09BF27F8_game_task, D_09BF27F8_game_task},
        {D_09BCCA40_game_task, D_09BCDAD8_game_task, D_09BCDCB0_game_task, D_09BCE610_game_task, D_09BCF0A0_game_task, D_09BF4658_game_task,
            &D_09BF4660_game_task},
        D_09BF47A0_game_task, {0x00000000, 0x00000000},
    },
    { /* 86 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 15.0f, 2e+01f, 3.0f}, D_09BC4B48_game_task, 0x8012, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000C4E, 0x00000000},
        0.2f, D_09BC6D00_game_task,
        {110, 300, 5, 300, 120, 100,
            300, 5, 300, 75, 150, 300,
            5, 900, 70, 100, 300, 5,
            1800, 0, 200, 150, 10, 20,
            1800},
        150, 75, 1800, 900, 2, 0x01, {1, 2, 0, 1, 0}, 0x00, 9, 0, 900, 0x0000,
        D_09BEA078_game_task, 0, 0,
        {D_09BEBA90_game_task, D_09BEBA90_game_task, D_09BEBA90_game_task, D_09BEBA90_game_task, D_09BEBA90_game_task, D_09BEBA90_game_task,
            D_09BEBA90_game_task, D_09BEBA90_game_task, D_09BEBA90_game_task, D_09BEBA90_game_task, D_09BEBA90_game_task, D_09BEBA90_game_task,
            D_09BEC518_game_task, D_09BEC518_game_task, D_09BEC518_game_task, D_09BEC518_game_task, D_09BEC518_game_task},
        {0, D_09BCDB18_game_task, D_09BCDCB0_game_task, D_09BCE5E0_game_task, D_09BCF0A0_game_task, D_09BEA098_game_task,
            &D_09BEA0A0_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 87 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 4.2e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.0f, 15.0f, 2e+01f, 3.0f}, D_09BC45D0_game_task, 0x8012, -1, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00001555, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000E74, 0x00000000},
        0.2f, D_09BC6DA0_game_task,
        {125, 300, 5, 300, 110, 100,
            300, 5, 300, 75, 150, 300,
            5, 900, 50, 100, 300, 5,
            1800, 0, 200, 150, 10, 20,
            1800},
        150, 50, 1800, 900, -1, 0x00, {2, 2, 0, 1, 0}, 0x00, 10, 0, 900, 0x0000,
        D_09BEA078_game_task, 0, 0,
        {D_09BF91F0_game_task, D_09BF91F0_game_task, D_09BF91F0_game_task, D_09BF91F0_game_task, D_09BF91F0_game_task, D_09BF91F0_game_task,
            D_09BF91F0_game_task, D_09BF91F0_game_task, D_09BF91F0_game_task, D_09BF91F0_game_task, D_09BF91F0_game_task, D_09BF91F0_game_task,
            D_09BFA118_game_task, D_09BFA118_game_task, D_09BFA118_game_task, D_09BFA118_game_task, D_09BFA118_game_task},
        {0, D_09BCDB58_game_task, D_09BCDCB0_game_task, D_09BCE778_game_task, D_09BCF0A0_game_task, D_09BEA098_game_task,
            &D_09BEA0A0_game_task},
        0, {0x00000000, 0x00000000},
    },
    { /* 88 */
        {0.0f, 1.6e+02f, 0.0f, 0.0f, 5e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 2e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.5f, 3e+01f, 5e+01f, 3.0f}, D_09D59FB8_em75, 0x8092, 2, 0x04, 0xFF090807,
        {0x4D, 0x00, 0x00, 0x00},
        {0x466A6000, 0x00000000, 0x447A0000, 0x453B8000, 0x000078E4, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x453B8000,
            0x0000071C, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {8e+02f, 1.5e+03f, 2.5e+03f, 5e+03f, 8e+02f, 1.5e+03f,
            2.5e+03f, 5e+03f, 8e+02f, 1.5e+03f, 2.5e+03f, 5e+03f,
            8e+02f, 1.5e+03f, 2.5e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00002EE0, 0x00000000},
        0.12f, D_09BC6E38_game_task,
        {350, 300, 5, 300, 100, 150,
            300, 5, 300, 75, 350, 300,
            5, 900, 50, -1, 300, 5,
            1800, 0, 400, 150, 10, 20,
            1800},
        150, 75, 1800, 900, 3, 0x02, {-1, 0, 0, 3, 0}, 0x00, 1, 0, 210, 0x0000,
        D_09D57840_em75, D_09D57EA0_em75, 0,
        {D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75,
            D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75,
            D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75, D_09D5B980_em75},
        {D_09BCCA08_game_task, D_09BCDB98_game_task, D_09BCDCB0_game_task, D_09BCE8C8_game_task, D_09BCF0A0_game_task, D_09D58570_em75,
            D_09D58578_em75},
        0, {0x00000000, 0x00000000},
    },
    { /* 89 */
        {0.0f, 1.1e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {0.0f, 1.1e+02f, 0.0f, 0.0f, 3e+02f}, {0x00000000, 0x00000000, 0x00000000},
        {1.35f, 15.0f, 2e+01f, 2.4f}, D_09BC3C70_game_task, 0x8032, 4, 0xFF, 0xFFFFFFFF,
        {0x4D, 0x00, 0x00, 0x00},
        {0x459C4000, 0x00000000, 0x447A0000, 0x44960000, 0x00002AAB, 0x44FA0000,
            0x44FA0000, 0x459C4000, 0x447A0000, 0x00000000, 0x447A0000, 0x44960000,
            0x00001555, 0x44FA0000, 0x44FA0000, 0x459C4000},
        {4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f,
            2.7e+03f, 5e+03f, 4.5e+02f, 1e+03f, 2.7e+03f, 5e+03f,
            4.5e+02f, 1e+03f, 2.7e+03f, -1.0f},
        {0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000, 0xBF800000,
            0xBF800000, 0xBF800000, 0x00000E10, 0x00000000},
        0.15f, D_09BC5FA8_game_task,
        {200, 300, 5, 300, 75, 100,
            300, 5, 300, 50, 200, 300,
            5, 1200, 100, 100, 300, 5,
            1800, 0, 200, 150, 10, 20,
            1800},
        150, 75, 1800, 900, 4, 0x82, {0, 0, 0, 1, 0}, 0x00, 0, 0, 900, 0x0000,
        D_09BF3EB8_game_task, 0, 0,
        {D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task,
            D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task,
            D_09BEF280_game_task, D_09BEF280_game_task, D_09BEF280_game_task, D_09BF0888_game_task, D_09BEF280_game_task},
        {D_09BCCA40_game_task, &D_09BCDBD8_game_task, D_09BCDCB0_game_task, D_09BCE628_game_task, D_09BCF0A0_game_task, D_09BF4658_game_task,
            &D_09BF4660_game_task},
        D_09BF47A0_game_task, {0x00000000, 0x00000000},
    },
};

u32 D_09BC2CD0_game_task[10] = {
    0xFFFFFFFF, 0x00010001, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09BC2CF8_game_task[20] = {
    0x00000002, 0x00000000, 0x00000000, 0x42AA0000,
    0x00000000, 0xC0A00000, 0x41200000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0xFFFFFFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BC2D48_game_task[30] = {
    0x00000003, 0x00000000, 0x00000000, 0x42640000,
    0x00000000, 0xC1700000, 0x42960000, 0x00000000,
    0x00000000, 0x00000000, 0x00000002, 0x00000000,
    0x00000000, 0x42700000, 0x00000000, 0xC1A00000,
    0xC1700000, 0x00000000, 0x00000000, 0x00000000,
    0xFFFFFFFF, 0xFFFFFFFF, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09BC2DC0_game_task[30] = {
    0x00000002, 0x00000000, 0x00000000, 0x42700000,
    0x00000000, 0xC1700000, 0x42960000, 0x00000000,
    0x00000000, 0x00000000, 0x00000002, 0x00000000,
    0x00000000, 0x42700000, 0x00000000, 0xC1A00000,
    0xC1700000, 0x00000000, 0x00000000, 0x00000000,
    0xFFFFFFFF, 0xFFFFFFFF, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09BC2E38_game_task[250] = {
    0x00010005, 0x00010005, 0x00000000, 0x424C0000,
    0xC2640000, 0x40000000, 0x41800000, 0x43D70000,
    0xC0400000, 0x00000000, 0x0001000B, 0x00020005,
    0x00000000, 0x424C0000, 0x42640000, 0x40000000,
    0x41800000, 0xC3D70000, 0xC0400000, 0x00000000,
    0x00010029, 0x00070004, 0x00000000, 0x41F00000,
    0x00000000, 0xC2200000, 0xC1980000, 0x00000000,
    0xC1A80000, 0xC3200000, 0x0001002A, 0x00070004,
    0x00000002, 0x41C80000, 0x00000000, 0xC1F00000,
    0x00000000, 0x00000000, 0xC1E80000, 0xC3020000,
    0x0000002C, 0x00070002, 0x00000000, 0x42700000,
    0x00000000, 0xC1700000, 0xC2B40000, 0x00000000,
    0x41900000, 0xC355E666, 0x0000002C, 0x00070002,
    0x00000000, 0x42700000, 0x00000000, 0x00000000,
    0xC3390000, 0x00000000, 0x41900000, 0xC355E666,
    0x00000011, 0x00030006, 0x00000100, 0x42480000,
    0xC0800000, 0xC2AA0000, 0x42700000, 0x00000000,
    0xC2BE0000, 0x425C0000, 0x00000011, 0x00030006,
    0x00000100, 0x425C0000, 0xC0800000, 0xC1200000,
    0x40A00000, 0x00000000, 0xC2BE0000, 0x425C0000,
    0x00000013, 0x00030006, 0x00000100, 0x42480000,
    0x00000000, 0xC1700000, 0xC1200000, 0x00000000,
    0xC3280000, 0x42940000, 0x00000013, 0x00030006,
    0x00000100, 0x42480000, 0x00000000, 0xC2C80000,
    0x41C80000, 0x00000000, 0xC3280000, 0x42940000,
    0x00000017, 0x00040006, 0x00000100, 0x425C0000,
    0x40800000, 0xC1200000, 0x40A00000, 0x00000000,
    0xC2BE0000, 0x425C0000, 0x00000017, 0x00040006,
    0x00000100, 0x42480000, 0x40800000, 0xC2AA0000,
    0x42700000, 0x00000000, 0xC2BE0000, 0x425C0000,
    0x00000019, 0x00040006, 0x00000100, 0x42480000,
    0x00000000, 0xC1200000, 0xC1200000, 0x00000000,
    0xC3280000, 0x42940000, 0x00000019, 0x00040006,
    0x00000000, 0x42480000, 0x00000000, 0xC2C80000,
    0x41C80000, 0x00000000, 0xC3280000, 0x42940000,
    0x00000022, 0x00060000, 0x08000002, 0x425C0000,
    0x42340000, 0xC1200000, 0x42DC0000, 0xC2A00000,
    0xC1700000, 0x42D20000, 0x00000022, 0x00060000,
    0x08000002, 0x425C0000, 0xC2340000, 0xC1200000,
    0x42DC0000, 0xC2A00000, 0xC1700000, 0x42D20000,
    0x00000003, 0x00000003, 0x00000102, 0x42D20000,
    0x00000000, 0xC1500000, 0x41F80000, 0x00000000,
    0x00000000, 0x00000000, 0x00010028, 0x00000003,
    0x00000100, 0x42480000, 0x00000000, 0xC1200000,
    0xC31F0000, 0x00000000, 0xC28C0000, 0x42180000,
    0x00000003, 0x00000002, 0x00000000, 0x42960000,
    0x00000000, 0x42DA0000, 0xC2816666, 0x00000000,
    0x00000000, 0x00000000, 0x0001001E, 0x00050002,
    0x00000000, 0x42200000, 0x00000000, 0x41E80000,
    0xC2D20000, 0x00000000, 0x41300000, 0x432F0000,
    0x00010028, 0x00000002, 0x00000000, 0x41C80000,
    0x00000000, 0x42400000, 0x42240000, 0x00000000,
    0x420C0000, 0xC3480000, 0x00010029, 0x00070002,
    0x00000000, 0x41C80000, 0x00000000, 0x41B80000,
    0x00000000, 0x00000000, 0x40C00000, 0xC31F0000,
    0x0001002A, 0x00070002, 0x00000002, 0x41C80000,
    0x00000000, 0x40A00000, 0x00000000, 0x00000000,
    0x40400000, 0xC3020000, 0x0001001E, 0x00050001,
    0x00000000, 0x420C0000, 0x00000000, 0xC2000000,
    0xC2A40000, 0x00000000, 0xC1C00000, 0x43230000,
    0xFFFFFFFF, 0xFFFFFFFF, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09BC3220_game_task[20] = {
    0x00000003, 0x00010000, 0x00000000, 0x42700000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0xFFFFFFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BC3270_game_task[20] = {
    0x00000002, 0x00000000, 0x00000000, 0x433E0000,
    0x00000000, 0xC2960000, 0xC1200000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0xFFFFFFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BC32C0_game_task[20] = {
    0x00000002, 0x00000000, 0x00000000, 0x42B40000,
    0x80000000, 0xC2480000, 0x41700000, 0x00000000,
    0xC2A00000, 0xC21C0000, 0xFFFFFFFF, 0xFFFFFFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BC3310_game_task[20] = {
    0x00000002, 0x00000000, 0x00000000, 0x42960000,
    0x00000000, 0xC1A00000, 0xC1F00000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0xFFFFFFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BC3360_game_task[30] = {
    0x00000002, 0x00000001, 0x00000000, 0x43250000,
    0x00000000, 0xC28C0000, 0xC1200000, 0x00000000,
    0x00000000, 0x00000000, 0x0000000D, 0x00000000,
    0x00000000, 0x42700000, 0x00000000, 0xC0800000,
    0x424D3333, 0x00000000, 0x00000000, 0x00000000,
    0xFFFFFFFF, 0xFFFFFFFF, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09BC33D8_game_task[20] = {
    0x00000002, 0x00000000, 0x00000100, 0x42B40000,
    0x80000000, 0xC2480000, 0x41700000, 0x00000000,
    0xC2A00000, 0xC21C0000, 0xFFFFFFFF, 0xFFFFFFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BC3428_game_task[30] = {
    0x00010001, 0x00000000, 0x02000000, 0x42C80000,
    0x00000000, 0x42700000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00010001, 0x00000000,
    0x01000000, 0x42CC0000, 0x00000000, 0x42A00000,
    0x00000000, 0x00000000, 0xC3480000, 0x00000000,
    0xFFFFFFFF, 0xFFFFFFFF, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09BC34A0_game_task[250] = {
    0x00010005, 0x00010005, 0x00000000, 0x424C0000,
    0xC2640000, 0x40000000, 0x41800000, 0x43D70000,
    0xC0400000, 0x00000000, 0x0001000B, 0x00020005,
    0x00000000, 0x424C0000, 0x42640000, 0x40000000,
    0x41800000, 0xC3D70000, 0xC0400000, 0x00000000,
    0x00010029, 0x00070004, 0x00000000, 0x41F00000,
    0x00000000, 0xC2200000, 0xC1980000, 0x00000000,
    0xC1A80000, 0xC3200000, 0x0001002A, 0x00070004,
    0x00000002, 0x41C80000, 0x00000000, 0xC1F00000,
    0x00000000, 0x00000000, 0xC1E80000, 0xC3020000,
    0x0000002C, 0x00070002, 0x00000000, 0x42700000,
    0x00000000, 0xC1700000, 0xC2B40000, 0x00000000,
    0x41900000, 0xC355E666, 0x0000002C, 0x00070002,
    0x00000000, 0x42700000, 0x00000000, 0x00000000,
    0xC3390000, 0x00000000, 0x41900000, 0xC355E666,
    0x00000011, 0x00030006, 0x00000000, 0x42480000,
    0xC0800000, 0xC2AA0000, 0x42700000, 0x00000000,
    0xC2BE0000, 0x425C0000, 0x00000011, 0x00030006,
    0x00000000, 0x425C0000, 0xC0800000, 0xC1200000,
    0x40A00000, 0x00000000, 0xC2BE0000, 0x425C0000,
    0x00000013, 0x00030006, 0x00000000, 0x42480000,
    0x00000000, 0xC1700000, 0xC1200000, 0x00000000,
    0xC3280000, 0x42940000, 0x00000013, 0x00030006,
    0x00000000, 0x42480000, 0x00000000, 0xC2C80000,
    0x41C80000, 0x00000000, 0xC3280000, 0x42940000,
    0x00000017, 0x00040006, 0x00000000, 0x425C0000,
    0x40800000, 0xC1200000, 0x40A00000, 0x00000000,
    0xC2BE0000, 0x425C0000, 0x00000017, 0x00040006,
    0x00000000, 0x42480000, 0x40800000, 0xC2AA0000,
    0x42700000, 0x00000000, 0xC2BE0000, 0x425C0000,
    0x00000019, 0x00040006, 0x00000000, 0x42480000,
    0x00000000, 0xC1200000, 0xC1200000, 0x00000000,
    0xC3280000, 0x42940000, 0x00000019, 0x00040006,
    0x00000000, 0x42480000, 0x00000000, 0xC2C80000,
    0x41C80000, 0x00000000, 0xC3280000, 0x42940000,
    0x00000022, 0x00060000, 0x00000002, 0x42480000,
    0x42340000, 0xC1200000, 0x42DC0000, 0xC2A00000,
    0xC1700000, 0x42D20000, 0x00000022, 0x00060000,
    0x00000002, 0x425C0000, 0xC2340000, 0xC1200000,
    0x42DC0000, 0xC2A00000, 0xC1700000, 0x42D20000,
    0x00000003, 0x00000003, 0x00000002, 0x42D20000,
    0x00000000, 0xC1500000, 0x41F80000, 0x00000000,
    0x00000000, 0x00000000, 0x00010028, 0x00000003,
    0x00000000, 0x42480000, 0x00000000, 0xC1200000,
    0xC31F0000, 0x00000000, 0xC28C0000, 0x42180000,
    0x00000003, 0x00000002, 0x00000000, 0x42960000,
    0x00000000, 0x42DA0000, 0xC2816666, 0x00000000,
    0x00000000, 0x00000000, 0x0001001E, 0x00050002,
    0x00000000, 0x42200000, 0x00000000, 0x41E80000,
    0xC2D20000, 0x00000000, 0x41300000, 0x432F0000,
    0x00010028, 0x00000002, 0x00000000, 0x41C80000,
    0x00000000, 0x42400000, 0x42240000, 0x00000000,
    0x420C0000, 0xC3480000, 0x00010029, 0x00070002,
    0x00000000, 0x41C80000, 0x00000000, 0x41B80000,
    0x00000000, 0x00000000, 0x40C00000, 0xC31F0000,
    0x0001002A, 0x00070002, 0x00000002, 0x41C80000,
    0x00000000, 0x40A00000, 0x00000000, 0x00000000,
    0x40400000, 0xC3020000, 0x0001001E, 0x00050001,
    0x00000000, 0x420C0000, 0x00000000, 0xC2000000,
    0xC2A40000, 0x00000000, 0xC1C00000, 0x43230000,
    0xFFFFFFFF, 0xFFFFFFFF, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09BC3888_game_task[250] = {
    0x00000005, 0x00050004, 0x00040002, 0x42F00000,
    0x41200000, 0xC1C80000, 0x43160000, 0x00000000,
    0x00000000, 0x00000000, 0x00000005, 0x00050004,
    0x00040002, 0x42F00000, 0x00000000, 0x41F26666,
    0xC2700000, 0x00000000, 0x00000000, 0x00000000,
    0x00000009, 0x00060004, 0x00040002, 0x42F00000,
    0xC1200000, 0xC1C80000, 0x43160000, 0x00000000,
    0x00000000, 0x00000000, 0x00000009, 0x00060004,
    0x00040002, 0x42F00000, 0x00000000, 0x41F00000,
    0xC2700000, 0x00000000, 0x00000000, 0x00000000,
    0x0000001F, 0x00000000, 0x08000002, 0x42C80000,
    0x00000000, 0x00000000, 0x42340000, 0x00000000,
    0x00000000, 0x00000000, 0x00000002, 0x00010001,
    0x00040002, 0x43130000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000004, 0x00070005, 0x00040002, 0x42B40000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000008, 0x00070005,
    0x00040002, 0x42B40000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x0001007D, 0x00000002, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x0001000D, 0x00020002,
    0x00040002, 0x42B13333, 0x00000000, 0xC30BB333,
    0xC2820000, 0x00000000, 0xC2D20000, 0xC40F9333,
    0x0000000D, 0x00020002, 0x00040002, 0x43340000,
    0x00000000, 0x00000000, 0xC28C0000, 0x00000000,
    0x00000000, 0x00000000, 0x0000000D, 0x00020002,
    0x00040002, 0x43340000, 0x00000000, 0x43848000,
    0xC2AA0000, 0x00000000, 0x00000000, 0x00000000,
    0x0000000D, 0x00020002, 0x00000002, 0x43200000,
    0x00000000, 0x00000000, 0xC28C0000, 0x00000000,
    0x00000000, 0x00000000, 0x0000000D, 0x00020002,
    0x00000002, 0x43200000, 0x00000000, 0x43848000,
    0xC2AA0000, 0x00000000, 0x00000000, 0x00000000,
    0x00000011, 0x00030003, 0x00000002, 0x42940000,
    0x42140000, 0x41400000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000012, 0x00030003,
    0x00000002, 0x42900000, 0x42920000, 0x41200000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000015, 0x00030003, 0x00000002, 0x42940000,
    0x42140000, 0x41400000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000016, 0x00030003,
    0x00000002, 0x42900000, 0x429A0000, 0x41200000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000019, 0x00040003, 0x00000002, 0x42940000,
    0xC2140000, 0x41400000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x0000001A, 0x00040003,
    0x00000002, 0x42900000, 0xC2920000, 0x41200000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x0000001D, 0x00040003, 0x00000002, 0x42940000,
    0xC2140000, 0x41400000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x0000001E, 0x00040003,
    0x00000002, 0x42900000, 0xC29A0000, 0x41200000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000002, 0x00010001, 0x00000300, 0x43480000,
    0x00000000, 0xC2FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000002, 0x00010001,
    0x00000002, 0x435C0000, 0x00000000, 0xC1C80000,
    0xC2700000, 0x00000000, 0x00000000, 0x00000000,
    0xFFFFFFFF, 0xFFFFFFFF, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09BC3C70_game_task[200] = {
    0x0000001D, 0x00040004, 0x00000000, 0x42200000,
    0x00000000, 0xC1200000, 0x41800000, 0x00000000,
    0x00000000, 0x00000000, 0x0000001E, 0x00040004,
    0x00000000, 0x422C0000, 0x00000000, 0xC1000000,
    0xC1600000, 0x00000000, 0x00000000, 0x00000000,
    0x0001007D, 0x00000001, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x0000001F, 0x00040004,
    0x00000000, 0x42300000, 0x00000000, 0x00000000,
    0xC2480000, 0x00000000, 0x00000000, 0x00000000,
    0x00000004, 0x00030003, 0x00000101, 0x42B40000,
    0x00000000, 0x41900000, 0x42960000, 0x00000000,
    0x00000000, 0x00000000, 0x00000002, 0x00030003,
    0x00000101, 0x42940000, 0x00000000, 0xC0800000,
    0x41A00000, 0x00000000, 0x00000000, 0x00000000,
    0x00000006, 0x00020001, 0x00000101, 0x42720000,
    0xC1600000, 0xC1000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000007, 0x00020001,
    0x00000101, 0x42480000, 0x00000000, 0xC1000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000008, 0x00020001, 0x00000101, 0x42400000,
    0x40A00000, 0x3F800000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x0000000B, 0x00010001,
    0x00000101, 0x42720000, 0xBFB33333, 0xC1000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x0000000C, 0x00010001, 0x00000101, 0x42480000,
    0x00000000, 0xC1000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x0000000D, 0x00010001,
    0x00000101, 0x42400000, 0x40A00000, 0x3F800000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000012, 0x00000000, 0x08000101, 0x42A00000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000014, 0x00020002,
    0x00000101, 0x42580000, 0x00000000, 0xC0400000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000015, 0x00020002, 0x00000101, 0x42400000,
    0x40800000, 0x00000000, 0xC0C00000, 0x00000000,
    0x00000000, 0x00000000, 0x00000016, 0x00020002,
    0x00000101, 0x42340000, 0x00000000, 0xC1F00000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000018, 0x00010002, 0x00000101, 0x42580000,
    0x00000000, 0xC0400000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000019, 0x00010002,
    0x00000101, 0x42400000, 0x40800000, 0x00000000,
    0xC0C00000, 0x00000000, 0x00000000, 0x00000000,
    0x0000001A, 0x00010002, 0x00000101, 0x42340000,
    0x00000000, 0xC1F00000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0xFFFFFFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BC3F90_game_task[250] = {
    0x00000013, 0x00000000, 0x00020000, 0x42B40000,
    0xC0A00000, 0xC2700000, 0x42340000, 0x00000000,
    0x00000000, 0x00000000, 0x00000013, 0x00000000,
    0x00020000, 0x42B40000, 0xC1F00000, 0xC28C0000,
    0x41F00000, 0x00000000, 0x00000000, 0x00000000,
    0x00000013, 0x00000000, 0x00020000, 0x42B40000,
    0xC0A00000, 0xC2820000, 0x41700000, 0x00000000,
    0x00000000, 0x00000000, 0x00000013, 0x00000000,
    0x00020000, 0x42B40000, 0x41700000, 0xC28C0000,
    0x41F00000, 0x00000000, 0x00000000, 0x00000000,
    0x00000020, 0x00040004, 0x00000000, 0x42A40000,
    0x00000000, 0x00000000, 0xC2700000, 0x00000000,
    0x00000000, 0x00000000, 0x0000001F, 0x00040004,
    0x00000000, 0x42820000, 0x00000000, 0x40A00000,
    0x41C80000, 0x00000000, 0x00000000, 0x00000000,
    0x0000001D, 0x00040004, 0x00000000, 0x42700000,
    0x00000000, 0x00000000, 0xC1700000, 0x00000000,
    0x00000000, 0x00000000, 0x00000003, 0x00010003,
    0x00000000, 0x42B40000, 0x00000000, 0xC2480000,
    0x41C80000, 0x00000000, 0x00000000, 0x00000000,
    0x00000004, 0x00010003, 0x00000101, 0x42D80000,
    0x00000000, 0x40A00000, 0x42200000, 0x00000000,
    0x00000000, 0x00000000, 0x00000006, 0x00020001,
    0x00000101, 0x42820000, 0xC0A00000, 0xC24C0000,
    0xC0A00000, 0x00000000, 0x00000000, 0x00000000,
    0x00000007, 0x00020001, 0x00000101, 0x425C0000,
    0x00000000, 0xC2820000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000009, 0x00020001,
    0x00000101, 0x42200000, 0x00000000, 0xC1700000,
    0xC1200000, 0x00000000, 0x00000000, 0x00000000,
    0x0000000B, 0x00030001, 0x00000101, 0x42820000,
    0xC0A00000, 0xC24C0000, 0xC0A00000, 0x00000000,
    0x00000000, 0x00000000, 0x0000000C, 0x00030001,
    0x00000101, 0x425C0000, 0x00000000, 0xC2820000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x0000000E, 0x00030001, 0x00000101, 0x42200000,
    0x00000000, 0xC1700000, 0xC1200000, 0x00000000,
    0x00000000, 0x00000000, 0x00000012, 0x00000000,
    0x08000000, 0x42B80000, 0x00000000, 0x40000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000013, 0x00010003, 0x00000000, 0x42B40000,
    0xC0A00000, 0xC2700000, 0x42340000, 0x00000000,
    0x00000000, 0x00000000, 0x00000013, 0x00010003,
    0x00000101, 0x42B40000, 0xC1F00000, 0xC28C0000,
    0x41F00000, 0x00000000, 0x00000000, 0x00000000,
    0x00000013, 0x00010003, 0x00000101, 0x42B40000,
    0xC0A00000, 0xC2820000, 0x41700000, 0x00000000,
    0x00000000, 0x00000000, 0x00000013, 0x00010003,
    0x00000101, 0x42B40000, 0x41700000, 0xC28C0000,
    0x41F00000, 0x00000000, 0x00000000, 0x00000000,
    0x00000014, 0x00020002, 0x00000101, 0x42A40000,
    0xC1200000, 0xC2340000, 0xC0A00000, 0x00000000,
    0x00000000, 0x00000000, 0x00000016, 0x00020002,
    0x00000101, 0x42700000, 0x00000000, 0xC1F00000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000018, 0x00030002, 0x00000101, 0x42A40000,
    0x41200000, 0xC2340000, 0xC0A00000, 0x00000000,
    0x00000000, 0x00000000, 0x0000001A, 0x00030002,
    0x00000101, 0x42700000, 0x00000000, 0xC1F00000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0xFFFFFFFF, 0xFFFFFFFF, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09BC4378_game_task[20] = {
    0x00000002, 0x00010000, 0x00000000, 0x42200000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0x00010001,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BC43C8_game_task[20] = {
    0x00000003, 0x00010000, 0x00000000, 0x425C0000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0xFFFFFFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BC4418_game_task[20] = {
    0x00000004, 0x00000000, 0x00000000, 0x433E0000,
    0x00000000, 0x00000000, 0x41700000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0xFFFFFFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BC4468_game_task[20] = {
    0x00000004, 0x00000000, 0x00000000, 0x43430000,
    0x00000000, 0xC1A00000, 0x41A00000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0xFFFFFFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BC44B8_game_task[50] = {
    0x00000007, 0x00010001, 0x00000002, 0x43700000,
    0xC320199A, 0x00000000, 0xC3020000, 0x00000000,
    0x00000000, 0x00000000, 0x0000000D, 0x00010001,
    0x00000002, 0x43700000, 0x43200000, 0x00000000,
    0xC3020000, 0x00000000, 0x00000000, 0x00000000,
    0x00000003, 0x00000000, 0x00000002, 0x43BE0000,
    0x00000000, 0x41700000, 0x42A00000, 0x00000000,
    0x00000000, 0x00000000, 0x00000021, 0x00020002,
    0x00000002, 0x43960000, 0x00000000, 0xC2B40000,
    0x42C80000, 0x00000000, 0x00000000, 0x00000000,
    0xFFFFFFFF, 0xFFFFFFFF, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09BC4580_game_task[20] = {
    0x00000002, 0x00010000, 0x00000002, 0x439B0000,
    0x00000000, 0x428C0000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0xFFFFFFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BC45D0_game_task[320] = {
    0x0000001F, 0x00000000, 0x08000002, 0x42C80000,
    0x00000000, 0x41700000, 0x425C0000, 0x00000000,
    0x00000000, 0x00000000, 0x00000002, 0x00010001,
    0x00000002, 0x43160000, 0x00000000, 0x40A00000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000004, 0x00070005, 0x00000002, 0x428C0000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000004, 0x00070005,
    0x00000000, 0x42700000, 0x00000000, 0x41C80000,
    0x42FA0000, 0x00000000, 0x00000000, 0x00000000,
    0x00010005, 0x00050004, 0x00000002, 0x425C0000,
    0x00000000, 0x40A00000, 0xC1C80000, 0x41200000,
    0x42340000, 0x43870000, 0x0002007D, 0x00000001,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000006, 0x00050004, 0x00000000, 0x425C0000,
    0xC1C80000, 0xC2AA0000, 0x43870000, 0x00000000,
    0x00000000, 0x00000000, 0x0002007D, 0x00000001,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000006, 0x00050004, 0x00000000, 0x428C0000,
    0xC1200000, 0xC1200000, 0x43390000, 0x00000000,
    0x00000000, 0x00000000, 0x00000008, 0x00070005,
    0x00000002, 0x428C0000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000008, 0x00070005, 0x00000000, 0x42700000,
    0x00000000, 0x41C80000, 0x42FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x00010009, 0x00060004,
    0x00000002, 0x425C0000, 0x00000000, 0x40A00000,
    0xC1C80000, 0xC1200000, 0x42340000, 0x43870000,
    0x0004007D, 0x00000001, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x0000000A, 0x00060004,
    0x00000002, 0x425C0000, 0x41C80000, 0xC2AA0000,
    0x43870000, 0x00000000, 0x00000000, 0x00000000,
    0x0004007D, 0x00000001, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x0000000A, 0x00060004,
    0x00000002, 0x428C0000, 0x41200000, 0xC1200000,
    0x43390000, 0x00000000, 0x00000000, 0x00000000,
    0x0001007D, 0x00000001, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x0000000D, 0x00020002,
    0x00000002, 0x43250000, 0x00000000, 0xC3020000,
    0xC2AA0000, 0x00000000, 0x00000000, 0x00000000,
    0x0001007D, 0x00000001, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x0000000D, 0x00020002,
    0x00000002, 0x43250000, 0x00000000, 0x41C80000,
    0xC2AA0000, 0x00000000, 0x00000000, 0x00000000,
    0x00000011, 0x00030003, 0x00000002, 0x42900000,
    0x41F00000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000012, 0x00030003,
    0x00000002, 0x42900000, 0x42820000, 0x41A00000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000015, 0x00030003, 0x00000002, 0x42900000,
    0x41F00000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000016, 0x00030003,
    0x00000002, 0x42900000, 0x42820000, 0x41A00000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000019, 0x00040003, 0x00000002, 0x42900000,
    0xC1F00000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x0000001A, 0x00040003,
    0x00000002, 0x42900000, 0xC2820000, 0x41A00000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x0000001D, 0x00040003, 0x00000002, 0x42900000,
    0xC1F00000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x0000001E, 0x00040003,
    0x00000002, 0x42900000, 0xC2820000, 0x41A00000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x0001001F, 0x00000000, 0x08000002, 0x420C0000,
    0x00000000, 0x439D8000, 0x43200000, 0x00000000,
    0x42D20000, 0x42960000, 0x00000002, 0x00010001,
    0x00000300, 0x43480000, 0x00000000, 0xC2FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000002, 0x00010001, 0x00000002, 0x435C0000,
    0x00000000, 0xC20C0000, 0xC2480000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0xFFFFFFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BC4AD0_game_task[30] = {
    0x00010003, 0x00000000, 0x00000000, 0x425C0000,
    0x00000000, 0xC1A00000, 0x42960000, 0x00000000,
    0xC1A00000, 0xC1C80000, 0x00000001, 0x00000000,
    0x00000300, 0x42000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0xFFFFFFFF, 0xFFFFFFFF, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09BC4B48_game_task[260] = {
    0x00000005, 0x00050004, 0x00040002, 0x42F00000,
    0x41200000, 0xC1C80000, 0x43160000, 0x00000000,
    0x00000000, 0x00000000, 0x00000005, 0x00050004,
    0x00040002, 0x42F00000, 0x00000000, 0x41F26666,
    0xC2700000, 0x00000000, 0x00000000, 0x00000000,
    0x00000009, 0x00060004, 0x00040002, 0x42F00000,
    0xC1200000, 0xC1C80000, 0x43160000, 0x00000000,
    0x00000000, 0x00000000, 0x00000009, 0x00060004,
    0x00040002, 0x42F00000, 0x00000000, 0x41F00000,
    0xC2700000, 0x00000000, 0x00000000, 0x00000000,
    0x0000001F, 0x00000000, 0x08000002, 0x42C80000,
    0x00000000, 0x00000000, 0x42340000, 0x00000000,
    0x00000000, 0x00000000, 0x00000002, 0x00010001,
    0x00040002, 0x43130000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000004, 0x00070005, 0x00040002, 0x42B40000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000008, 0x00070005,
    0x00040002, 0x42B40000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x0001007D, 0x00000002, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x0001000D, 0x00020002,
    0x00040002, 0x42B00000, 0x43480000, 0x42BE0000,
    0xC3390000, 0x42D20000, 0x41F00000, 0xC4280000,
    0x0001000D, 0x00020002, 0x00040002, 0x42B00000,
    0xC3480000, 0x42BE0000, 0xC3390000, 0xC2D20000,
    0x41F00000, 0xC4280000, 0x0000000D, 0x00020002,
    0x00040002, 0x433E0000, 0x00000000, 0xC28C0000,
    0xC2960000, 0x00000000, 0x00000000, 0x00000000,
    0x0000000D, 0x00020002, 0x00040002, 0x43520000,
    0x00000000, 0x437F0000, 0xC2A00000, 0x00000000,
    0x00000000, 0x00000000, 0x0000000D, 0x00020002,
    0x00000002, 0x432A0000, 0x00000000, 0xC28C0000,
    0xC2960000, 0x00000000, 0x00000000, 0x00000000,
    0x0000000D, 0x00020002, 0x00000002, 0x433E0000,
    0x00000000, 0x437F0000, 0xC2A00000, 0x00000000,
    0x00000000, 0x00000000, 0x00000011, 0x00030003,
    0x00000002, 0x42940000, 0x42140000, 0x41400000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000012, 0x00030003, 0x00000002, 0x42900000,
    0x42920000, 0x41200000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000015, 0x00030003,
    0x00000002, 0x42940000, 0x42140000, 0x41400000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000016, 0x00030003, 0x00000002, 0x42900000,
    0x429A0000, 0x41200000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000019, 0x00040003,
    0x00000002, 0x42940000, 0xC2140000, 0x41400000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x0000001A, 0x00040003, 0x00000002, 0x42900000,
    0xC2920000, 0x41200000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x0000001D, 0x00040003,
    0x00000002, 0x42940000, 0xC2140000, 0x41400000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x0000001E, 0x00040003, 0x00000002, 0x42900000,
    0xC29A0000, 0x41200000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000002, 0x00010001,
    0x00000300, 0x43480000, 0x00000000, 0xC2FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000002, 0x00010001, 0x00000002, 0x435C0000,
    0x00000000, 0xC1C80000, 0xC2700000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0xFFFFFFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

UnkRec48 D_09BC4F58_game_task = {
    {
        { 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC4FA0_game_task[2] = {
    &D_09BC4F58_game_task, 0,
};

UnkRec48 D_09BC4FA8_game_task = {
    {
        { 0x64, 0x50, 0x46, 0x3C, 0x00, 0x0F, 0x0F, 0x14, 0x23, 0x64 },
        { 0x5A, 0x32, 0x28, 0x28, 0x00, 0x0A, 0x0A, 0x0F, 0x14, 0x00 },
        { 0x50, 0x19, 0x1E, 0x1E, 0x0A, 0x0A, 0x0A, 0x0F, 0x19, 0x00 },
        { 0x46, 0x3C, 0x37, 0x37, 0x00, 0x05, 0x05, 0x14, 0x0A, 0x00 },
        { 0x3C, 0x1E, 0x1E, 0x19, 0x00, 0x05, 0x05, 0x0A, 0x19, 0x00 },
        { 0x32, 0x19, 0x14, 0x19, 0x00, 0x0A, 0x0A, 0x0F, 0x14, 0x00 },
        { 0x28, 0x2D, 0x28, 0x32, 0x00, 0x05, 0x05, 0x0A, 0x05, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC4FF0_game_task[2] = {
    &D_09BC4FA8_game_task, 0,
};

UnkRec48 D_09BC4FF8_game_task = {
    {
        { 0x64, 0x50, 0x4B, 0x2D, 0x0F, 0x05, 0x0A, 0x05, 0x50, 0x64 },
        { 0x5A, 0x32, 0x37, 0x1E, 0x0F, 0x05, 0x0A, 0x05, 0x32, 0x00 },
        { 0x50, 0x0A, 0x14, 0x14, 0x0F, 0x05, 0x0A, 0x05, 0x0A, 0x00 },
        { 0x46, 0x1E, 0x19, 0x19, 0x0F, 0x05, 0x0A, 0x05, 0x1E, 0x00 },
        { 0x3C, 0x0A, 0x0F, 0x14, 0x0F, 0x05, 0x0A, 0x05, 0x0A, 0x00 },
        { 0x32, 0x1E, 0x19, 0x14, 0x0F, 0x05, 0x0A, 0x05, 0x0A, 0x00 },
        { 0x28, 0x14, 0x14, 0x14, 0x0F, 0x05, 0x0A, 0x05, 0x14, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5040_game_task[2] = {
    &D_09BC4FF8_game_task, 0,
};

UnkRec48 D_09BC5048_game_task = {
    {
        { 0x64, 0x8C, 0x8C, 0x96, 0x64, 0x64, 0x64, 0x64, 0x0A, 0x64 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5090_game_task[2] = {
    &D_09BC5048_game_task, 0,
};

UnkRec48 D_09BC5098_game_task = {
    {
        { 0x64, 0x96, 0x96, 0x78, 0x64, 0x64, 0x64, 0x64, 0x0A, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC50E0_game_task[2] = {
    &D_09BC5098_game_task, 0,
};

UnkRec48 D_09BC50E8_game_task = {
    {
        { 0x64, 0x64, 0x64, 0xA0, 0x32, 0x32, 0x28, 0x64, 0x0A, 0x96 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5130_game_task[2] = {
    &D_09BC50E8_game_task, 0,
};

UnkRec48 D_09BC5138_game_task = {
    {
        { 0x64, 0x32, 0x50, 0x64, 0x0A, 0x1E, 0x28, 0x1E, 0x00, 0x64 },
        { 0x5A, 0x32, 0x3C, 0x32, 0x0A, 0x50, 0x32, 0x32, 0x14, 0x00 },
        { 0x50, 0x28, 0x32, 0x28, 0x0A, 0x14, 0x0F, 0x0F, 0x00, 0x00 },
        { 0x46, 0x50, 0x46, 0x50, 0x0A, 0x14, 0x0F, 0x0F, 0x00, 0x00 },
        { 0x3C, 0x32, 0x3C, 0x1E, 0x0A, 0x14, 0x0F, 0x0F, 0x00, 0x00 },
        { 0x32, 0x4B, 0x46, 0x46, 0x0A, 0x0A, 0x0F, 0x19, 0x00, 0x00 },
        { 0x28, 0x19, 0x1E, 0x1E, 0x05, 0x05, 0x05, 0x05, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5180_game_task[2] = {
    &D_09BC5138_game_task, 0,
};

UnkRec48 D_09BC5188_game_task = {
    {
        { 0x64, 0x1C, 0x14, 0x1E, 0x14, 0x05, 0x05, 0x0F, 0x14, 0x00 },
        { 0x5A, 0x14, 0x14, 0x14, 0x14, 0x05, 0x05, 0x0F, 0x14, 0x00 },
        { 0x50, 0x0A, 0x14, 0x14, 0x14, 0x05, 0x05, 0x0F, 0x14, 0x00 },
        { 0x46, 0x50, 0x5A, 0x50, 0x32, 0x05, 0x05, 0x0F, 0x64, 0x00 },
        { 0x3C, 0x0A, 0x14, 0x14, 0x14, 0x05, 0x05, 0x0F, 0x14, 0x00 },
        { 0x32, 0x37, 0x32, 0x28, 0x14, 0x05, 0x05, 0x0F, 0x1E, 0x00 },
        { 0x28, 0x20, 0x25, 0x19, 0x14, 0x05, 0x05, 0x0F, 0x14, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC51D0_game_task[2] = {
    &D_09BC5188_game_task, 0,
};

UnkRec48 D_09BC51D8_game_task = {
    {
        { 0x64, 0x23, 0x28, 0x32, 0x00, 0x0A, 0x1E, 0x0F, 0x05, 0x50 },
        { 0x5A, 0x55, 0x50, 0x64, 0x05, 0x0A, 0x0F, 0x0F, 0x05, 0x00 },
        { 0x50, 0x50, 0x46, 0x64, 0x00, 0x0C, 0x11, 0x14, 0x05, 0x00 },
        { 0x46, 0x5F, 0x64, 0x46, 0x00, 0x0F, 0x14, 0x0F, 0x05, 0x00 },
        { 0x3C, 0x32, 0x28, 0x32, 0x00, 0x0A, 0x0F, 0x0A, 0x05, 0x00 },
        { 0x32, 0x23, 0x28, 0x28, 0x00, 0x0A, 0x0F, 0x0A, 0x05, 0x00 },
        { 0x28, 0x1E, 0x1E, 0x1E, 0x00, 0x0F, 0x14, 0x0A, 0x05, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5220_game_task[2] = {
    &D_09BC51D8_game_task, 0,
};

UnkRec48 D_09BC5228_game_task = {
    {
        { 0x64, 0x78, 0x78, 0x78, 0x64, 0x64, 0x64, 0x64, 0x0A, 0x64 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5270_game_task[2] = {
    &D_09BC5228_game_task, 0,
};

UnkRec48 D_09BC5278_game_task = {
    {
        { 0x64, 0x50, 0x46, 0x37, 0x00, 0x1E, 0x28, 0x0F, 0x1E, 0x64 },
        { 0x5A, 0x32, 0x32, 0x28, 0x00, 0x14, 0x1E, 0x0A, 0x14, 0x00 },
        { 0x50, 0x19, 0x1E, 0x28, 0x0F, 0x14, 0x1E, 0x0F, 0x14, 0x00 },
        { 0x46, 0x2D, 0x28, 0x37, 0x00, 0x0F, 0x19, 0x0F, 0x0A, 0x00 },
        { 0x3C, 0x1E, 0x1E, 0x1E, 0x00, 0x0A, 0x14, 0x05, 0x14, 0x00 },
        { 0x32, 0x19, 0x14, 0x1E, 0x00, 0x1E, 0x28, 0x0F, 0x14, 0x00 },
        { 0x28, 0x2D, 0x32, 0x2D, 0x00, 0x0A, 0x14, 0x05, 0x05, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC52C0_game_task[2] = {
    &D_09BC5278_game_task, 0,
};

UnkRec48 D_09BC52C8_game_task = {
    {
        { 0x64, 0x6E, 0x6E, 0x6E, 0x32, 0x32, 0x32, 0x32, 0x0A, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5310_game_task[2] = {
    &D_09BC52C8_game_task, 0,
};

UnkRec48 D_09BC5318_game_task = {
    {
        { 0x64, 0x64, 0x64, 0x64, 0x1E, 0x14, 0x3C, 0x14, 0x00, 0x64 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5360_game_task[2] = {
    &D_09BC5318_game_task, 0,
};

UnkRec48 D_09BC5368_game_task = {
    {
        { 0x64, 0x19, 0x0A, 0x19, 0x00, 0x0F, 0x1E, 0x0F, 0x0F, 0x96 },
        { 0x5A, 0x2D, 0x41, 0x19, 0x00, 0x0A, 0x14, 0x0F, 0x0F, 0x00 },
        { 0x50, 0x14, 0x23, 0x14, 0x0A, 0x0F, 0x1E, 0x0F, 0x0F, 0x00 },
        { 0x46, 0x28, 0x32, 0x28, 0x00, 0x0A, 0x14, 0x0F, 0x0F, 0x00 },
        { 0x3C, 0x3C, 0x37, 0x4B, 0x00, 0x0A, 0x14, 0x0F, 0x0F, 0x00 },
        { 0x32, 0x28, 0x37, 0x2D, 0x00, 0x0A, 0x14, 0x0F, 0x0F, 0x00 },
        { 0x28, 0x1E, 0x23, 0x23, 0x00, 0x05, 0x0A, 0x0F, 0x0F, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC53B0_game_task[2] = {
    &D_09BC5368_game_task, 0,
};

UnkRec48 D_09BC53B8_game_task = {
    {
        { 0x64, 0x2D, 0x3C, 0x50, 0x28, 0x05, 0x05, 0x00, 0x05, 0x96 },
        { 0x5A, 0x3C, 0x32, 0x32, 0x1E, 0x05, 0x05, 0x00, 0x05, 0x00 },
        { 0x50, 0x32, 0x32, 0x14, 0x1E, 0x05, 0x05, 0x00, 0x05, 0x00 },
        { 0x46, 0x32, 0x19, 0x14, 0x1E, 0x05, 0x05, 0x00, 0x05, 0x00 },
        { 0x3C, 0x14, 0x14, 0x1E, 0x14, 0x05, 0x05, 0x00, 0x05, 0x00 },
        { 0x32, 0x19, 0x19, 0x19, 0x14, 0x05, 0x05, 0x00, 0x05, 0x00 },
        { 0x28, 0x19, 0x14, 0x1E, 0x0F, 0x05, 0x05, 0x00, 0x05, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5400_game_task[2] = {
    &D_09BC53B8_game_task, 0,
};

UnkRec48 D_09BC5408_game_task = {
    {
        { 0x64, 0x78, 0x78, 0x78, 0x32, 0x32, 0x32, 0x32, 0x0A, 0x64 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5450_game_task[2] = {
    &D_09BC5408_game_task, 0,
};

UnkRec48 D_09BC5458_game_task = {
    {
        { 0x64, 0x14, 0x1E, 0x14, 0x00, 0x0F, 0x05, 0x05, 0x28, 0x96 },
        { 0x5A, 0x1E, 0x1E, 0x14, 0x00, 0x1E, 0x0A, 0x05, 0x14, 0x00 },
        { 0x50, 0x14, 0x1E, 0x14, 0x00, 0x19, 0x0A, 0x05, 0x0F, 0x00 },
        { 0x46, 0x19, 0x1E, 0x1E, 0x00, 0x23, 0x0F, 0x05, 0x23, 0x00 },
        { 0x3C, 0x19, 0x1E, 0x14, 0x00, 0x1E, 0x0A, 0x05, 0x14, 0x00 },
        { 0x32, 0x14, 0x14, 0x14, 0x00, 0x14, 0x05, 0x05, 0x0F, 0x00 },
        { 0x28, 0x0F, 0x19, 0x14, 0x00, 0x1E, 0x05, 0x05, 0x0A, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC54A0_game_task = {
    {
        { 0x64, 0x14, 0x1E, 0x14, 0x00, 0x0F, 0x05, 0x05, 0x28, 0x96 },
        { 0x5A, 0x1E, 0x1E, 0x14, 0x00, 0x1E, 0x0A, 0x05, 0x14, 0x00 },
        { 0x50, 0x14, 0x1E, 0x14, 0x00, 0x19, 0x0A, 0x05, 0x0F, 0x00 },
        { 0x46, 0x50, 0x50, 0x4B, 0x0F, 0x32, 0x0F, 0x05, 0x32, 0x00 },
        { 0x3C, 0x19, 0x1E, 0x14, 0x00, 0x1E, 0x0A, 0x05, 0x14, 0x00 },
        { 0x32, 0x14, 0x14, 0x14, 0x00, 0x14, 0x05, 0x05, 0x0F, 0x00 },
        { 0x28, 0x0F, 0x19, 0x14, 0x00, 0x1E, 0x05, 0x05, 0x0A, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC54E8_game_task[2] = {
    &D_09BC5458_game_task, &D_09BC54A0_game_task,
};

UnkRec48 D_09BC54F0_game_task = {
    {
        { 0x64, 0x78, 0x82, 0x6E, 0x64, 0x32, 0x32, 0x0A, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5538_game_task[2] = {
    &D_09BC54F0_game_task, 0,
};

UnkRec48 D_09BC5540_game_task = {
    {
        { 0x64, 0x1E, 0x50, 0x46, 0x32, 0x14, 0x14, 0x00, 0x0A, 0x64 },
        { 0x5A, 0x32, 0x19, 0x28, 0x1E, 0x0A, 0x0A, 0x00, 0x0A, 0x00 },
        { 0x50, 0x46, 0x1E, 0x14, 0x14, 0x0A, 0x0A, 0x00, 0x0A, 0x00 },
        { 0x46, 0x50, 0x1E, 0x14, 0x1E, 0x0A, 0x0A, 0x00, 0x0A, 0x00 },
        { 0x3C, 0x5A, 0x28, 0x50, 0x1E, 0x0A, 0x0A, 0x00, 0x0A, 0x00 },
        { 0x32, 0x32, 0x1E, 0x1E, 0x1E, 0x14, 0x14, 0x00, 0x0A, 0x00 },
        { 0x28, 0x14, 0x14, 0x1E, 0x0A, 0x0A, 0x0A, 0x00, 0x0A, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5588_game_task[2] = {
    &D_09BC5540_game_task, 0,
};

UnkRec48 D_09BC5590_game_task = {
    {
        { 0x64, 0x1E, 0x1E, 0x28, 0x19, 0x00, 0x05, 0x19, 0x05, 0x64 },
        { 0x5A, 0x3C, 0x32, 0x3C, 0x1E, 0x00, 0x05, 0x1E, 0x05, 0x00 },
        { 0x50, 0x14, 0x14, 0x14, 0x14, 0x00, 0x05, 0x19, 0x05, 0x00 },
        { 0x46, 0x64, 0x50, 0x32, 0x23, 0x00, 0x05, 0x23, 0x05, 0x00 },
        { 0x3C, 0x32, 0x28, 0x23, 0x1E, 0x00, 0x05, 0x1E, 0x05, 0x00 },
        { 0x32, 0x19, 0x19, 0x1E, 0x14, 0x00, 0x05, 0x14, 0x05, 0x00 },
        { 0x28, 0x32, 0x28, 0x1E, 0x0A, 0x00, 0x05, 0x0A, 0x05, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC55D8_game_task[2] = {
    &D_09BC5590_game_task, 0,
};

UnkRec48 D_09BC55E0_game_task = {
    {
        { 0x64, 0x14, 0x14, 0x14, 0x0A, 0x0F, 0x0A, 0x0A, 0x12, 0x64 },
        { 0x5A, 0x0F, 0x14, 0x14, 0x0A, 0x0F, 0x0A, 0x0A, 0x12, 0x00 },
        { 0x50, 0x0F, 0x14, 0x14, 0x0A, 0x0F, 0x0A, 0x0A, 0x12, 0x00 },
        { 0x46, 0x14, 0x19, 0x1E, 0x0A, 0x14, 0x0A, 0x0A, 0x12, 0x00 },
        { 0x3C, 0x0F, 0x0F, 0x0F, 0x0A, 0x0F, 0x0A, 0x0A, 0x12, 0x00 },
        { 0x32, 0x0F, 0x14, 0x14, 0x0A, 0x0F, 0x0A, 0x0A, 0x12, 0x00 },
        { 0x28, 0x14, 0x19, 0x1E, 0x0A, 0x0A, 0x0A, 0x0A, 0x0A, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC5628_game_task = {
    {
        { 0x64, 0x14, 0x14, 0x14, 0x0A, 0x0F, 0x0A, 0x0A, 0x12, 0x64 },
        { 0x5A, 0x0F, 0x14, 0x14, 0x0A, 0x0F, 0x0A, 0x0A, 0x12, 0x00 },
        { 0x50, 0x0F, 0x14, 0x14, 0x0A, 0x0F, 0x0A, 0x0A, 0x12, 0x00 },
        { 0x46, 0x4B, 0x4B, 0x50, 0x19, 0x23, 0x0A, 0x0A, 0x21, 0x00 },
        { 0x3C, 0x0F, 0x0F, 0x0F, 0x0A, 0x0F, 0x0A, 0x0A, 0x12, 0x00 },
        { 0x32, 0x0F, 0x14, 0x14, 0x0A, 0x0F, 0x0A, 0x0A, 0x12, 0x00 },
        { 0x28, 0x14, 0x19, 0x1E, 0x0A, 0x0A, 0x0A, 0x0A, 0x0A, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5670_game_task[2] = {
    &D_09BC55E0_game_task, &D_09BC5628_game_task,
};

UnkRec48 D_09BC5678_game_task = {
    {
        { 0x64, 0x6E, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x0A, 0x64 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC56C0_game_task[2] = {
    &D_09BC5678_game_task, 0,
};

UnkRec48 D_09BC56C8_game_task = {
    {
        { 0x64, 0x64, 0x78, 0x64, 0x64, 0x14, 0x64, 0x3C, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5710_game_task[2] = {
    &D_09BC56C8_game_task, 0,
};

UnkRec48 D_09BC5718_game_task = {
    {
        { 0x64, 0x50, 0x64, 0x5A, 0x28, 0x14, 0x1E, 0x28, 0x0A, 0x00 },
        { 0x64, 0x46, 0x64, 0x46, 0x28, 0x14, 0x1E, 0x28, 0x0A, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5760_game_task[2] = {
    &D_09BC5718_game_task, 0,
};

UnkRec48 D_09BC5768_game_task = {
    {
        { 0x64, 0x19, 0x14, 0x28, 0x05, 0x00, 0x1E, 0x14, 0x00, 0x78 },
        { 0x5A, 0x32, 0x50, 0x50, 0x0A, 0x00, 0x14, 0x1E, 0x00, 0x00 },
        { 0x50, 0x14, 0x1E, 0x28, 0x05, 0x00, 0x1E, 0x14, 0x00, 0x00 },
        { 0x46, 0x32, 0x2D, 0x32, 0x05, 0x00, 0x14, 0x1E, 0x00, 0x00 },
        { 0x3C, 0x50, 0x3C, 0x78, 0x0A, 0x00, 0x14, 0x19, 0x00, 0x00 },
        { 0x32, 0x3C, 0x32, 0x32, 0x0A, 0x00, 0x14, 0x1E, 0x00, 0x00 },
        { 0x28, 0x28, 0x2D, 0x32, 0x14, 0x00, 0x0A, 0x14, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC57B0_game_task[2] = {
    &D_09BC5768_game_task, 0,
};

UnkRec48 D_09BC57B8_game_task = {
    {
        { 0x64, 0x64, 0x64, 0x64, 0x32, 0x32, 0x3C, 0x32, 0x0A, 0x64 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5800_game_task[2] = {
    &D_09BC57B8_game_task, 0,
};

UnkRec48 D_09BC5808_game_task = {
    {
        { 0x64, 0x5A, 0x5A, 0x64, 0x23, 0x0A, 0x32, 0x28, 0x0A, 0x64 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5850_game_task[2] = {
    &D_09BC5808_game_task, 0,
};

UnkRec48 D_09BC5858_game_task = {
    {
        { 0x64, 0x01, 0x0F, 0x00, 0x00, 0x00, 0x00, 0x00, 0x05, 0x00 },
        { 0x64, 0x0A, 0x0A, 0x0A, 0x64, 0x0A, 0x64, 0x0A, 0x0A, 0x00 },
        { 0x64, 0x0A, 0x0A, 0x0A, 0x64, 0x0A, 0x64, 0x0A, 0x0A, 0x00 },
        { 0x64, 0x0A, 0x0A, 0x0A, 0x64, 0x0A, 0x64, 0x0A, 0x0A, 0x00 },
        { 0x64, 0x0A, 0x0A, 0x0A, 0x64, 0x0A, 0x64, 0x0A, 0x0A, 0x00 },
        { 0x64, 0x0A, 0x0A, 0x0A, 0x64, 0x0A, 0x64, 0x0A, 0x0A, 0x00 },
        { 0x64, 0x0A, 0x0A, 0x0A, 0x64, 0x0A, 0x64, 0x0A, 0x0A, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC58A0_game_task = {
    {
        { 0x64, 0x00, 0x05, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
        { 0x64, 0x0A, 0x0A, 0x0A, 0x64, 0x0A, 0x64, 0x0A, 0x0A, 0x00 },
        { 0x64, 0x0A, 0x0A, 0x0A, 0x64, 0x0A, 0x64, 0x0A, 0x0A, 0x00 },
        { 0x64, 0x0A, 0x0A, 0x0A, 0x64, 0x0A, 0x64, 0x0A, 0x0A, 0x00 },
        { 0x64, 0x0A, 0x0A, 0x0A, 0x64, 0x0A, 0x64, 0x0A, 0x0A, 0x00 },
        { 0x64, 0x0A, 0x0A, 0x0A, 0x64, 0x0A, 0x64, 0x0A, 0x0A, 0x00 },
        { 0x64, 0x0A, 0x0A, 0x0A, 0x64, 0x0A, 0x64, 0x0A, 0x0A, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC58E8_game_task[2] = {
    &D_09BC5858_game_task, &D_09BC58A0_game_task,
};

UnkRec48 D_09BC58F0_game_task = {
    {
        { 0x64, 0x5A, 0x5A, 0x5A, 0x14, 0x1E, 0x14, 0x32, 0x00, 0x64 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5938_game_task[2] = {
    &D_09BC58F0_game_task, 0,
};

UnkRec48 D_09BC5940_game_task = {
    {
        { 0x64, 0x50, 0x50, 0x5A, 0x14, 0x1E, 0x0A, 0x1E, 0x0A, 0x64 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5988_game_task[2] = {
    &D_09BC5940_game_task, 0,
};

UnkRec48 D_09BC5990_game_task = {
    {
        { 0x64, 0x2D, 0x28, 0x46, 0x0F, 0x0F, 0x0A, 0x00, 0x05, 0x96 },
        { 0x5A, 0x14, 0x19, 0x14, 0x0A, 0x0A, 0x0A, 0x00, 0x05, 0x00 },
        { 0x50, 0x5A, 0x64, 0x41, 0x05, 0x05, 0x05, 0x00, 0x05, 0x00 },
        { 0x46, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x3C, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x32, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x28, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC59D8_game_task[2] = {
    &D_09BC5990_game_task, 0,
};

UnkRec48 D_09BC59E0_game_task = {
    {
        { 0x64, 0x46, 0x50, 0x50, 0x1E, 0x0A, 0x0A, 0x28, 0x00, 0x5A },
        { 0x5A, 0x6E, 0x64, 0x8C, 0x1E, 0x0A, 0x0A, 0x28, 0x00, 0x00 },
        { 0x50, 0x82, 0x8C, 0x96, 0x1E, 0x0F, 0x0F, 0x28, 0x00, 0x00 },
        { 0x46, 0x5A, 0x64, 0x96, 0x1E, 0x14, 0x14, 0x28, 0x00, 0x00 },
        { 0x3C, 0x3C, 0x46, 0x3C, 0x19, 0x0A, 0x0A, 0x14, 0x00, 0x00 },
        { 0x32, 0x46, 0x3C, 0x3C, 0x19, 0x0A, 0x0A, 0x14, 0x00, 0x00 },
        { 0x28, 0x32, 0x2D, 0x32, 0x1E, 0x19, 0x19, 0x0A, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5A28_game_task[2] = {
    &D_09BC59E0_game_task, 0,
};

UnkRec48 D_09BC5A30_game_task = {
    {
        { 0x64, 0x50, 0x50, 0x50, 0x32, 0x0F, 0x05, 0x1E, 0x0A, 0x64 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5A78_game_task[2] = {
    &D_09BC5A30_game_task, 0,
};

UnkRec48 D_09BC5A80_game_task = {
    {
        { 0x64, 0x32, 0x2D, 0x2D, 0x0F, 0x05, 0x05, 0x05, 0x50, 0x64 },
        { 0x5A, 0x1E, 0x19, 0x1E, 0x0F, 0x05, 0x05, 0x05, 0x32, 0x00 },
        { 0x50, 0x0A, 0x14, 0x14, 0x0F, 0x05, 0x05, 0x05, 0x0A, 0x00 },
        { 0x46, 0x1E, 0x19, 0x19, 0x0F, 0x05, 0x05, 0x05, 0x1E, 0x00 },
        { 0x3C, 0x0A, 0x0F, 0x14, 0x0F, 0x05, 0x05, 0x05, 0x0A, 0x00 },
        { 0x32, 0x1E, 0x19, 0x14, 0x0F, 0x05, 0x05, 0x05, 0x0A, 0x00 },
        { 0x28, 0x14, 0x14, 0x14, 0x0F, 0x05, 0x05, 0x05, 0x14, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC5AC8_game_task = {
    {
        { 0x0A, 0x0A, 0x0A, 0x0A, 0x0A, 0x05, 0x05, 0x05, 0x0A, 0x64 },
        { 0x0A, 0x0A, 0x0A, 0x0A, 0x0A, 0x05, 0x05, 0x05, 0x0A, 0x00 },
        { 0x0A, 0x0A, 0x0A, 0x0A, 0x0A, 0x05, 0x05, 0x05, 0x0A, 0x00 },
        { 0x0A, 0x0A, 0x0A, 0x0A, 0x0A, 0x05, 0x05, 0x05, 0x0A, 0x00 },
        { 0x0A, 0x0A, 0x0A, 0x0A, 0x0A, 0x05, 0x05, 0x05, 0x0A, 0x00 },
        { 0x0A, 0x0A, 0x0A, 0x0A, 0x0A, 0x05, 0x05, 0x05, 0x0A, 0x00 },
        { 0x0A, 0x0A, 0x0A, 0x0A, 0x0A, 0x05, 0x05, 0x05, 0x0A, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5B10_game_task[2] = {
    &D_09BC5A80_game_task, &D_09BC5AC8_game_task,
};

UnkRec48 D_09BC5B18_game_task = {
    {
        { 0x64, 0x50, 0x46, 0x3C, 0x00, 0x0F, 0x0A, 0x14, 0x23, 0x78 },
        { 0x5A, 0x32, 0x28, 0x28, 0x00, 0x0A, 0x05, 0x0F, 0x14, 0x00 },
        { 0x50, 0x1E, 0x23, 0x1E, 0x0A, 0x0A, 0x0A, 0x0F, 0x19, 0x00 },
        { 0x46, 0x3C, 0x37, 0x32, 0x00, 0x05, 0x05, 0x14, 0x0A, 0x00 },
        { 0x3C, 0x1E, 0x1E, 0x14, 0x00, 0x05, 0x05, 0x0A, 0x19, 0x00 },
        { 0x32, 0x14, 0x0F, 0x14, 0x00, 0x0A, 0x0A, 0x0F, 0x14, 0x00 },
        { 0x28, 0x37, 0x32, 0x32, 0x00, 0x05, 0x05, 0x0A, 0x05, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5B60_game_task[2] = {
    &D_09BC5B18_game_task, 0,
};

UnkRec48 D_09BC5B68_game_task = {
    {
        { 0x64, 0x41, 0x3C, 0x3C, 0x00, 0x14, 0x0A, 0x00, 0x05, 0x96 },
        { 0x64, 0x28, 0x28, 0x28, 0x00, 0x1E, 0x0A, 0x00, 0x05, 0x00 },
        { 0x64, 0x0A, 0x0A, 0x0A, 0x05, 0x46, 0x0F, 0x05, 0x0F, 0x00 },
        { 0x64, 0x0A, 0x0A, 0x3C, 0x0F, 0x28, 0x1E, 0x0F, 0x1E, 0x00 },
        { 0x64, 0x28, 0x14, 0x0A, 0x05, 0x1E, 0x14, 0x05, 0x0F, 0x00 },
        { 0x64, 0x14, 0x28, 0x0A, 0x00, 0x14, 0x0A, 0x00, 0x05, 0x00 },
        { 0x64, 0x19, 0x19, 0x23, 0x00, 0x0F, 0x0A, 0x00, 0x05, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5BB0_game_task[2] = {
    &D_09BC5B68_game_task, 0,
};

UnkRec48 D_09BC5BB8_game_task = {
    {
        { 0x64, 0x19, 0x28, 0x19, 0x00, 0x1E, 0x0A, 0x1E, 0x00, 0x96 },
        { 0x5A, 0x23, 0x2D, 0x1E, 0x00, 0x14, 0x05, 0x14, 0x00, 0x00 },
        { 0x50, 0x14, 0x19, 0x14, 0x05, 0x14, 0x05, 0x14, 0x00, 0x00 },
        { 0x46, 0x23, 0x2D, 0x28, 0x00, 0x0F, 0x0A, 0x0F, 0x00, 0x00 },
        { 0x3C, 0x19, 0x19, 0x2D, 0x00, 0x0A, 0x05, 0x0A, 0x00, 0x00 },
        { 0x32, 0x32, 0x32, 0x1E, 0x00, 0x14, 0x0A, 0x14, 0x00, 0x00 },
        { 0x28, 0x23, 0x28, 0x3C, 0x00, 0x14, 0x05, 0x14, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5C00_game_task[2] = {
    &D_09BC5BB8_game_task, 0,
};

UnkRec48 D_09BC5C08_game_task = {
    {
        { 0x64, 0x19, 0x28, 0x28, 0x00, 0x0F, 0x05, 0x1E, 0x00, 0x78 },
        { 0x5A, 0x23, 0x32, 0x1E, 0x00, 0x0A, 0x05, 0x14, 0x00, 0x00 },
        { 0x50, 0x14, 0x19, 0x1E, 0x05, 0x0A, 0x05, 0x14, 0x00, 0x00 },
        { 0x46, 0x23, 0x2D, 0x14, 0x00, 0x05, 0x05, 0x0F, 0x00, 0x00 },
        { 0x3C, 0x19, 0x19, 0x32, 0x00, 0x05, 0x05, 0x0A, 0x00, 0x00 },
        { 0x32, 0x32, 0x32, 0x14, 0x00, 0x0A, 0x05, 0x14, 0x00, 0x00 },
        { 0x28, 0x23, 0x28, 0x32, 0x00, 0x05, 0x05, 0x14, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5C50_game_task[2] = {
    &D_09BC5C08_game_task, 0,
};

UnkRec48 D_09BC5C58_game_task = {
    {
        { 0x64, 0x2D, 0x3C, 0x50, 0x05, 0x28, 0x05, 0x00, 0x05, 0xC8 },
        { 0x5A, 0x3C, 0x32, 0x32, 0x05, 0x1E, 0x05, 0x00, 0x05, 0x00 },
        { 0x50, 0x32, 0x32, 0x14, 0x05, 0x1E, 0x05, 0x00, 0x05, 0x00 },
        { 0x46, 0x32, 0x19, 0x14, 0x05, 0x1E, 0x05, 0x00, 0x05, 0x00 },
        { 0x3C, 0x14, 0x14, 0x1E, 0x05, 0x14, 0x05, 0x00, 0x05, 0x00 },
        { 0x32, 0x19, 0x19, 0x19, 0x05, 0x14, 0x05, 0x00, 0x05, 0x00 },
        { 0x28, 0x19, 0x14, 0x1E, 0x05, 0x0F, 0x05, 0x00, 0x05, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5CA0_game_task[2] = {
    &D_09BC5C58_game_task, 0,
};

UnkRec48 D_09BC5CA8_game_task = {
    {
        { 0x64, 0x14, 0x1E, 0x14, 0x00, 0x0F, 0x00, 0x05, 0x00, 0x64 },
        { 0x5A, 0x1E, 0x1E, 0x14, 0x00, 0x1E, 0x00, 0x05, 0x00, 0x00 },
        { 0x50, 0x14, 0x1E, 0x14, 0x00, 0x19, 0x00, 0x05, 0x00, 0x00 },
        { 0x46, 0x14, 0x19, 0x14, 0x00, 0x28, 0x00, 0x05, 0x00, 0x00 },
        { 0x3C, 0x19, 0x1E, 0x14, 0x00, 0x1E, 0x00, 0x05, 0x00, 0x00 },
        { 0x32, 0x14, 0x14, 0x14, 0x00, 0x14, 0x00, 0x05, 0x00, 0x00 },
        { 0x28, 0x0F, 0x19, 0x14, 0x00, 0x1E, 0x00, 0x05, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC5CF0_game_task = {
    {
        { 0x64, 0x14, 0x1E, 0x14, 0x00, 0x0F, 0x00, 0x05, 0x00, 0xC8 },
        { 0x5A, 0x1E, 0x1E, 0x14, 0x00, 0x1E, 0x00, 0x05, 0x00, 0x00 },
        { 0x50, 0x14, 0x1E, 0x14, 0x00, 0x19, 0x00, 0x05, 0x00, 0x00 },
        { 0x46, 0x50, 0x50, 0x4B, 0x0A, 0x5A, 0x00, 0x05, 0x1E, 0x00 },
        { 0x3C, 0x19, 0x1E, 0x14, 0x00, 0x1E, 0x00, 0x05, 0x00, 0x00 },
        { 0x32, 0x14, 0x14, 0x14, 0x00, 0x14, 0x00, 0x05, 0x00, 0x00 },
        { 0x28, 0x0F, 0x19, 0x14, 0x00, 0x1E, 0x00, 0x05, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5D38_game_task[2] = {
    &D_09BC5CA8_game_task, &D_09BC5CF0_game_task,
};

UnkRec48 D_09BC5D40_game_task = {
    {
        { 0x64, 0x32, 0x3C, 0x28, 0x1E, 0x0A, 0x14, 0x23, 0x00, 0x64 },
        { 0x5A, 0x28, 0x32, 0x1E, 0x0F, 0x05, 0x0A, 0x14, 0x00, 0x00 },
        { 0x50, 0x19, 0x28, 0x19, 0x14, 0x05, 0x0A, 0x19, 0x00, 0x00 },
        { 0x46, 0x23, 0x28, 0x1E, 0x0F, 0x05, 0x0A, 0x0F, 0x00, 0x00 },
        { 0x3C, 0x19, 0x1E, 0x0F, 0x23, 0x05, 0x0A, 0x14, 0x00, 0x00 },
        { 0x32, 0x28, 0x2D, 0x1E, 0x0F, 0x05, 0x0A, 0x0F, 0x00, 0x00 },
        { 0x28, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC5D88_game_task = {
    {
        { 0x64, 0x14, 0x28, 0x14, 0x1E, 0x0A, 0x14, 0x23, 0x00, 0x64 },
        { 0x5A, 0x14, 0x1E, 0x0F, 0x0F, 0x05, 0x0A, 0x14, 0x00, 0x00 },
        { 0x50, 0x14, 0x1E, 0x0F, 0x14, 0x05, 0x0A, 0x19, 0x00, 0x00 },
        { 0x46, 0x14, 0x1E, 0x0F, 0x0F, 0x05, 0x0A, 0x0F, 0x00, 0x00 },
        { 0x3C, 0x0F, 0x14, 0x0A, 0x23, 0x05, 0x0A, 0x14, 0x00, 0x00 },
        { 0x32, 0x14, 0x1E, 0x0F, 0x0F, 0x05, 0x0A, 0x0F, 0x00, 0x00 },
        { 0x28, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC5DD0_game_task = {
    {
        { 0x64, 0x14, 0x28, 0x14, 0x1E, 0x0A, 0x14, 0x23, 0x00, 0x64 },
        { 0x5A, 0x14, 0x1E, 0x0F, 0x0F, 0x05, 0x0A, 0x14, 0x00, 0x00 },
        { 0x50, 0x14, 0x1E, 0x0F, 0x14, 0x05, 0x0A, 0x19, 0x00, 0x00 },
        { 0x46, 0x14, 0x1E, 0x0F, 0x0F, 0x05, 0x0A, 0x0F, 0x00, 0x00 },
        { 0x3C, 0x28, 0x32, 0x19, 0x23, 0x05, 0x0A, 0x14, 0x00, 0x00 },
        { 0x32, 0x14, 0x1E, 0x0F, 0x0F, 0x05, 0x0A, 0x0F, 0x00, 0x00 },
        { 0x28, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5E18_game_task[4] = {
    &D_09BC5D40_game_task, &D_09BC5D88_game_task, &D_09BC5DD0_game_task, 0,
};

UnkRec48 D_09BC5E28_game_task = {
    {
        { 0x64, 0x50, 0x46, 0x37, 0x00, 0x0F, 0x14, 0x0F, 0x1E, 0x96 },
        { 0x5A, 0x32, 0x32, 0x1E, 0x00, 0x0A, 0x14, 0x0A, 0x14, 0x00 },
        { 0x50, 0x14, 0x19, 0x1E, 0x0A, 0x0F, 0x14, 0x0F, 0x14, 0x00 },
        { 0x46, 0x2D, 0x28, 0x37, 0x00, 0x0F, 0x14, 0x0F, 0x0A, 0x00 },
        { 0x3C, 0x1E, 0x1E, 0x19, 0x00, 0x05, 0x05, 0x05, 0x14, 0x00 },
        { 0x32, 0x19, 0x14, 0x19, 0x00, 0x0F, 0x14, 0x0F, 0x14, 0x00 },
        { 0x28, 0x2D, 0x28, 0x41, 0x00, 0x05, 0x05, 0x05, 0x05, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5E70_game_task[2] = {
    &D_09BC5E28_game_task, 0,
};

UnkRec48 D_09BC5E78_game_task = {
    {
        { 0x64, 0x46, 0x46, 0x4B, 0x1E, 0x05, 0x00, 0x0F, 0x00, 0x64 },
        { 0x5A, 0x2D, 0x28, 0x1E, 0x0F, 0x05, 0x00, 0x0F, 0x00, 0x00 },
        { 0x50, 0x2D, 0x28, 0x1E, 0x0F, 0x05, 0x00, 0x0F, 0x00, 0x00 },
        { 0x46, 0x2D, 0x32, 0x28, 0x14, 0x05, 0x00, 0x0F, 0x00, 0x00 },
        { 0x3C, 0x32, 0x28, 0x19, 0x0F, 0x05, 0x00, 0x0F, 0x00, 0x00 },
        { 0x32, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
        { 0x28, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5EC0_game_task[2] = {
    &D_09BC5E78_game_task, 0,
};

UnkRec48 D_09BC5EC8_game_task = {
    {
        { 0x64, 0x41, 0x4B, 0x3C, 0x1E, 0x0A, 0x0F, 0x0A, 0x00, 0x64 },
        { 0x5A, 0x2D, 0x28, 0x23, 0x0F, 0x0A, 0x0F, 0x0A, 0x00, 0x00 },
        { 0x50, 0x2D, 0x28, 0x23, 0x0F, 0x0A, 0x0F, 0x0A, 0x00, 0x00 },
        { 0x46, 0x28, 0x28, 0x28, 0x12, 0x0A, 0x0F, 0x0A, 0x00, 0x00 },
        { 0x3C, 0x28, 0x1E, 0x19, 0x0F, 0x0A, 0x0F, 0x0A, 0x00, 0x00 },
        { 0x32, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
        { 0x28, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC5F10_game_task = {
    {
        { 0x64, 0x41, 0x4B, 0x3C, 0x1E, 0x0A, 0x05, 0x0A, 0x00, 0x64 },
        { 0x5A, 0x41, 0x0F, 0x0F, 0x0F, 0x0A, 0x05, 0x0A, 0x00, 0x00 },
        { 0x50, 0x41, 0x0F, 0x0F, 0x0F, 0x0A, 0x05, 0x0A, 0x00, 0x00 },
        { 0x46, 0x05, 0x05, 0x05, 0x12, 0x00, 0x00, 0x00, 0x00, 0x00 },
        { 0x3C, 0x23, 0x1E, 0x0F, 0x0F, 0x0A, 0x05, 0x0A, 0x00, 0x00 },
        { 0x32, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
        { 0x28, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5F58_game_task[2] = {
    &D_09BC5EC8_game_task, &D_09BC5F10_game_task,
};

UnkRec48 D_09BC5F60_game_task = {
    {
        { 0x64, 0x3C, 0x3C, 0x3C, 0x05, 0x05, 0x1E, 0x00, 0x00, 0x32 },
        { 0x5A, 0x2D, 0x28, 0x28, 0x00, 0x05, 0x0F, 0x00, 0x00, 0x00 },
        { 0x50, 0x2D, 0x28, 0x28, 0x00, 0x05, 0x0F, 0x00, 0x00, 0x00 },
        { 0x46, 0x2D, 0x32, 0x2D, 0x00, 0x05, 0x0F, 0x00, 0x00, 0x00 },
        { 0x3C, 0x32, 0x28, 0x1E, 0x00, 0x05, 0x14, 0x00, 0x00, 0x00 },
        { 0x32, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
        { 0x28, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC5FA8_game_task[2] = {
    &D_09BC5F60_game_task, 0,
};

UnkRec48 D_09BC5FB0_game_task = {
    {
        { 0x64, 0x32, 0x3C, 0x1E, 0x0A, 0x05, 0x00, 0x1E, 0x23, 0x64 },
        { 0x5A, 0x23, 0x32, 0x19, 0x0A, 0x05, 0x00, 0x0F, 0x14, 0x00 },
        { 0x50, 0x14, 0x19, 0x1E, 0x0A, 0x05, 0x00, 0x0F, 0x14, 0x00 },
        { 0x46, 0x23, 0x1E, 0x28, 0x0A, 0x05, 0x00, 0x1E, 0x1E, 0x0A },
        { 0x3C, 0x1E, 0x19, 0x14, 0x0A, 0x05, 0x00, 0x14, 0x14, 0x00 },
        { 0x32, 0x1E, 0x23, 0x19, 0x0A, 0x05, 0x00, 0x14, 0x1E, 0x00 },
        { 0x28, 0x14, 0x0F, 0x14, 0x0A, 0x05, 0x00, 0x0F, 0x14, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC5FF8_game_task = {
    {
        { 0x64, 0x2D, 0x37, 0x1E, 0x0F, 0x05, 0x00, 0x23, 0x28, 0x64 },
        { 0x5A, 0x19, 0x28, 0x19, 0x05, 0x00, 0x00, 0x14, 0x0A, 0x00 },
        { 0x50, 0x14, 0x19, 0x14, 0x05, 0x00, 0x00, 0x14, 0x0A, 0x00 },
        { 0x46, 0x23, 0x1E, 0x28, 0x05, 0x00, 0x00, 0x1E, 0x28, 0x0A },
        { 0x3C, 0x19, 0x19, 0x14, 0x05, 0x00, 0x00, 0x19, 0x0A, 0x00 },
        { 0x32, 0x1E, 0x23, 0x19, 0x05, 0x00, 0x00, 0x19, 0x0A, 0x00 },
        { 0x28, 0x14, 0x0F, 0x14, 0x05, 0x00, 0x00, 0x14, 0x0A, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6040_game_task[2] = {
    &D_09BC5FB0_game_task, &D_09BC5FF8_game_task,
};

UnkRec48 D_09BC6048_game_task = {
    {
        { 0x64, 0x26, 0x28, 0x28, 0x14, 0x05, 0x05, 0x14, 0x14, 0x64 },
        { 0x32, 0x28, 0x2D, 0x1E, 0x0F, 0x05, 0x05, 0x0F, 0x1E, 0x00 },
        { 0x50, 0x0A, 0x14, 0x14, 0x14, 0x05, 0x05, 0x0F, 0x14, 0x00 },
        { 0x28, 0x20, 0x25, 0x19, 0x14, 0x05, 0x05, 0x0F, 0x14, 0x00 },
        { 0x50, 0x0A, 0x14, 0x14, 0x14, 0x05, 0x05, 0x0F, 0x14, 0x00 },
        { 0x5A, 0x14, 0x14, 0x14, 0x14, 0x05, 0x05, 0x0F, 0x14, 0x00 },
        { 0x46, 0x50, 0x5A, 0x50, 0x14, 0x05, 0x05, 0x0F, 0x46, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6090_game_task[2] = {
    &D_09BC6048_game_task, 0,
};

UnkRec48 D_09BC6098_game_task = {
    {
        { 0x64, 0x5A, 0x5A, 0x5A, 0x14, 0x23, 0x14, 0x00, 0x14, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC60E0_game_task[2] = {
    &D_09BC6098_game_task, 0,
};

UnkRec48 D_09BC60E8_game_task = {
    {
        { 0x64, 0x46, 0x46, 0x46, 0x14, 0x14, 0x28, 0x14, 0x14, 0x64 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6130_game_task[2] = {
    &D_09BC60E8_game_task, 0,
};

UnkRec48 D_09BC6138_game_task = {
    {
        { 0x64, 0x32, 0x3C, 0x23, 0x00, 0x00, 0x23, 0x00, 0x1E, 0x00 },
        { 0x5A, 0x32, 0x3C, 0x28, 0x00, 0x00, 0x14, 0x00, 0x19, 0x00 },
        { 0x50, 0x5A, 0x5A, 0x3C, 0x05, 0x00, 0x19, 0x00, 0x14, 0x00 },
        { 0x46, 0x41, 0x3C, 0x1E, 0x00, 0x00, 0x19, 0x00, 0x1E, 0x00 },
        { 0x3C, 0x50, 0x46, 0x5A, 0x00, 0x0A, 0x28, 0x00, 0x32, 0x00 },
        { 0x32, 0x37, 0x32, 0x19, 0x00, 0x00, 0x1E, 0x00, 0x14, 0x00 },
        { 0x28, 0x32, 0x32, 0x1E, 0x00, 0x00, 0x1E, 0x00, 0x1E, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6180_game_task[2] = {
    &D_09BC6138_game_task, 0,
};

UnkRec48 D_09BC6188_game_task = {
    {
        { 0x64, 0x32, 0x2D, 0x28, 0x23, 0x00, 0x00, 0x14, 0x23, 0x64 },
        { 0x5A, 0x23, 0x19, 0x0F, 0x23, 0x00, 0x05, 0x0F, 0x14, 0x00 },
        { 0x50, 0x19, 0x0F, 0x0F, 0x19, 0x00, 0x00, 0x0F, 0x19, 0x00 },
        { 0x46, 0x14, 0x14, 0x0F, 0x0F, 0x00, 0x00, 0x14, 0x0A, 0x00 },
        { 0x3C, 0x1E, 0x19, 0x1E, 0x19, 0x00, 0x00, 0x0A, 0x19, 0x00 },
        { 0x32, 0x14, 0x0A, 0x0F, 0x0A, 0x00, 0x00, 0x0F, 0x0F, 0x00 },
        { 0x28, 0x14, 0x0F, 0x0F, 0x0A, 0x00, 0x00, 0x0A, 0x05, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC61D0_game_task = {
    {
        { 0x64, 0x32, 0x32, 0x32, 0x23, 0x00, 0x00, 0x14, 0x23, 0x64 },
        { 0x5A, 0x1E, 0x19, 0x0F, 0x19, 0x00, 0x05, 0x0F, 0x14, 0x00 },
        { 0x50, 0x14, 0x0F, 0x0A, 0x0F, 0x00, 0x00, 0x0F, 0x19, 0x00 },
        { 0x46, 0x0A, 0x0A, 0x0F, 0x0A, 0x00, 0x00, 0x0A, 0x0A, 0x00 },
        { 0x3C, 0x19, 0x14, 0x0F, 0x0F, 0x00, 0x00, 0x0F, 0x19, 0x00 },
        { 0x32, 0x0A, 0x0A, 0x0F, 0x0A, 0x00, 0x00, 0x05, 0x0F, 0x00 },
        { 0x28, 0x0F, 0x0F, 0x0F, 0x0A, 0x00, 0x00, 0x0A, 0x05, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6218_game_task[2] = {
    &D_09BC6188_game_task, &D_09BC61D0_game_task,
};

UnkRec48 D_09BC6220_game_task = {
    {
        { 0x64, 0x32, 0x3C, 0x1E, 0x05, 0x23, 0x00, 0x05, 0x1E, 0x64 },
        { 0x5A, 0x23, 0x32, 0x19, 0x00, 0x14, 0x00, 0x05, 0x14, 0x00 },
        { 0x50, 0x14, 0x19, 0x1E, 0x00, 0x0F, 0x00, 0x05, 0x0F, 0x00 },
        { 0x46, 0x23, 0x1E, 0x28, 0x00, 0x1E, 0x00, 0x05, 0x19, 0x0A },
        { 0x3C, 0x1E, 0x19, 0x14, 0x00, 0x14, 0x00, 0x05, 0x14, 0x00 },
        { 0x32, 0x1E, 0x23, 0x19, 0x00, 0x19, 0x00, 0x05, 0x1E, 0x00 },
        { 0x28, 0x14, 0x0F, 0x14, 0x00, 0x0F, 0x00, 0x05, 0x14, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC6268_game_task = {
    {
        { 0x64, 0x2D, 0x37, 0x1E, 0x0A, 0x28, 0x00, 0x05, 0x23, 0x64 },
        { 0x5A, 0x19, 0x28, 0x19, 0x00, 0x19, 0x00, 0x00, 0x0A, 0x00 },
        { 0x50, 0x14, 0x19, 0x14, 0x00, 0x14, 0x00, 0x00, 0x0A, 0x00 },
        { 0x46, 0x23, 0x1E, 0x28, 0x00, 0x28, 0x00, 0x00, 0x23, 0x0A },
        { 0x3C, 0x19, 0x19, 0x14, 0x00, 0x14, 0x00, 0x00, 0x0A, 0x00 },
        { 0x32, 0x1E, 0x23, 0x19, 0x00, 0x19, 0x00, 0x00, 0x0A, 0x00 },
        { 0x28, 0x14, 0x0F, 0x14, 0x00, 0x14, 0x00, 0x00, 0x0A, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC62B0_game_task[2] = {
    &D_09BC6220_game_task, &D_09BC6268_game_task,
};

UnkRec48 D_09BC62B8_game_task = {
    {
        { 0x64, 0x4B, 0x46, 0x4B, 0x37, 0x05, 0x05, 0x0F, 0x00, 0x32 },
        { 0x5A, 0x41, 0x3C, 0x3C, 0x2D, 0x05, 0x05, 0x0F, 0x00, 0x00 },
        { 0x50, 0x41, 0x3C, 0x3C, 0x2D, 0x05, 0x05, 0x0F, 0x00, 0x00 },
        { 0x46, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
        { 0x3C, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
        { 0x32, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
        { 0x28, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6300_game_task[2] = {
    &D_09BC62B8_game_task, 0,
};

UnkRec48 D_09BC6308_game_task = {
    {
        { 0x64, 0x41, 0x4B, 0x3C, 0x1E, 0x0A, 0x0F, 0x0A, 0x00, 0x32 },
        { 0x5A, 0x3C, 0x41, 0x37, 0x19, 0x0A, 0x0F, 0x0A, 0x00, 0x00 },
        { 0x50, 0x3C, 0x41, 0x37, 0x19, 0x0A, 0x0F, 0x0A, 0x00, 0x00 },
        { 0x46, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
        { 0x3C, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
        { 0x32, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
        { 0x28, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6350_game_task[2] = {
    &D_09BC6308_game_task, 0,
};

UnkRec48 D_09BC6358_game_task = {
    {
        { 0x64, 0x5F, 0x5A, 0x5A, 0x0A, 0x1E, 0x0A, 0x00, 0x23, 0x64 },
        { 0x5A, 0x32, 0x28, 0x28, 0x0A, 0x19, 0x0F, 0x05, 0x14, 0x00 },
        { 0x50, 0x50, 0x50, 0x37, 0x0F, 0x1E, 0x0A, 0x05, 0x23, 0x00 },
        { 0x46, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
        { 0x3C, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
        { 0x32, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
        { 0x28, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC63A0_game_task[2] = {
    &D_09BC6358_game_task, 0,
};

UnkRec48 D_09BC63A8_game_task = {
    {
        { 0x64, 0x28, 0x32, 0x1E, 0x00, 0x0A, 0x19, 0x0A, 0x1E, 0x64 },
        { 0x5A, 0x23, 0x32, 0x19, 0x00, 0x0A, 0x0A, 0x05, 0x14, 0x00 },
        { 0x50, 0x14, 0x19, 0x1E, 0x00, 0x0A, 0x0A, 0x05, 0x14, 0x00 },
        { 0x46, 0x23, 0x19, 0x3C, 0x00, 0x0A, 0x19, 0x05, 0x23, 0x00 },
        { 0x3C, 0x23, 0x19, 0x14, 0x00, 0x0A, 0x0A, 0x05, 0x0F, 0x00 },
        { 0x32, 0x19, 0x28, 0x19, 0x00, 0x0A, 0x0F, 0x05, 0x14, 0x00 },
        { 0x28, 0x14, 0x0F, 0x14, 0x00, 0x0A, 0x0A, 0x05, 0x14, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC63F0_game_task = {
    {
        { 0x64, 0x28, 0x32, 0x1E, 0x00, 0x0A, 0x1E, 0x0A, 0x23, 0x64 },
        { 0x5A, 0x19, 0x28, 0x19, 0x00, 0x0A, 0x0F, 0x05, 0x0A, 0x00 },
        { 0x50, 0x14, 0x19, 0x14, 0x00, 0x0A, 0x0F, 0x05, 0x0A, 0x00 },
        { 0x46, 0x19, 0x19, 0x28, 0x00, 0x0A, 0x19, 0x05, 0x23, 0x00 },
        { 0x3C, 0x19, 0x19, 0x14, 0x00, 0x0A, 0x0F, 0x05, 0x0A, 0x00 },
        { 0x32, 0x19, 0x1E, 0x19, 0x00, 0x0A, 0x14, 0x05, 0x0A, 0x00 },
        { 0x28, 0x14, 0x0F, 0x14, 0x00, 0x0A, 0x0F, 0x05, 0x0A, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6438_game_task[2] = {
    &D_09BC63A8_game_task, &D_09BC63F0_game_task,
};

UnkRec48 D_09BC6440_game_task = {
    {
        { 0x64, 0x28, 0x28, 0x1E, 0x00, 0x19, 0x0A, 0x0A, 0x1E, 0x64 },
        { 0x5A, 0x23, 0x32, 0x19, 0x00, 0x0A, 0x0A, 0x05, 0x14, 0x00 },
        { 0x50, 0x14, 0x19, 0x1E, 0x00, 0x0A, 0x0A, 0x05, 0x14, 0x00 },
        { 0x46, 0x23, 0x19, 0x3C, 0x00, 0x19, 0x0A, 0x05, 0x23, 0x00 },
        { 0x3C, 0x23, 0x19, 0x14, 0x00, 0x0A, 0x0A, 0x05, 0x0F, 0x00 },
        { 0x32, 0x19, 0x28, 0x19, 0x00, 0x0F, 0x0A, 0x05, 0x14, 0x00 },
        { 0x28, 0x14, 0x0F, 0x14, 0x00, 0x0A, 0x0A, 0x05, 0x14, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC6488_game_task = {
    {
        { 0x64, 0x28, 0x28, 0x1E, 0x00, 0x1E, 0x0A, 0x0A, 0x23, 0x64 },
        { 0x5A, 0x19, 0x28, 0x19, 0x00, 0x0F, 0x0A, 0x05, 0x0A, 0x00 },
        { 0x50, 0x14, 0x19, 0x14, 0x00, 0x0F, 0x0A, 0x05, 0x0A, 0x00 },
        { 0x46, 0x19, 0x19, 0x28, 0x00, 0x19, 0x0A, 0x05, 0x23, 0x00 },
        { 0x3C, 0x19, 0x19, 0x14, 0x00, 0x0F, 0x0A, 0x05, 0x0A, 0x00 },
        { 0x32, 0x19, 0x1E, 0x19, 0x00, 0x14, 0x0A, 0x05, 0x0A, 0x00 },
        { 0x28, 0x14, 0x0F, 0x14, 0x00, 0x0F, 0x0A, 0x05, 0x0A, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC64D0_game_task[2] = {
    &D_09BC6440_game_task, &D_09BC6488_game_task,
};

UnkRec48 D_09BC64D8_game_task = {
    {
        { 0x64, 0x50, 0x6E, 0x32, 0x1E, 0x05, 0x14, 0x3C, 0x00, 0xC8 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6520_game_task[2] = {
    &D_09BC64D8_game_task, 0,
};

UnkRec48 D_09BC6528_game_task = {
    {
        { 0x64, 0x2D, 0x37, 0x23, 0x0A, 0x0A, 0x14, 0x23, 0x00, 0x64 },
        { 0x5A, 0x23, 0x28, 0x19, 0x05, 0x05, 0x0A, 0x14, 0x00, 0x00 },
        { 0x50, 0x19, 0x28, 0x14, 0x05, 0x05, 0x0A, 0x19, 0x00, 0x00 },
        { 0x46, 0x19, 0x19, 0x1E, 0x05, 0x05, 0x0A, 0x0F, 0x00, 0x00 },
        { 0x3C, 0x14, 0x1E, 0x0F, 0x05, 0x05, 0x0A, 0x14, 0x00, 0x00 },
        { 0x32, 0x14, 0x23, 0x19, 0x05, 0x05, 0x0A, 0x0F, 0x00, 0x00 },
        { 0x28, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC6570_game_task = {
    {
        { 0x64, 0x32, 0x3C, 0x28, 0x0A, 0x0A, 0x14, 0x23, 0x00, 0x64 },
        { 0x5A, 0x28, 0x32, 0x1E, 0x05, 0x05, 0x0A, 0x14, 0x00, 0x00 },
        { 0x50, 0x19, 0x23, 0x14, 0x05, 0x05, 0x0A, 0x19, 0x00, 0x00 },
        { 0x46, 0x23, 0x23, 0x1E, 0x05, 0x05, 0x0A, 0x0F, 0x00, 0x00 },
        { 0x3C, 0x19, 0x23, 0x0F, 0x05, 0x05, 0x0A, 0x14, 0x00, 0x00 },
        { 0x32, 0x1E, 0x23, 0x19, 0x05, 0x05, 0x0A, 0x0F, 0x00, 0x00 },
        { 0x28, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC65B8_game_task[2] = {
    &D_09BC6528_game_task, &D_09BC6570_game_task,
};

UnkRec48 D_09BC65C0_game_task = {
    {
        { 0x64, 0x50, 0x46, 0x50, 0x32, 0x32, 0x28, 0x78, 0x0A, 0x96 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6608_game_task[2] = {
    &D_09BC65C0_game_task, 0,
};

UnkRec48 D_09BC6610_game_task = {
    {
        { 0x64, 0x64, 0x5A, 0x5A, 0x64, 0x32, 0x05, 0x50, 0x0A, 0x64 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6658_game_task[2] = {
    &D_09BC6610_game_task, 0,
};

UnkRec48 D_09BC6660_game_task = {
    {
        { 0x64, 0x64, 0x64, 0x64, 0x32, 0x0A, 0x0A, 0x0A, 0x0A, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC66A8_game_task[2] = {
    &D_09BC6660_game_task, 0,
};

UnkRec48 D_09BC66B0_game_task = {
    {
        { 0x64, 0x50, 0x4B, 0x2D, 0x0F, 0x05, 0x0A, 0x05, 0x50, 0x64 },
        { 0x5A, 0x32, 0x37, 0x1E, 0x0F, 0x05, 0x0A, 0x05, 0x32, 0x00 },
        { 0x50, 0x0A, 0x14, 0x14, 0x0F, 0x05, 0x0A, 0x05, 0x0A, 0x00 },
        { 0x46, 0x1E, 0x19, 0x19, 0x0F, 0x05, 0x0A, 0x05, 0x1E, 0x00 },
        { 0x3C, 0x0A, 0x0F, 0x14, 0x0F, 0x05, 0x0A, 0x05, 0x0A, 0x00 },
        { 0x32, 0x1E, 0x19, 0x14, 0x0F, 0x05, 0x0A, 0x05, 0x0A, 0x00 },
        { 0x28, 0x14, 0x14, 0x14, 0x0F, 0x05, 0x0A, 0x05, 0x14, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC66F8_game_task = {
    {
        { 0x0A, 0x0A, 0x0A, 0x0A, 0x0A, 0x05, 0x0A, 0x05, 0x0A, 0x64 },
        { 0x0A, 0x0A, 0x0A, 0x0A, 0x0A, 0x05, 0x0A, 0x05, 0x0A, 0x00 },
        { 0x0A, 0x0A, 0x0A, 0x0A, 0x0A, 0x05, 0x0A, 0x05, 0x0A, 0x00 },
        { 0x0A, 0x0A, 0x0A, 0x0A, 0x0A, 0x05, 0x0A, 0x05, 0x0A, 0x00 },
        { 0x0A, 0x0A, 0x0A, 0x0A, 0x0A, 0x05, 0x0A, 0x05, 0x0A, 0x00 },
        { 0x0A, 0x0A, 0x0A, 0x0A, 0x0A, 0x05, 0x0A, 0x05, 0x0A, 0x00 },
        { 0x0A, 0x0A, 0x0A, 0x0A, 0x0A, 0x05, 0x0A, 0x05, 0x0A, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6740_game_task[2] = {
    &D_09BC66B0_game_task, &D_09BC66F8_game_task,
};

UnkRec48 D_09BC6748_game_task = {
    {
        { 0x64, 0x46, 0x5A, 0x32, 0x05, 0x05, 0x28, 0x1E, 0x00, 0xC8 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6790_game_task[2] = {
    &D_09BC6748_game_task, 0,
};

UnkRec48 D_09BC6798_game_task = {
    {
        { 0x64, 0x4B, 0x41, 0x28, 0x00, 0x0F, 0x05, 0x1E, 0x14, 0x6E },
        { 0x5A, 0x32, 0x32, 0x19, 0x00, 0x0A, 0x05, 0x14, 0x0F, 0x00 },
        { 0x50, 0x19, 0x1E, 0x14, 0x0F, 0x0F, 0x0A, 0x19, 0x0F, 0x00 },
        { 0x46, 0x2D, 0x28, 0x19, 0x00, 0x0F, 0x0A, 0x19, 0x05, 0x0A },
        { 0x3C, 0x23, 0x1E, 0x0F, 0x00, 0x05, 0x00, 0x0F, 0x0F, 0x00 },
        { 0x32, 0x19, 0x14, 0x1E, 0x00, 0x0F, 0x0A, 0x14, 0x0F, 0x00 },
        { 0x28, 0x28, 0x2D, 0x28, 0x00, 0x05, 0x00, 0x0A, 0x05, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC67E0_game_task = {
    {
        { 0x64, 0x50, 0x46, 0x2D, 0x00, 0x0F, 0x05, 0x23, 0x14, 0x96 },
        { 0x5A, 0x37, 0x37, 0x14, 0x00, 0x0A, 0x05, 0x14, 0x0F, 0x00 },
        { 0x50, 0x1E, 0x23, 0x14, 0x0F, 0x0F, 0x0A, 0x19, 0x0F, 0x00 },
        { 0x46, 0x32, 0x2D, 0x14, 0x00, 0x0F, 0x0A, 0x19, 0x05, 0x00 },
        { 0x3C, 0x23, 0x1E, 0x0A, 0x00, 0x05, 0x00, 0x0F, 0x0F, 0x00 },
        { 0x32, 0x1E, 0x19, 0x1E, 0x00, 0x0F, 0x0A, 0x19, 0x0F, 0x00 },
        { 0x28, 0x28, 0x2D, 0x28, 0x00, 0x05, 0x00, 0x0A, 0x05, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6828_game_task[2] = {
    &D_09BC6798_game_task, &D_09BC67E0_game_task,
};

UnkRec48 D_09BC6830_game_task = {
    {
        { 0x64, 0x32, 0x3C, 0x28, 0x00, 0x05, 0x00, 0x14, 0x28, 0x64 },
        { 0x5A, 0x23, 0x32, 0x19, 0x00, 0x05, 0x00, 0x0F, 0x14, 0x00 },
        { 0x5A, 0x23, 0x32, 0x19, 0x00, 0x05, 0x00, 0x0F, 0x14, 0x00 },
        { 0x50, 0x14, 0x19, 0x1E, 0x0A, 0x05, 0x00, 0x0F, 0x14, 0x00 },
        { 0x46, 0x1E, 0x23, 0x28, 0x00, 0x05, 0x00, 0x1E, 0x28, 0x0A },
        { 0x3C, 0x1E, 0x23, 0x14, 0x00, 0x05, 0x00, 0x0F, 0x14, 0x00 },
        { 0x32, 0x1E, 0x1E, 0x19, 0x00, 0x05, 0x00, 0x0F, 0x1E, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC6878_game_task = {
    {
        { 0x64, 0x32, 0x3C, 0x1E, 0x00, 0x14, 0x00, 0x14, 0x14, 0x96 },
        { 0x5A, 0x23, 0x32, 0x19, 0x00, 0x0F, 0x00, 0x0F, 0x0A, 0x00 },
        { 0x46, 0x32, 0x3C, 0x19, 0x0F, 0x19, 0x00, 0x28, 0x0A, 0x00 },
        { 0x50, 0x1E, 0x1E, 0x28, 0x00, 0x0F, 0x00, 0x0F, 0x0A, 0x00 },
        { 0x3C, 0x1E, 0x1E, 0x14, 0x00, 0x0A, 0x00, 0x1E, 0x0A, 0x00 },
        { 0x32, 0x1E, 0x23, 0x19, 0x00, 0x0A, 0x00, 0x0F, 0x0F, 0x00 },
        { 0x28, 0x14, 0x0F, 0x14, 0x00, 0x0A, 0x00, 0x0F, 0x0A, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC68C0_game_task[2] = {
    &D_09BC6830_game_task, &D_09BC6878_game_task,
};

UnkRec48 D_09BC68C8_game_task = {
    {
        { 0x64, 0x64, 0x64, 0x64, 0x3C, 0x1E, 0x0A, 0x1E, 0x0A, 0x64 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6910_game_task[2] = {
    &D_09BC68C8_game_task, 0,
};

UnkRec48 D_09BC6918_game_task = {
    {
        { 0x64, 0x41, 0x3C, 0x3C, 0x00, 0x14, 0x0A, 0x00, 0x05, 0x96 },
        { 0x64, 0x28, 0x28, 0x28, 0x00, 0x1E, 0x0A, 0x00, 0x05, 0x00 },
        { 0x64, 0x0A, 0x0A, 0x0A, 0x05, 0x46, 0x0F, 0x05, 0x0F, 0x00 },
        { 0x64, 0x0A, 0x0A, 0x3C, 0x0F, 0x28, 0x1E, 0x0F, 0x1E, 0x00 },
        { 0x64, 0x2D, 0x19, 0x0A, 0x05, 0x1E, 0x14, 0x05, 0x0F, 0x00 },
        { 0x64, 0x19, 0x2D, 0x0A, 0x00, 0x14, 0x0A, 0x00, 0x05, 0x00 },
        { 0x64, 0x19, 0x19, 0x23, 0x00, 0x0F, 0x0A, 0x00, 0x05, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6960_game_task[2] = {
    &D_09BC6918_game_task, 0,
};

UnkRec48 D_09BC6968_game_task = {
    {
        { 0x64, 0x28, 0x28, 0x23, 0x05, 0x0A, 0x14, 0x0A, 0x00, 0x64 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC69B0_game_task[2] = {
    &D_09BC6968_game_task, 0,
};

UnkRec48 D_09BC69B8_game_task = {
    {
        { 0x64, 0x64, 0x64, 0x64, 0x3C, 0x28, 0x28, 0x0A, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
        { 0x64, 0x64, 0x64, 0x64, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6A00_game_task[2] = {
    &D_09BC69B8_game_task, 0,
};

UnkRec48 D_09BC6A08_game_task = {
    {
        { 0x64, 0x32, 0x32, 0x37, 0x23, 0x0A, 0x0A, 0x1E, 0x0F, 0x64 },
        { 0x5A, 0x1E, 0x28, 0x1E, 0x19, 0x05, 0x05, 0x14, 0x0A, 0x00 },
        { 0x50, 0x19, 0x19, 0x1E, 0x14, 0x00, 0x00, 0x0F, 0x05, 0x00 },
        { 0x46, 0x14, 0x14, 0x14, 0x1E, 0x05, 0x0A, 0x23, 0x0F, 0x1E },
        { 0x3C, 0x23, 0x1E, 0x1E, 0x19, 0x00, 0x00, 0x14, 0x0A, 0x00 },
        { 0x32, 0x19, 0x19, 0x19, 0x14, 0x05, 0x05, 0x19, 0x0A, 0x00 },
        { 0x28, 0x1E, 0x1E, 0x23, 0x0F, 0x00, 0x00, 0x0A, 0x05, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC6A50_game_task = {
    {
        { 0x64, 0x37, 0x37, 0x3C, 0x23, 0x0A, 0x0A, 0x1E, 0x0F, 0x64 },
        { 0x5A, 0x1E, 0x28, 0x1E, 0x19, 0x05, 0x05, 0x14, 0x0A, 0x00 },
        { 0x50, 0x19, 0x19, 0x1E, 0x14, 0x00, 0x00, 0x0F, 0x05, 0x00 },
        { 0x46, 0x14, 0x14, 0x14, 0x1E, 0x05, 0x0A, 0x23, 0x0F, 0x1E },
        { 0x3C, 0x23, 0x1E, 0x1E, 0x19, 0x00, 0x00, 0x14, 0x0A, 0x00 },
        { 0x32, 0x19, 0x19, 0x19, 0x14, 0x05, 0x05, 0x19, 0x0A, 0x00 },
        { 0x28, 0x1E, 0x1E, 0x23, 0x0F, 0x00, 0x00, 0x0A, 0x05, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6A98_game_task[2] = {
    &D_09BC6A08_game_task, &D_09BC6A50_game_task,
};

UnkRec48 D_09BC6AA0_game_task = {
    {
        { 0x64, 0x41, 0x32, 0x3C, 0x14, 0x05, 0x0A, 0x0A, 0x05, 0x64 },
        { 0x5A, 0x28, 0x28, 0x28, 0x0A, 0x0A, 0x0F, 0x0A, 0x05, 0x00 },
        { 0x50, 0x19, 0x1E, 0x28, 0x0F, 0x05, 0x0F, 0x05, 0x05, 0x00 },
        { 0x46, 0x32, 0x28, 0x1E, 0x19, 0x05, 0x05, 0x0A, 0x05, 0x00 },
        { 0x3C, 0x28, 0x28, 0x19, 0x0A, 0x05, 0x05, 0x0F, 0x05, 0x00 },
        { 0x32, 0x19, 0x14, 0x19, 0x0F, 0x0A, 0x0A, 0x14, 0x05, 0x00 },
        { 0x28, 0x23, 0x28, 0x19, 0x05, 0x05, 0x05, 0x05, 0x05, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6AE8_game_task[2] = {
    &D_09BC6AA0_game_task, 0,
};

UnkRec48 D_09BC6AF0_game_task = {
    {
        { 0x64, 0x23, 0x23, 0x1E, 0x00, 0x19, 0x0F, 0x05, 0x05, 0x96 },
        { 0x5A, 0x23, 0x23, 0x14, 0x00, 0x19, 0x0A, 0x0F, 0x05, 0x00 },
        { 0x50, 0x14, 0x2D, 0x1E, 0x00, 0x14, 0x05, 0x05, 0x05, 0x00 },
        { 0x46, 0x28, 0x23, 0x1E, 0x00, 0x1E, 0x0F, 0x0F, 0x05, 0x00 },
        { 0x3C, 0x28, 0x1E, 0x19, 0x00, 0x14, 0x0A, 0x0F, 0x05, 0x00 },
        { 0x32, 0x19, 0x28, 0x19, 0x00, 0x14, 0x0A, 0x0A, 0x05, 0x00 },
        { 0x28, 0x1E, 0x28, 0x14, 0x00, 0x14, 0x05, 0x05, 0x05, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6B38_game_task[2] = {
    &D_09BC6AF0_game_task, 0,
};

UnkRec48 D_09BC6B40_game_task = {
    {
        { 0x64, 0x41, 0x46, 0x46, 0x00, 0x0F, 0x1E, 0x05, 0x00, 0x64 },
        { 0x5A, 0x2D, 0x28, 0x28, 0x00, 0x0F, 0x0F, 0x05, 0x00, 0x00 },
        { 0x50, 0x14, 0x14, 0x14, 0x00, 0x0F, 0x0F, 0x05, 0x00, 0x00 },
        { 0x46, 0x1E, 0x1E, 0x1E, 0x00, 0x0F, 0x14, 0x05, 0x00, 0x00 },
        { 0x3C, 0x32, 0x28, 0x1E, 0x00, 0x0F, 0x0F, 0x05, 0x00, 0x00 },
        { 0x32, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
        { 0x28, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6B88_game_task[2] = {
    &D_09BC6B40_game_task, 0,
};

UnkRec48 D_09BC6B90_game_task = {
    {
        { 0x64, 0x1E, 0x32, 0x3C, 0x05, 0x0A, 0x0F, 0x0A, 0x00, 0x64 },
        { 0x5A, 0x1E, 0x19, 0x14, 0x05, 0x0A, 0x0F, 0x0A, 0x00, 0x00 },
        { 0x50, 0x1E, 0x19, 0x14, 0x05, 0x0A, 0x0F, 0x0A, 0x00, 0x00 },
        { 0x46, 0x28, 0x28, 0x28, 0x05, 0x0A, 0x12, 0x0A, 0x00, 0x00 },
        { 0x3C, 0x32, 0x1E, 0x23, 0x05, 0x0A, 0x28, 0x0A, 0x00, 0x00 },
        { 0x32, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
        { 0x28, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC6BD8_game_task = {
    {
        { 0x64, 0x1E, 0x32, 0x3C, 0x05, 0x0A, 0x0F, 0x0A, 0x00, 0x64 },
        { 0x5A, 0x1E, 0x19, 0x0F, 0x05, 0x0A, 0x0F, 0x0A, 0x00, 0x00 },
        { 0x50, 0x1E, 0x19, 0x0F, 0x05, 0x0A, 0x0F, 0x0A, 0x00, 0x00 },
        { 0x46, 0x05, 0x05, 0x05, 0x00, 0x0A, 0x12, 0x00, 0x00, 0x00 },
        { 0x3C, 0x32, 0x1E, 0x19, 0x05, 0x0A, 0x28, 0x0A, 0x00, 0x00 },
        { 0x32, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
        { 0x28, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6C20_game_task[2] = {
    &D_09BC6B90_game_task, &D_09BC6BD8_game_task,
};

UnkRec48 D_09BC6C28_game_task = {
    {
        { 0x64, 0x32, 0x3C, 0x28, 0x14, 0x0A, 0x23, 0x19, 0x00, 0x64 },
        { 0x5A, 0x28, 0x32, 0x1E, 0x0A, 0x05, 0x14, 0x0A, 0x00, 0x00 },
        { 0x50, 0x19, 0x28, 0x19, 0x0A, 0x05, 0x19, 0x14, 0x00, 0x00 },
        { 0x46, 0x23, 0x28, 0x1E, 0x0A, 0x05, 0x0F, 0x0A, 0x00, 0x00 },
        { 0x3C, 0x19, 0x1E, 0x0F, 0x0A, 0x05, 0x23, 0x14, 0x00, 0x00 },
        { 0x32, 0x28, 0x2D, 0x1E, 0x0A, 0x05, 0x0F, 0x0A, 0x00, 0x00 },
        { 0x28, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC6C70_game_task = {
    {
        { 0x64, 0x14, 0x28, 0x14, 0x14, 0x0A, 0x23, 0x19, 0x00, 0x64 },
        { 0x5A, 0x14, 0x1E, 0x0F, 0x0A, 0x05, 0x14, 0x0A, 0x00, 0x00 },
        { 0x50, 0x14, 0x1E, 0x0F, 0x0A, 0x05, 0x19, 0x14, 0x00, 0x00 },
        { 0x46, 0x14, 0x1E, 0x0F, 0x0A, 0x05, 0x0F, 0x0A, 0x00, 0x00 },
        { 0x3C, 0x0F, 0x14, 0x0A, 0x0A, 0x05, 0x23, 0x14, 0x00, 0x00 },
        { 0x32, 0x14, 0x1E, 0x0F, 0x0A, 0x05, 0x0F, 0x0A, 0x00, 0x00 },
        { 0x28, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC6CB8_game_task = {
    {
        { 0x64, 0x14, 0x28, 0x14, 0x14, 0x0A, 0x23, 0x19, 0x00, 0x64 },
        { 0x5A, 0x14, 0x1E, 0x0F, 0x0A, 0x05, 0x14, 0x0A, 0x00, 0x00 },
        { 0x50, 0x14, 0x1E, 0x0F, 0x0A, 0x05, 0x19, 0x14, 0x00, 0x00 },
        { 0x46, 0x14, 0x1E, 0x0F, 0x0A, 0x05, 0x0F, 0x0A, 0x00, 0x00 },
        { 0x3C, 0x28, 0x32, 0x19, 0x0A, 0x05, 0x23, 0x14, 0x00, 0x00 },
        { 0x32, 0x14, 0x1E, 0x0F, 0x0A, 0x05, 0x0F, 0x0A, 0x00, 0x00 },
        { 0x28, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6D00_game_task[4] = {
    &D_09BC6C28_game_task, &D_09BC6C70_game_task, &D_09BC6CB8_game_task, 0,
};

UnkRec48 D_09BC6D10_game_task = {
    {
        { 0x64, 0x2D, 0x37, 0x23, 0x0A, 0x0A, 0x14, 0x23, 0x00, 0x64 },
        { 0x5A, 0x23, 0x28, 0x19, 0x05, 0x05, 0x0A, 0x14, 0x00, 0x00 },
        { 0x50, 0x14, 0x19, 0x19, 0x00, 0x28, 0x00, 0x05, 0x00, 0x00 },
        { 0x46, 0x19, 0x19, 0x1E, 0x05, 0x05, 0x0A, 0x0F, 0x00, 0x00 },
        { 0x3C, 0x19, 0x1E, 0x14, 0x05, 0x05, 0x0A, 0x14, 0x00, 0x00 },
        { 0x32, 0x19, 0x23, 0x19, 0x05, 0x05, 0x0A, 0x0F, 0x00, 0x00 },
        { 0x28, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC6D58_game_task = {
    {
        { 0x64, 0x32, 0x3C, 0x28, 0x0A, 0x0A, 0x14, 0x23, 0x00, 0x64 },
        { 0x5A, 0x3C, 0x32, 0x1E, 0x05, 0x05, 0x0A, 0x14, 0x00, 0x00 },
        { 0x50, 0x19, 0x23, 0x14, 0x05, 0x05, 0x0A, 0x19, 0x00, 0x00 },
        { 0x46, 0x23, 0x23, 0x1E, 0x05, 0x05, 0x0A, 0x0F, 0x00, 0x00 },
        { 0x3C, 0x19, 0x23, 0x14, 0x05, 0x05, 0x0A, 0x14, 0x00, 0x00 },
        { 0x32, 0x1E, 0x23, 0x19, 0x05, 0x05, 0x0A, 0x0F, 0x00, 0x00 },
        { 0x28, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6DA0_game_task[2] = {
    &D_09BC6D10_game_task, &D_09BC6D58_game_task,
};

UnkRec48 D_09BC6DA8_game_task = {
    {
        { 0x64, 0x32, 0x3C, 0x23, 0x1E, 0x05, 0x00, 0x14, 0x14, 0x64 },
        { 0x5A, 0x23, 0x32, 0x19, 0x14, 0x05, 0x00, 0x0F, 0x0A, 0x00 },
        { 0x5A, 0x23, 0x32, 0x19, 0x14, 0x05, 0x00, 0x0F, 0x0A, 0x00 },
        { 0x50, 0x14, 0x19, 0x0F, 0x14, 0x05, 0x00, 0x0F, 0x0A, 0x00 },
        { 0x46, 0x1E, 0x23, 0x28, 0x23, 0x05, 0x00, 0x1E, 0x14, 0x0A },
        { 0x3C, 0x1E, 0x23, 0x14, 0x14, 0x05, 0x00, 0x0F, 0x0A, 0x00 },
        { 0x32, 0x1E, 0x1E, 0x19, 0x1E, 0x05, 0x00, 0x0F, 0x0F, 0x00 },
    },
    { 0x00, 0x00 },
};

UnkRec48 D_09BC6DF0_game_task = {
    {
        { 0x64, 0x32, 0x3C, 0x1E, 0x1E, 0x05, 0x00, 0x14, 0x0F, 0x96 },
        { 0x5A, 0x23, 0x32, 0x19, 0x14, 0x05, 0x00, 0x0F, 0x0A, 0x00 },
        { 0x46, 0x32, 0x3C, 0x19, 0x14, 0x05, 0x00, 0x28, 0x0A, 0x00 },
        { 0x50, 0x1E, 0x1E, 0x19, 0x14, 0x05, 0x00, 0x0F, 0x0A, 0x00 },
        { 0x3C, 0x1E, 0x1E, 0x14, 0x28, 0x05, 0x00, 0x1E, 0x0A, 0x00 },
        { 0x32, 0x1E, 0x23, 0x19, 0x19, 0x05, 0x00, 0x0F, 0x0F, 0x00 },
        { 0x28, 0x14, 0x0F, 0x14, 0x1E, 0x05, 0x00, 0x0F, 0x0A, 0x00 },
    },
    { 0x00, 0x00 },
};

void *D_09BC6E38_game_task[2] = {
    &D_09BC6DA8_game_task, &D_09BC6DF0_game_task,
};

u32 D_09BC6E40_game_task[128] = {
    0x3F19999A, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F333333, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F4CCCCD, 0x3F8147AE, 0x3F800000, 0x3F800000,
    0x3F4CCCCD, 0x3F828F5C, 0x3F800000, 0x3F800000,
    0x3F666666, 0x3F83D70A, 0x3F800000, 0x3F800000,
    0x3F666666, 0x3F851EB8, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F866666, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F87AE14, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F866666, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F8CCCCD, 0x3F800000, 0x3F800000,
    0x3F8CCCCD, 0x3F933333, 0x3F733333, 0x3F800000,
    0x3F8CCCCD, 0x3F99999A, 0x3F733333, 0x3F800000,
    0x3F99999A, 0x3FA00000, 0x3F666666, 0x3F800000,
    0x3F99999A, 0x3FA66666, 0x3F666666, 0x3F800000,
    0x3FA66666, 0x3FACCCCD, 0x3F59999A, 0x3F800000,
    0x3FA66666, 0x3FB33333, 0x3F59999A, 0x3F800000,
    0x3F800000, 0x3F99999A, 0x3F4CCCCD, 0x3F800000,
    0x3F8CCCCD, 0x3FA66666, 0x3F4CCCCD, 0x3F800000,
    0x3F8CCCCD, 0x3FB33333, 0x3F4CCCCD, 0x3F800000,
    0x3F99999A, 0x3FC00000, 0x3F4CCCCD, 0x3F800000,
    0x3F99999A, 0x3FCCCCCD, 0x3F400000, 0x3F800000,
    0x3F99999A, 0x3FD9999A, 0x3F400000, 0x3F800000,
    0x3F99999A, 0x3FE66666, 0x3F333333, 0x3F800000,
    0x3F99999A, 0x3FF33333, 0x3F333333, 0x3F800000,
    0x3FC00000, 0x40000000, 0x3F333333, 0x3F800000,
    0x3FC00000, 0x40066666, 0x3F333333, 0x3F800000,
    0x3FC00000, 0x400CCCCD, 0x3F333333, 0x3F800000,
    0x3FC00000, 0x40133333, 0x3F333333, 0x3F800000,
    0x3FC00000, 0x4019999A, 0x3F333333, 0x3F800000,
    0x3FCCCCCD, 0x40200000, 0x3F333333, 0x3F800000,
    0x3FCCCCCD, 0x40266666, 0x3F333333, 0x3F800000,
    0x3FCCCCCD, 0x402CCCCD, 0x3F333333, 0x3F800000,
};

u32 D_09BC7040_game_task[128] = {
    0x3F19999A, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F333333, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F4CCCCD, 0x3F8147AE, 0x3F800000, 0x3F800000,
    0x3F4CCCCD, 0x3F828F5C, 0x3F800000, 0x3F800000,
    0x3F666666, 0x3F83D70A, 0x3F800000, 0x3F800000,
    0x3F666666, 0x3F851EB8, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F866666, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F87AE14, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F866666, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F8CCCCD, 0x3F800000, 0x3F800000,
    0x3F8CCCCD, 0x3F933333, 0x3F733333, 0x3F800000,
    0x3F8CCCCD, 0x3F99999A, 0x3F733333, 0x3F800000,
    0x3F99999A, 0x3FA00000, 0x3F666666, 0x3F800000,
    0x3F99999A, 0x3FA66666, 0x3F666666, 0x3F800000,
    0x3FA66666, 0x3FACCCCD, 0x3F59999A, 0x3F800000,
    0x3FA66666, 0x3FB33333, 0x3F59999A, 0x3F800000,
    0x3F800000, 0x3F99999A, 0x3F4CCCCD, 0x3F800000,
    0x3F8CCCCD, 0x3FA66666, 0x3F4CCCCD, 0x3F800000,
    0x3F8CCCCD, 0x3FB33333, 0x3F4CCCCD, 0x3F800000,
    0x3F99999A, 0x3FC00000, 0x3F4CCCCD, 0x3F800000,
    0x3F99999A, 0x3FCCCCCD, 0x3F400000, 0x3F800000,
    0x3F99999A, 0x3FD9999A, 0x3F400000, 0x3F800000,
    0x3F99999A, 0x3FE66666, 0x3F333333, 0x3F800000,
    0x3F99999A, 0x3FF33333, 0x3F333333, 0x3F800000,
    0x3FC00000, 0x40000000, 0x3F333333, 0x3F800000,
    0x3FC00000, 0x40066666, 0x3F333333, 0x3F800000,
    0x3FC00000, 0x400CCCCD, 0x3F333333, 0x3F800000,
    0x3FC00000, 0x40133333, 0x3F333333, 0x3F800000,
    0x3FC00000, 0x4019999A, 0x3F333333, 0x3F800000,
    0x3FCCCCCD, 0x40200000, 0x3F333333, 0x3F800000,
    0x3FCCCCCD, 0x40266666, 0x3F333333, 0x3F800000,
    0x3FCCCCCD, 0x402CCCCD, 0x3F333333, 0x3F800000,
};

u32 D_09BC7240_game_task[128] = {
    0x3E99999A, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3EB33333, 0x3F828F5C, 0x3F800000, 0x3F800000,
    0x3ECCCCCD, 0x3F851EB8, 0x3F800000, 0x3F800000,
    0x3EE66666, 0x3F87AE14, 0x3F800000, 0x3F800000,
    0x3EE66666, 0x3F87AE14, 0x3F800000, 0x3F800000,
    0x3F99999A, 0x3FB33333, 0x3F800000, 0x3F800000,
    0x3F19999A, 0x3F99999A, 0x3F733333, 0x3F800000,
    0x3F266666, 0x3FA66666, 0x3F733333, 0x3F800000,
    0x3F666666, 0x3FB33333, 0x3F733333, 0x3F800000,
    0x3F99999A, 0x40000000, 0x3F666666, 0x3F800000,
    0x3F8CCCCD, 0x3F99999A, 0x3F733333, 0x3F800000,
    0x3F99999A, 0x3FA00000, 0x3F666666, 0x3F800000,
    0x3F99999A, 0x3FA66666, 0x3F666666, 0x3F800000,
    0x3FC00000, 0x40000000, 0x3F4CCCCD, 0x3F800000,
    0x3FC00000, 0x40200000, 0x3F4CCCCD, 0x3F800000,
    0x3FCCCCCD, 0x40266666, 0x3F333333, 0x3F800000,
    0x3F800000, 0x3F99999A, 0x3F4CCCCD, 0x3F800000,
    0x3F8CCCCD, 0x3FA66666, 0x3F4CCCCD, 0x3F800000,
    0x3F8CCCCD, 0x3FB33333, 0x3F4CCCCD, 0x3F800000,
    0x3F99999A, 0x3FC00000, 0x3F4CCCCD, 0x3F800000,
    0x3FCCCCCD, 0x40200000, 0x3F333333, 0x3F800000,
    0x3FCCCCCD, 0x40266666, 0x3F333333, 0x3F800000,
    0x3FCCCCCD, 0x40466666, 0x3F400000, 0x3FC00000,
    0x3FD33333, 0x404CCCCD, 0x3F400000, 0x3FC00000,
    0x3FC00000, 0x40000000, 0x3F333333, 0x3F800000,
    0x3FC00000, 0x40066666, 0x3F333333, 0x3F800000,
    0x3FC00000, 0x400CCCCD, 0x3F333333, 0x3F800000,
    0x3FC00000, 0x40133333, 0x3F333333, 0x3F800000,
    0x40000000, 0x40000000, 0x3F333333, 0x3F800000,
    0x40000000, 0x40400000, 0x3F333333, 0x3F800000,
    0x40000000, 0x40600000, 0x3F333333, 0x3F800000,
    0x40000000, 0x40800000, 0x3F333333, 0x3F800000,
};

void *D_09BC7440_game_task[4] = {
    &D_09BC6E40_game_task, &D_09BC7040_game_task, &D_09BC7240_game_task, 0,
};

u32 D_09BC7450_game_task[128] = {
    0x3EB33333, 0x3F828F5C, 0x3F800000, 0x3F800000,
    0x3ECCCCCD, 0x3F851EB8, 0x3F800000, 0x3F800000,
    0x3EE66666, 0x3F87AE14, 0x3F800000, 0x3F800000,
    0x3F000000, 0x3F8CCCCD, 0x3F800000, 0x3F800000,
    0x3F19999A, 0x3F933333, 0x3F800000, 0x3F800000,
    0x3F333333, 0x3F99999A, 0x3F800000, 0x3F800000,
    0x3F4CCCCD, 0x3FA00000, 0x3F800000, 0x3F800000,
    0x3F666666, 0x3FA66666, 0x3F800000, 0x3F800000,
    0x3F733333, 0x3F99999A, 0x3F733333, 0x3F800000,
    0x3F800000, 0x3FA66666, 0x3F733333, 0x3F800000,
    0x3F866666, 0x3FB33333, 0x3F733333, 0x3F800000,
    0x3F8CCCCD, 0x3FC00000, 0x3F733333, 0x3F800000,
    0x3F933333, 0x3FCCCCCD, 0x3F733333, 0x3F800000,
    0x3F99999A, 0x3FD9999A, 0x3F733333, 0x3F800000,
    0x3FA00000, 0x3FE66666, 0x3F733333, 0x3F800000,
    0x3FA66666, 0x3FF33333, 0x3F733333, 0x3F800000,
    0x3F800000, 0x400CCCCD, 0x3F4CCCCD, 0x3FA66666,
    0x3F8CCCCD, 0x40133333, 0x3F4CCCCD, 0x3FA66666,
    0x3F99999A, 0x4019999A, 0x3F4CCCCD, 0x3FA66666,
    0x3FA66666, 0x40200000, 0x3F400000, 0x3FA66666,
    0x3FACCCCD, 0x40266666, 0x3F400000, 0x3FB33333,
    0x3FB33333, 0x402CCCCD, 0x3F400000, 0x3FB33333,
    0x3FB9999A, 0x40333333, 0x3F400000, 0x3FB33333,
    0x3FC00000, 0x4039999A, 0x3F400000, 0x3FB33333,
    0x3FE00000, 0x40600000, 0x3F333333, 0x40133333,
    0x3FE66666, 0x40633333, 0x3F333333, 0x40133333,
    0x3FECCCCD, 0x40666666, 0x3F333333, 0x40133333,
    0x3FF33333, 0x40666666, 0x3F333333, 0x40133333,
    0x3FF9999A, 0x4069999A, 0x3F333333, 0x40133333,
    0x40000000, 0x406CCCCD, 0x3F333333, 0x4019999A,
    0x40033333, 0x40700000, 0x3F333333, 0x4019999A,
    0x40066666, 0x40733333, 0x3F333333, 0x4019999A,
};

u32 D_09BC7650_game_task[128] = {
    0x3E800000, 0x3F866666, 0x3F800000, 0x3F800000,
    0x3E99999A, 0x3F8CCCCD, 0x3F800000, 0x3F800000,
    0x3EB33333, 0x3F933333, 0x3F800000, 0x3F800000,
    0x3ECCCCCD, 0x3F99999A, 0x3F800000, 0x3F800000,
    0x3EE66666, 0x3FA00000, 0x3F800000, 0x3F800000,
    0x3F0CCCCD, 0x3FA66666, 0x3F800000, 0x3F800000,
    0x3F333333, 0x3FA66666, 0x3F800000, 0x3F800000,
    0x3F19999A, 0x3FB33333, 0x3F800000, 0x3F800000,
    0x3F000000, 0x3FA66666, 0x3F733333, 0x3F800000,
    0x3F0CCCCD, 0x3FB33333, 0x3F733333, 0x3F800000,
    0x3F19999A, 0x3FC00000, 0x3F733333, 0x3F800000,
    0x3F266666, 0x3FCCCCCD, 0x3F733333, 0x3F800000,
    0x3F333333, 0x3FD9999A, 0x3F733333, 0x3F800000,
    0x3F400000, 0x3FE66666, 0x3F733333, 0x3F800000,
    0x3F4CCCCD, 0x3FF33333, 0x3F666666, 0x3F800000,
    0x3F59999A, 0x40000000, 0x3F666666, 0x3F800000,
    0x3F000000, 0x40133333, 0x3F59999A, 0x3FA66666,
    0x3F0CCCCD, 0x4019999A, 0x3F59999A, 0x3FA66666,
    0x3F19999A, 0x40200000, 0x3F59999A, 0x3FA66666,
    0x3F333333, 0x402CCCCD, 0x3F59999A, 0x3FA66666,
    0x3F400000, 0x40333333, 0x3F4CCCCD, 0x3FB33333,
    0x3F4CCCCD, 0x4039999A, 0x3F4CCCCD, 0x3FB33333,
    0x3F59999A, 0x40400000, 0x3F400000, 0x3FB33333,
    0x3F666666, 0x40466666, 0x3F400000, 0x3FB33333,
    0x3F800000, 0x406CCCCD, 0x3F333333, 0x40133333,
    0x3F866666, 0x406CCCCD, 0x3F333333, 0x40133333,
    0x3F8CCCCD, 0x406CCCCD, 0x3F333333, 0x40133333,
    0x3F933333, 0x406CCCCD, 0x3F333333, 0x40133333,
    0x3F99999A, 0x406CCCCD, 0x3F333333, 0x40133333,
    0x3FA00000, 0x406CCCCD, 0x3F333333, 0x40133333,
    0x3FA66666, 0x406CCCCD, 0x3F333333, 0x40133333,
    0x3FACCCCD, 0x40733333, 0x3F333333, 0x4019999A,
};

u32 D_09BC7850_game_task[128] = {
    0x3E4CCCCD, 0x3F666666, 0x3F800000, 0x3F800000,
    0x3E99999A, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3EB33333, 0x3F828F5C, 0x3F800000, 0x3F800000,
    0x3F4CCCCD, 0x3FA66666, 0x3F733333, 0x3F800000,
    0x3EE66666, 0x3F828F5C, 0x3F800000, 0x3F800000,
    0x3F8CCCCD, 0x400CCCCD, 0x3F800000, 0x3FA66666,
    0x3EE66666, 0x3FA66666, 0x3F733333, 0x3F800000,
    0x3F000000, 0x3FB33333, 0x3F733333, 0x3F800000,
    0x3EB33333, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3EE66666, 0x40000000, 0x3F4CCCCD, 0x3F800000,
    0x3F400000, 0x40000000, 0x3F733333, 0x3F800000,
    0x3F800000, 0x40000000, 0x3F733333, 0x3F800000,
    0x3FA00000, 0x40000000, 0x3F733333, 0x3F800000,
    0x3FC00000, 0x40000000, 0x3F733333, 0x3F800000,
    0x3FC00000, 0x40200000, 0x3F733333, 0x3F800000,
    0x3F47AE14, 0x3FA66666, 0x3F733333, 0x3F800000,
    0x3F59999A, 0x40666666, 0x3F333333, 0x40133333,
    0x3F666666, 0x40666666, 0x3F333333, 0x40133333,
    0x3F733333, 0x40666666, 0x3F333333, 0x40133333,
    0x3F933333, 0x40666666, 0x3F333333, 0x40133333,
    0x3F99999A, 0x40800000, 0x3F333333, 0x40133333,
    0x3F800000, 0x40800000, 0x3F19999A, 0x3FA66666,
    0x3FC00000, 0x40800000, 0x3F19999A, 0x3FA66666,
    0x40000000, 0x40800000, 0x3F19999A, 0x3FA66666,
    0x3F59999A, 0x40666666, 0x3F333333, 0x40133333,
    0x3F666666, 0x40666666, 0x3F333333, 0x40133333,
    0x3F733333, 0x40666666, 0x3F333333, 0x40133333,
    0x3F800000, 0x40800000, 0x3F19999A, 0x40200000,
    0x3FC00000, 0x40900000, 0x3F19999A, 0x40200000,
    0x40000000, 0x40900000, 0x3F19999A, 0x40200000,
    0x40000000, 0x40A00000, 0x3F19999A, 0x40200000,
    0x40200000, 0x40A00000, 0x3F19999A, 0x40200000,
};

void *D_09BC7A50_game_task[4] = {
    &D_09BC7450_game_task, &D_09BC7650_game_task, &D_09BC7850_game_task, 0,
};

u32 D_09BC7A60_game_task[128] = {
    0x3F800000, 0x3FE66666, 0x3F400000, 0x3F800000,
    0x3F800000, 0x40400000, 0x3F400000, 0x3FC00000,
    0x3F19999A, 0x40400000, 0x3F400000, 0x3FC00000,
    0x3EE66666, 0x40200000, 0x3F59999A, 0x3FA66666,
    0x3F800000, 0x40000000, 0x3F400000, 0x3F800000,
    0x3F800000, 0x40400000, 0x3F400000, 0x3FC00000,
    0x3F19999A, 0x40400000, 0x3F400000, 0x3FC00000,
    0x3EE66666, 0x40200000, 0x3F59999A, 0x3FA66666,
    0x3F800000, 0x40000000, 0x3F400000, 0x3F800000,
    0x3F800000, 0x40400000, 0x3F400000, 0x3FC00000,
    0x3EE66666, 0x40200000, 0x3F59999A, 0x3FA66666,
    0x3F19999A, 0x40400000, 0x3F400000, 0x3FC00000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
};

void *D_09BC7C60_game_task[4] = {
    &D_09BC7A60_game_task, &D_09BC7A60_game_task, &D_09BC7A60_game_task, 0,
};

u32 D_09BC7C70_game_task[128] = {
    0x3F333333, 0x3FA66666, 0x3F800000, 0x3F800000,
    0x3F666666, 0x3FC00000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x40333333, 0x3F800000, 0x3F800000,
    0x3F800000, 0x40600000, 0x3F400000, 0x3F800000,
    0x3F800000, 0x40600000, 0x3F400000, 0x3F800000,
    0x3F333333, 0x3FA66666, 0x3F800000, 0x3F800000,
    0x3F666666, 0x3FC00000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x400CCCCD, 0x3F59999A, 0x3F800000,
    0x3F800000, 0x40400000, 0x3F400000, 0x3F99999A,
    0x3F800000, 0x40400000, 0x3F400000, 0x3F800000,
    0x3F333333, 0x3FA66666, 0x3F800000, 0x3F800000,
    0x3EE66666, 0x40200000, 0x3F59999A, 0x3F800000,
    0x3EE66666, 0x40266666, 0x3F59999A, 0x3F800000,
    0x3F333333, 0x40466666, 0x3F4CCCCD, 0x3F800000,
    0x3F800000, 0x40800000, 0x3F4CCCCD, 0x3F800000,
    0x3F4CCCCD, 0x40266666, 0x3F400000, 0x3FC00000,
    0x3FC00000, 0x40600000, 0x3F400000, 0x40000000,
    0x3FC00000, 0x40600000, 0x3F400000, 0x40000000,
    0x3F333333, 0x400CCCCD, 0x3F400000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
};

void *D_09BC7E70_game_task[4] = {
    &D_09BC7C70_game_task, &D_09BC7C70_game_task, &D_09BC7C70_game_task, 0,
};

void *D_09BC7E80_game_task[4] = {
    D_09BC7440_game_task, D_09BC7A50_game_task, D_09BC7C60_game_task, D_09BC7E70_game_task,
};

u32 D_09BC7E90_game_task[36] = {
    0x000249F0, 0x000249F0, 0x00015F90, 0x00000002,
    0x00000003, 0x000007D0, 0x0000EA60, 0x0000EA60,
    0x00008CA0, 0x00000002, 0x00000003, 0x000003E8,
    0x00030D40, 0x00030D40, 0x0001D4C0, 0x00000002,
    0x00000003, 0x000007D0, 0x0000927C, 0x0000927C,
    0x000057E4, 0x00000003, 0x00000004, 0x000007D0,
    0x000249F0, 0x000249F0, 0x00015F90, 0x00000003,
    0x00000004, 0x000007D0, 0x000055F0, 0x000055F0,
    0x00003390, 0x00000003, 0x00000004, 0x000007D0,
};

u32 D_09BC7F20_game_task[12] = {
    0x0001D4C0, 0x0001D4C0, 0x00011940, 0x00000002,
    0x00000003, 0x000007D0, 0x00030D40, 0x00030D40,
    0x0001D4C0, 0x00000002, 0x00000003, 0x000007D0,
};

u32 D_09BC7F50_game_task[4] = {
    0x0001D4C0, 0x0001D4C0, 0x00000003, 0x00000005,
};

s32 D_09BC7F60_game_task[4] = {
    50000, 30000, 20000, 20000,
};

u32 D_09BC7F70_game_task[4] = {
    0x00000021, 0x00000014, 0x00000006, 0x00000003,
};

u32 D_09BC7F80_game_task[20] = {
    0x000000A7, 0xFFFFFFEC, 0xFFFFFFFA, 0xFFFFFFFD,
    0x000000A7, 0x00000000, 0xFFFFFFFA, 0xFFFFFFFD,
    0x0000750F, 0x0000000D, 0x00000000, 0x00000000,
    0x0000750F, 0x00000140, 0x0000005E, 0x00000003,
    0x0000750F, 0x00003A77, 0x000000C2, 0x00000005,
};

u32 D_09BC7FD0_game_task[20] = {
    0x000000A7, 0xFFFFFFEC, 0xFFFFFFFA, 0xFFFFFFFD,
    0x000000A7, 0xFFFFFFF6, 0xFFFFFFFA, 0xFFFFFFFD,
    0x0000750F, 0x0000000D, 0x00000000, 0x00000000,
    0x0000750F, 0x000000E6, 0x0000005E, 0x00000003,
    0x0000750F, 0x00000140, 0x000000C2, 0x00000005,
};

u32 D_09BC8020_game_task[20] = {
    0x000000A7, 0xFFFFFFEC, 0xFFFFFFFA, 0xFFFFFFFD,
    0x000000A7, 0xFFFFFFEC, 0xFFFFFFFA, 0xFFFFFFFD,
    0x0000750F, 0x0000000D, 0x00000000, 0x00000000,
    0x0000750F, 0x000000E6, 0x0000005E, 0x00000003,
    0x0000750F, 0x00000140, 0x000000C2, 0x00000005,
};

u32 D_09BC8070_game_task[20] = {
    0x000000A7, 0xFFFFFFEC, 0xFFFFFFFA, 0xFFFFFFFD,
    0x000000A7, 0xFFFFFFEC, 0xFFFFFFFA, 0xFFFFFFFD,
    0x0000750F, 0xFFFFFFEC, 0xFFFFFFFA, 0xFFFFFFFD,
    0x0000750F, 0x0000000D, 0x00000000, 0x00000000,
    0x0000750F, 0x000000E6, 0x0000005E, 0x00000003,
};

void *D_09BC80C0_game_task[6] = {
    &D_09BC7F70_game_task, &D_09BC7F80_game_task, &D_09BC7FD0_game_task, &D_09BC8020_game_task,
    &D_09BC8070_game_task, 0,
};

void *D_09BC80D8_game_task[6] = {
    &D_09C121B8_game_task, &D_09C121C8_game_task, &D_09C12218_game_task, &D_09C12268_game_task,
    &D_09C122B8_game_task, 0,
};

u32 D_09BC80F0_game_task[4] = {
    0x0000000A, 0x00000005, 0x00000000, 0x00000000,
};

u32 D_09BC8100_game_task[20] = {
    0x0000000A, 0xFFFFFFEC, 0xFFFFFFF6, 0xFFFFFFF6,
    0x00000014, 0xFFFFFFF6, 0xFFFFFFF6, 0xFFFFFFF6,
    0x0000001E, 0x0000001E, 0x00000000, 0x00000000,
    0x00000032, 0x00000032, 0x00000000, 0x00000000,
    0x00000064, 0x00000064, 0x00000000, 0x00000000,
};

u32 D_09BC8150_game_task[20] = {
    0x0000000A, 0xFFFFFFEC, 0xFFFFFFF6, 0xFFFFFFF6,
    0x00000014, 0xFFFFFFF6, 0xFFFFFFF6, 0xFFFFFFF6,
    0x0000001E, 0x0000001E, 0x00000000, 0x00000000,
    0x00000032, 0x00000032, 0x00000000, 0x00000000,
    0x00000064, 0x00000064, 0x00000000, 0x00000000,
};

u32 D_09BC81A0_game_task[20] = {
    0x0000000A, 0xFFFFFFEC, 0xFFFFFFF6, 0xFFFFFFF6,
    0x00000014, 0xFFFFFFF6, 0xFFFFFFF6, 0xFFFFFFF6,
    0x0000001E, 0x0000001E, 0x00000000, 0x00000000,
    0x00000032, 0x00000032, 0x00000000, 0x00000000,
    0x00000064, 0x00000064, 0x00000000, 0x00000000,
};

u32 D_09BC81F0_game_task[20] = {
    0x0000000A, 0xFFFFFFEC, 0xFFFFFFF6, 0xFFFFFFF6,
    0x00000014, 0xFFFFFFF6, 0xFFFFFFF6, 0xFFFFFFF6,
    0x0000001E, 0x0000001E, 0x00000000, 0x00000000,
    0x00000032, 0x00000032, 0x00000000, 0x00000000,
    0x00000064, 0x00000064, 0x00000000, 0x00000000,
};

void *D_09BC8240_game_task[6] = {
    &D_09BC80F0_game_task, &D_09BC8100_game_task, &D_09BC8150_game_task, &D_09BC81A0_game_task,
    &D_09BC81F0_game_task, 0,
};

void *D_09BC8258_game_task[90] = {
    0, &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task,
    &D_09BC80D8_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task,
    &D_09BC80C0_game_task, &D_09BC80D8_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task,
    &D_09BC80D8_game_task, &D_09BC80D8_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task,
    &D_09BC80D8_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task,
    &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC8240_game_task, &D_09BC80C0_game_task,
    &D_09BC80C0_game_task, &D_09BC80D8_game_task, &D_09BC80C0_game_task, &D_09BC80D8_game_task,
    &D_09BC80D8_game_task, &D_09BC80D8_game_task, &D_09BC80D8_game_task, &D_09BC80D8_game_task,
    &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80D8_game_task,
    &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task,
    &D_09BC80D8_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task,
    &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task,
    &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task,
    &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task,
    &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task,
    &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task,
    &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task,
    &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task,
    &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task,
    &D_09BC80C0_game_task, &D_09BC80D8_game_task, &D_09BC80D8_game_task, &D_09BC80C0_game_task,
    &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task,
    &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task, &D_09BC80C0_game_task,
    &D_09BC80C0_game_task, &D_09BC80C0_game_task,
};

f32 D_09BC83C0_game_task[4][4] = {
    { 300.0f, 300.0f, 300.0f, 300.0f },
    { 200.0f, 200.0f, 200.0f, 200.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
    { 700.0f, 700.0f, 700.0f, 700.0f },
};

u16 D_09BC8400_game_task[90][3] = {
    { 0xFFFF, 0xFFFF, 0xFFFF }, { 0x1839, 0x183A, 0x183B }, { 0x183C, 0x183D, 0x183E }, { 0x183F, 0x1840, 0x1841 },
    { 0x1842, 0x1843, 0x1844 }, { 0x1845, 0x1846, 0x1847 }, { 0x1848, 0x1849, 0x184A }, { 0x184B, 0x184C, 0x184D },
    { 0x184E, 0x184F, 0x1850 }, { 0x1851, 0x1852, 0x1853 }, { 0x1854, 0x1855, 0x1856 }, { 0x1839, 0x183A, 0x183B },
    { 0x1857, 0x1858, 0x1859 }, { 0x1861, 0x1860, 0x1862 }, { 0x185A, 0x185B, 0x185C }, { 0x185D, 0x185E, 0x185F },
    { 0x1861, 0x1860, 0x1862 }, { 0x1863, 0x1864, 0x1865 }, { 0x1866, 0x1867, 0x1868 }, { 0x1869, 0x186A, 0x186B },
    { 0x186C, 0x186D, 0x186E }, { 0x186F, 0x1870, 0x1871 }, { 0x1863, 0x1864, 0x1865 }, { 0x1851, 0x1852, 0x1853 },
    { 0x1869, 0x186A, 0x186B }, { 0x1872, 0x1873, 0x1874 }, { 0x185A, 0x185B, 0x185C }, { 0x1875, 0x1876, 0x1877 },
    { 0x1875, 0x1876, 0x1877 }, { 0x1878, 0x1879, 0x187A }, { 0x187C, 0x187B, 0x187D }, { 0x187E, 0x187F, 0x1880 },
    { 0xFFFF, 0xFFFF, 0xFFFF }, { 0x1881, 0x1882, 0x1883 }, { 0x1885, 0x1884, 0x1886 }, { 0x1861, 0x1860, 0x1862 },
    { 0x1887, 0x1888, 0x1889 }, { 0x1839, 0x183A, 0x183B }, { 0x1848, 0x1849, 0x184A }, { 0x186C, 0x186D, 0x186E },
    { 0x188A, 0x188B, 0x188C }, { 0x1839, 0x183A, 0x183B }, { 0x1839, 0x183A, 0x183B }, { 0x185A, 0x185B, 0x185C },
    { 0x185A, 0x185B, 0x185C }, { 0x185D, 0x185E, 0x185F }, { 0x186F, 0x1870, 0x1871 }, { 0x1863, 0x1864, 0x1865 },
    { 0x188D, 0x188E, 0x188F }, { 0x1839, 0x183A, 0x183B }, { 0x184B, 0x184C, 0x184D }, { 0x1890, 0x1891, 0x1892 },
    { 0x1893, 0x1894, 0x1895 }, { 0x1896, 0x1897, 0x1898 }, { 0x1899, 0x189A, 0x189B }, { 0x189C, 0x189D, 0x189E },
    { 0x189F, 0x18A0, 0x18A1 }, { 0x18A2, 0x18A3, 0x18A4 }, { 0x18A5, 0x18A6, 0x18A7 }, { 0x18A8, 0x18A9, 0x18AA },
    { 0x18AB, 0x18AC, 0x18AD }, { 0x18AE, 0x18AF, 0x18B0 }, { 0x18B1, 0x18B2, 0x18B3 }, { 0x18B4, 0x18B5, 0x18B6 },
    { 0x18B7, 0x18B8, 0x18B9 }, { 0x18B7, 0x18B8, 0x18B9 }, { 0x18BA, 0x18BB, 0x18BC }, { 0x188D, 0x188E, 0x188F },
    { 0x18BD, 0x18BE, 0x18BF }, { 0x18C0, 0x18C1, 0x18C2 }, { 0x18C3, 0x18C4, 0x18C5 }, { 0x18C6, 0x18C7, 0x18C8 },
    { 0xFFFF, 0xFFFF, 0xFFFF }, { 0x18BA, 0x18BB, 0x18BC }, { 0x1854, 0x1855, 0x1856 }, { 0x18C9, 0x18CA, 0x18CB },
    { 0x18CC, 0x18CD, 0x18CE }, { 0x1875, 0x1876, 0x1877 }, { 0x188A, 0x188B, 0x188C }, { 0x18D0, 0x18CF, 0x18D1 },
    { 0x18D3, 0x18D2, 0x18D4 }, { 0x18D6, 0x18D5, 0x18D7 }, { 0x18D9, 0x18D8, 0x18DA }, { 0x18DC, 0x18DB, 0x18DD },
    { 0x18DF, 0x18DE, 0x18E0 }, { 0x1893, 0x1894, 0x1895 }, { 0x188D, 0x188E, 0x188F }, { 0x188D, 0x188E, 0x188F },
    { 0x18E2, 0x18E1, 0x18E3 }, { 0x1896, 0x1897, 0x1898 },
};

u16 D_09BC861C_game_task[2] = {
    0x0000, 0x0000,
};

UnkRec10 D_09BC8620_game_task = {{10000.0f, 0.0f, 10000.0f}, 0};

UnkRec10 D_09BC8630_game_task = {{13000.0f, 0.0f, 11600.0f}, 0};

UnkRec10 D_09BC8640_game_task = {{10000.0f, 0.0f, 10000.0f}, 0};

UnkRec10 D_09BC8650_game_task = {{5170.0f, 9.0f, 6840.0f}, 0};

UnkRec40 D_09BC8660_game_task = {{
    {13000.0f, -80.0f, 18000.0f}, {13000.0f, -80.0f, 18000.0f}, {11800.0f, 1000.0f, 22000.0f},
    {14000.0f, 1700.0f, 22000.0f}, {12500.0f, 1000.0f, 22000.0f},
}, 0};

UnkRecC_A D_09BC86A0_game_task[4] = {
    {6700.0f, 0.0f, 17000.0f}, {6700.0f, 0.0f, 17000.0f}, {8500.0f, 1000.0f, 12600.0f},
    {7500.0f, 1700.0f, 11800.0f},
};

UnkRec10 D_09BC86D0_game_task = {{11700.0f, 390.0f, 12900.0f}, 0};

UnkRec10 D_09BC86E0_game_task = {{9000.0f, 735.0f, 10000.0f}, 0};

UnkRec10 D_09BC86F0_game_task = {{10500.0f, 0.0f, 12700.0f}, 0};

UnkRec10 D_09BC8700_game_task = {{11000.0f, 0.0f, 10000.0f}, 0};

UnkRec10 D_09BC8710_game_task = {{10250.0f, 0.0f, 9750.0f}, 0};

UnkRecB8 D_09BC8720_game_task = {{
    {12000.0f, 0.0f, 15000.0f}, {11800.0f, 0.0f, 14700.0f}, {9100.0f, 350.0f, 19000.0f},
    {13500.0f, 594.0f, 18900.0f}, {10700.0f, 500.0f, 21300.0f}, {10200.0f, 350.0f, 23000.0f},
    {10300.0f, 900.0f, 24300.0f}, {12600.0f, 350.0f, 29000.0f}, {16000.0f, 910.0f, 28900.0f},
    {17000.0f, 350.0f, 24000.0f}, {14300.0f, 0.0f, 25400.0f}, {8660.0f, 0.0f, 15300.0f},
    {15400.0f, 0.0f, 14300.0f}, {11700.0f, 0.0f, 24700.0f}, {15800.0f, 0.0f, 24300.0f},
}, 0};

UnkRec10 D_09BC87D8_game_task = {{12000.0f, 0.0f, 9600.0f}, 0};

UnkRecC_A D_09BC87E8_game_task[6] = {
    {21000.0f, -70.0f, 27500.0f}, {21000.0f, -70.0f, 27500.0f}, {16400.0f, 1000.0f, 22000.0f},
    {15300.0f, 1700.0f, 21000.0f}, {11300.0f, 570.0f, 22200.0f}, {12900.0f, 570.0f, 19900.0f},
};

UnkRec10 D_09BC8830_game_task = {{9500.0f, 0.0f, 9000.0f}, 0};

UnkRec40 D_09BC8840_game_task = {{
    {21000.0f, -57.0f, 23000.0f}, {21000.0f, -57.0f, 23000.0f}, {16000.0f, 1000.0f, 25000.0f},
    {14500.0f, 1700.0f, 23200.0f}, {11700.0f, 1000.0f, 22000.0f},
}, 0};

UnkRec10 D_09BC8880_game_task = {{12000.0f, 60.0f, 12000.0f}, 0};

UnkRec130 D_09BC8890_game_task = {{
    {9000.0f, 735.0f, 10000.0f}, {9122.0f, 23.0f, 9800.0f}, {7715.0f, 200.0f, 8780.0f},
    {7800.0f, 500.0f, 8200.0f}, {7300.0f, 1000.0f, 7660.0f}, {9020.0f, 1500.0f, 7600.0f},
    {8560.0f, 1800.0f, 7730.0f}, {8500.0f, 2000.0f, 7200.0f}, {7745.0f, 2506.0f, 7455.0f},
    {7535.0f, 2795.0f, 7160.0f}, {8285.0f, 3100.0f, 6050.0f}, {9880.0f, 3000.0f, 6570.0f},
    {10600.0f, 3500.0f, 5770.0f}, {10410.0f, 102.0f, 8010.0f}, {10680.0f, 295.0f, 8080.0f},
    {10340.0f, 510.0f, 7660.0f}, {10230.0f, 715.0f, 7360.0f}, {10600.0f, 805.0f, 7500.0f},
    {9770.0f, 1100.0f, 7460.0f}, {11000.0f, 1500.0f, 7650.0f}, {11060.0f, 2700.0f, 7180.0f},
    {10580.0f, 2810.0f, 7025.0f}, {10800.0f, 3010.0f, 6860.0f}, {8180.0f, 2200.0f, 7800.0f},
    {9390.0f, 2700.0f, 6530.0f},
}, 0};

UnkRec10 D_09BC89C0_game_task = {{11870.0f, 0.0f, 11650.0f}, 0};

UnkRecC_A D_09BC89D0_game_task[2] = {
    {9500.0f, 0.0f, 10400.0f}, {10000.0f, 0.0f, 10000.0f},
};

UnkRecC_A D_09BC89E8_game_task[4] = {
    {11200.0f, 880.0f, 7200.0f}, {8900.0f, -100.0f, 9250.0f}, {8400.0f, 200.0f, 7000.0f},
    {8650.0f, 300.0f, 11250.0f},
};

UnkRec28 D_09BC8A18_game_task = {{
    {11500.0f, 0.0f, 14000.0f}, {11750.0f, 0.0f, 14000.0f}, {8250.0f, 200.0f, 12000.0f},
}, 0};

UnkRec58 D_09BC8A40_game_task = {{
    {10200.0f, 0.0f, 10000.0f}, {11250.0f, 200.0f, 10750.0f}, {12000.0f, 500.0f, 10000.0f},
    {6000.0f, 500.0f, 11000.0f}, {7250.0f, 500.0f, 5500.0f}, {10000.0f, 500.0f, 6500.0f},
    {12000.0f, 1000.0f, 12000.0f},
}, 0};

UnkRec10 D_09BC8A98_game_task = {{13800.0f, 0.0f, 13300.0f}, 0};

UnkRecC_A D_09BC8AA8_game_task[2] = {
    {10250.0f, 0.0f, 9800.0f}, {10000.0f, 0.0f, 10000.0f},
};

UnkRec28 D_09BC8AC0_game_task = {{
    {10300.0f, 0.0f, 9900.0f}, {10000.0f, 0.0f, 11000.0f}, {11000.0f, 0.0f, 12000.0f},
}, 0};

UnkRecC_A D_09BC8AE8_game_task[2] = {
    {10100.0f, 750.0f, 7875.0f}, {10250.0f, 0.0f, 9750.0f},
};

UnkRec10 D_09BC8B00_game_task = {{7411.0f, -39.0f, 6116.0f}, 0};

UnkRecC_A D_09BC8B10_game_task[2] = {
    {11800.0f, 750.0f, 8900.0f}, {10000.0f, 0.0f, 10000.0f},
};

UnkRecC_A D_09BC8B28_game_task[2] = {
    {8300.0f, 0.0f, 8800.0f}, {5170.0f, 750.0f, 6850.0f},
};

UnkRec10 D_09BC8B40_game_task = {{9761.0f, 0.0f, 9537.0f}, 0};

UnkRec10 D_09BC8B50_game_task = {{10600.0f, 0.0f, 9500.0f}, 0};

UnkRecC_A D_09BC8B60_game_task[2] = {
    {8000.0f, 0.0f, 7000.0f}, {8000.0f, 0.0f, 7000.0f},
};

UnkRec28 D_09BC8B78_game_task = {{
    {8800.0f, 0.0f, 10600.0f}, {8800.0f, 0.0f, 10600.0f}, {6200.0f, 300.0f, 10700.0f},
}, 0};

UnkRec10 D_09BC8BA0_game_task = {{9150.0f, 0.0f, 10750.0f}, 0};

UnkRecC_A D_09BC8BB0_game_task[4] = {
    {9500.0f, 0.0f, 11000.0f}, {9500.0f, 0.0f, 11000.0f}, {8500.0f, 300.0f, 11500.0f},
    {8300.0f, 1550.0f, 12500.0f},
};

UnkRec88 D_09BC8BE0_game_task = {{
    {8000.0f, 0.0f, 12500.0f}, {8000.0f, 0.0f, 12500.0f}, {6800.0f, 250.0f, 10500.0f},
    {7880.0f, 500.0f, 10700.0f}, {6750.0f, 600.0f, 10200.0f}, {8250.0f, 1050.0f, 10400.0f},
    {7500.0f, 1500.0f, 9500.0f}, {10000.0f, 1150.0f, 11000.0f}, {11000.0f, 1400.0f, 10800.0f},
    {10000.0f, 3000.0f, 10300.0f}, {10000.0f, 3500.0f, 9000.0f},
}, 0};

UnkRec10 D_09BC8C68_game_task = {{13000.0f, 0.0f, 8000.0f}, 0};

UnkRec10 D_09BC8C78_game_task = {{10000.0f, 0.0f, 10000.0f}, 0};

UnkRecC_A D_09BC8C88_game_task[4] = {
    {14000.0f, 0.0f, 9000.0f}, {14000.0f, 0.0f, 9000.0f}, {16000.0f, 200.0f, 7800.0f},
    {14500.0f, 500.0f, 7000.0f},
};

UnkRec28 D_09BC8CB8_game_task = {{
    {8700.0f, 0.0f, 9000.0f}, {8700.0f, 0.0f, 9000.0f}, {6084.0f, 298.0f, 8922.0f},
}, 0};

UnkRec10 D_09BC8CE0_game_task = {{12532.0f, 0.0f, 8318.0f}, 0};

UnkRec10 D_09BC8CF0_game_task = {{13000.0f, 0.0f, 11000.0f}, 0};

UnkRec28 D_09BC8D00_game_task = {{
    {12000.0f, 0.0f, 10000.0f}, {12000.0f, 0.0f, 10000.0f}, {10100.0f, 230.0f, 11000.0f},
}, 0};

UnkRec10 D_09BC8D28_game_task = {{9300.0f, -50.0f, 8000.0f}, 0};

UnkRec10 D_09BC8D38_game_task = {{9983.0f, 0.0f, 10511.0f}, 0};

UnkRecC_A D_09BC8D48_game_task[4] = {
    {11100.0f, -20.0f, 13300.0f}, {11100.0f, -20.0f, 13300.0f}, {10360.0f, 180.0f, 4550.0f},
    {11100.0f, -20.0f, 13300.0f},
};

UnkRec10 D_09BC8D78_game_task = {{13655.0f, 0.0f, 5225.0f}, 0};

UnkRec10 D_09BC8D88_game_task = {{10000.0f, 0.0f, 10000.0f}, 0};

UnkRec10 D_09BC8D98_game_task = {{12381.0f, 0.0f, 9346.0f}, 0};

UnkRec10 D_09BC8DA8_game_task = {{9652.0f, 0.0f, 9157.0f}, 0};

UnkRec10 D_09BC8DB8_game_task = {{10750.0f, 0.0f, 10750.0f}, 0};

UnkRec28 D_09BC8DC8_game_task = {{
    {8555.0f, -30.0f, 10635.0f}, {8555.0f, -30.0f, 10635.0f}, {11875.0f, 250.0f, 14200.0f},
}, 0};

UnkRec10 D_09BC8DF0_game_task = {{10000.0f, 0.0f, 10000.0f}, 0};

UnkRec10 D_09BC8E00_game_task = {{10000.0f, 0.0f, 10000.0f}, 0};

UnkRec28 D_09BC8E10_game_task = {{
    {10000.0f, 0.0f, 10000.0f}, {10000.0f, 0.0f, 10000.0f}, {11470.0f, 500.0f, 11530.0f},
}, 0};

UnkRec10 D_09BC8E38_game_task = {{8750.0f, 0.0f, 14250.0f}, 0};

UnkRec10 D_09BC8E48_game_task = {{12248.0f, 21.0f, 11495.0f}, 0};

UnkRec10 D_09BC8E58_game_task = {{12965.0f, 30.0f, 7525.0f}, 0};

UnkRec10 D_09BC8E68_game_task = {{10000.0f, 50.0f, 9000.0f}, 0};

UnkRec28 D_09BC8E78_game_task = {{
    {10524.0f, -4.0f, 9703.0f}, {10524.0f, -4.0f, 9703.0f}, {10551.0f, 284.0f, 12027.0f},
}, 0};

UnkRec10 D_09BC8EA0_game_task = {{11260.0f, 47.0f, 10375.0f}, 0};

UnkRec10 D_09BC8EB0_game_task = {{11840.0f, 5.0f, 9510.0f}, 0};

UnkRec10 D_09BC8EC0_game_task = {{10455.0f, 30.0f, 10400.0f}, 0};

UnkRec10 D_09BC8ED0_game_task = {{6500.0f, 0.0f, 8500.0f}, 0};

UnkRec28 D_09BC8EE0_game_task = {{
    {10500.0f, 0.0f, 9000.0f}, {10500.0f, 0.0f, 9000.0f}, {10000.0f, 280.0f, 6300.0f},
}, 0};

UnkRec10 D_09BC8F08_game_task = {{9800.0f, -55.0f, 9900.0f}, 0};

UnkRec10 D_09BC8F18_game_task = {{9900.0f, -15.0f, 9800.0f}, 0};

UnkRec10 D_09BC8F28_game_task = {{9830.0f, 0.0f, 7300.0f}, 0};

UnkRec10 D_09BC8F38_game_task = {{11260.0f, 0.0f, 8500.0f}, 0};

UnkRec10 D_09BC8F48_game_task = {{14780.0f, 0.0f, 8800.0f}, 0};

UnkRec10 D_09BC8F58_game_task = {{9800.0f, -50.0f, 9450.0f}, 0};

UnkRec10 D_09BC8F68_game_task = {{7835.0f, 0.0f, 11000.0f}, 0};

UnkRec10 D_09BC8F78_game_task = {{6680.0f, 0.0f, 9620.0f}, 0};

UnkRec10 D_09BC8F88_game_task = {{7300.0f, -7.0f, 11000.0f}, 0};

UnkRec10 D_09BC8F98_game_task = {{11600.0f, 0.0f, 7000.0f}, 0};

UnkRec10 D_09BC8FA8_game_task = {{7800.0f, 2.0f, 11930.0f}, 0};

UnkRec10 D_09BC8FB8_game_task = {{11750.0f, 0.0f, 9750.0f}, 0};

UnkRec10 D_09BC8FC8_game_task = {{11500.0f, 0.0f, 12500.0f}, 0};

UnkRec10 D_09BC8FD8_game_task = {{9160.0f, -80.0f, 9160.0f}, 0};

UnkRec10 D_09BC8FE8_game_task = {{14000.0f, 0.0f, 10000.0f}, 0};

UnkRec10 D_09BC8FF8_game_task = {{7750.0f, 0.0f, 11640.0f}, 0};

UnkRec10 D_09BC9008_game_task = {{9167.0f, 0.0f, 5086.0f}, 0};

UnkRec10 D_09BC9018_game_task = {{9950.0f, -90.0f, 9460.0f}, 0};

UnkRec10 D_09BC9028_game_task = {{10340.0f, -90.0f, 8740.0f}, 0};

UnkRecC_A D_09BC9038_game_task[6] = {
    {11310.0f, 0.0f, 12116.0f}, {11310.0f, 0.0f, 12116.0f}, {6626.0f, 800.0f, 14160.0f},
    {7575.0f, 800.0f, 16827.0f}, {8561.0f, 1300.0f, 17372.0f}, {10115.0f, 1700.0f, 17883.0f},
};

UnkRec10 D_09BC9080_game_task = {{8612.0f, 0.0f, 10991.0f}, 0};

UnkRecC_A D_09BC9090_game_task[2] = {
    {9000.0f, 0.0f, 10500.0f}, {10000.0f, 652.0f, 7500.0f},
};

UnkRec10 D_09BC90A8_game_task = {{11000.0f, 0.0f, 10000.0f}, 0};

UnkRec10 D_09BC90B8_game_task = {{10000.0f, 0.0f, 10500.0f}, 0};

UnkRec10 D_09BC90C8_game_task = {{9000.0f, 0.0f, 9000.0f}, 0};

UnkRec10 D_09BC90D8_game_task = {{10450.0f, 7.0f, 6950.0f}, 0};

UnkRec10 D_09BC90E8_game_task = {{10000.0f, 0.0f, 14500.0f}, 0};

UnkRec10 D_09BC90F8_game_task = {{10000.0f, 0.0f, 10000.0f}, 0};

UnkRec10 D_09BC9108_game_task = {{10000.0f, 0.0f, 10000.0f}, 0};

UnkRec10 D_09BC9118_game_task = {{10754.0f, 0.0f, 8993.0f}, 0};

UnkRec10 D_09BC9128_game_task = {{10100.0f, 9.0f, 9300.0f}, 0};

UnkRec10 D_09BC9138_game_task = {{10000.0f, 0.0f, 10000.0f}, 0};

UnkRec10 D_09BC9148_game_task = {{10500.0f, 0.0f, 11000.0f}, 0};

UnkRec10 D_09BC9158_game_task = {{10000.0f, 0.0f, 10700.0f}, 0};

UnkRec10 D_09BC9168_game_task = {{6000.0f, 0.0f, 7000.0f}, 0};

UnkRec10 D_09BC9178_game_task = {{9600.0f, 0.0f, 10400.0f}, 0};

UnkRec10 D_09BC9188_game_task = {{10000.0f, 0.0f, 10000.0f}, 0};

UnkRec10 D_09BC9198_game_task = {{9000.0f, 0.0f, 7000.0f}, 0};

UnkRecC_A D_09BC91A8_game_task[2] = {
    {10000.0f, 0.0f, 10000.0f}, {10000.0f, 0.0f, 10000.0f},
};

UnkRecC_A D_09BC91C0_game_task[2] = {
    {10000.0f, 0.0f, 10000.0f}, {10000.0f, 0.0f, 10000.0f},
};

UnkRecC_A D_09BC91D8_game_task[2] = {
    {10000.0f, 0.0f, 10000.0f}, {10000.0f, 0.0f, 10000.0f},
};

UnkRec10 D_09BC91F0_game_task = {{10600.0f, 10.0f, 8850.0f}, 0};

UnkRec10 D_09BC9200_game_task = {{10500.0f, 50.0f, 11216.0f}, 0};

UnkRec10 D_09BC9210_game_task = {{9630.0f, 10.0f, 10000.0f}, 0};

UnkRec10 D_09BC9220_game_task = {{10000.0f, 0.0f, 10000.0f}, 0};

UnkRec10 D_09BC9230_game_task = {{6363.0f, 10.0f, 5659.0f}, 0};

UnkRec10 D_09BC9240_game_task = {{14000.0f, 16.0f, 12000.0f}, 0};

UnkRec10 D_09BC9250_game_task = {{10000.0f, 0.0f, 10000.0f}, 0};

UnkRec10 D_09BC9260_game_task = {{10000.0f, 0.0f, 10000.0f}, 0};

UnkRec10 D_09BC9270_game_task = {{5320.0f, 0.0f, 8950.0f}, 0};

UnkRec10 D_09BC9280_game_task = {{8250.0f, 0.0f, 7820.0f}, 0};

UnkRec10 D_09BC9290_game_task = {{1153.0f, 0.0f, 7399.0f}, 0};

UnkRec10 D_09BC92A0_game_task = {{10760.0f, -22.0f, 5645.0f}, 0};

UnkRec10 D_09BC92B0_game_task = {{11000.0f, 0.0f, 11000.0f}, 0};

UnkRec10 D_09BC92C0_game_task = {{10030.0f, 0.0f, 10500.0f}, 0};

UnkRec10 D_09BC92D0_game_task = {{12858.6f, -215.4f, 13054.3f}, 0};

UnkRec10 D_09BC92E0_game_task = {{8000.0f, 0.0f, 7000.0f}, 0};

UnkRec10 D_09BC92F0_game_task = {{10980.0f, 0.0f, 9510.0f}, 0};

UnkRec10 D_09BC9300_game_task = {{10000.0f, 0.0f, 10000.0f}, 0};

UnkRec10 D_09BC9310_game_task = {{10000.0f, 0.0f, 9500.0f}, 0};

UnkRec10 D_09BC9320_game_task = {{11800.0f, 0.0f, 12500.0f}, 0};

UnkRec10 D_09BC9330_game_task = {{10000.0f, 0.0f, 8000.0f}, 0};

UnkRec10 D_09BC9340_game_task = {{10000.0f, 0.0f, 11000.0f}, 0};

UnkRec10 D_09BC9350_game_task = {{10500.0f, 0.0f, 7500.0f}, 0};

UnkRec10 D_09BC9360_game_task = {{9500.0f, 0.0f, 9800.0f}, 0};

UnkRec10 D_09BC9370_game_task = {{9500.0f, 0.0f, 9800.0f}, 0};

UnkRec10 D_09BC9380_game_task = {{11540.0f, 176.0f, 9230.0f}, 0};

UnkRec10 D_09BC9390_game_task = {{9160.0f, 0.0f, 9700.0f}, 0};

UnkRec10 D_09BC93A0_game_task = {{9530.0f, 19.0f, 8200.0f}, 0};

UnkRec10 D_09BC93B0_game_task = {{12800.0f, 0.0f, 12680.0f}, 0};

UnkRec10 D_09BC93C0_game_task = {{8900.0f, 0.0f, 11400.0f}, 0};

UnkRec10 D_09BC93D0_game_task = {{9700.0f, 0.0f, 10100.0f}, 0};

UnkRec10 D_09BC93E0_game_task = {{9700.0f, 75.0f, 9325.0f}, 0};

UnkRec8_A D_09BC93F0_game_task[212] = {
    {2, 1, &D_09BC8CE0_game_task}, {3, 1, &D_09BC8CF0_game_task}, {4, 1, &D_09BC8D00_game_task},
    {5, 1, &D_09BC8D28_game_task}, {6, 1, &D_09BC8620_game_task}, {8, 1, &D_09BC8630_game_task},
    {9, 1, &D_09BC8640_game_task}, {10, 1, &D_09BC8650_game_task}, {11, 5, &D_09BC8660_game_task},
    {12, 4, D_09BC86A0_game_task}, {14, 1, &D_09BC86D0_game_task}, {15, 1, &D_09BC86E0_game_task},
    {18, 1, &D_09BC8D38_game_task}, {19, 1, D_09BC8D48_game_task}, {20, 1, &D_09BC86F0_game_task},
    {21, 1, &D_09BC8700_game_task}, {22, 1, &D_09BC8D78_game_task}, {23, 1, &D_09BC8D88_game_task},
    {24, 1, &D_09BC8710_game_task}, {25, 15, &D_09BC8720_game_task}, {26, 1, &D_09BC8D98_game_task},
    {27, 1, &D_09BC87D8_game_task}, {28, 6, D_09BC87E8_game_task}, {29, 1, &D_09BC8830_game_task},
    {30, 5, &D_09BC8840_game_task}, {31, 1, &D_09BC8880_game_task}, {32, 25, &D_09BC8890_game_task},
    {33, 1, &D_09BC89C0_game_task}, {34, 2, D_09BC89D0_game_task}, {35, 4, D_09BC89E8_game_task},
    {36, 3, &D_09BC8A18_game_task}, {37, 7, &D_09BC8A40_game_task}, {38, 1, &D_09BC8A98_game_task},
    {39, 2, D_09BC8AA8_game_task}, {40, 2, &D_09BC8AC0_game_task}, {41, 2, D_09BC8AE8_game_task},
    {42, 1, &D_09BC8B00_game_task}, {43, 2, D_09BC8B10_game_task}, {44, 1, &D_09BC8F08_game_task},
    {47, 1, &D_09BC8E58_game_task}, {48, 1, &D_09BC8E68_game_task}, {49, 3, &D_09BC8E78_game_task},
    {50, 1, &D_09BC8EA0_game_task}, {51, 1, &D_09BC8EB0_game_task}, {52, 1, &D_09BC8EC0_game_task},
    {53, 1, &D_09BC8ED0_game_task}, {55, 3, &D_09BC8EE0_game_task}, {56, 2, D_09BC8B28_game_task},
    {57, 3, &D_09BC8B78_game_task}, {59, 1, &D_09BC8F98_game_task}, {60, 1, &D_09BC8FA8_game_task},
    {61, 1, &D_09BC8FB8_game_task}, {62, 1, &D_09BC8FC8_game_task}, {63, 1, &D_09BC8FD8_game_task},
    {64, 1, &D_09BC8FE8_game_task}, {65, 1, &D_09BC8FF8_game_task}, {66, 1, &D_09BC8BA0_game_task},
    {67, 1, &D_09BC8F18_game_task}, {68, 1, &D_09BC8F28_game_task}, {69, 1, &D_09BC8F38_game_task},
    {70, 1, &D_09BC8F48_game_task}, {71, 1, &D_09BC8F58_game_task}, {72, 1, &D_09BC8F68_game_task},
    {73, 1, &D_09BC8F78_game_task}, {75, 1, &D_09BC8F88_game_task}, {76, 1, &D_09BC9018_game_task},
    {77, 1, &D_09BC9028_game_task}, {78, 1, &D_09BC9018_game_task}, {79, 1, &D_09BC9028_game_task},
    {80, 1, &D_09BC8B40_game_task}, {82, 1, &D_09BC8B50_game_task}, {88, 2, D_09BC8B60_game_task},
    {90, 3, &D_09BC8B78_game_task}, {91, 1, &D_09BC8BA0_game_task}, {94, 4, D_09BC8BB0_game_task},
    {95, 11, &D_09BC8BE0_game_task}, {96, 1, &D_09BC8C68_game_task}, {97, 1, &D_09BC8C78_game_task},
    {99, 4, D_09BC8C88_game_task}, {100, 3, &D_09BC8CB8_game_task}, {103, 4, D_09BC8BB0_game_task},
    {104, 11, &D_09BC8BE0_game_task}, {105, 1, &D_09BC8C68_game_task}, {106, 1, &D_09BC8C78_game_task},
    {108, 4, D_09BC8C88_game_task}, {109, 3, &D_09BC8CB8_game_task}, {111, 1, &D_09BC8CE0_game_task},
    {112, 1, &D_09BC8CF0_game_task}, {113, 1, &D_09BC8D00_game_task}, {114, 1, &D_09BC8D28_game_task},
    {115, 1, &D_09BC8D38_game_task}, {116, 1, D_09BC8D48_game_task}, {117, 1, &D_09BC8D78_game_task},
    {118, 1, &D_09BC8D88_game_task}, {119, 1, &D_09BC8D98_game_task}, {120, 1, &D_09BC8DA8_game_task},
    {122, 1, &D_09BC8DB8_game_task}, {123, 3, &D_09BC8DC8_game_task}, {124, 1, &D_09BC8DF0_game_task},
    {126, 1, &D_09BC8E00_game_task}, {127, 3, &D_09BC8E10_game_task}, {128, 1, &D_09BC8E38_game_task},
    {129, 1, &D_09BC8E48_game_task}, {138, 1, &D_09BC8E48_game_task}, {141, 1, &D_09BC8E58_game_task},
    {142, 1, &D_09BC8E68_game_task}, {143, 3, &D_09BC8E78_game_task}, {144, 1, &D_09BC8EA0_game_task},
    {145, 1, &D_09BC8EB0_game_task}, {146, 1, &D_09BC8EC0_game_task}, {147, 1, &D_09BC8ED0_game_task},
    {149, 3, &D_09BC8EE0_game_task}, {150, 2, D_09BC8B28_game_task}, {152, 1, &D_09BC8F08_game_task},
    {153, 1, &D_09BC8F18_game_task}, {154, 1, &D_09BC8F28_game_task}, {155, 1, &D_09BC8F38_game_task},
    {156, 1, &D_09BC8F48_game_task}, {157, 1, &D_09BC8F58_game_task}, {158, 1, &D_09BC8F68_game_task},
    {159, 1, &D_09BC8F78_game_task}, {160, 1, &D_09BC8F88_game_task}, {162, 1, &D_09BC8F98_game_task},
    {163, 1, &D_09BC8FA8_game_task}, {164, 1, &D_09BC8FB8_game_task}, {165, 1, &D_09BC8FC8_game_task},
    {166, 1, &D_09BC8FD8_game_task}, {167, 1, &D_09BC8FE8_game_task}, {168, 1, &D_09BC8FF8_game_task},
    {169, 1, &D_09BC9008_game_task}, {76, 1, &D_09BC9018_game_task}, {77, 1, &D_09BC9028_game_task},
    {78, 1, &D_09BC9018_game_task}, {79, 1, &D_09BC9028_game_task}, {176, 6, D_09BC9038_game_task},
    {177, 1, &D_09BC9080_game_task}, {178, 3, D_09BC9090_game_task}, {180, 6, D_09BC9038_game_task},
    {181, 1, &D_09BC9080_game_task}, {182, 3, D_09BC9090_game_task}, {184, 1, &D_09BC8700_game_task},
    {185, 13, &D_09BC8890_game_task}, {186, 1, &D_09BC89C0_game_task}, {187, 2, D_09BC89D0_game_task},
    {188, 4, D_09BC89E8_game_task}, {189, 3, &D_09BC8A18_game_task}, {190, 7, &D_09BC8A40_game_task},
    {191, 1, &D_09BC8A98_game_task}, {192, 2, D_09BC8AA8_game_task}, {193, 2, &D_09BC8AC0_game_task},
    {194, 2, D_09BC8AE8_game_task}, {195, 1, &D_09BC8B00_game_task}, {196, 2, D_09BC8B10_game_task},
    {201, 1, &D_09BC90A8_game_task}, {202, 1, &D_09BC90B8_game_task}, {203, 1, &D_09BC90C8_game_task},
    {204, 1, &D_09BC90D8_game_task}, {205, 1, &D_09BC90E8_game_task}, {206, 1, &D_09BC9128_game_task},
    {207, 1, &D_09BC9138_game_task}, {208, 1, &D_09BC9148_game_task}, {209, 1, &D_09BC9158_game_task},
    {210, 1, &D_09BC9168_game_task}, {211, 1, &D_09BC9198_game_task}, {212, 1, &D_09BC9188_game_task},
    {213, 2, D_09BC91A8_game_task}, {214, 2, D_09BC91C0_game_task}, {215, 2, D_09BC91D8_game_task},
    {217, 1, &D_09BC91F0_game_task}, {218, 1, &D_09BC9200_game_task}, {219, 1, &D_09BC9210_game_task},
    {220, 1, &D_09BC9220_game_task}, {221, 1, &D_09BC9230_game_task}, {222, 1, &D_09BC9240_game_task},
    {223, 1, &D_09BC9250_game_task}, {225, 1, &D_09BC90F8_game_task}, {226, 1, &D_09BC9108_game_task},
    {227, 1, &D_09BC9118_game_task}, {228, 1, &D_09BC9178_game_task}, {229, 1, &D_09BC92F0_game_task},
    {230, 1, &D_09BC9300_game_task}, {231, 1, &D_09BC9310_game_task}, {232, 1, &D_09BC9320_game_task},
    {233, 1, &D_09BC9330_game_task}, {234, 1, &D_09BC9340_game_task}, {235, 1, &D_09BC9350_game_task},
    {236, 1, &D_09BC9370_game_task}, {237, 1, &D_09BC9360_game_task}, {238, 1, &D_09BC9260_game_task},
    {239, 1, &D_09BC9270_game_task}, {240, 1, &D_09BC9280_game_task}, {241, 1, &D_09BC9290_game_task},
    {242, 1, &D_09BC92A0_game_task}, {243, 1, &D_09BC92B0_game_task}, {244, 1, &D_09BC92C0_game_task},
    {245, 1, &D_09BC92D0_game_task}, {246, 1, &D_09BC92E0_game_task}, {248, 1, &D_09BC9380_game_task},
    {249, 1, &D_09BC9390_game_task}, {251, 1, &D_09BC93A0_game_task}, {252, 1, &D_09BC93B0_game_task},
    {253, 1, &D_09BC93C0_game_task}, {254, 1, &D_09BC93D0_game_task}, {255, 1, &D_09BC93E0_game_task},
    {258, 1, &D_09BC9380_game_task}, {259, 1, &D_09BC9390_game_task}, {261, 1, &D_09BC93A0_game_task},
    {262, 1, &D_09BC93B0_game_task}, {263, 1, &D_09BC93C0_game_task}, {264, 1, &D_09BC93D0_game_task},
    {265, 1, &D_09BC93E0_game_task}, {-1, 0, 0},
};

UnkRecC_A D_09BC9A90_game_task[4] = {
    {7000.0f, 8800.0f, 6200.0f}, {12300.0f, 9200.0f, 7500.0f}, {11600.0f, 8800.0f, 12400.0f},
    {7300.0f, 8500.0f, 13000.0f},
};

UnkRecC_A D_09BC9AC0_game_task[4] = {
    {5400.0f, 1800.0f, 8800.0f}, {20000.0f, 1800.0f, 8800.0f}, {20000.0f, 1800.0f, 24800.0f},
    {5400.0f, 1800.0f, 24800.0f},
};

UnkRecC_A D_09BC9AF0_game_task[4] = {
    {9000.0f, 2400.0f, 5850.0f}, {13650.0f, 2400.0f, 7000.0f}, {12510.0f, 2400.0f, 13000.0f},
    {6250.0f, 2400.0f, 11750.0f},
};

UnkRecC_A D_09BC9B20_game_task[4] = {
    {8280.0f, 2400.0f, 6800.0f}, {13170.0f, 2400.0f, 7760.0f}, {13300.0f, 2400.0f, 12500.0f},
    {7800.0f, 2400.0f, 12660.0f},
};

UnkRecC_A D_09BC9B50_game_task[4] = {
    {10000.0f, 3000.0f, 2000.0f}, {12000.0f, 3000.0f, 10000.0f}, {10000.0f, 3000.0f, 18500.0f},
    {8000.0f, 3000.0f, 10000.0f},
};

UnkRecC_A D_09BC9B80_game_task[4] = {
    {5400.0f, 1000.0f, 6000.0f}, {5400.0f, 1000.0f, 16000.0f}, {18000.0f, 1000.0f, 16000.0f},
    {18000.0f, 1000.0f, 6000.0f},
};

UnkRecC_A D_09BC9BB0_game_task[4] = {
    {5400.0f, 2000.0f, 6300.0f}, {5400.0f, 2000.0f, 23000.0f}, {18000.0f, 2000.0f, 23000.0f},
    {18000.0f, 2000.0f, 6300.0f},
};

UnkRecC_A D_09BC9BE0_game_task[4] = {
    {7300.0f, 5000.0f, 5600.0f}, {13400.0f, 5000.0f, 5600.0f}, {13400.0f, 5000.0f, 12100.0f},
    {7300.0f, 5000.0f, 12100.0f},
};

UnkRecC_A D_09BC9C10_game_task[4] = {
    {9300.0f, 5000.0f, 5500.0f}, {15400.0f, 5000.0f, 5500.0f}, {15400.0f, 5000.0f, 12000.0f},
    {9300.0f, 5000.0f, 12000.0f},
};

UnkRecC_A D_09BC9C40_game_task[4] = {
    {14875.0f, 3000.0f, 13875.0f}, {14875.0f, 3000.0f, 5124.0f}, {6124.0f, 3000.0f, 5124.0f},
    {6124.0f, 3000.0f, 13875.0f},
};

UnkRecC_A D_09BC9C70_game_task[4] = {
    {9000.0f, 3000.0f, 19000.0f}, {18000.0f, 4000.0f, 15000.0f}, {10000.0f, 5000.0f, 11000.0f},
    {1000.0f, 4000.0f, 15000.0f},
};

UnkRecC_A D_09BC9CA0_game_task[4] = {
    {1000.0f, 2000.0f, 1000.0f}, {15000.0f, 3000.0f, 1000.0f}, {19000.0f, 3000.0f, 19000.0f},
    {1000.0f, 2000.0f, 19000.0f},
};

UnkRecC_A D_09BC9CD0_game_task[4] = {
    {1594.0f, 3033.0f, 3882.0f}, {1594.0f, 1404.0f, 14054.0f}, {17270.0f, 1404.0f, 14054.0f},
    {17270.0f, 3033.0f, 3882.0f},
};

UnkRecC_A D_09BC9D00_game_task[4] = {
    {5000.0f, 2000.0f, 7000.0f}, {18000.0f, 2000.0f, 6000.0f}, {19000.0f, 2000.0f, 19000.0f},
    {8000.0f, 2000.0f, 18000.0f},
};

UnkRecC_A D_09BC9D30_game_task[4] = {
    {1594.0f, 3033.0f, 3882.0f}, {1594.0f, 1404.0f, 14054.0f}, {17270.0f, 1404.0f, 14054.0f},
    {17270.0f, 3033.0f, 3882.0f},
};

UnkRecC_A D_09BC9D60_game_task[4] = {
    {12000.0f, 2000.0f, 7600.0f}, {9700.0f, 2000.0f, 13000.0f}, {16500.0f, 2000.0f, 15000.0f},
    {18600.0f, 2000.0f, 9000.0f},
};

UnkRecC_A D_09BC9D90_game_task[4] = {
    {20400.0f, 2500.0f, 1150.0f}, {30400.0f, 2500.0f, 11800.0f}, {21150.0f, 2500.0f, 26500.0f},
    {13200.0f, 2500.0f, 12600.0f},
};

UnkRecC_A D_09BC9DC0_game_task[4] = {
    {1000.0f, 2000.0f, 8000.0f}, {10000.0f, 2000.0f, 1000.0f}, {19000.0f, 2000.0f, 8000.0f},
    {10000.0f, 2000.0f, 19000.0f},
};

UnkRecC_A D_09BC9DF0_game_task[4] = {
    {1000.0f, 2000.0f, 8000.0f}, {5000.0f, 2000.0f, 1000.0f}, {13000.0f, 4000.0f, 10000.0f},
    {5000.0f, 2000.0f, 19000.0f},
};

UnkRecC_A D_09BC9E20_game_task[4] = {
    {2310.0f, 1080.0f, 2976.0f}, {2310.0f, 1080.0f, 14829.0f}, {20809.0f, 1080.0f, 14829.0f},
    {20809.0f, 1080.0f, 2976.0f},
};

UnkRecC_A D_09BC9E50_game_task[4] = {
    {10000.0f, 5000.0f, 1000.0f}, {18000.0f, 3000.0f, 5000.0f}, {10000.0f, 2000.0f, 19000.0f},
    {4000.0f, 5000.0f, 15000.0f},
};

UnkRecC_A D_09BC9E80_game_task[4] = {
    {13620.0f, 2000.0f, 6375.0f}, {11220.0f, 2000.0f, 2975.0f}, {8370.0f, 2000.0f, 3375.0f},
    {8920.0f, 2000.0f, 7550.0f},
};

UnkRecC_A D_09BC9EB0_game_task[4] = {
    {1000.0f, 2000.0f, 1000.0f}, {19000.0f, 2000.0f, 1000.0f}, {19000.0f, 2000.0f, 19000.0f},
    {1000.0f, 2000.0f, 19000.0f},
};

UnkRecC_A D_09BC9EE0_game_task[4] = {
    {3000.0f, 5500.0f, 10600.0f}, {15000.0f, 3500.0f, 10600.0f}, {15000.0f, 3500.0f, 3000.0f},
    {6000.0f, 3500.0f, 3000.0f},
};

UnkRecC_A D_09BC9F10_game_task[4] = {
    {5000.0f, 2000.0f, 12000.0f}, {10000.0f, 2000.0f, 7000.0f}, {19000.0f, 2000.0f, 12000.0f},
    {13000.0f, 2000.0f, 18000.0f},
};

UnkRecC_A D_09BC9F40_game_task[4] = {
    {12500.0f, 4000.0f, 5000.0f}, {12500.0f, 4000.0f, 15500.0f}, {17500.0f, 4000.0f, 15500.0f},
    {17500.0f, 4000.0f, 5000.0f},
};

UnkRecC_A D_09BC9F70_game_task[4] = {
    {15925.0f, 2000.0f, 11550.0f}, {4225.0f, 2000.0f, 11550.0f}, {2650.0f, 2000.0f, 17475.0f},
    {17150.0f, 2000.0f, 17900.0f},
};

UnkRecC_A D_09BC9FA0_game_task[4] = {
    {2664.0f, 1520.0f, 11466.0f}, {2664.0f, 1520.0f, 16270.0f}, {18364.0f, 1520.0f, 16270.0f},
    {18364.0f, 1520.0f, 11466.0f},
};

UnkRecC_A D_09BC9FD0_game_task[4] = {
    {13536.0f, 2000.0f, 6464.0f}, {6464.0f, 2000.0f, 6464.0f}, {6464.0f, 2000.0f, 13536.0f},
    {13536.0f, 2000.0f, 13536.0f},
};

UnkRecC_A D_09BCA000_game_task[4] = {
    {16575.0f, 2030.0f, 3875.0f}, {16575.0f, 2030.0f, 14825.0f}, {5600.0f, 2030.0f, 12025.0f},
    {6675.0f, 2030.0f, 3300.0f},
};

UnkRecC_A D_09BCA030_game_task[4] = {
    {9500.0f, 2000.0f, 13500.0f}, {4500.0f, 2000.0f, 10000.0f}, {8500.0f, 2000.0f, 4000.0f},
    {14000.0f, 2000.0f, 8500.0f},
};

UnkRecC_A D_09BCA060_game_task[4] = {
    {5310.0f, 7616.0f, 4347.0f}, {5310.0f, 7616.0f, 14347.0f}, {15310.0f, 7616.0f, 14347.0f},
    {15310.0f, 7616.0f, 4347.0f},
};

UnkRecC_A D_09BCA090_game_task[4] = {
    {8200.0f, 2000.0f, 6425.0f}, {17800.0f, 2000.0f, 4625.0f}, {17225.0f, 2000.0f, 13350.0f},
    {11075.0f, 2000.0f, 16425.0f},
};

UnkRecC_A D_09BCA0C0_game_task[4] = {
    {6125.0f, 3530.0f, 5625.0f}, {15950.0f, 3030.0f, 7100.0f}, {14850.0f, 3030.0f, 14625.0f},
    {6050.0f, 3530.0f, 14625.0f},
};

UnkRecC_A D_09BCA0F0_game_task[4] = {
    {7220.0f, 2000.0f, 11000.0f}, {10630.0f, 2000.0f, 13200.0f}, {13120.0f, 2000.0f, 8770.0f},
    {8420.0f, 2000.0f, 7000.0f},
};

UnkRecC_A D_09BCA120_game_task[4] = {
    {6375.0f, 2000.0f, 3600.0f}, {13875.0f, 2000.0f, 6400.0f}, {13875.0f, 2000.0f, 13275.0f},
    {6300.0f, 2000.0f, 11650.0f},
};

UnkRecC_A D_09BCA150_game_task[4] = {
    {10100.0f, 2000.0f, 5000.0f}, {14050.0f, 2000.0f, 8450.0f}, {10500.0f, 2000.0f, 12950.0f},
    {4800.0f, 2000.0f, 9175.0f},
};

UnkRecC_A D_09BCA180_game_task[4] = {
    {6120.0f, 3000.0f, 5100.0f}, {13500.0f, 3000.0f, 4830.0f}, {13900.0f, 3000.0f, 11450.0f},
    {6180.0f, 3000.0f, 11850.0f},
};

UnkRecC_A D_09BCA1B0_game_task[4] = {
    {9700.0f, 2000.0f, 4900.0f}, {14000.0f, 2000.0f, 8950.0f}, {10125.0f, 2000.0f, 13775.0f},
    {4075.0f, 2000.0f, 10150.0f},
};

UnkRecC_A D_09BCA1E0_game_task[4] = {
    {4466.0f, 1013.0f, 5506.0f}, {4466.0f, 1013.0f, 13863.0f}, {13060.0f, 1013.0f, 13863.0f},
    {13060.0f, 1013.0f, 5506.0f},
};

UnkRecC_A D_09BCA210_game_task[4] = {
    {4002.0f, 1883.0f, 7236.0f}, {4002.0f, 1883.0f, 14365.0f}, {14002.0f, 1883.0f, 14365.0f},
    {14002.0f, 1883.0f, 7236.0f},
};

UnkRecC_A D_09BCA240_game_task[4] = {
    {8400.0f, 2500.0f, 6400.0f}, {5800.0f, 2500.0f, 14000.0f}, {11000.0f, 2000.0f, 18000.0f},
    {14000.0f, 2500.0f, 13000.0f},
};

UnkRecC_A D_09BCA270_game_task[4] = {
    {12000.0f, 2500.0f, 5000.0f}, {5000.0f, 2000.0f, 10000.0f}, {12000.0f, 2300.0f, 17500.0f},
    {15000.0f, 2300.0f, 12000.0f},
};

UnkRecC_A D_09BCA2A0_game_task[4] = {
    {10000.0f, 2500.0f, 800.0f}, {1900.0f, 2000.0f, 10000.0f}, {10000.0f, 2000.0f, 18000.0f},
    {18000.0f, 2500.0f, 10000.0f},
};

UnkRecC_A D_09BCA2D0_game_task[4] = {
    {10000.0f, 2000.0f, 2200.0f}, {6500.0f, 2000.0f, 4500.0f}, {10000.0f, 1800.0f, 8500.0f},
    {12800.0f, 2000.0f, 4500.0f},
};

UnkRecC_A D_09BCA300_game_task[4] = {
    {14091.0f, 4000.0f, 9696.0f}, {7559.0f, 4000.0f, 9696.0f}, {7559.0f, 4000.0f, 14580.0f},
    {14091.0f, 4000.0f, 14580.0f},
};

UnkRecC_A D_09BCA330_game_task[4] = {
    {12521.0f, 3000.0f, 8268.0f}, {7242.0f, 3000.0f, 8268.0f}, {7242.0f, 3000.0f, 12511.0f},
    {12521.0f, 3000.0f, 12511.0f},
};

UnkRecC_A D_09BCA360_game_task[4] = {
    {8000.0f, 1250.0f, 6000.0f}, {8000.0f, 1250.0f, 10000.0f}, {14000.0f, 1250.0f, 10000.0f},
    {14000.0f, 1250.0f, 6000.0f},
};

UnkRecC_A D_09BCA390_game_task[4] = {
    {6500.0f, 1250.0f, 8000.0f}, {11000.0f, 1250.0f, 14000.0f}, {13000.0f, 1250.0f, 12000.0f},
    {9000.0f, 1250.0f, 6500.0f},
};

UnkRecC_A D_09BCA3C0_game_task[4] = {
    {8500.0f, 3500.0f, 6500.0f}, {8500.0f, 3500.0f, 12500.0f}, {14000.0f, 3500.0f, 12500.0f},
    {14000.0f, 3500.0f, 6500.0f},
};

UnkRecC_A D_09BCA3F0_game_task[4] = {
    {8000.0f, 1750.0f, 7000.0f}, {8000.0f, 1750.0f, 13000.0f}, {12000.0f, 1750.0f, 13000.0f},
    {12000.0f, 1750.0f, 7000.0f},
};

UnkRecC_A D_09BCA420_game_task[4] = {
    {2100.0f, 2300.0f, 3400.0f}, {2100.0f, 2300.0f, 18000.0f}, {17400.0f, 2300.0f, 18000.0f},
    {17400.0f, 2300.0f, 3400.0f},
};

UnkRecC_A D_09BCA450_game_task[4] = {
    {8900.0f, 1500.0f, 10100.0f}, {10000.0f, 1500.0f, 8500.0f}, {11844.0f, 1500.0f, 10268.0f},
    {10162.0f, 1500.0f, 9994.0f},
};

UnkRecC_A D_09BCA480_game_task[4] = {
    {6500.0f, 1250.0f, 9500.0f}, {6500.0f, 1250.0f, 14000.0f}, {11000.0f, 1250.0f, 14000.0f},
    {11000.0f, 1250.0f, 9500.0f},
};

UnkRecC_A D_09BCA4B0_game_task[4] = {
    {7200.0f, 1500.0f, 10060.0f}, {11200.0f, 1500.0f, 9500.0f}, {10830.0f, 1500.0f, 11560.0f},
    {6510.0f, 1500.0f, 10630.0f},
};

UnkRecC_A D_09BCA4E0_game_task[4] = {
    {8300.0f, 1500.0f, 10130.0f}, {14800.0f, 1500.0f, 9930.0f}, {13700.0f, 1500.0f, 10830.0f},
    {10300.0f, 1500.0f, 11630.0f},
};

UnkRecC_A D_09BCA510_game_task[4] = {
    {4600.0f, 2800.0f, 4000.0f}, {9800.0f, 2800.0f, 4000.0f}, {9800.0f, 2800.0f, 9500.0f},
    {4600.0f, 2800.0f, 9500.0f},
};

UnkRecC_A D_09BCA540_game_task[4] = {
    {13271.0f, 2000.0f, 5715.0f}, {5292.0f, 2000.0f, 6097.0f}, {8158.0f, 2000.0f, 15145.0f},
    {15652.0f, 2000.0f, 13367.0f},
};

UnkRecC_A D_09BCA570_game_task[4] = {
    {9000.0f, 0.0f, 7000.0f}, {9000.0f, 0.0f, 14000.0f}, {15000.0f, 0.0f, 14000.0f},
    {15000.0f, 0.0f, 7000.0f},
};

UnkRecC_A D_09BCA5A0_game_task[4] = {
    {6000.0f, 1250.0f, 8000.0f}, {6000.0f, 1250.0f, 16000.0f}, {10000.0f, 1250.0f, 16000.0f},
    {10000.0f, 1250.0f, 8000.0f},
};

UnkRecC_A D_09BCA5D0_game_task[4] = {
    {9000.0f, 0.0f, 7000.0f}, {9000.0f, 0.0f, 14000.0f}, {19000.0f, -1500.0f, 14000.0f},
    {19000.0f, -1500.0f, 7000.0f},
};

UnkRecC_A D_09BCA600_game_task[4] = {
    {9000.0f, 0.0f, 7000.0f}, {9000.0f, 0.0f, 14000.0f}, {15000.0f, 0.0f, 14000.0f},
    {15000.0f, 0.0f, 7000.0f},
};

UnkRecC_A D_09BCA630_game_task[4] = {
    {7750.0f, -1000.0f, 8300.0f}, {8300.0f, -1000.0f, 11600.0f}, {11750.0f, -1000.0f, 12100.0f},
    {10750.0f, -1000.0f, 9000.0f},
};

UnkRecC_A D_09BCA660_game_task[4] = {
    {5292.0f, 2000.0f, 6097.0f}, {8158.0f, 2000.0f, 15145.0f}, {15652.0f, 2000.0f, 13367.0f},
    {13271.0f, 2000.0f, 5715.0f},
};

UnkRecC_A D_09BCA690_game_task[4] = {
    {6587.0f, 2000.0f, 6467.0f}, {8200.0f, 2000.0f, 14528.0f}, {13350.0f, 2000.0f, 13243.0f},
    {12203.0f, 2000.0f, 4873.0f},
};

UnkRecC_A D_09BCA6C0_game_task[4] = {
    {13100.0f, 1500.0f, 11700.0f}, {13100.0f, 1500.0f, 7400.0f}, {8800.0f, 1500.0f, 7400.0f},
    {8800.0f, 1500.0f, 11700.0f},
};

UnkRecC_A D_09BCA6F0_game_task[4] = {
    {10000.0f, 2500.0f, 2000.0f}, {18000.0f, 2500.0f, 10000.0f}, {10000.0f, 2500.0f, 18000.0f},
    {2000.0f, 2500.0f, 10000.0f},
};

UnkRecC_A D_09BCA720_game_task[4] = {
    {10000.0f, 2500.0f, 2000.0f}, {18000.0f, 2500.0f, 10000.0f}, {10000.0f, 2500.0f, 18000.0f},
    {2000.0f, 2500.0f, 10000.0f},
};

UnkRecC_A D_09BCA750_game_task[4] = {
    {10200.0f, 1500.0f, 7500.0f}, {11300.0f, 1500.0f, 7500.0f}, {11500.0f, 1500.0f, 11500.0f},
    {10500.0f, 1500.0f, 11500.0f},
};

UnkRecC_A D_09BCA780_game_task[4] = {
    {9500.0f, 1500.0f, 9000.0f}, {11000.0f, 1500.0f, 9000.0f}, {10500.0f, 1500.0f, 11000.0f},
    {9000.0f, 1500.0f, 10500.0f},
};

UnkRecC_A D_09BCA7B0_game_task[4] = {
    {8500.0f, 5000.0f, 7700.0f}, {14600.0f, 5000.0f, 7700.0f}, {14600.0f, 5000.0f, 14200.0f},
    {8500.0f, 5000.0f, 14200.0f},
};

UnkRecC_A D_09BCA7E0_game_task[4] = {
    {7300.0f, 5000.0f, 7700.0f}, {13400.0f, 5000.0f, 7700.0f}, {13400.0f, 5000.0f, 14200.0f},
    {7300.0f, 5000.0f, 14200.0f},
};

UnkRecC_A D_09BCA810_game_task[4] = {
    {7300.0f, 5000.0f, 7000.0f}, {13400.0f, 5000.0f, 7000.0f}, {13400.0f, 5000.0f, 13500.0f},
    {7300.0f, 5000.0f, 13500.0f},
};

UnkRecC_A D_09BCA840_game_task[4] = {
    {5000.0f, 4800.0f, 4590.0f}, {15800.0f, 4800.0f, 4590.0f}, {15800.0f, 4800.0f, 14700.0f},
    {5000.0f, 4800.0f, 14700.0f},
};

UnkRecC_A D_09BCA870_game_task[4] = {
    {1800.0f, 4000.0f, 1500.0f}, {15100.0f, 4000.0f, 1500.0f}, {15100.0f, 4000.0f, 15900.0f},
    {1800.0f, 4000.0f, 15900.0f},
};

UnkRecC_A D_09BCA8A0_game_task[4] = {
    {2300.0f, 3700.0f, 1520.0f}, {12700.0f, 3700.0f, 1520.0f}, {12700.0f, 3700.0f, 12100.0f},
    {2300.0f, 3700.0f, 12100.0f},
};

UnkRecC_A D_09BCA8D0_game_task[4] = {
    {300.0f, 7000.0f, 2400.0f}, {21100.0f, 7000.0f, 1700.0f}, {20700.0f, 7000.0f, 20400.0f},
    {700.0f, 7000.0f, 19900.0f},
};

UnkRecC_A D_09BCA900_game_task[4] = {
    {5000.0f, 3500.0f, 4400.0f}, {15900.0f, 3500.0f, 4400.0f}, {15900.0f, 3500.0f, 16900.0f},
    {5000.0f, 3500.0f, 16900.0f},
};

UnkRecC_A D_09BCA930_game_task[4] = {
    {6100.0f, 2700.0f, 5300.0f}, {14800.0f, 2700.0f, 5300.0f}, {14800.0f, 2700.0f, 14400.0f},
    {6100.0f, 2700.0f, 14400.0f},
};

UnkRec8_A D_09BCA960_game_task[118] = {
    {2, 4, D_09BC9D60_game_task}, {3, 4, D_09BC9D90_game_task}, {4, 4, D_09BC9DC0_game_task},
    {5, 4, D_09BC9DF0_game_task}, {18, 4, D_09BC9E20_game_task}, {19, 4, D_09BC9E50_game_task},
    {22, 4, D_09BC9E80_game_task}, {32, 4, D_09BC9A90_game_task}, {33, 4, D_09BC9AC0_game_task},
    {34, 4, D_09BC9AF0_game_task}, {35, 4, D_09BC9B20_game_task}, {36, 4, D_09BC9B50_game_task},
    {37, 4, D_09BC9B80_game_task}, {38, 4, D_09BC9BB0_game_task}, {44, 4, D_09BCA120_game_task},
    {47, 4, D_09BCA000_game_task}, {48, 4, D_09BCA030_game_task}, {49, 4, D_09BCA060_game_task},
    {51, 4, D_09BCA090_game_task}, {52, 4, D_09BCA0C0_game_task}, {55, 4, D_09BCA0F0_game_task},
    {61, 4, D_09BCA240_game_task}, {62, 4, D_09BCA270_game_task}, {64, 4, D_09BCA2A0_game_task},
    {65, 4, D_09BCA2D0_game_task}, {67, 4, D_09BCA150_game_task}, {70, 4, D_09BCA180_game_task},
    {71, 4, D_09BCA1B0_game_task}, {72, 4, D_09BCA1E0_game_task}, {75, 4, D_09BCA210_game_task},
    {76, 4, D_09BC9BE0_game_task}, {77, 4, D_09BC9C10_game_task}, {78, 4, D_09BC9BE0_game_task},
    {79, 4, D_09BC9C10_game_task}, {90, 4, D_09BC9C40_game_task}, {95, 4, D_09BC9C70_game_task},
    {96, 4, D_09BC9CA0_game_task}, {97, 4, D_09BC9CD0_game_task}, {99, 4, D_09BC9D00_game_task},
    {100, 4, D_09BC9D30_game_task}, {104, 4, D_09BC9C70_game_task}, {105, 4, D_09BC9CA0_game_task},
    {106, 4, D_09BC9CD0_game_task}, {108, 4, D_09BC9D00_game_task}, {109, 4, D_09BC9D30_game_task},
    {111, 4, D_09BC9D60_game_task}, {112, 4, D_09BC9D90_game_task}, {113, 4, D_09BC9DC0_game_task},
    {114, 4, D_09BC9DF0_game_task}, {115, 4, D_09BC9E20_game_task}, {116, 4, D_09BC9E50_game_task},
    {117, 4, D_09BC9E80_game_task}, {120, 4, D_09BC9EB0_game_task}, {122, 4, D_09BC9EE0_game_task},
    {123, 4, D_09BC9F10_game_task}, {126, 4, D_09BC9F40_game_task}, {128, 4, D_09BC9F70_game_task},
    {129, 4, D_09BC9FA0_game_task}, {138, 4, D_09BC9FD0_game_task}, {141, 4, D_09BCA000_game_task},
    {142, 4, D_09BCA030_game_task}, {143, 4, D_09BCA060_game_task}, {145, 4, D_09BCA090_game_task},
    {146, 4, D_09BCA0C0_game_task}, {149, 4, D_09BCA0F0_game_task}, {152, 4, D_09BCA120_game_task},
    {153, 4, D_09BCA150_game_task}, {156, 4, D_09BCA180_game_task}, {157, 4, D_09BCA1B0_game_task},
    {158, 4, D_09BCA1E0_game_task}, {160, 4, D_09BCA210_game_task}, {164, 4, D_09BCA240_game_task},
    {165, 4, D_09BCA270_game_task}, {167, 4, D_09BCA2A0_game_task}, {169, 4, D_09BCA2D0_game_task},
    {176, 4, D_09BCA300_game_task}, {178, 4, D_09BCA330_game_task}, {180, 4, D_09BCA300_game_task},
    {182, 4, D_09BCA330_game_task}, {201, 4, D_09BCA360_game_task}, {202, 4, D_09BCA390_game_task},
    {203, 4, D_09BCA3C0_game_task}, {255, 4, D_09BCA3F0_game_task}, {226, 4, D_09BCA420_game_task},
    {206, 4, D_09BCA450_game_task}, {207, 4, D_09BCA480_game_task}, {208, 4, D_09BCA4B0_game_task},
    {209, 4, D_09BCA4E0_game_task}, {210, 4, D_09BCA510_game_task}, {228, 4, D_09BCA540_game_task},
    {212, 4, D_09BCA570_game_task}, {211, 4, D_09BCA5A0_game_task}, {220, 4, D_09BCA5D0_game_task},
    {222, 4, D_09BCA600_game_task}, {223, 4, D_09BCA630_game_task}, {230, 4, D_09BCA660_game_task},
    {231, 4, D_09BCA690_game_task}, {232, 4, D_09BCA6C0_game_task}, {233, 4, D_09BCA6F0_game_task},
    {234, 4, D_09BCA720_game_task}, {235, 4, D_09BCA750_game_task}, {236, 4, D_09BCA780_game_task},
    {244, 4, D_09BCA7B0_game_task}, {245, 4, D_09BCA7E0_game_task}, {246, 4, D_09BCA810_game_task},
    {248, 4, D_09BCA840_game_task}, {249, 4, D_09BCA870_game_task}, {251, 4, D_09BCA8A0_game_task},
    {252, 4, D_09BCA8D0_game_task}, {253, 4, D_09BCA900_game_task}, {254, 4, D_09BCA930_game_task},
    {258, 4, D_09BCA840_game_task}, {259, 4, D_09BCA870_game_task}, {261, 4, D_09BCA8A0_game_task},
    {262, 4, D_09BCA8D0_game_task}, {263, 4, D_09BCA900_game_task}, {264, 4, D_09BCA930_game_task},
    {-1, 0, 0},
};

UnkRec14_A D_09BCAD10_game_task[6] = {
    {16695.3f, -212.0f, 21234.7f, 300.0f, 1, 0},
    {16787.1f, 1.2f, 19207.2f, 300.0f, 1, 0},
    {16789.2f, 0.1f, 16613.6f, 300.0f, 1, 0},
    {15359.8f, 0.7f, 15525.3f, 300.0f, 1, 0},
    {13817.1f, -0.0f, 13748.3f, 300.0f, 1, 0},
    {10418.9f, 1.6f, 11767.7f, 300.0f, 1, 0},
};

UnkRec18_A D_09BCAD88_game_task[1] = {
    {0xFFFF, 6, D_09BCAD10_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCADA0_game_task[6] = {
    {9945.0f, 5.0f, 13638.0f, 300.0f, 1, 0},
    {9630.0f, 0.0f, 12057.0f, 300.0f, 1, 0},
    {9752.0f, 0.0f, 10855.0f, 300.0f, 1, 0},
    {10467.0f, 0.0f, 9577.0f, 300.0f, 1, 0},
    {11609.0f, 0.0f, 8764.0f, 300.0f, 1, 0},
    {13850.0f, 128.0f, 7910.0f, 300.0f, 1, 0},
};

UnkRec18_A D_09BCAE18_game_task[1] = {
    {0xFFFF, 6, D_09BCADA0_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec68_14 D_09BCAE30_game_task = {{
    {13578.0f, 350.0f, 4449.0f, 300.0f, 1, 0},
    {12275.0f, 0.0f, 5663.0f, 300.0f, 1, 0},
    {11330.0f, 10.0f, 6105.0f, 300.0f, 1, 0},
    {10524.0f, 0.0f, 6818.0f, 300.0f, 1, 0},
    {9940.0f, 10.0f, 7795.0f, 300.0f, 1, 0},
}, 0};

UnkRec18_A D_09BCAE98_game_task[1] = {
    {0xFFFF, 5, &D_09BCAE30_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCAEB0_game_task[6] = {
    {9340.0f, 3.0f, 4579.0f, 300.0f, 1, 0},
    {9237.0f, 3.0f, 5372.0f, 300.0f, 1, 0},
    {9823.0f, 4.0f, 6517.0f, 300.0f, 1, 0},
    {10171.0f, 4.0f, 7615.0f, 300.0f, 1, 0},
    {10215.0f, 3.0f, 8784.0f, 300.0f, 1, 0},
    {10139.0f, 3.0f, 9625.0f, 300.0f, 1, 0},
};

UnkRec18_A D_09BCAF28_game_task[1] = {
    {0xFFFF, 6, D_09BCAEB0_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCAF40_game_task[6] = {
    {16929.0f, 0.0f, 6128.0f, 200.0f, 1, 0},
    {15573.0f, 0.0f, 6551.0f, 400.0f, 1, 0},
    {13220.0f, -789.0f, 6830.0f, 300.0f, 1, 0},
    {11816.0f, -680.0f, 7555.0f, 300.0f, 1, 0},
    {11951.0f, -680.0f, 7816.0f, 300.0f, 1, 0},
    {10029.0f, -643.0f, 7259.0f, 300.0f, 1, 0},
};

UnkRec14_A D_09BCAFB8_game_task[8] = {
    {16384.0f, -700.0f, 7473.0f, 200.0f, 1, 0},
    {15573.0f, -700.0f, 8551.0f, 400.0f, 1, 0},
    {13631.0f, -795.0f, 8611.0f, 400.0f, 1, 0},
    {12125.0f, -680.0f, 9350.0f, 400.0f, 1, 0},
    {10730.0f, -680.0f, 8334.0f, 300.0f, 1, 0},
    {9382.0f, -672.0f, 8099.0f, 300.0f, 1, 0},
    {9367.0f, -455.0f, 9608.0f, 300.0f, 1, 0},
    {10474.0f, 101.0f, 11321.0f, 300.0f, 1, 0},
};

UnkRec18_A D_09BCB058_game_task[2] = {
    {0xFFFF, 6, D_09BCAF40_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
    {0xFFFF, 8, D_09BCAFB8_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCB088_game_task[6] = {
    {11378.0f, 1500.0f, 5302.0f, 400.0f, 1, 0},
    {10864.0f, 1500.0f, 5462.0f, 400.0f, 1, 0},
    {9526.0f, 1351.0f, 5333.0f, 400.0f, 1, 0},
    {7451.0f, 794.0f, 7299.0f, 400.0f, 1, 0},
    {7170.0f, 613.0f, 8125.0f, 400.0f, 1, 0},
    {7385.0f, 22.0f, 11904.0f, 400.0f, 1, 0},
};

UnkRec18_A D_09BCB100_game_task[1] = {
    {0xFFFF, 6, D_09BCB088_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCB118_game_task[6] = {
    {8525.0f, 0.0f, 8374.0f, 400.0f, 1, 0},
    {8571.0f, 0.0f, 9290.0f, 400.0f, 1, 0},
    {8843.0f, 0.0f, 9989.0f, 400.0f, 1, 0},
    {9741.0f, 0.0f, 10403.0f, 400.0f, 1, 0},
    {10614.0f, 0.0f, 10453.0f, 400.0f, 1, 0},
    {11299.0f, 0.0f, 10515.0f, 400.0f, 1, 0},
};

UnkRec18_A D_09BCB190_game_task[1] = {
    {0xFFFF, 6, D_09BCB118_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCB1A8_game_task[6] = {
    {12726.0f, -424.0f, 12474.0f, 400.0f, 1, 0},
    {11346.0f, -231.0f, 12312.0f, 400.0f, 1, 0},
    {10205.0f, -154.0f, 12410.0f, 400.0f, 1, 0},
    {8604.0f, 0.0f, 12815.0f, 400.0f, 1, 0},
    {10173.0f, -150.0f, 14156.0f, 400.0f, 1, 0},
    {8245.0f, -63.0f, 13819.0f, 400.0f, 1, 0},
};

UnkRec18_A D_09BCB220_game_task[1] = {
    {0xFFFF, 6, D_09BCB1A8_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec68_14 D_09BCB238_game_task = {{
    {10253.0f, 0.0f, 15906.0f, 400.0f, 1, 0},
    {9650.0f, 0.0f, 14187.0f, 400.0f, 1, 0},
    {9274.0f, 0.0f, 12950.0f, 400.0f, 1, 0},
    {9525.0f, 0.0f, 11383.0f, 400.0f, 1, 0},
    {9859.0f, 0.0f, 10274.0f, 400.0f, 1, 0},
}, 0};

UnkRec18_A D_09BCB2A0_game_task[1] = {
    {0xFFFF, 5, &D_09BCB238_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCB2B8_game_task[6] = {
    {15353.0f, 351.0f, 6214.0f, 400.0f, 1, 0},
    {15060.0f, 361.0f, 6814.0f, 400.0f, 1, 0},
    {13812.0f, 348.0f, 7987.0f, 400.0f, 1, 0},
    {12743.0f, 343.0f, 9285.0f, 400.0f, 1, 0},
    {11370.0f, 299.0f, 10279.0f, 400.0f, 1, 0},
    {10098.0f, 278.0f, 11293.0f, 400.0f, 1, 0},
};

UnkRec18_A D_09BCB330_game_task[1] = {
    {0xFFFF, 6, D_09BCB2B8_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCB348_game_task[4] = {
    {11294.0f, 80.0f, 8444.0f, 400.0f, 1, 0},
    {12755.0f, 0.0f, 8538.0f, 400.0f, 1, 0},
    {14219.0f, 0.0f, 9009.0f, 400.0f, 1, 0},
    {15186.0f, 0.0f, 9522.0f, 400.0f, 1, 0},
};

UnkRec18_A D_09BCB398_game_task[1] = {
    {0xFFFF, 4, D_09BCB348_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec40_14 D_09BCB3B0_game_task = {{
    {10676.0f, 23.0f, 3509.0f, 400.0f, 1, 0},
    {10281.0f, 0.0f, 5935.0f, 400.0f, 1, 0},
    {8073.0f, 0.0f, 7315.0f, 400.0f, 1, 0},
}, 0};

UnkRec40_14 D_09BCB3F0_game_task = {{
    {5525.0f, 19.0f, 12039.0f, 400.0f, 1, 0},
    {7828.0f, 0.0f, 10409.0f, 400.0f, 1, 0},
    {6898.0f, 0.0f, 7484.0f, 400.0f, 1, 0},
}, 0};

UnkRec18_A D_09BCB430_game_task[2] = {
    {0xFFFF, 3, &D_09BCB3B0_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
    {0xFFFF, 3, &D_09BCB3F0_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCB460_game_task[4] = {
    {16363.0f, 362.0f, 6194.0f, 400.0f, 1, 0},
    {16014.0f, 206.0f, 6345.0f, 400.0f, 1, 0},
    {15132.0f, 16.0f, 6711.0f, 400.0f, 1, 0},
    {13481.0f, 0.0f, 7548.0f, 400.0f, 1, 0},
};

UnkRec18_A D_09BCB4B0_game_task[1] = {
    {0xFFFF, 4, D_09BCB460_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec90_14 D_09BCB4C8_game_task = {{
    {15041.0f, -114.0f, 15371.0f, 400.0f, 1, 0},
    {14710.0f, -3.0f, 14515.0f, 400.0f, 1, 0},
    {14182.0f, 0.0f, 13480.0f, 400.0f, 1, 0},
    {13582.0f, 0.0f, 12757.0f, 400.0f, 1, 0},
    {11969.0f, 0.0f, 10652.0f, 400.0f, 1, 0},
    {10602.0f, -33.0f, 8740.0f, 400.0f, 1, 0},
    {9462.0f, -231.0f, 7288.0f, 400.0f, 1, 0},
}, 0};

UnkRec40_14 D_09BCB558_game_task = {{
    {8059.0f, -564.0f, 6003.0f, 400.0f, 1, 0},
    {9651.0f, -149.0f, 7837.0f, 400.0f, 1, 0},
    {11563.0f, 0.0f, 10221.0f, 400.0f, 1, 0},
}, 0};

UnkRec18_A D_09BCB598_game_task[2] = {
    {0x6F, 7, &D_09BCB4C8_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
    {0x71, 3, &D_09BCB558_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec40_14 D_09BCB5C8_game_task = {{
    {16624.0f, 228.0f, 9523.0f, 400.0f, 1, 0},
    {14077.0f, 0.0f, 9476.0f, 400.0f, 1, 0},
    {8700.0f, 0.0f, 8477.0f, 400.0f, 1, 0},
}, 0};

UnkRec40_14 D_09BCB608_game_task = {{
    {13909.0f, 113.0f, 12819.0f, 400.0f, 1, 0},
    {14000.0f, 0.0f, 11367.0f, 400.0f, 1, 0},
    {9544.0f, 0.0f, 8377.0f, 400.0f, 1, 0},
}, 0};

UnkRec18_A D_09BCB648_game_task[2] = {
    {0xFFFF, 3, &D_09BCB5C8_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
    {0xFFFF, 3, &D_09BCB608_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCB678_game_task[6] = {
    {15311.0f, 0.0f, 9223.0f, 400.0f, 1, 0},
    {14912.0f, 0.0f, 8221.0f, 400.0f, 1, 0},
    {14674.0f, 0.0f, 7632.0f, 400.0f, 1, 0},
    {14188.0f, 0.0f, 6344.0f, 400.0f, 1, 0},
    {13951.0f, 0.0f, 5415.0f, 400.0f, 1, 0},
    {13691.0f, 0.0f, 4383.0f, 400.0f, 1, 0},
};

UnkRec18_A D_09BCB6F0_game_task[1] = {
    {0xFFFF, 6, D_09BCB678_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCB708_game_task[6] = {
    {6382.0f, 277.0f, 14605.0f, 400.0f, 1, 0},
    {6730.0f, 122.0f, 14080.0f, 400.0f, 1, 0},
    {7661.0f, 0.0f, 12428.0f, 400.0f, 1, 0},
    {9219.0f, 0.0f, 10405.0f, 400.0f, 1, 0},
    {10600.0f, 0.0f, 7372.0f, 400.0f, 1, 0},
    {9939.0f, 0.0f, 6212.0f, 400.0f, 1, 0},
};

UnkRec18_A D_09BCB780_game_task[1] = {
    {0xFFFF, 6, D_09BCB708_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCB798_game_task[4] = {
    {11483.0f, 104.0f, 13575.0f, 400.0f, 1, 0},
    {12035.0f, 0.0f, 12506.0f, 400.0f, 1, 0},
    {11889.0f, 0.0f, 10922.0f, 400.0f, 1, 0},
    {9910.0f, 0.0f, 8892.0f, 400.0f, 1, 0},
};

UnkRec18_A D_09BCB7E8_game_task[1] = {
    {0xFFFF, 4, D_09BCB798_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCB800_game_task[4] = {
    {8383.0f, -37.0f, 13508.0f, 400.0f, 1, 0},
    {8194.0f, -24.0f, 12834.0f, 400.0f, 1, 0},
    {8454.0f, -25.0f, 11410.0f, 400.0f, 1, 0},
    {8771.0f, -25.0f, 9748.0f, 400.0f, 1, 0},
};

UnkRec18_A D_09BCB850_game_task[1] = {
    {0xFFFF, 4, D_09BCB800_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec68_14 D_09BCB868_game_task = {{
    {10730.0f, 234.0f, 5149.0f, 400.0f, 1, 0},
    {10590.0f, 3.0f, 7688.0f, 400.0f, 1, 0},
    {10629.0f, 35.0f, 9275.0f, 400.0f, 1, 0},
    {10597.0f, 2.0f, 10600.0f, 400.0f, 1, 0},
    {10588.0f, -40.0f, 12436.0f, 400.0f, 1, 0},
}, 0};

UnkRec18_A D_09BCB8D0_game_task[1] = {
    {0xFFFF, 5, &D_09BCB868_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec90_14 D_09BCB8E8_game_task = {{
    {15487.0f, 70.0f, 9528.0f, 400.0f, 1, 0},
    {13733.0f, 1.0f, 10007.0f, 400.0f, 1, 0},
    {12256.0f, -15.0f, 10208.0f, 400.0f, 1, 0},
    {10431.0f, -34.0f, 9772.0f, 400.0f, 1, 0},
    {9444.0f, -25.0f, 9544.0f, 400.0f, 1, 0},
    {8135.0f, -7.0f, 9985.0f, 400.0f, 1, 0},
    {7156.0f, -2.0f, 10388.0f, 400.0f, 1, 0},
}, 0};

UnkRec18_A D_09BCB978_game_task[1] = {
    {0xFFFF, 7, &D_09BCB8E8_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCB990_game_task[6] = {
    {11934.0f, 22.0f, 5725.0f, 400.0f, 1, 0},
    {11714.0f, 6.0f, 7109.0f, 400.0f, 1, 0},
    {10293.0f, -3.0f, 8762.0f, 400.0f, 1, 0},
    {9408.0f, 10.0f, 10488.0f, 400.0f, 1, 0},
    {8838.0f, -2.0f, 12517.0f, 400.0f, 1, 0},
    {6458.0f, -379.0f, 15578.0f, 400.0f, 1, 0},
};

UnkRec18_A D_09BCBA08_game_task[1] = {
    {0xFFFF, 6, D_09BCB990_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCBA20_game_task[6] = {
    {10669.0f, 0.0f, 14012.0f, 400.0f, 1, 0},
    {10953.0f, 0.0f, 12058.0f, 400.0f, 1, 0},
    {10825.0f, 0.0f, 10681.0f, 400.0f, 1, 0},
    {10680.0f, 0.0f, 8956.0f, 400.0f, 1, 0},
    {10466.0f, 0.0f, 7263.0f, 400.0f, 1, 0},
    {10200.0f, 0.0f, 5832.0f, 400.0f, 1, 0},
};

UnkRec18_A D_09BCBA98_game_task[1] = {
    {0xFFFF, 6, D_09BCBA20_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec68_14 D_09BCBAB0_game_task = {{
    {8656.0f, 0.0f, 5231.0f, 400.0f, 1, 0},
    {9395.0f, 0.0f, 7116.0f, 400.0f, 1, 0},
    {9851.0f, -2.0f, 8340.0f, 400.0f, 1, 0},
    {10630.0f, 0.0f, 9831.0f, 400.0f, 1, 0},
    {11701.0f, 0.0f, 11362.0f, 400.0f, 1, 0},
}, 0};

UnkRec18_A D_09BCBB18_game_task[1] = {
    {0xFFFF, 5, &D_09BCBAB0_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec68_14 D_09BCBB30_game_task = {{
    {9411.0f, 0.0f, 6292.0f, 400.0f, 1, 0},
    {9455.0f, 0.0f, 7675.0f, 400.0f, 1, 0},
    {9278.0f, 0.0f, 9506.0f, 400.0f, 1, 0},
    {8464.0f, 0.0f, 11015.0f, 400.0f, 1, 0},
    {8124.0f, 0.0f, 12431.0f, 400.0f, 1, 0},
}, 0};

UnkRec18_A D_09BCBB98_game_task[1] = {
    {0xFFFF, 5, &D_09BCBB30_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec68_14 D_09BCBBB0_game_task = {{
    {9572.0f, 322.0f, 4374.0f, 400.0f, 1, 0},
    {9469.0f, 263.0f, 4689.0f, 400.0f, 1, 0},
    {9452.0f, 200.0f, 5406.0f, 400.0f, 1, 0},
    {9605.0f, 180.0f, 7850.0f, 400.0f, 1, 0},
    {11546.0f, 180.0f, 9321.0f, 400.0f, 1, 0},
}, 0};

UnkRec18_A D_09BCBC18_game_task[1] = {
    {0xFFFF, 5, &D_09BCBBB0_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCBC30_game_task[6] = {
    {10574.0f, 0.0f, 4828.0f, 400.0f, 1, 0},
    {10343.0f, 0.0f, 5117.0f, 400.0f, 1, 0},
    {9985.0f, 0.0f, 5716.0f, 400.0f, 1, 0},
    {9025.0f, 0.0f, 7196.0f, 400.0f, 1, 0},
    {9025.0f, 0.0f, 9376.0f, 400.0f, 1, 0},
    {8897.0f, 0.0f, 12727.0f, 400.0f, 1, 0},
};

UnkRec18_A D_09BCBCA8_game_task[1] = {
    {0xFFFF, 6, D_09BCBC30_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCBCC0_game_task[4] = {
    {9879.0f, 1.0f, 14755.0f, 400.0f, 1, 0},
    {9935.0f, 1.0f, 14040.0f, 400.0f, 1, 0},
    {10439.0f, 1.0f, 12747.0f, 400.0f, 1, 0},
    {11186.0f, 1.0f, 11270.0f, 400.0f, 1, 0},
};

UnkRec18_A D_09BCBD10_game_task[1] = {
    {0xFFFF, 4, D_09BCBCC0_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCBD28_game_task[6] = {
    {3442.0f, -210.0f, 7072.0f, 400.0f, 1, 0},
    {3856.0f, -100.0f, 7233.0f, 400.0f, 1, 0},
    {4649.0f, 5.0f, 7488.0f, 400.0f, 1, 0},
    {5466.0f, 13.0f, 7846.0f, 400.0f, 1, 0},
    {6463.0f, 13.0f, 7906.0f, 400.0f, 1, 0},
    {7289.0f, 11.0f, 8128.0f, 400.0f, 1, 0},
};

UnkRec14_A D_09BCBDA0_game_task[4] = {
    {13872.0f, -307.0f, 8830.0f, 400.0f, 1, 0},
    {13471.0f, -131.0f, 8545.0f, 400.0f, 1, 0},
    {12759.0f, 9.0f, 7911.0f, 400.0f, 1, 0},
    {11004.0f, 12.0f, 7707.0f, 400.0f, 1, 0},
};

UnkRec18_A D_09BCBDF0_game_task[2] = {
    {0xFFFF, 6, D_09BCBD28_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
    {0xFFFF, 4, D_09BCBDA0_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec68_14 D_09BCBE20_game_task = {{
    {8868.0f, 62.0f, 6171.0f, 400.0f, 1, 0},
    {9612.0f, 11.0f, 6700.0f, 400.0f, 1, 0},
    {11083.0f, 0.0f, 8231.0f, 400.0f, 1, 0},
    {12000.0f, 0.0f, 9200.0f, 400.0f, 1, 0},
    {13254.0f, 0.0f, 10938.0f, 400.0f, 1, 0},
}, 0};

UnkRec14_A D_09BCBE88_game_task[6] = {
    {13550.0f, 5.0f, 18820.0f, 400.0f, 1, 0},
    {13626.0f, 0.0f, 18185.0f, 400.0f, 1, 0},
    {13721.0f, 0.0f, 17337.0f, 400.0f, 1, 0},
    {13757.0f, 0.0f, 16305.0f, 400.0f, 1, 0},
    {13461.0f, 0.0f, 14460.0f, 400.0f, 1, 0},
    {13379.0f, 0.0f, 13237.0f, 400.0f, 1, 0},
};

UnkRec18_A D_09BCBF00_game_task[2] = {
    {0xFFFF, 5, &D_09BCBE20_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
    {0xFFFF, 6, D_09BCBE88_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCBF30_game_task[4] = {
    {8246.0f, 0.0f, 6867.0f, 400.0f, 1, 0},
    {9054.0f, 0.0f, 6656.0f, 400.0f, 1, 0},
    {10123.0f, 0.0f, 6912.0f, 400.0f, 1, 0},
    {10329.0f, 0.0f, 10195.0f, 400.0f, 1, 0},
};

UnkRec14_A D_09BCBF80_game_task[4] = {
    {14911.0f, 162.0f, 10097.0f, 400.0f, 1, 0},
    {14352.0f, 60.0f, 10149.0f, 400.0f, 1, 0},
    {13346.0f, 0.0f, 10541.0f, 400.0f, 1, 0},
    {11809.0f, 0.0f, 11346.0f, 400.0f, 1, 0},
};

UnkRec18_A D_09BCBFD0_game_task[2] = {
    {0xFFFF, 4, D_09BCBF30_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
    {0xFFFF, 4, D_09BCBF80_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec90_14 D_09BCC000_game_task = {{
    {15066.0f, 32.0f, 8804.0f, 400.0f, 1, 0},
    {14616.0f, 31.0f, 8824.0f, 400.0f, 1, 0},
    {13486.0f, 0.0f, 8784.0f, 400.0f, 1, 0},
    {12099.0f, 0.0f, 9019.0f, 400.0f, 1, 0},
    {11285.0f, 0.0f, 9583.0f, 400.0f, 1, 0},
    {9943.0f, 0.0f, 10250.0f, 400.0f, 1, 0},
    {9182.0f, 0.0f, 10130.0f, 400.0f, 1, 0},
}, 0};

UnkRec18_A D_09BCC090_game_task[1] = {
    {0xFFFF, 7, &D_09BCC000_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec40_14 D_09BCC0A8_game_task = {{
    {6310.6f, 0.0f, 5002.5f, 400.0f, 1, 0},
    {6664.5f, 0.0f, 6161.7f, 400.0f, 1, 0},
    {7967.0f, 0.0f, 7953.1f, 400.0f, 1, 0},
}, 0};

UnkRec14_A D_09BCC0E8_game_task[2] = {
    {8047.9f, 0.0f, 5020.0f, 400.0f, 1, 0},
    {8283.6f, 0.0f, 5945.3f, 400.0f, 1, 0},
};

UnkRec18_14 D_09BCC110_game_task = {{9840.8f, 0.0f, 4453.4f, 400.0f, 1, 0}, 0};

UnkRec18_A D_09BCC128_game_task[3] = {
    {0xFFFF, 3, &D_09BCC0A8_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
    {0xFFFF, 2, D_09BCC0E8_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
    {0xFFFF, 1, &D_09BCC110_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec40_14 D_09BCC170_game_task = {{
    {5680.8f, 38.0f, 2951.5f, 400.0f, 1, 0},
    {4923.5f, 38.0f, 4286.4f, 200.0f, 1, 0},
    {5306.5f, 38.0f, 5583.6f, 400.0f, 1, 0},
}, 0};

UnkRec18_A D_09BCC1B0_game_task[1] = {
    {0xFFFF, 3, &D_09BCC170_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCC1C8_game_task[4] = {
    {11785.4f, 0.0f, 4291.3f, 400.0f, 1, 0},
    {11491.1f, 0.0f, 5297.7f, 200.0f, 1, 0},
    {9671.3f, 0.0f, 7199.2f, 400.0f, 1, 0},
    {8651.0f, 0.0f, 8484.2f, 400.0f, 1, 0},
};

UnkRec14_A D_09BCC218_game_task[6] = {
    {3998.4f, 118.7f, 18113.7f, 400.0f, 1, 0},
    {3961.1f, 0.0f, 16741.2f, 200.0f, 1, 0},
    {5072.8f, 0.0f, 15438.3f, 400.0f, 1, 0},
    {7429.1f, 0.0f, 15096.6f, 400.0f, 1, 0},
    {8490.2f, 0.0f, 13253.4f, 400.0f, 1, 0},
    {10716.5f, 0.0f, 13153.3f, 200.0f, 1, 0},
};

UnkRec18_A D_09BCC290_game_task[2] = {
    {0xFFFF, 4, D_09BCC1C8_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
    {0xFFFF, 6, D_09BCC218_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec14_A D_09BCC2C0_game_task[2] = {
    {11636.9f, 0.0f, 6094.1f, 400.0f, 1, 0},
    {11507.4f, 0.0f, 7942.0f, 400.0f, 1, 0},
};

UnkRec14_A D_09BCC2E8_game_task[2] = {
    {6269.9f, 0.0f, 9107.5f, 400.0f, 1, 0},
    {8291.0f, 0.0f, 10041.5f, 400.0f, 1, 0},
};

UnkRec14_A D_09BCC310_game_task[2] = {
    {7254.0f, 0.0f, 13281.5f, 400.0f, 1, 0},
    {8298.9f, 0.0f, 12033.4f, 400.0f, 1, 0},
};

UnkRec18_A D_09BCC338_game_task[3] = {
    {0xFFFF, 2, D_09BCC2C0_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
    {0xFFFF, 2, D_09BCC2E8_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
    {0xFFFF, 2, D_09BCC310_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0},
};

UnkRec8_A D_09BCC380_game_task[37] = {
    {33, 1, D_09BCAD88_game_task}, {34, 1, D_09BCAE18_game_task}, {36, 1, D_09BCAE98_game_task},
    {37, 1, D_09BCAF28_game_task}, {39, 2, D_09BCB058_game_task}, {93, 1, D_09BCB100_game_task},
    {94, 1, D_09BCB190_game_task}, {95, 1, D_09BCB220_game_task}, {96, 1, D_09BCB2A0_game_task},
    {97, 1, D_09BCB330_game_task}, {99, 1, D_09BCB398_game_task}, {100, 2, D_09BCB430_game_task},
    {111, 1, D_09BCB4B0_game_task}, {112, 2, D_09BCB598_game_task}, {113, 2, D_09BCB648_game_task},
    {117, 1, D_09BCB6F0_game_task}, {118, 1, D_09BCB780_game_task}, {119, 1, D_09BCB7E8_game_task},
    {120, 1, D_09BCB850_game_task}, {122, 1, D_09BCB8D0_game_task}, {152, 1, D_09BCB978_game_task},
    {153, 1, D_09BCBA08_game_task}, {154, 1, D_09BCBA98_game_task}, {155, 1, D_09BCBB18_game_task},
    {158, 1, D_09BCBB98_game_task}, {210, 1, D_09BCC1B0_game_task}, {211, 2, D_09BCC290_game_task},
    {225, 3, D_09BCC128_game_task}, {230, 3, D_09BCC338_game_task}, {248, 1, D_09BCBC18_game_task},
    {249, 1, D_09BCBCA8_game_task}, {250, 1, D_09BCBD10_game_task}, {251, 2, D_09BCBDF0_game_task},
    {252, 2, D_09BCBF00_game_task}, {253, 2, D_09BCBFD0_game_task}, {254, 1, D_09BCC090_game_task},
    {-1, 0, 0},
};

u32 D_09BCC4A8_game_task[6] = {
    0x00000000, 0x00000000, 0x00000000, 0x461E0266,
    0x426FAE14, 0x460442CD,
};

u32 D_09BCC4C0_game_task[58] = {
    0x00000000, 0x00000000, 0x42180000, 0x00000000,
    0x42200000, 0x42960000, 0x42300000, 0x43CD0000,
    0x42480000, 0x442A0000, 0x42680000, 0x44548000,
    0x42840000, 0x446D8000, 0x42900000, 0x44674000,
    0x42A00000, 0x44480000, 0x42B40000, 0x44244000,
    0x42B80000, 0x442F0000, 0x42C40000, 0x44570000,
    0x42D40000, 0x44820000, 0x42E40000, 0x448FC000,
    0x42EC0000, 0x448E8000, 0x42F40000, 0x44898000,
    0x43040000, 0x446D8000, 0x430A0000, 0x444D8000,
    0x43100000, 0x443A0000, 0x43140000, 0x44320000,
    0x431A0000, 0x44548000, 0x43200000, 0x4485C000,
    0x43260000, 0x44910000, 0x432C0000, 0x448E8000,
    0x43300000, 0x44870000, 0x43320000, 0x44820000,
    0x43360000, 0x44700000, 0x43420000, 0x44480000,
    0x00000000, 0x00000000,
};

f32 D_09BCC5A8_game_task[280] = {
    1e+04f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 1e+04f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    8e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 6e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 1.3e+04f,
    1.3e+04f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    9.5e+03f, 8e+03f, 7e+03f, 5.5e+03f,
    3e+03f, 3e+03f, 3e+03f, 4e+03f,
    1.05e+04f, 3e+03f, 8e+03f, 7e+03f,
    5.5e+03f, 3e+03f, 3e+03f, 3e+03f,
    4e+03f, 1.05e+04f, 3e+03f, 4e+03f,
    5e+03f, 6e+03f, 6e+03f, 3e+03f,
    5e+03f, 1.6e+04f, 3e+03f, 3e+03f,
    3e+03f, 4e+03f, 5e+03f, 4e+03f,
    3e+03f, 1.3e+04f, 7.5e+03f, 1.3e+04f,
    9e+03f, 9e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 4.5e+03f, 7e+03f, 8e+03f,
    1.4e+04f, 6e+03f, 3e+03f, 8.5e+03f,
    3e+03f, 1.1e+04f, 3e+03f, 3e+03f,
    5e+03f, 5e+03f, 3e+03f, 3e+03f,
    4e+03f, 5e+03f, 4.5e+03f, 3e+03f,
    5e+03f, 3e+03f, 6e+03f, 5e+03f,
    7e+03f, 3e+03f, 3e+03f, 3e+03f,
    9e+03f, 4e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    5e+03f, 5e+03f, 8.5e+03f, 3e+03f,
    5e+03f, 5e+03f, 8.5e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3.5e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    5e+03f, 5e+03f, 5e+03f, 2e+03f,
    5e+03f, 5e+03f, 5e+03f, 5e+03f,
    5e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
    3e+03f, 3e+03f, 3e+03f, 3e+03f,
};

u32 D_09BCCA08_game_task[4] = {
    0x00610028, 0x00950076, 0x00A7009C, 0xFFFF00CF,
};

u32 D_09BCCA18_game_task[2] = {
    0x00770028, 0xFFFF0099,
};

u32 D_09BCCA20_game_task[2] = {
    0x00DF008E, 0x0000FFFF,
};

u32 D_09BCCA28_game_task[4] = {
    0x0099005E, 0x00EB00D1, 0x0000FFFF, 0x00000000,
};

u32 D_09BCCA38_game_task[2] = {
    0x00770028, 0xFFFF0099,
};

u32 D_09BCCA40_game_task[4] = {
    0x0077005E, 0x009F0095, 0x00DB00CF, 0xFFFF0108,
};

u32 D_09BCCA50_game_task[2] = {
    0x00770061, 0xFFFF0093,
};

u32 D_09BCCA58_game_task[2] = {
    0x00990093, 0xFFFF00A8,
};

u32 D_09BCCA60_game_task[2] = {
    0x00740060, 0xFFFF009F,
};

u32 D_09BCCA68_game_task[4] = {
    0x0076005E, 0x00CF0095, 0x00E700DA, 0xFFFF00FC,
};

u32 D_09BCCA78_game_task[4] = {
    0x00770028, 0x00FE0099, 0x0000FFFF, 0x00000000,
};

u8 D_09BCCA88_game_task[1] = {
    0x00,
};

u8 D_09BCCA89_game_task[1] __attribute__((aligned(1))) = {
    0x00,
};

u8 D_09BCCA8A_game_task[1] __attribute__((aligned(1))) = {
    0x00,
};

u8 D_09BCCA8B_game_task[1] __attribute__((aligned(1))) = {
    0x00,
};

u8 D_09BCCA8C_game_task[716] = {
    0x00, 0x00, 0x00, 0x00, 0x03, 0x02, 0x01, 0x04, 0x05, 0x00, 0x00, 0x00,
    0x03, 0x02, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x02, 0x03,
    0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x01, 0x02, 0x04, 0x03, 0x00, 0x00, 0x00, 0x00, 0x03, 0x02, 0x01, 0x00,
    0x04, 0x00, 0x00, 0x00, 0x03, 0x01, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x03, 0x02, 0x01, 0x04, 0x00, 0x00, 0x00, 0x00, 0x01, 0x02, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x02, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x01, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
};

u32 D_09BCCD58_game_task[16] = {
    0x07080258, 0x3F99999A, 0x3FA66666, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCCD98_game_task[16] = {
    0x07087D00, 0x3F8CCCCD, 0x3FB33333, 0x3F400000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
};

u32 D_09BCCDD8_game_task[16] = {
    0x07080064, 0x3F8CCCCD, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCCE18_game_task[16] = {
    0x07080258, 0x3FA66666, 0x3F99999A, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCCE58_game_task[16] = {
    0x070803E8, 0x3FC00000, 0x3FC00000, 0x3F4CCCCD,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCCE98_game_task[16] = {
    0x07080258, 0x3F8CCCCD, 0x3FC00000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCCED8_game_task[16] = {
    0x0E100258, 0x3FA00000, 0x3FCCCCCD, 0x3F666666,
    0x3FC00000, 0x40400000, 0x3FC00000, 0x40400000,
    0x3FC00000, 0x40400000, 0x3FC00000, 0x40400000,
    0x3FA00000, 0x40400000, 0x3FA00000, 0x00000000,
};

u32 D_09BCCF18_game_task[16] = {
    0x07080258, 0x3FA66666, 0x3FC00000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x41700000, 0x42700000, 0x42700000, 0x00000000,
};

u32 D_09BCCF58_game_task[16] = {
    0x07080258, 0x3FA66666, 0x3FB33333, 0x3F666666,
    0x3E800000, 0x3F000000, 0x3F000000, 0x3F000000,
    0x3F000000, 0x3FA00000, 0x41200000, 0x41F00000,
    0x41F00000, 0x42700000, 0x42700000, 0x00000000,
};

u32 D_09BCCF98_game_task[16] = {
    0x07080258, 0x3F8CCCCD, 0x3FC00000, 0x3F4CCCCD,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCCFD8_game_task[16] = {
    0x07080258, 0x3FA66666, 0x3FA66666, 0x3F99999A,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x42700000, 0x42700000, 0x42700000, 0x00000000,
};

u32 D_09BCD018_game_task[16] = {
    0x0E100190, 0x3F8CCCCD, 0x3FC00000, 0x3F99999A,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD058_game_task[16] = {
    0x07080258, 0x3F8CCCCD, 0x3FA66666, 0x3F4CCCCD,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD098_game_task[16] = {
    0x07080258, 0x3FA66666, 0x3FC00000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD0D8_game_task[16] = {
    0x070801F4, 0x3FA66666, 0x3FC00000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD118_game_task[16] = {
    0x070801F4, 0x3FA66666, 0x3FC00000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD158_game_task[16] = {
    0x070801F4, 0x3FA66666, 0x3FC00000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD198_game_task[16] = {
    0x070800C8, 0x3FA66666, 0x3FC00000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD1D8_game_task[16] = {
    0x1C2005DC, 0x3F8CCCCD, 0x3FB33333, 0x3F4CCCCD,
    0x3F4CCCCD, 0x3F4CCCCD, 0x3F666666, 0x3F666666,
    0x3F800000, 0x3F800000, 0x3FC00000, 0x3FC00000,
    0x3FC00000, 0x3FC00000, 0x40000000, 0x00000000,
};

u32 D_09BCD218_game_task[16] = {
    0x09600258, 0x3FA66666, 0x3FA66666, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD258_game_task[16] = {
    0x09600258, 0x3FB33333, 0x3FA66666, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD298_game_task[16] = {
    0x09600258, 0x3FB33333, 0x3FB33333, 0x3F99999A,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x42700000, 0x42700000, 0x42700000, 0x00000000,
};

u32 D_09BCD2D8_game_task[16] = {
    0x0A8C0258, 0x3FA66666, 0x3FB33333, 0x3F4CCCCD,
    0x3F800000, 0x3F800000, 0x42480000, 0x3F800000,
    0x42480000, 0x3F800000, 0x42480000, 0x3F800000,
    0x42480000, 0x42480000, 0x42480000, 0x00000000,
};

u32 D_09BCD318_game_task[16] = {
    0x09600258, 0x3FB33333, 0x3FB33333, 0x3F666666,
    0x3F800000, 0x40400000, 0x3F800000, 0x40400000,
    0x3F800000, 0x40400000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD358_game_task[16] = {
    0x09600258, 0x3FB33333, 0x3FB33333, 0x3F666666,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD398_game_task[16] = {
    0x09600258, 0x3FB33333, 0x3FC00000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x41700000, 0x42700000, 0x42700000, 0x00000000,
};

u32 D_09BCD3D8_game_task[16] = {
    0x09600258, 0x3FB33333, 0x3FC00000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD418_game_task[16] = {
    0x09600258, 0x3FB33333, 0x3FB33333, 0x3F666666,
    0x3E800000, 0x3F000000, 0x3F000000, 0x3F000000,
    0x3F000000, 0x3FA00000, 0x41200000, 0x41F00000,
    0x41F00000, 0x42700000, 0x42700000, 0x00000000,
};

u32 D_09BCD458_game_task[16] = {
    0x12C00190, 0x3FA66666, 0x3FC00000, 0x3F99999A,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD498_game_task[16] = {
    0x09600258, 0x3FA66666, 0x3FC00000, 0x3F4CCCCD,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD4D8_game_task[16] = {
    0x07080258, 0x3FA66666, 0x3FA66666, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD518_game_task[16] = {
    0x09600258, 0x3FB33333, 0x3FC00000, 0x3F800000,
    0x40600000, 0x3FC00000, 0x40600000, 0x3FC00000,
    0x40600000, 0x3FC00000, 0x3FC00000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD558_game_task[16] = {
    0x096003E8, 0x3FC00000, 0x3FC00000, 0x3F4CCCCD,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD598_game_task[16] = {
    0x07080258, 0x3F99999A, 0x3FA66666, 0x3F666666,
    0x3F800000, 0x3F800000, 0x40400000, 0x3F800000,
    0x3FC00000, 0x3FC00000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD5D8_game_task[16] = {
    0x07080258, 0x3F99999A, 0x3FA66666, 0x3F666666,
    0x3F000000, 0x3F000000, 0x3F000000, 0x3F99999A,
    0x3F99999A, 0x3F99999A, 0x40000000, 0x40000000,
    0x40600000, 0x40600000, 0x40600000, 0x00000000,
};

u32 D_09BCD618_game_task[16] = {
    0x096002BC, 0x3F933333, 0x3FC00000, 0x3F4CCCCD,
    0x3F800000, 0x3F800000, 0x40400000, 0x3F800000,
    0x3FC00000, 0x3FC00000, 0x3F800000, 0x40400000,
    0x40000000, 0x3F800000, 0x3F800000, 0x00000000,
};

u32 D_09BCD658_game_task[16] = {
    0x096002BC, 0x3F8CCCCD, 0x3F8CCCCD, 0x3F666666,
    0x3F800000, 0x3FC00000, 0x40000000, 0x3F800000,
    0x3F800000, 0x40000000, 0x3FC00000, 0x3F800000,
    0x40000000, 0x3FC00000, 0x3F800000, 0x00000000,
};

u32 D_09BCD698_game_task[16] = {
    0x070803E8, 0x3F99999A, 0x3FC00000, 0x3F4CCCCD,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD6D8_game_task[16] = {
    0x070803E8, 0x3FA66666, 0x3FC00000, 0x3F4CCCCD,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD718_game_task[16] = {
    0x0E180258, 0x3FB33333, 0x3FA66666, 0x3F800000,
    0x3F800000, 0x40000000, 0x3F800000, 0x3FC00000,
    0x40000000, 0x3FC00000, 0x3F800000, 0x40000000,
    0x3F800000, 0x40000000, 0x3F800000, 0x00000000,
};

u32 D_09BCD758_game_task[16] = {
    0x096001F4, 0x3F8CCCCD, 0x3F99999A, 0x3F666666,
    0x3FC00000, 0x40200000, 0x40400000, 0x3F800000,
    0x3F800000, 0x40400000, 0x40000000, 0x3F800000,
    0x40400000, 0x40000000, 0x3F800000, 0x00000000,
};

u32 D_09BCD798_game_task[16] = {
    0x03840258, 0x3F8CCCCD, 0x3F99999A, 0x3F666666,
    0x3F800000, 0x3F800000, 0x40400000, 0x3F800000,
    0x3FC00000, 0x3FC00000, 0x3F800000, 0x40400000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCD7D8_game_task[16] = {
    0x096002BC, 0x3F8CCCCD, 0x3FA66666, 0x3F666666,
    0x3F800000, 0x3FC00000, 0x40000000, 0x3F800000,
    0x3F800000, 0x40000000, 0x3FC00000, 0x3F800000,
    0x40000000, 0x3FC00000, 0x3F800000, 0x00000000,
};

u32 D_09BCD818_game_task[16] = {
    0x09600258, 0x3F99999A, 0x3F99999A, 0x3F800000,
    0x3FC00000, 0x3F800000, 0x40400000, 0x3FC00000,
    0x3F800000, 0x40400000, 0x3F800000, 0x40400000,
    0x3F800000, 0x3FC00000, 0x40400000, 0x00000000,
};

u32 D_09BCD858_game_task[16] = {
    0x0BB805DC, 0x3F8CCCCD, 0x3FB33333, 0x3F4CCCCD,
    0x3F4CCCCD, 0x3F4CCCCD, 0x3F666666, 0x3F666666,
    0x3F800000, 0x3F800000, 0x3FC00000, 0x3FC00000,
    0x3FC00000, 0x40000000, 0x40000000, 0x00000000,
};

u32 D_09BCD898_game_task[16] = {
    0x09600258, 0x3FB33333, 0x3FC00000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x41F00000, 0x3F800000, 0x3F800000,
    0x41200000, 0x41700000, 0x41A00000, 0x00000000,
};

u32 D_09BCD8D8_game_task[16] = {
    0x0BB803E8, 0x3F99999A, 0x3FB33333, 0x3F4CCCCD,
    0x3F4CCCCD, 0x3F4CCCCD, 0x3F666666, 0x3F666666,
    0x3F800000, 0x3F800000, 0x3FC00000, 0x3FC00000,
    0x3FC00000, 0x40000000, 0x40000000, 0x00000000,
};

u32 D_09BCD918_game_task[16] = {
    0x0A8C0258, 0x3FA66666, 0x3FA66666, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x41200000, 0x41200000, 0x41200000, 0x00000000,
};

u32 D_09BCD958_game_task[16] = {
    0x0708012C, 0x3FA66666, 0x3FB33333, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x41200000, 0x40A00000, 0x3F800000,
    0x3F800000, 0x41200000, 0x41200000, 0x00000000,
};

u32 D_09BCD998_game_task[16] = {
    0x070800C8, 0x3FC00000, 0x3FC00000, 0x3F4CCCCD,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x3F800000, 0x3F000000, 0x3E800000, 0x00000000,
};

u32 D_09BCD9D8_game_task[16] = {
    0x09600258, 0x3F99999A, 0x3F99999A, 0x3F8CCCCD,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x40400000, 0x40400000, 0x40400000, 0x00000000,
};

u32 D_09BCDA18_game_task[16] = {
    0x0E100190, 0x3FB33333, 0x3FB33333, 0x3F800000,
    0x3F800000, 0x3F800000, 0x40400000, 0x3F800000,
    0x3F800000, 0x40400000, 0x3F800000, 0x40400000,
    0x3F000000, 0x3F000000, 0x40400000, 0x00000000,
};

u32 D_09BCDA58_game_task[16] = {
    0x0E1001F4, 0x3F8CCCCD, 0x3FB33333, 0x3F99999A,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x40400000,
    0x41F00000, 0x3F800000, 0x3E800000, 0x00000000,
};

u32 D_09BCDA98_game_task[16] = {
    0x09600258, 0x3F99999A, 0x3FB33333, 0x3F8CCCCD,
    0x3F800000, 0x3F800000, 0x40400000, 0x40400000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F000000,
    0x3F000000, 0x3E800000, 0x3E800000, 0x00000000,
};

u32 D_09BCDAD8_game_task[16] = {
    0x096001F4, 0x3FA66666, 0x3FB33333, 0x3F666666,
    0x3F000000, 0x3F000000, 0x3F000000, 0x3F99999A,
    0x3F99999A, 0x3F99999A, 0x40000000, 0x40000000,
    0x40600000, 0x40600000, 0x40600000, 0x00000000,
};

u32 D_09BCDB18_game_task[16] = {
    0x09600258, 0x3FB33333, 0x3FB33333, 0x3F800000,
    0x3E800000, 0x3F000000, 0x3F000000, 0x3F000000,
    0x3F000000, 0x3F800000, 0x3F800000, 0x40400000,
    0x41700000, 0x41F00000, 0x41F00000, 0x00000000,
};

u32 D_09BCDB58_game_task[16] = {
    0x09600258, 0x3F99999A, 0x3FB33333, 0x3F800000,
    0x3FC00000, 0x3F800000, 0x40400000, 0x3FC00000,
    0x3F800000, 0x40400000, 0x3F800000, 0x40400000,
    0x3F800000, 0x3FC00000, 0x40400000, 0x00000000,
};

u32 D_09BCDB98_game_task[16] = {
    0x0BB803E8, 0x3F99999A, 0x3FB33333, 0x3F666666,
    0x3F4CCCCD, 0x3F4CCCCD, 0x3F666666, 0x3F666666,
    0x3F800000, 0x40A00000, 0x3F800000, 0x3F800000,
    0x40A00000, 0x40000000, 0x3F800000, 0x00000000,
};

u32 D_09BCDBD8_game_task[30] = {
    0x096002BC, 0x3F866666, 0x3FA3D70A, 0x3F900000,
    0x3F800000, 0x3F800000, 0x40400000, 0x3F800000,
    0x3FC00000, 0x3FC00000, 0x3F800000, 0x40400000,
    0x40000000, 0x3F800000, 0x3F800000, 0x096002BC,
    0x3F8CCCCD, 0x3FA00000, 0x3F4CCCCD, 0x3F800000,
    0x3F800000, 0x40400000, 0x3F800000, 0x3FC00000,
    0x3FC00000, 0x3F800000, 0x40400000, 0x40000000,
    0x3F800000, 0x3F800000,
};

u8 D_09BCDC50_game_task[96] = {
    0x01, 0x03, 0x03, 0x02, 0x01, 0x01, 0x03, 0x03, 0x03, 0x01, 0x01, 0x03,
    0x01, 0x01, 0x03, 0x03, 0x01, 0x03, 0x01, 0x01, 0x03, 0x03, 0x03, 0x01,
    0x01, 0x01, 0x03, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x02, 0x03, 0x01,
    0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03,
    0x02, 0x03, 0x03, 0x01, 0x01, 0x01, 0x02, 0x02, 0x01, 0x01, 0x02, 0x02,
    0x02, 0x01, 0x01, 0x02, 0x02, 0x02, 0x02, 0x02, 0x01, 0x02, 0x01, 0x03,
    0x02, 0x02, 0x01, 0x03, 0x03, 0x01, 0x03, 0x01, 0x01, 0x03, 0x03, 0x03,
    0x01, 0x01, 0x02, 0x02, 0x03, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
};

u32 D_09BCDCB0_game_task[38] = {
    0x00002710, 0x00007530, 0x00000BB8, 0x00007530,
    0x00000FA0, 0x000088B8, 0x0000000A, 0x00007530,
    0x0000000A, 0x00007530, 0x00000005, 0x00007530,
    0x00000005, 0x00007530, 0x00002710, 0x00007530,
    0x000000D7, 0x00009C40, 0x00001194, 0x00007530,
    0x0000000F, 0x00007530, 0x0000000F, 0x00007530,
    0x00000007, 0x00007530, 0x00000007, 0x00007530,
    0x00000008, 0x00007530, 0x00000008, 0x00007530,
    0x00000004, 0x00007530, 0x00000004, 0x00007530,
    0x000005DC, 0x00007530,
};

u32 D_09BCDD48_game_task[38] = {
    0x00002710, 0x00007530, 0x00000BB8, 0x00007530,
    0x00000000, 0x00007530, 0x0000000A, 0x00007530,
    0x0000000A, 0x00007530, 0x00000005, 0x00007530,
    0x00000005, 0x00007530, 0x00002710, 0x00007530,
    0x000000D7, 0x0000EA60, 0x00001194, 0x00007530,
    0x0000000F, 0x00007530, 0x0000000F, 0x00007530,
    0x00000007, 0x00007530, 0x00000007, 0x00007530,
    0x00000008, 0x00007530, 0x00000008, 0x00007530,
    0x00000004, 0x00007530, 0x00000004, 0x00007530,
    0x000005DC, 0x00007530,
};

u32 D_09BCDDE0_game_task[38] = {
    0x00000000, 0x00007530, 0x00000BB8, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00001194, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x000005DC, 0x00007530,
};

u32 D_09BCDE78_game_task[38] = {
    0x00000000, 0x00007530, 0x00000BB8, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00001194, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x000005DC, 0x00007530,
};

u32 D_09BCDF10_game_task[38] = {
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530,
};

u32 D_09BCDFA8_game_task[38] = {
    0x000003E8, 0x00007530, 0x00001388, 0x00007530,
    0x00000000, 0x00007530, 0x00000005, 0x00007530,
    0x00000003, 0x00007530, 0x00000001, 0x00007530,
    0x00000000, 0x00007530, 0x00001388, 0x00007530,
    0x000000D7, 0x0000C350, 0x00001194, 0x00007530,
    0x00000008, 0x00007530, 0x00000005, 0x00007530,
    0x00000002, 0x00007530, 0x00000000, 0x00007530,
    0x00000004, 0x00007530, 0x00000002, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x000005DC, 0x00007530,
};

u32 D_09BCE040_game_task[38] = {
    0x00002710, 0x00007530, 0x00000BB8, 0x00007530,
    0x00002710, 0x0000C350, 0x0000000A, 0x00007530,
    0x0000000A, 0x00007530, 0x00000005, 0x00007530,
    0x00000005, 0x00007530, 0x00002710, 0x00007530,
    0x00000000, 0x0000EA60, 0x00001194, 0x00007530,
    0x0000000F, 0x00007530, 0x0000000F, 0x00007530,
    0x00000007, 0x00007530, 0x00000007, 0x00007530,
    0x00000008, 0x00007530, 0x00000008, 0x00007530,
    0x00000004, 0x00007530, 0x00000004, 0x00007530,
    0x000005DC, 0x00007530,
};

u32 D_09BCE0D8_game_task[38] = {
    0x000003E8, 0x00007530, 0x00002710, 0x00007530,
    0x00000000, 0x00007530, 0x00000005, 0x00007530,
    0x00000003, 0x00007530, 0x00000001, 0x00007530,
    0x00000000, 0x00007530, 0x00001388, 0x00007530,
    0x000000D7, 0x0000C350, 0x00001194, 0x00007530,
    0x00000008, 0x00007530, 0x00000005, 0x00007530,
    0x00000002, 0x00007530, 0x00000000, 0x00007530,
    0x00000004, 0x00007530, 0x00000002, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x000005DC, 0x00007530,
};

u32 D_09BCE170_game_task[38] = {
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x00000000, 0x00007530,
};

u32 D_09BCE208_game_task[38] = {
    0x000003E8, 0x00007530, 0x00001388, 0x00007530,
    0x00000000, 0x00007530, 0x00000005, 0x00007530,
    0x00000003, 0x00007530, 0x00000001, 0x00007530,
    0x00000000, 0x00007530, 0x00001388, 0x00007530,
    0x000000D7, 0x0000C350, 0x00001194, 0x00007530,
    0x00000008, 0x00007530, 0x00000005, 0x00007530,
    0x00000002, 0x00007530, 0x00000000, 0x00007530,
    0x00000004, 0x00007530, 0x00000002, 0x00007530,
    0x00000000, 0x00007530, 0x00000000, 0x00007530,
    0x000005DC, 0x00007530,
};

u32 D_09BCE2A0_game_task[4] = {
    0x00000046, 0x00000005, 0x00000046, 0x00000005,
};

u32 D_09BCE2B0_game_task[4] = {
    0x0000001E, 0x00000005, 0x00000064, 0x00000064,
};

void *D_09BCE2C0_game_task[2] = {
    D_09BCE2A0_game_task, D_09BCE2B0_game_task,
};

u32 D_09BCE2C8_game_task[6] = {
    0x00640096, 0x00B40064, 0x005A00B4, 0x008C00C8,
    0x0009008C, 0x00000000,
};

u32 D_09BCE2E0_game_task[6] = {
    0x00B4012C, 0x00C800C8, 0x01F400FA, 0x00F000B4,
    0x0008FFFF, 0x00000000,
};

u32 D_09BCE2F8_game_task[6] = {
    0xFFFF001E, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE310_game_task[6] = {
    0xFFFF000A, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE328_game_task[6] = {
    0xFFFF003C, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE340_game_task[6] = {
    0x00640082, 0x00640064, 0x00640064, 0x00500050,
    0x0008FFFF, 0x00000000,
};

u32 D_09BCE358_game_task[6] = {
    0x01C20190, 0x03700258, 0x0258012C, 0x04B00258,
    0x0008FFFF, 0x00000000,
};

u32 D_09BCE370_game_task[6] = {
    0x00640082, 0x00AA0064, 0x005000AA, 0x00640064,
    0x0008FFFF, 0x00000000,
};

u32 D_09BCE388_game_task[6] = {
    0xFFFF000A, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE3A0_game_task[6] = {
    0x006400A0, 0x00A00064, 0x006400A0, 0x009600B4,
    0x00090096, 0x00000000,
};

u32 D_09BCE3B8_game_task[6] = {
    0xFFFF0014, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE3D0_game_task[6] = {
    0xFFFF0046, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE3E8_game_task[6] = {
    0x006400DC, 0x00C80064, 0x006400C8, 0x00B400FA,
    0x000900B4, 0x00000000,
};

u32 D_09BCE400_game_task[6] = {
    0x007800C8, 0x00820078, 0x008C0082, 0x005A00C8,
    0x0008FFFF, 0x00000000,
};

u32 D_09BCE418_game_task[6] = {
    0xFFFF003C, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE430_game_task[6] = {
    0x007800F0, 0x00A00078, 0x007800A0, 0x00C802BC,
    0x000900C8, 0x00000000,
};

u32 D_09BCE448_game_task[6] = {
    0xFFFF003C, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE460_game_task[6] = {
    0x00640096, 0x00780064, 0x00500078, 0x00500082,
    0x0008FFFF, 0x00000000,
};

u32 D_09BCE478_game_task[6] = {
    0x006400FA, 0x00FA0064, 0x009600FA, 0x00B40082,
    0x0008FFFF, 0x00000000,
};

u32 D_09BCE490_game_task[6] = {
    0x008200C8, 0x00640082, 0x00640064, 0x008C012C,
    0x0009008C, 0x00000000,
};

u32 D_09BCE4A8_game_task[6] = {
    0xFFFF000A, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE4C0_game_task[6] = {
    0xFFFF003C, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE4D8_game_task[6] = {
    0xFFFF003C, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE4F0_game_task[6] = {
    0x00640078, 0x00960064, 0x00640096, 0x00B400C8,
    0x000900B4, 0x00000000,
};

u32 D_09BCE508_game_task[6] = {
    0xFFFF006E, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE520_game_task[6] = {
    0xFFFF00B4, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE538_game_task[6] = {
    0xFFFF001E, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE550_game_task[6] = {
    0xFFFF0064, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE568_game_task[6] = {
    0xFFFF00DC, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE580_game_task[6] = {
    0xFFFF00C8, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE598_game_task[6] = {
    0x005A0096, 0x003C005A, 0x005A003C, 0x005A005A,
    0x0008FFFF, 0x00000000,
};

u32 D_09BCE5B0_game_task[6] = {
    0xFFFF0064, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE5C8_game_task[6] = {
    0x009600A0, 0x00B40096, 0x006400B4, 0x009600C8,
    0x0009008C, 0x00000000,
};

u32 D_09BCE5E0_game_task[6] = {
    0x00640096, 0x009600C8, 0x00640096, 0x00640064,
    0x000900C8, 0x00000000,
};

u32 D_09BCE5F8_game_task[6] = {
    0x0096015E, 0x00A00096, 0x00010258, 0x00010001,
    0x0009015E, 0x00000000,
};

u32 D_09BCE610_game_task[6] = {
    0x00B400C8, 0x00960096, 0x0001008C, 0x00010001,
    0x00080001, 0x00000000,
};

u32 D_09BCE628_game_task[6] = {
    0x015E01F4, 0x012C015E, 0x000103E8, 0x00010001,
    0x000903E8, 0x00000000,
};

u32 D_09BCE640_game_task[6] = {
    0x00640096, 0x00B400B4, 0x005A00B4, 0x008C00C8,
    0x00090064, 0x00000000,
};

u32 D_09BCE658_game_task[6] = {
    0x03200190, 0x01F403E8, 0x01F401F4, 0x037001F4,
    0x0008FFFF, 0x00000000,
};

u32 D_09BCE670_game_task[6] = {
    0xFFFF0032, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE688_game_task[6] = {
    0xFFFF0078, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE6A0_game_task[6] = {
    0x02BC0190, 0x032001F4, 0x01900190, 0x012C03E8,
    0x0008FFFF, 0x00000000,
};

u32 D_09BCE6B8_game_task[6] = {
    0x00C80096, 0x00B400C8, 0x005A00B4, 0x008C00C8,
    0x0009008C, 0x00000000,
};

u32 D_09BCE6D0_game_task[6] = {
    0x00640096, 0x00B40064, 0x005A00B4, 0x008C00C8,
    0x00090064, 0x00000000,
};

u32 D_09BCE6E8_game_task[6] = {
    0x000C0019, 0x0001000C, 0x00010001, 0x00010001,
    0x00080001, 0x00000000,
};

u32 D_09BCE700_game_task[6] = {
    0x00140014, 0x00010014, 0x00010001, 0x00010001,
    0x00080001, 0x00000000,
};

u32 D_09BCE718_game_task[6] = {
    0x00640046, 0x00010050, 0x00010001, 0x00010001,
    0x00080001, 0x00000000,
};

u32 D_09BCE730_game_task[6] = {
    0x00A00096, 0x00B400C8, 0x005A00B4, 0x008C00C8,
    0x00090064, 0x00000000,
};

u32 D_09BCE748_game_task[6] = {
    0x00640096, 0x00B40064, 0x005A00B4, 0x008C00C8,
    0x00090064, 0x00000000,
};

u32 D_09BCE760_game_task[6] = {
    0xFFFF0064, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE778_game_task[6] = {
    0x00960096, 0x00C800C8, 0x009600B4, 0x00640064,
    0x0008FFFF, 0x00000000,
};

u32 D_09BCE790_game_task[6] = {
    0xFFFF0078, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE7A8_game_task[6] = {
    0xFFFF003C, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE7C0_game_task[6] = {
    0xFFFF003C, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE7D8_game_task[6] = {
    0x00B4012C, 0x00C800C8, 0x01F400FA, 0x00F000B4,
    0x0008FFFF, 0x00000000,
};

u32 D_09BCE7F0_game_task[6] = {
    0xFFFF0082, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE808_game_task[6] = {
    0x00A000B4, 0x00A00096, 0x008C00B4, 0x008C00B4,
    0x00090154, 0x00000000,
};

u32 D_09BCE820_game_task[6] = {
    0x02580258, 0x019000F0, 0x00FA012C, 0x00FA012C,
    0x00090190, 0x00000000,
};

u32 D_09BCE838_game_task[6] = {
    0xFFFF0050, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE850_game_task[6] = {
    0xFFFF00F0, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE868_game_task[6] = {
    0xFFFF0190, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x00000000,
};

u32 D_09BCE880_game_task[6] = {
    0x00C800B4, 0x00960064, 0x00B400C8, 0x00B40064,
    0x00090258, 0x00000000,
};

u32 D_09BCE898_game_task[6] = {
    0x006400FA, 0x00FA0064, 0x009600FA, 0x00B40082,
    0x0008FFFF, 0x00000000,
};

u32 D_09BCE8B0_game_task[6] = {
    0x00C8012C, 0x00A000C8, 0x00010258, 0x00010001,
    0x0009015E, 0x00000000,
};

u32 D_09BCE8C8_game_task[6] = {
    0x00F00258, 0x01900258, 0x012C012C, 0x012C012C,
    0x00090190, 0x00000000,
};

u32 D_09BCE8E0_game_task[496] = {
    0x00010101, 0x00020007, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00010201, 0x0002000D, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00020601, 0x00010021, 0x00000000, 0x00000000,
    0x00000000, 0x42700000, 0x00000000, 0x3F800000,
    0x0001010B, 0x00020007, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x0001020B, 0x0002000D, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x0002060B, 0x00010021, 0x00000000, 0x00000000,
    0x00000000, 0x42700000, 0x00000000, 0x3F800000,
    0x00010611, 0xFFFF0003, 0x00000000, 0x00000000,
    0x00000000, 0xC3160000, 0x00000000, 0x3F800000,
    0x01020611, 0x00010003, 0x00000000, 0x00000000,
    0x00000000, 0xC3160000, 0x00000000, 0x3F800000,
    0x01010616, 0x00010003, 0x00000000, 0x00000000,
    0x00000000, 0xC3160000, 0x00000000, 0x3F800000,
    0x00020607, 0x0004000B, 0x00000000, 0x00000000,
    0xC3200000, 0xC2C80000, 0x41A00000, 0x3F800000,
    0x00020507, 0x00030005, 0x00000000, 0x00000000,
    0x43200000, 0xC2C80000, 0x41A00000, 0x3F800000,
    0x00020007, 0x00010024, 0x00000000, 0x00000000,
    0x432A0000, 0x43200000, 0xC2700000, 0x3F800000,
    0x00010007, 0x00000024, 0x00000000, 0x00000000,
    0x00000000, 0x42DC0000, 0x43D20000, 0x3F800000,
    0x00030407, 0x00020004, 0x00000000, 0x00000000,
    0x43700000, 0x43AF0000, 0x43020000, 0x3F800000,
    0x00030502, 0x00000033, 0x00000000, 0x00000000,
    0x42200000, 0x41A00000, 0x42F00000, 0x3F800000,
    0x00010502, 0x00020033, 0x00000000, 0x00000000,
    0x42480000, 0x42480000, 0x42480000, 0x3F800000,
    0x00020502, 0x00010033, 0x00000000, 0x00000000,
    0xC2480000, 0x42480000, 0x42480000, 0x3F800000,
    0x00050702, 0x0003FFFF, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00010002, 0x0004001F, 0x00000000, 0x00000000,
    0x00000000, 0xC3020000, 0x43480000, 0x3F800000,
    0x00020237, 0xFFFF000E, 0x00000000, 0x00000000,
    0x00000000, 0x42B40000, 0xC4124000, 0x3F800000,
    0x00040237, 0x0000000E, 0x00000000, 0x00000000,
    0x00000000, 0x42B40000, 0xC4124000, 0x3F800000,
    0x00020008, 0x00010003, 0x00000000, 0x00000000,
    0x00000000, 0x42480000, 0x00000000, 0x3F800000,
    0x00020015, 0x00010003, 0x00000000, 0x00000000,
    0x00000000, 0x42480000, 0x00000000, 0x3F800000,
    0x00020034, 0x00010011, 0x00000000, 0x00000000,
    0x00000000, 0x42480000, 0x42340000, 0x3F800000,
    0x00020234, 0x00020009, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00020334, 0x0002000E, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00010035, 0xFFFF0012, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00020035, 0x00010012, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x0001060E, 0xFFFF0027, 0x00000000, 0x00000000,
    0xC2B40000, 0x42200000, 0x42A00000, 0x3F800000,
    0x0002060E, 0x00010027, 0x00000000, 0x00000000,
    0x42B40000, 0x42200000, 0x42A00000, 0x3F800000,
    0x0002061A, 0x00010027, 0x00000000, 0x00000000,
    0x00000000, 0x41F00000, 0x42C80000, 0x3F800000,
    0x00020628, 0xFFFF0021, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00030628, 0xFFFF0021, 0x00000000, 0x00000000,
    0x00000000, 0x42700000, 0x00000000, 0x3F800000,
    0x00020028, 0xFFFF0003, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00020128, 0xFFFF0007, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00020228, 0xFFFF000D, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00020606, 0xFFFF0021, 0x00000000, 0x00000000,
    0x00000000, 0x41C80000, 0x00000000, 0x3F800000,
    0x00020530, 0xFFFF0006, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00020630, 0xFFFF000A, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00020243, 0xFFFF000E, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00010543, 0xFFFF0006, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00010643, 0xFFFF000A, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x0001064B, 0x00010013, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x0001044B, 0x0001000B, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x0002004B, 0x00020027, 0x00000000, 0x00000000,
    0x00000000, 0x41A00000, 0x41A00000, 0x3F800000,
    0x0002064C, 0x0000000F, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x0002044C, 0x00000009, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x0002004C, 0xFFFF0021, 0x00000000, 0x00000000,
    0xC2A00000, 0x42A00000, 0x43200000, 0x3F800000,
    0x0002024C, 0x0003002C, 0x00000000, 0x00000000,
    0x00000000, 0x42F00000, 0x00000000, 0x3F800000,
    0x00010651, 0x00010010, 0x00000000, 0x00000000,
    0xC2480000, 0x00000000, 0xC3480000, 0x3F800000,
    0x00010251, 0x00010008, 0x00000000, 0x00000000,
    0x42480000, 0x00000000, 0xC3480000, 0x3F800000,
    0x00020051, 0x00020027, 0x00000000, 0x00000000,
    0x00000000, 0x41A00000, 0x41A00000, 0x3F800000,
    0x00020653, 0x00010027, 0x00000000, 0x00000000,
    0x00000000, 0x41A00000, 0x41A00000, 0x3F800000,
    0x00020053, 0x00020003, 0x00000000, 0x00000000,
    0x00000000, 0x43960000, 0xC2C80000, 0x3F800000,
    0x00020652, 0x00010021, 0x00000000, 0x00000000,
    0x00000000, 0xC1200000, 0x430C0000, 0x3F800000,
    0x00020658, 0x0000000F, 0x00000000, 0x00000000,
    0xC25C0000, 0x42200000, 0xC1700000, 0x3F800000,
    0x00020458, 0x00000009, 0x00000000, 0x00000000,
    0x425C0000, 0x42200000, 0xC1700000, 0x3F800000,
    0x00020058, 0xFFFF0021, 0x00000000, 0x00000000,
    0xC2AA0000, 0xC2700000, 0x437A0000, 0x3F800000,
    0x00020158, 0x0003002C, 0x00000000, 0x00000000,
    0x00000000, 0x43960000, 0xC2A00000, 0x3F800000,
    0x0004063A, 0x0000FFFF, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BCF0A0_game_task[8] = {
    0x42C80000, 0x1F220004, 0x01001D1E, 0x00400600,
    0x0AAA0AAA, 0x0AAA0AAA, 0x00000AAA, 0x00000000,
};

u32 D_09BCF0C0_game_task[8] = {
    0x44BB8000, 0x15160004, 0x00801314, 0x00100200,
    0x20002000, 0x20002000, 0x00002000, 0x00000000,
};

u32 D_09BCF0E0_game_task[8] = {
    0x42C80000, 0x23240004, 0x01002122, 0x008042D8,
    0x0E390E39, 0x0C171E94, 0x00001E94, 0x00000000,
};

u32 D_09BCF100_game_task[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09BCF108_game_task[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09BCF110_game_task[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09BCF118_game_task[2] = {
    0x0000FFFF, 0x00000000,
};

void *D_09BCF120_game_task[6] = {
    D_09BC93F0_game_task, D_09BCF100_game_task, D_09BCA960_game_task, D_09BCF108_game_task,
    D_09BCF110_game_task, D_09BCF118_game_task,
};

u32 D_09BCF138_game_task[2] = {
    0x0708FFFF, 0x00000000,
};

u32 D_09BCF140_game_task[2] = {
    0x2328FFFF, 0x00000000,
};

s8 D_09BCF148_game_task[32] = {
    0, 0, 0, 0, 0, 0, 0, 0,
    1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 2, 2, 2, 2,
    2, 2, 2, 2, 3, 3, 3, 3,
};

s16 D_09BCF168_game_task[4] = {
    240, 300, 450, 600,
};
