/* unit_09BCF18C: module game_task (ULES01213), data 0x09BCF18C-0x09BFB640
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere;
 * records typed from the game_task readers of the entries of 0x09BB8B08 held here (list tables, lists, points, behaviour and area tables, id pairs), the matched pointer tables and the node lists of func_09AD7188; trailing words after the records stay raw.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef unsigned short u16;
typedef float f32;
typedef double f64;
#include "unk_records.h"

typedef struct {
    f32 unk0; /* node index, read as a float and converted */
    UnkRecC_A unk4[4]; /* quad corners */
} UnkRec34; /* func_09AD7188_game_task */

typedef struct {
    UnkRec34 unk0[4];
    f32 unkD0; /* -1.0f ends the list */
    u32 unkD4; /* trailing, read by no code */
} UnkRecD8;

typedef struct {
    UnkRec34 unk0;
    f32 unk34; /* -1.0f ends the list */
} UnkRec38;

typedef struct {
    UnkRec34 unk0[37];
    f32 unk784; /* -1.0f ends the list */
} UnkRec788;

typedef struct {
    UnkRecC_A unk0[7];
    u32 unk54; /* trailing, read by no code */
} UnkRec58;

typedef struct {
    UnkRecC_A unk0[5];
    u32 unk3C; /* trailing, read by no code */
} UnkRec40;

typedef struct {
    UnkRecC_A unk0[6];
    u32 unk48[4]; /* trailing, read by no code */
} UnkRec58_2;

typedef struct {
    UnkRecC_A unk0[3];
    u32 unk24; /* trailing, read by no code */
} UnkRec28;

typedef struct {
    UnkRecC_A unk0[13];
    u32 unk9C; /* trailing, read by no code */
} UnkRecA0;

typedef struct {
    UnkRecC_A unk0[2];
    u32 unk18[6]; /* trailing, read by no code */
} UnkRec30;

typedef struct {
    UnkRec14_A unk0[3];
    u32 unk3C; /* trailing, read by no code */
} UnkRec40_2;

typedef struct {
    UnkRec14_A unk0[1];
    u32 unk14; /* trailing, read by no code */
} UnkRec18;

typedef struct {
    UnkRec4_A unk0[1];
    u32 unk4; /* trailing, read by no code */
} UnkRec8;

typedef struct {
    UnkRecC_A unk0[1];
    u32 unkC; /* trailing, read by no code */
} UnkRec10;

typedef struct {
    UnkRecC_A unk0[1];
    u32 unkC[3]; /* trailing, read by no code */
} UnkRec18_2;

typedef struct {
    UnkRecC_A unk0[9];
    u32 unk6C; /* trailing, read by no code */
} UnkRec70;

typedef struct {
    UnkRec14_A unk0[5];
    u32 unk64; /* trailing, read by no code */
} UnkRec68;

typedef struct {
    UnkRec14_A unk0[7];
    u32 unk8C; /* trailing, read by no code */
} UnkRec90;

typedef struct {
    UnkRec14_A unk0[9];
    u32 unkB4; /* trailing, read by no code */
} UnkRecB8;

typedef struct {
    UnkRec14_A unk0[11];
    u32 unkDC; /* trailing, read by no code */
} UnkRecE0;

typedef struct {
    UnkRec4_A unk0[19];
    u32 unk4C; /* trailing, read by no code */
} UnkRec50;

typedef struct {
    UnkRecC_A unk0[4];
    u32 unk30[4]; /* trailing, read by no code */
} UnkRec40_3;

typedef struct {
    UnkRec14_A unk0[3];
    u32 unk3C[5]; /* trailing, read by no code */
} UnkRec50_2;

typedef struct {
    UnkRec4_A unk0[41];
    u32 unkA4; /* trailing, read by no code */
} UnkRecA8;

typedef struct {
    UnkRecC_A unk0[9];
    u32 unk6C[3]; /* trailing, read by no code */
} UnkRec78;

typedef struct {
    UnkRecC_A unk0[3];
    u32 unk24[3]; /* trailing, read by no code */
} UnkRec30_2;

extern char D_09BC93F0_game_task[];
extern char D_09BCA960_game_task[];
extern u32 D_09BCF198_game_task[2];
extern UnkRecD8 D_09BCF1A0_game_task;
extern UnkRec38 D_09BCF278_game_task;
extern UnkRec788 D_09BCF2B0_game_task;
extern u32 D_09BCFD70_game_task[202];
extern u32 D_09BD0098_game_task[202];
extern u32 D_09BD03C0_game_task[202];
extern u32 D_09BD06E8_game_task[282];
extern u32 D_09BD0B50_game_task[202];
extern u32 D_09BD0E78_game_task[202];
extern u32 D_09BD11A0_game_task[202];
extern u32 D_09BD14C8_game_task[202];
extern u32 D_09BD17F0_game_task[202];
extern u32 D_09BD1B18_game_task[202];
extern u32 D_09BD1E40_game_task[202];
extern u32 D_09BD2168_game_task[202];
extern u32 D_09BD2490_game_task[202];
extern u32 D_09BD27B8_game_task[202];
extern u32 D_09BD2AE0_game_task[202];
extern u32 D_09BD2E08_game_task[202];
extern u32 D_09BD3130_game_task[202];
extern u32 D_09BD3458_game_task[202];
extern UnkRecC_A D_09BD3948_game_task[6];
extern UnkRec58 D_09BD3990_game_task;
extern UnkRec40 D_09BD39E8_game_task;
extern UnkRec40 D_09BD3A28_game_task;
extern UnkRecC_A D_09BD3A68_game_task[8];
extern UnkRecC_A D_09BD3AC8_game_task[6];
extern UnkRec58_2 D_09BD3B10_game_task;
extern UnkRec40 D_09BD3B68_game_task;
extern UnkRecC_A D_09BD3BA8_game_task[8];
extern UnkRecC_A D_09BD3C08_game_task[6];
extern UnkRec58 D_09BD3C50_game_task;
extern UnkRec58 D_09BD3CA8_game_task;
extern UnkRecC_A D_09BD3D00_game_task[6];
extern UnkRec8_A D_09BD3D48_game_task[14];
extern u32 D_09BD3DB8_game_task[4];
extern UnkRec8_A D_09BD3DC8_game_task[2];
extern u32 D_09BD3DD8_game_task[4];
extern UnkRec8_A D_09BD3DE8_game_task[2];
extern u32 D_09BD3DF8_game_task[4];
extern UnkRec8_A D_09BD3E08_game_task[2];
extern u32 D_09BD3E38_game_task[72];
extern u32 D_09BD3F58_game_task[112];
extern u32 D_09BD4128_game_task[20];
extern u32 D_09BD4178_game_task[2];
extern u32 D_09BD4180_game_task[6];
extern u32 D_09BD4198_game_task[4];
extern u32 D_09BD41A8_game_task[8];
extern u32 D_09BD41C8_game_task[4];
extern u32 D_09BD41D8_game_task[2];
extern u32 D_09BD41E0_game_task[2];
extern u32 D_09BD41E8_game_task[22];
extern u32 D_09BD4240_game_task[4];
extern u32 D_09BD4250_game_task[4];
extern u32 D_09BD4260_game_task[6];
extern u32 D_09BD4278_game_task[4];
extern u32 D_09BD4288_game_task[4];
extern u32 D_09BD4298_game_task[2];
extern u32 D_09BD42A0_game_task[2];
extern u32 D_09BD42A8_game_task[6];
extern u32 D_09BD42C0_game_task[20];
extern u32 D_09BD4310_game_task[14];
extern u32 D_09BD4348_game_task[2];
extern u32 D_09BD4350_game_task[28];
extern u32 D_09BD43C0_game_task[4];
extern u32 D_09BD43D0_game_task[2];
extern u32 D_09BD43D8_game_task[8];
extern u32 D_09BD43F8_game_task[4];
extern void *D_09BD4408_game_task[6];
extern void *D_09BD4420_game_task[2];
extern void *D_09BD4428_game_task[4];
extern void *D_09BD4438_game_task[2];
extern void *D_09BD4440_game_task[2];
extern void *D_09BD4448_game_task[4];
extern void *D_09BD4458_game_task[2];
extern void *D_09BD4460_game_task[2];
extern void *D_09BD4468_game_task[2];
extern void *D_09BD4470_game_task[2];
extern void *D_09BD4478_game_task[2];
extern void *D_09BD4480_game_task[6];
extern UnkRec28 D_09BD4548_game_task;
extern UnkRecC_A D_09BD4570_game_task[4];
extern UnkRec58 D_09BD45A0_game_task;
extern UnkRecC_A D_09BD45F8_game_task[18];
extern UnkRecC_A D_09BD46D0_game_task[6];
extern UnkRecC_A D_09BD4718_game_task[8];
extern UnkRecA0 D_09BD4778_game_task;
extern UnkRec58 D_09BD4818_game_task;
extern UnkRec58 D_09BD4870_game_task;
extern UnkRecC_A D_09BD48C8_game_task[8];
extern UnkRec28 D_09BD4928_game_task;
extern UnkRecC_A D_09BD4950_game_task[4];
extern UnkRec28 D_09BD4980_game_task;
extern UnkRecC_A D_09BD49A8_game_task[4];
extern UnkRec8_A D_09BD49D8_game_task[15];
extern UnkRec8_A D_09BD4A50_game_task[1];
extern UnkRec8_A D_09BD4A58_game_task[1];
extern UnkRec8_A D_09BD4A60_game_task[1];
extern UnkRec14_A D_09BD4A68_game_task[6];
extern UnkRec18_A D_09BD4AE0_game_task[1];
extern UnkRec8_A D_09BD4AF8_game_task[2];
extern u32 D_09BD4B68_game_task[14];
extern u32 D_09BD4BA0_game_task[2];
extern u32 D_09BD4BA8_game_task[4];
extern u32 D_09BD4BB8_game_task[2];
extern u32 D_09BD4BC0_game_task[12];
extern u32 D_09BD4BF0_game_task[30];
extern u32 D_09BD4C68_game_task[10];
extern u32 D_09BD4C90_game_task[2];
extern u32 D_09BD4C98_game_task[6];
extern u32 D_09BD4CB0_game_task[20];
extern u32 D_09BD4D00_game_task[22];
extern u32 D_09BD4D58_game_task[6];
extern u32 D_09BD4D70_game_task[10];
extern u32 D_09BD4D98_game_task[6];
extern u32 D_09BD4DB0_game_task[8];
extern u32 D_09BD4DD0_game_task[8];
extern u32 D_09BD4DF0_game_task[16];
extern u32 D_09BD4E30_game_task[22];
extern u32 D_09BD4E88_game_task[14];
extern u32 D_09BD4EC0_game_task[14];
extern u32 D_09BD4EF8_game_task[16];
extern u32 D_09BD4F38_game_task[8];
extern u32 D_09BD4F58_game_task[8];
extern u32 D_09BD4F78_game_task[6];
extern u32 D_09BD4F90_game_task[8];
extern u32 D_09BD4FB0_game_task[10];
extern u32 D_09BD4FD8_game_task[8];
extern u32 D_09BD4FF8_game_task[8];
extern u32 D_09BD5018_game_task[6];
extern u32 D_09BD5030_game_task[6];
extern u32 D_09BD5048_game_task[6];
extern u32 D_09BD5060_game_task[6];
extern u32 D_09BD5078_game_task[6];
extern u32 D_09BD5090_game_task[6];
extern u32 D_09BD50A8_game_task[12];
extern u32 D_09BD50D8_game_task[2];
extern u32 D_09BD50E0_game_task[12];
extern u32 D_09BD5110_game_task[20];
extern u32 D_09BD5160_game_task[4];
extern u32 D_09BD5170_game_task[4];
extern u32 D_09BD5180_game_task[4];
extern u32 D_09BD5190_game_task[4];
extern u32 D_09BD51A0_game_task[4];
extern u32 D_09BD51B0_game_task[2];
extern u32 D_09BD51B8_game_task[8];
extern u32 D_09BD51D8_game_task[4];
extern void *D_09BD51E8_game_task[2];
extern void *D_09BD51F0_game_task[6];
extern void *D_09BD5208_game_task[6];
extern void *D_09BD5220_game_task[2];
extern void *D_09BD5228_game_task[2];
extern void *D_09BD5230_game_task[2];
extern void *D_09BD5238_game_task[4];
extern void *D_09BD5248_game_task[2];
extern void *D_09BD5250_game_task[2];
extern void *D_09BD5258_game_task[2];
extern void *D_09BD5260_game_task[16];
extern void *D_09BD52A0_game_task[4];
extern void *D_09BD52B0_game_task[4];
extern void *D_09BD52C0_game_task[6];
extern UnkRecC_A D_09BD5328_game_task[4];
extern UnkRecC_A D_09BD5358_game_task[4];
extern UnkRecC_A D_09BD5388_game_task[4];
extern UnkRecC_A D_09BD53B8_game_task[4];
extern UnkRecC_A D_09BD53E8_game_task[4];
extern UnkRec30 D_09BD5418_game_task;
extern UnkRec8_A D_09BD5448_game_task[7];
extern u32 D_09BD5480_game_task[18];
extern u32 D_09BD54C8_game_task[12];
extern u32 D_09BD54F8_game_task[12];
extern u32 D_09BD5528_game_task[18];
extern u32 D_09BD5570_game_task[12];
extern u32 D_09BD55A0_game_task[12];
extern u32 D_09BD55D0_game_task[12];
extern u32 D_09BD5600_game_task[12];
extern u32 D_09BD5630_game_task[12];
extern u32 D_09BD5660_game_task[16];
extern u32 D_09BD56A0_game_task[16];
extern u32 D_09BD56E0_game_task[4];
extern u32 D_09BD56F0_game_task[4];
extern u32 D_09BD5700_game_task[4];
extern UnkRec8_A D_09BD5710_game_task[2];
extern UnkRec8_A D_09BD5720_game_task[2];
extern UnkRec8_A D_09BD5730_game_task[2];
extern UnkRec14_A D_09BD5740_game_task[2];
extern UnkRec18_A D_09BD5768_game_task[1];
extern UnkRec40_2 D_09BD5780_game_task;
extern UnkRec18_A D_09BD57C0_game_task[1];
extern UnkRec14_A D_09BD57D8_game_task[2];
extern UnkRec14_A D_09BD5800_game_task[2];
extern UnkRec18_A D_09BD5828_game_task[2];
extern UnkRec18 D_09BD5858_game_task;
extern UnkRec18 D_09BD5870_game_task;
extern UnkRec18_A D_09BD5888_game_task[2];
extern UnkRec18 D_09BD58B8_game_task;
extern UnkRec18 D_09BD58D0_game_task;
extern UnkRec18_A D_09BD58E8_game_task[2];
extern UnkRec40_2 D_09BD5918_game_task;
extern UnkRec40_2 D_09BD5958_game_task;
extern UnkRec18_A D_09BD5998_game_task[2];
extern UnkRec40_2 D_09BD59C8_game_task;
extern UnkRec40_2 D_09BD5A08_game_task;
extern UnkRec18_A D_09BD5A48_game_task[2];
extern UnkRec40_2 D_09BD5A78_game_task;
extern UnkRec40_2 D_09BD5AB8_game_task;
extern UnkRec18_A D_09BD5AF8_game_task[2];
extern UnkRec8_A D_09BD5B28_game_task[9];
extern u32 D_09BD5C30_game_task[30];
extern u32 D_09BD5CA8_game_task[32];
extern u32 D_09BD5D28_game_task[22];
extern u32 D_09BD5D90_game_task[30];
extern u32 D_09BD5E08_game_task[32];
extern u32 D_09BD5E88_game_task[22];
extern u32 D_09BD5EF0_game_task[8];
extern u32 D_09BD5F10_game_task[8];
extern u32 D_09BD5F30_game_task[8];
extern u32 D_09BD5F50_game_task[8];
extern u32 D_09BD5F80_game_task[12];
extern u32 D_09BD5FB0_game_task[12];
extern u32 D_09BD5FE0_game_task[6];
extern u32 D_09BD5FF8_game_task[8];
extern u32 D_09BD6050_game_task[32];
extern u32 D_09BD60D0_game_task[16];
extern u32 D_09BD6110_game_task[6];
extern u32 D_09BD6128_game_task[4];
extern u32 D_09BD6138_game_task[6];
extern u32 D_09BD6150_game_task[6];
extern u32 D_09BD6168_game_task[6];
extern u32 D_09BD6180_game_task[18];
extern u32 D_09BD61C8_game_task[102];
extern u32 D_09BD6360_game_task[102];
extern u32 D_09BD64F8_game_task[66];
extern u32 D_09BD6600_game_task[2];
extern u32 D_09BD6608_game_task[18];
extern u32 D_09BD6650_game_task[18];
extern u32 D_09BD6698_game_task[18];
extern u32 D_09BD66E0_game_task[12];
extern u32 D_09BD6710_game_task[2];
extern u32 D_09BD6718_game_task[4];
extern u32 D_09BD6728_game_task[2];
extern u32 D_09BD6730_game_task[2];
extern u32 D_09BD6738_game_task[4];
extern u32 D_09BD6748_game_task[4];
extern u32 D_09BD6758_game_task[4];
extern u32 D_09BD6768_game_task[4];
extern u32 D_09BD6778_game_task[12];
extern u32 D_09BD67A8_game_task[12];
extern u32 D_09BD67D8_game_task[8];
extern u32 D_09BD67F8_game_task[4];
extern u32 D_09BD6808_game_task[4];
extern u32 D_09BD6818_game_task[2];
extern u32 D_09BD6820_game_task[4];
extern u32 D_09BD6830_game_task[10];
extern u32 D_09BD6858_game_task[4];
extern u32 D_09BD6868_game_task[46];
extern u32 D_09BD6920_game_task[2];
extern u32 D_09BD6928_game_task[2];
extern u32 D_09BD6930_game_task[4];
extern u32 D_09BD6940_game_task[4];
extern u32 D_09BD6950_game_task[2];
extern u32 D_09BD6958_game_task[8];
extern u32 D_09BD6978_game_task[2];
extern u32 D_09BD6980_game_task[2];
extern u32 D_09BD6988_game_task[2];
extern u32 D_09BD6990_game_task[12];
extern u32 D_09BD69C0_game_task[30];
extern u32 D_09BD6A38_game_task[30];
extern u32 D_09BD6AB0_game_task[8];
extern u32 D_09BD6AD0_game_task[4];
extern u32 D_09BD6AE0_game_task[4];
extern u32 D_09BD6AF0_game_task[10];
extern u32 D_09BD6B18_game_task[10];
extern u32 D_09BD6B40_game_task[10];
extern u32 D_09BD6B68_game_task[10];
extern u32 D_09BD6B90_game_task[10];
extern u32 D_09BD6BB8_game_task[10];
extern u32 D_09BD6BE0_game_task[10];
extern u32 D_09BD6C08_game_task[10];
extern u32 D_09BD6C30_game_task[4];
extern u32 D_09BD6C40_game_task[4];
extern u32 D_09BD6C50_game_task[4];
extern u32 D_09BD6C60_game_task[4];
extern u32 D_09BD6C70_game_task[2];
extern u32 D_09BD6C78_game_task[8];
extern u32 D_09BD6C98_game_task[8];
extern u32 D_09BD6CB8_game_task[18];
extern u32 D_09BD6D00_game_task[6];
extern u32 D_09BD6D18_game_task[4];
extern u32 D_09BD6D28_game_task[4];
extern u32 D_09BD6D38_game_task[4];
extern void *D_09BD6D48_game_task[4];
extern void *D_09BD6D58_game_task[12];
extern void *D_09BD6D88_game_task[8];
extern void *D_09BD6DA8_game_task[2];
extern void *D_09BD6DB0_game_task[2];
extern void *D_09BD6DB8_game_task[12];
extern void *D_09BD6DE8_game_task[4];
extern void *D_09BD6DF8_game_task[2];
extern void *D_09BD6E00_game_task[2];
extern void *D_09BD6E08_game_task[2];
extern void *D_09BD6E10_game_task[2];
extern void *D_09BD6E18_game_task[2];
extern void *D_09BD6E20_game_task[2];
extern void *D_09BD6E28_game_task[2];
extern void *D_09BD6E30_game_task[8];
extern void *D_09BD6E50_game_task[10];
extern void *D_09BD6E78_game_task[4];
extern UnkRec58 D_09BD6EE8_game_task;
extern UnkRec10 D_09BD6F40_game_task;
extern UnkRec10 D_09BD6F50_game_task;
extern UnkRecC_A D_09BD6F60_game_task[2];
extern UnkRec18_2 D_09BD6F78_game_task;
extern UnkRecC_A D_09BD6F90_game_task[2];
extern UnkRec40 D_09BD6FA8_game_task;
extern UnkRecC_A D_09BD6FE8_game_task[4];
extern UnkRec10 D_09BD7018_game_task;
extern UnkRecC_A D_09BD7028_game_task[2];
extern UnkRecC_A D_09BD7040_game_task[6];
extern UnkRec70 D_09BD7088_game_task;
extern UnkRec8_A D_09BD70F8_game_task[13];
extern u32 D_09BD7160_game_task[4];
extern u32 D_09BD7170_game_task[4];
extern u32 D_09BD7180_game_task[4];
extern UnkRec8_A D_09BD7190_game_task[4];
extern u32 D_09BD71B0_game_task[4];
extern u32 D_09BD71C0_game_task[4];
extern u32 D_09BD71D0_game_task[4];
extern u32 D_09BD71E0_game_task[4];
extern u32 D_09BD71F0_game_task[4];
extern u32 D_09BD7200_game_task[4];
extern u32 D_09BD7210_game_task[4];
extern UnkRec8_A D_09BD7220_game_task[8];
extern u32 D_09BD7260_game_task[4];
extern u32 D_09BD7270_game_task[4];
extern u32 D_09BD7280_game_task[4];
extern u32 D_09BD7290_game_task[4];
extern u32 D_09BD72A0_game_task[4];
extern u32 D_09BD72B0_game_task[4];
extern u32 D_09BD72C0_game_task[4];
extern UnkRec8_A D_09BD72D0_game_task[8];
extern u32 D_09BD7328_game_task[20];
extern u32 D_09BD7378_game_task[6];
extern u32 D_09BD7390_game_task[16];
extern u32 D_09BD73D0_game_task[2];
extern u32 D_09BD73D8_game_task[2];
extern u32 D_09BD73E0_game_task[2];
extern u32 D_09BD73E8_game_task[58];
extern u32 D_09BD74D0_game_task[20];
extern u32 D_09BD7520_game_task[6];
extern u32 D_09BD7538_game_task[12];
extern u32 D_09BD7568_game_task[18];
extern u32 D_09BD75B0_game_task[26];
extern u32 D_09BD7618_game_task[18];
extern u32 D_09BD7660_game_task[28];
extern u32 D_09BD76D0_game_task[22];
extern u32 D_09BD7728_game_task[6];
extern u32 D_09BD7740_game_task[2];
extern u32 D_09BD7748_game_task[10];
extern u32 D_09BD7770_game_task[4];
extern u32 D_09BD7780_game_task[4];
extern u32 D_09BD7790_game_task[4];
extern u32 D_09BD77A0_game_task[4];
extern u32 D_09BD77B0_game_task[4];
extern u32 D_09BD77C0_game_task[10];
extern u32 D_09BD77E8_game_task[4];
extern u32 D_09BD77F8_game_task[4];
extern u32 D_09BD7808_game_task[4];
extern u32 D_09BD7818_game_task[4];
extern u32 D_09BD7828_game_task[4];
extern u32 D_09BD7838_game_task[2];
extern u32 D_09BD7840_game_task[22];
extern u32 D_09BD7898_game_task[22];
extern u32 D_09BD78F0_game_task[8];
extern u32 D_09BD7910_game_task[4];
extern u32 D_09BD7920_game_task[14];
extern u32 D_09BD7958_game_task[8];
extern u32 D_09BD7978_game_task[14];
extern u32 D_09BD79B0_game_task[8];
extern u32 D_09BD79D0_game_task[4];
extern u32 D_09BD79E0_game_task[2];
extern u32 D_09BD79E8_game_task[8];
extern u32 D_09BD7A08_game_task[16];
extern u32 D_09BD7A48_game_task[32];
extern void *D_09BD7AC8_game_task[4];
extern void *D_09BD7AD8_game_task[12];
extern void *D_09BD7B08_game_task[4];
extern void *D_09BD7B18_game_task[2];
extern void *D_09BD7B20_game_task[2];
extern void *D_09BD7B28_game_task[6];
extern void *D_09BD7B40_game_task[2];
extern void *D_09BD7B48_game_task[2];
extern void *D_09BD7B50_game_task[2];
extern void *D_09BD7B58_game_task[2];
extern void *D_09BD7B60_game_task[2];
extern void *D_09BD7B68_game_task[2];
extern void *D_09BD7B70_game_task[12];
extern UnkRec40 D_09BD8E30_game_task;
extern UnkRec40 D_09BD8E70_game_task;
extern UnkRec8_A D_09BD8EB0_game_task[3];
extern UnkRec8_A D_09BD8EC8_game_task[1];
extern UnkRec8_A D_09BD8ED0_game_task[1];
extern UnkRec8_A D_09BD8ED8_game_task[1];
extern u32 D_09BD90E8_game_task[32];
extern u32 D_09BD9168_game_task[24];
extern u32 D_09BD91C8_game_task[36];
extern u32 D_09BD9258_game_task[24];
extern u32 D_09BD92B8_game_task[24];
extern u32 D_09BD9318_game_task[18];
extern u32 D_09BD9360_game_task[56];
extern u32 D_09BD9440_game_task[36];
extern u32 D_09BD9500_game_task[26];
extern u32 D_09BD9568_game_task[10];
extern u32 D_09BD9590_game_task[2];
extern u32 D_09BD9598_game_task[6];
extern u32 D_09BD95B0_game_task[10];
extern u32 D_09BD95D8_game_task[18];
extern u32 D_09BD9620_game_task[18];
extern u32 D_09BD9668_game_task[20];
extern u32 D_09BD96B8_game_task[6];
extern u32 D_09BD96D0_game_task[4];
extern u32 D_09BD96E0_game_task[4];
extern u32 D_09BD96F0_game_task[20];
extern u32 D_09BD9740_game_task[2];
extern u32 D_09BD9748_game_task[16];
extern u32 D_09BD9788_game_task[16];
extern u32 D_09BD97C8_game_task[16];
extern u32 D_09BD9808_game_task[6];
extern u32 D_09BD9820_game_task[6];
extern u32 D_09BD9838_game_task[2];
extern u32 D_09BD9840_game_task[6];
extern u32 D_09BD9858_game_task[2];
extern u32 D_09BD9860_game_task[2];
extern u32 D_09BD9868_game_task[2];
extern u32 D_09BD9870_game_task[4];
extern u32 D_09BD9880_game_task[24];
extern u32 D_09BD98E0_game_task[6];
extern u32 D_09BD98F8_game_task[12];
extern u32 D_09BD9928_game_task[14];
extern u32 D_09BD9960_game_task[6];
extern u32 D_09BD9978_game_task[4];
extern u32 D_09BD9988_game_task[20];
extern u32 D_09BD99D8_game_task[4];
extern u32 D_09BD99E8_game_task[2];
extern u32 D_09BD99F0_game_task[8];
extern u32 D_09BD9A10_game_task[4];
extern u32 D_09BD9A20_game_task[2];
extern u32 D_09BD9A28_game_task[4];
extern void *D_09BD9A38_game_task[4];
extern void *D_09BD9A48_game_task[4];
extern void *D_09BD9A58_game_task[4];
extern void *D_09BD9A68_game_task[2];
extern void *D_09BD9A70_game_task[2];
extern void *D_09BD9A78_game_task[6];
extern void *D_09BD9A90_game_task[2];
extern void *D_09BD9A98_game_task[2];
extern void *D_09BD9AA0_game_task[2];
extern void *D_09BD9AA8_game_task[2];
extern void *D_09BD9AB0_game_task[2];
extern void *D_09BD9AB8_game_task[4];
extern void *D_09BD9AC8_game_task[6];
extern void *D_09BD9AE0_game_task[6];
extern u32 D_09BD9B48_game_task[36];
extern u32 D_09BD9BD8_game_task[2];
extern u32 D_09BD9BE0_game_task[24];
extern u32 D_09BD9C40_game_task[2];
extern u32 D_09BD9C48_game_task[36];
extern u32 D_09BD9CD8_game_task[2];
extern u32 D_09BD9CE0_game_task[16];
extern u32 D_09BD9D20_game_task[2];
extern u32 D_09BD9D28_game_task[12];
extern u32 D_09BD9D58_game_task[2];
extern u32 D_09BD9D60_game_task[16];
extern u32 D_09BD9DA0_game_task[2];
extern u32 D_09BD9DA8_game_task[12];
extern u32 D_09BD9DD8_game_task[2];
extern u32 D_09BD9DE0_game_task[8];
extern u32 D_09BD9E00_game_task[2];
extern u32 D_09BD9E08_game_task[36];
extern u32 D_09BD9E98_game_task[2];
extern u32 D_09BD9EA0_game_task[18];
extern u32 D_09BD9EE8_game_task[2];
extern u32 D_09BD9EF0_game_task[36];
extern u32 D_09BD9F80_game_task[2];
extern u32 D_09BD9F88_game_task[4];
extern u32 D_09BD9F98_game_task[2];
extern u32 D_09BD9FA0_game_task[8];
extern u32 D_09BD9FC0_game_task[2];
extern u32 D_09BD9FC8_game_task[4];
extern u32 D_09BD9FD8_game_task[2];
extern u32 D_09BD9FE0_game_task[12];
extern u32 D_09BDA010_game_task[2];
extern u32 D_09BDA018_game_task[24];
extern u32 D_09BDA078_game_task[2];
extern u32 D_09BDA080_game_task[12];
extern u32 D_09BDA0B0_game_task[2];
extern u32 D_09BDA0B8_game_task[12];
extern u32 D_09BDA0E8_game_task[2];
extern u32 D_09BDA0F0_game_task[30];
extern u32 D_09BDA168_game_task[2];
extern u32 D_09BDA170_game_task[24];
extern u32 D_09BDA1D0_game_task[2];
extern u32 D_09BDA1D8_game_task[6];
extern u32 D_09BDA1F0_game_task[2];
extern u32 D_09BDA1F8_game_task[8];
extern u32 D_09BDA218_game_task[2];
extern u32 D_09BDA220_game_task[8];
extern u32 D_09BDA240_game_task[2];
extern u32 D_09BDA248_game_task[36];
extern u32 D_09BDA2D8_game_task[2];
extern u32 D_09BDA2E0_game_task[12];
extern u32 D_09BDA310_game_task[2];
extern u32 D_09BDA318_game_task[16];
extern u32 D_09BDA358_game_task[2];
extern u32 D_09BDA360_game_task[12];
extern u32 D_09BDA390_game_task[2];
extern u32 D_09BDA398_game_task[8];
extern u32 D_09BDA3B8_game_task[2];
extern u32 D_09BDA3C0_game_task[4];
extern u32 D_09BDA3D0_game_task[2];
extern u32 D_09BDA3D8_game_task[36];
extern u32 D_09BDA468_game_task[2];
extern u32 D_09BDA470_game_task[18];
extern u32 D_09BDA4B8_game_task[2];
extern u32 D_09BDA4C0_game_task[36];
extern u32 D_09BDA550_game_task[2];
extern u32 D_09BDA558_game_task[8];
extern u32 D_09BDA578_game_task[2];
extern u32 D_09BDA580_game_task[4];
extern u32 D_09BDA590_game_task[2];
extern u32 D_09BDA598_game_task[16];
extern u32 D_09BDA5D8_game_task[2];
extern u32 D_09BDA5E0_game_task[8];
extern u32 D_09BDA600_game_task[2];
extern u32 D_09BDA608_game_task[8];
extern u32 D_09BDA628_game_task[2];
extern u32 D_09BDA668_game_task[8];
extern u32 D_09BDA688_game_task[2];
extern u32 D_09BDA690_game_task[8];
extern u32 D_09BDA6B0_game_task[2];
extern u32 D_09BDA6B8_game_task[8];
extern u32 D_09BDA6D8_game_task[2];
extern u32 D_09BDA6E0_game_task[8];
extern u32 D_09BDA700_game_task[2];
extern u32 D_09BDA708_game_task[8];
extern u32 D_09BDA728_game_task[2];
extern u32 D_09BDA730_game_task[12];
extern u32 D_09BDA760_game_task[2];
extern u32 D_09BDA8E0_game_task[18];
extern u32 D_09BDA928_game_task[22];
extern u32 D_09BDA980_game_task[14];
extern u32 D_09BDA9B8_game_task[16];
extern u32 D_09BDAA08_game_task[18];
extern u32 D_09BDAA50_game_task[12];
extern u32 D_09BDAA90_game_task[16];
extern u32 D_09BDAAD0_game_task[4];
extern u32 D_09BDAAE0_game_task[14];
extern u32 D_09BDAB18_game_task[2];
extern u32 D_09BDAB20_game_task[8];
extern u32 D_09BDAB40_game_task[20];
extern u32 D_09BDAB90_game_task[26];
extern u32 D_09BDABF8_game_task[14];
extern u32 D_09BDAC30_game_task[4];
extern u32 D_09BDAC40_game_task[4];
extern u32 D_09BDAC50_game_task[14];
extern u32 D_09BDAC88_game_task[8];
extern u32 D_09BDACA8_game_task[18];
extern u32 D_09BDACF0_game_task[104];
extern u32 D_09BDAE90_game_task[16];
extern u32 D_09BDAED0_game_task[8];
extern u32 D_09BDAEF0_game_task[10];
extern u32 D_09BDAF18_game_task[20];
extern u32 D_09BDAF68_game_task[10];
extern u32 D_09BDAF90_game_task[2];
extern u32 D_09BDAF98_game_task[18];
extern u32 D_09BDAFE0_game_task[114];
extern u32 D_09BDB1A8_game_task[16];
extern u32 D_09BDB1E8_game_task[8];
extern u32 D_09BDB208_game_task[10];
extern u32 D_09BDB230_game_task[22];
extern u32 D_09BDB288_game_task[12];
extern u32 D_09BDB2B8_game_task[18];
extern u32 D_09BDB300_game_task[14];
extern u32 D_09BDB338_game_task[14];
extern u32 D_09BDB370_game_task[14];
extern u32 D_09BDB3A8_game_task[14];
extern u32 D_09BDB3E0_game_task[2];
extern u32 D_09BDB3E8_game_task[2];
extern u32 D_09BDB3F0_game_task[2];
extern u32 D_09BDB3F8_game_task[2];
extern u32 D_09BDB400_game_task[2];
extern u32 D_09BDB408_game_task[2];
extern u32 D_09BDB410_game_task[2];
extern u32 D_09BDB418_game_task[4];
extern u32 D_09BDB428_game_task[10];
extern u32 D_09BDB450_game_task[4];
extern u32 D_09BDB460_game_task[4];
extern u32 D_09BDB470_game_task[2];
extern u32 D_09BDB478_game_task[8];
extern u32 D_09BDB498_game_task[4];
extern u32 D_09BDB4A8_game_task[4];
extern u32 D_09BDB4B8_game_task[4];
extern void *D_09BDB4C8_game_task[12];
extern void *D_09BDB4F8_game_task[16];
extern void *D_09BDB538_game_task[4];
extern void *D_09BDB548_game_task[2];
extern void *D_09BDB550_game_task[2];
extern void *D_09BDB558_game_task[2];
extern void *D_09BDB560_game_task[2];
extern void *D_09BDB568_game_task[2];
extern void *D_09BDB570_game_task[2];
extern void *D_09BDB578_game_task[2];
extern void *D_09BDB580_game_task[2];
extern void *D_09BDB588_game_task[10];
extern u32 D_09BDB5F0_game_task[4];
extern u32 D_09BDB600_game_task[6];
extern u32 D_09BDB618_game_task[4];
extern void *D_09BDB628_game_task[4];
extern u32 D_09BDB688_game_task[18];
extern u32 D_09BDB6D0_game_task[28];
extern u32 D_09BDB740_game_task[20];
extern u32 D_09BDB790_game_task[20];
extern u32 D_09BDB7E0_game_task[14];
extern u32 D_09BDB838_game_task[16];
extern u32 D_09BDB878_game_task[16];
extern u32 D_09BDB8B8_game_task[28];
extern u32 D_09BDB928_game_task[18];
extern u32 D_09BDB970_game_task[20];
extern u32 D_09BDB9C0_game_task[14];
extern u32 D_09BDB9F8_game_task[16];
extern u32 D_09BDBA58_game_task[10];
extern u32 D_09BDBA80_game_task[12];
extern u32 D_09BDBAB0_game_task[26];
extern u32 D_09BDBB18_game_task[4];
extern u32 D_09BDBB28_game_task[14];
extern u32 D_09BDBB60_game_task[10];
extern u32 D_09BDBB88_game_task[28];
extern u32 D_09BDBBF8_game_task[74];
extern u32 D_09BDBD20_game_task[2];
extern u32 D_09BDBD28_game_task[4];
extern u32 D_09BDBD38_game_task[4];
extern u32 D_09BDBD48_game_task[4];
extern u32 D_09BDBD58_game_task[4];
extern u32 D_09BDBD68_game_task[4];
extern u32 D_09BDBD78_game_task[4];
extern u32 D_09BDBD88_game_task[2];
extern u32 D_09BDBD90_game_task[4];
extern u32 D_09BDBDA0_game_task[4];
extern u32 D_09BDBDB0_game_task[4];
extern u32 D_09BDBDC0_game_task[4];
extern u32 D_09BDBDD0_game_task[20];
extern u32 D_09BDBE20_game_task[106];
extern u32 D_09BDBFC8_game_task[88];
extern u32 D_09BDC128_game_task[2];
extern u32 D_09BDC130_game_task[2];
extern u32 D_09BDC138_game_task[2];
extern u32 D_09BDC140_game_task[2];
extern u32 D_09BDC148_game_task[6];
extern u32 D_09BDC160_game_task[4];
extern u32 D_09BDC170_game_task[4];
extern u32 D_09BDC180_game_task[2];
extern u32 D_09BDC188_game_task[8];
extern u32 D_09BDC1A8_game_task[6];
extern void *D_09BDC1C0_game_task[6];
extern void *D_09BDC1D8_game_task[6];
extern void *D_09BDC1F0_game_task[4];
extern void *D_09BDC200_game_task[2];
extern void *D_09BDC208_game_task[2];
extern void *D_09BDC210_game_task[2];
extern void *D_09BDC218_game_task[2];
extern void *D_09BDC220_game_task[2];
extern void *D_09BDC228_game_task[2];
extern void *D_09BDC230_game_task[2];
extern void *D_09BDC238_game_task[14];
extern UnkRecC_A D_09BDC2B8_game_task[4];
extern UnkRec40 D_09BDC2E8_game_task;
extern UnkRecC_A D_09BDC328_game_task[4];
extern UnkRec40 D_09BDC358_game_task;
extern UnkRecC_A D_09BDC398_game_task[4];
extern UnkRecC_A D_09BDC3C8_game_task[6];
extern UnkRec40 D_09BDC410_game_task;
extern UnkRecC_A D_09BDC450_game_task[6];
extern UnkRec40 D_09BDC498_game_task;
extern UnkRecC_A D_09BDC4D8_game_task[4];
extern UnkRecC_A D_09BDC508_game_task[6];
extern UnkRec28 D_09BDC550_game_task;
extern UnkRecC_A D_09BDC578_game_task[2];
extern UnkRecC_A D_09BDC590_game_task[8];
extern UnkRecC_A D_09BDC5F0_game_task[2];
extern UnkRecC_A D_09BDC608_game_task[2];
extern UnkRecC_A D_09BDC620_game_task[4];
extern UnkRec40 D_09BDC650_game_task;
extern UnkRecC_A D_09BDC690_game_task[6];
extern UnkRec40 D_09BDC6D8_game_task;
extern UnkRec40 D_09BDC718_game_task;
extern UnkRecC_A D_09BDC758_game_task[6];
extern UnkRecC_A D_09BDC7A0_game_task[6];
extern UnkRecC_A D_09BDC7E8_game_task[6];
extern UnkRec28 D_09BDC830_game_task;
extern UnkRec40 D_09BDC858_game_task;
extern UnkRec40 D_09BDC898_game_task;
extern UnkRec58 D_09BDC8D8_game_task;
extern UnkRec58 D_09BDC930_game_task;
extern UnkRecC_A D_09BDC988_game_task[6];
extern UnkRec58 D_09BDC9D0_game_task;
extern UnkRecC_A D_09BDCA28_game_task[8];
extern UnkRecC_A D_09BDCA88_game_task[10];
extern UnkRecC_A D_09BDCB00_game_task[12];
extern UnkRec40 D_09BDCB90_game_task;
extern UnkRecC_A D_09BDCBD0_game_task[6];
extern UnkRec70 D_09BDCC18_game_task;
extern UnkRecC_A D_09BDCC88_game_task[6];
extern UnkRec70 D_09BDCCD0_game_task;
extern UnkRecC_A D_09BDCD40_game_task[8];
extern UnkRec58 D_09BDCDA0_game_task;
extern UnkRec58 D_09BDCDF8_game_task;
extern UnkRec70 D_09BDCE50_game_task;
extern UnkRecC_A D_09BDCEC0_game_task[10];
extern UnkRecA0 D_09BDCF38_game_task;
extern UnkRec58 D_09BDCFD8_game_task;
extern UnkRecC_A D_09BDD030_game_task[8];
extern UnkRecC_A D_09BDD090_game_task[8];
extern UnkRecC_A D_09BDD0F0_game_task[10];
extern UnkRecC_A D_09BDD168_game_task[8];
extern UnkRec58 D_09BDD1C8_game_task;
extern UnkRec70 D_09BDD220_game_task;
extern UnkRec70 D_09BDD290_game_task;
extern UnkRec8_A D_09BDD300_game_task[54];
extern UnkRec8_A D_09BDD4B0_game_task[1];
extern UnkRec8_A D_09BDD4B8_game_task[1];
extern UnkRec8_A D_09BDD4C0_game_task[1];
extern UnkRec14_A D_09BDD4C8_game_task[10];
extern UnkRec14_A D_09BDD590_game_task[6];
extern UnkRec18_A D_09BDD608_game_task[2];
extern UnkRec68 D_09BDD638_game_task;
extern UnkRec18_A D_09BDD6A0_game_task[1];
extern UnkRec90 D_09BDD6B8_game_task;
extern UnkRec18_A D_09BDD748_game_task[1];
extern UnkRec68 D_09BDD760_game_task;
extern UnkRec14_A D_09BDD7C8_game_task[4];
extern UnkRec18_A D_09BDD818_game_task[2];
extern UnkRec14_A D_09BDD848_game_task[4];
extern UnkRec40_2 D_09BDD898_game_task;
extern UnkRec18_A D_09BDD8D8_game_task[2];
extern UnkRec14_A D_09BDD908_game_task[4];
extern UnkRec18_A D_09BDD958_game_task[1];
extern UnkRec68 D_09BDD970_game_task;
extern UnkRec68 D_09BDD9D8_game_task;
extern UnkRec18_A D_09BDDA40_game_task[2];
extern UnkRec14_A D_09BDDA70_game_task[4];
extern UnkRec14_A D_09BDDAC0_game_task[4];
extern UnkRec18_A D_09BDDB10_game_task[2];
extern UnkRec14_A D_09BDDB40_game_task[4];
extern UnkRec14_A D_09BDDB90_game_task[4];
extern UnkRec18_A D_09BDDBE0_game_task[2];
extern UnkRec14_A D_09BDDC10_game_task[4];
extern UnkRec18_A D_09BDDC60_game_task[1];
extern UnkRec14_A D_09BDDC78_game_task[2];
extern UnkRec18_A D_09BDDCA0_game_task[1];
extern UnkRecB8 D_09BDDCB8_game_task;
extern UnkRec18_A D_09BDDD70_game_task[1];
extern UnkRec14_A D_09BDDD88_game_task[4];
extern UnkRec18_A D_09BDDDD8_game_task[1];
extern UnkRec40_2 D_09BDDDF0_game_task;
extern UnkRec18_A D_09BDDE30_game_task[1];
extern UnkRec14_A D_09BDDE48_game_task[4];
extern UnkRec18_A D_09BDDE98_game_task[1];
extern UnkRec14_A D_09BDDEB0_game_task[4];
extern UnkRec14_A D_09BDDF00_game_task[4];
extern UnkRec18_A D_09BDDF50_game_task[2];
extern UnkRec14_A D_09BDDF80_game_task[4];
extern UnkRec18_A D_09BDDFD0_game_task[1];
extern UnkRec40_2 D_09BDDFE8_game_task;
extern UnkRec40_2 D_09BDE028_game_task;
extern UnkRec18_A D_09BDE068_game_task[2];
extern UnkRec68 D_09BDE098_game_task;
extern UnkRec18_A D_09BDE100_game_task[1];
extern UnkRec40_2 D_09BDE118_game_task;
extern UnkRec40_2 D_09BDE158_game_task;
extern UnkRec18_A D_09BDE198_game_task[2];
extern UnkRec14_A D_09BDE1C8_game_task[4];
extern UnkRec14_A D_09BDE218_game_task[4];
extern UnkRec18_A D_09BDE268_game_task[2];
extern UnkRec14_A D_09BDE298_game_task[4];
extern UnkRec14_A D_09BDE2E8_game_task[4];
extern UnkRec18_A D_09BDE338_game_task[2];
extern UnkRec14_A D_09BDE368_game_task[2];
extern UnkRec14_A D_09BDE390_game_task[2];
extern UnkRec18_A D_09BDE3B8_game_task[2];
extern UnkRec40_2 D_09BDE3E8_game_task;
extern UnkRec14_A D_09BDE428_game_task[4];
extern UnkRec18_A D_09BDE478_game_task[2];
extern UnkRec40_2 D_09BDE4A8_game_task;
extern UnkRec14_A D_09BDE4E8_game_task[4];
extern UnkRec18_A D_09BDE538_game_task[2];
extern UnkRec68 D_09BDE568_game_task;
extern UnkRec14_A D_09BDE5D0_game_task[4];
extern UnkRec18_A D_09BDE620_game_task[2];
extern UnkRec14_A D_09BDE650_game_task[4];
extern UnkRec14_A D_09BDE6A0_game_task[4];
extern UnkRec18_A D_09BDE6F0_game_task[2];
extern UnkRec14_A D_09BDE720_game_task[4];
extern UnkRec14_A D_09BDE770_game_task[4];
extern UnkRec18_A D_09BDE7C0_game_task[2];
extern UnkRec14_A D_09BDE7F0_game_task[6];
extern UnkRec90 D_09BDE868_game_task;
extern UnkRec18_A D_09BDE8F8_game_task[2];
extern UnkRec90 D_09BDE928_game_task;
extern UnkRec90 D_09BDE9B8_game_task;
extern UnkRec18_A D_09BDEA48_game_task[2];
extern UnkRecB8 D_09BDEA78_game_task;
extern UnkRecB8 D_09BDEB30_game_task;
extern UnkRec18_A D_09BDEBE8_game_task[2];
extern UnkRec14_A D_09BDEC18_game_task[4];
extern UnkRec14_A D_09BDEC68_game_task[4];
extern UnkRec68 D_09BDECB8_game_task;
extern UnkRec18_A D_09BDED20_game_task[3];
extern UnkRec68 D_09BDED68_game_task;
extern UnkRec18_A D_09BDEDD0_game_task[1];
extern UnkRec68 D_09BDEDE8_game_task;
extern UnkRec14_A D_09BDEE50_game_task[4];
extern UnkRec18_A D_09BDEEA0_game_task[2];
extern UnkRec90 D_09BDEED0_game_task;
extern UnkRec68 D_09BDEF60_game_task;
extern UnkRec18_A D_09BDEFC8_game_task[2];
extern UnkRec14_A D_09BDEFF8_game_task[4];
extern UnkRec18_A D_09BDF048_game_task[1];
extern UnkRec68 D_09BDF060_game_task;
extern UnkRec90 D_09BDF0C8_game_task;
extern UnkRec18_A D_09BDF158_game_task[2];
extern UnkRec40_2 D_09BDF188_game_task;
extern UnkRec18_A D_09BDF1C8_game_task[1];
extern UnkRec90 D_09BDF1E0_game_task;
extern UnkRec18_A D_09BDF270_game_task[1];
extern UnkRec90 D_09BDF288_game_task;
extern UnkRec18_A D_09BDF318_game_task[1];
extern UnkRecB8 D_09BDF330_game_task;
extern UnkRec14_A D_09BDF3E8_game_task[8];
extern UnkRec18_A D_09BDF488_game_task[2];
extern UnkRec14_A D_09BDF4B8_game_task[4];
extern UnkRec68 D_09BDF508_game_task;
extern UnkRec18_A D_09BDF570_game_task[2];
extern UnkRec14_A D_09BDF5A0_game_task[6];
extern UnkRec90 D_09BDF618_game_task;
extern UnkRec18_A D_09BDF6A8_game_task[2];
extern UnkRec14_A D_09BDF6D8_game_task[6];
extern UnkRec18_A D_09BDF750_game_task[1];
extern UnkRec14_A D_09BDF768_game_task[8];
extern UnkRec14_A D_09BDF808_game_task[8];
extern UnkRec18_A D_09BDF8A8_game_task[2];
extern UnkRec68 D_09BDF8D8_game_task;
extern UnkRec90 D_09BDF940_game_task;
extern UnkRec18_A D_09BDF9D0_game_task[2];
extern UnkRec14_A D_09BDFA00_game_task[10];
extern UnkRecE0 D_09BDFAC8_game_task;
extern UnkRec18_A D_09BDFBA8_game_task[2];
extern UnkRec90 D_09BDFBD8_game_task;
extern UnkRec90 D_09BDFC68_game_task;
extern UnkRec18_A D_09BDFCF8_game_task[2];
extern UnkRec14_A D_09BDFD28_game_task[4];
extern u32 D_09BDFD78_game_task[30];
extern UnkRec18_A D_09BDFDF0_game_task[2];
extern UnkRec14_A D_09BDFE20_game_task[6];
extern UnkRec14_A D_09BDFE98_game_task[6];
extern UnkRec18_A D_09BDFF10_game_task[2];
extern UnkRec14_A D_09BDFF40_game_task[8];
extern UnkRec18_A D_09BDFFE0_game_task[1];
extern UnkRec8_A D_09BDFFF8_game_task[52];
extern u32 D_09BE0338_game_task[20];
extern u32 D_09BE0388_game_task[22];
extern u32 D_09BE03E0_game_task[14];
extern u32 D_09BE0418_game_task[16];
extern u32 D_09BE0468_game_task[18];
extern u32 D_09BE04B0_game_task[12];
extern u32 D_09BE04F0_game_task[10];
extern u32 D_09BE0518_game_task[4];
extern u32 D_09BE0528_game_task[20];
extern u32 D_09BE0578_game_task[14];
extern u32 D_09BE05B0_game_task[2];
extern u32 D_09BE05B8_game_task[8];
extern u32 D_09BE05D8_game_task[8];
extern u32 D_09BE05F8_game_task[6];
extern u32 D_09BE0610_game_task[6];
extern u32 D_09BE0628_game_task[4];
extern u32 D_09BE0638_game_task[36];
extern u32 D_09BE06C8_game_task[72];
extern u32 D_09BE07E8_game_task[46];
extern u32 D_09BE08A0_game_task[46];
extern u32 D_09BE0958_game_task[2];
extern u32 D_09BE0960_game_task[12];
extern u32 D_09BE0990_game_task[16];
extern u32 D_09BE09D0_game_task[12];
extern u32 D_09BE0A00_game_task[12];
extern u32 D_09BE0A30_game_task[12];
extern u32 D_09BE0A60_game_task[12];
extern u32 D_09BE0A90_game_task[2];
extern u32 D_09BE0A98_game_task[4];
extern u32 D_09BE0AA8_game_task[2];
extern u32 D_09BE0AB0_game_task[2];
extern u32 D_09BE0AB8_game_task[2];
extern u32 D_09BE0AC0_game_task[2];
extern u32 D_09BE0AC8_game_task[2];
extern u32 D_09BE0AD0_game_task[4];
extern u32 D_09BE0AE0_game_task[10];
extern u32 D_09BE0B08_game_task[4];
extern u32 D_09BE0B18_game_task[4];
extern u32 D_09BE0B28_game_task[2];
extern u32 D_09BE0B30_game_task[8];
extern u32 D_09BE0B50_game_task[4];
extern u32 D_09BE0B60_game_task[4];
extern u32 D_09BE0B70_game_task[4];
extern u32 D_09BE0B80_game_task[4];
extern void *D_09BE0B90_game_task[6];
extern void *D_09BE0BA8_game_task[8];
extern void *D_09BE0BC8_game_task[6];
extern void *D_09BE0BE0_game_task[2];
extern void *D_09BE0BE8_game_task[2];
extern void *D_09BE0BF0_game_task[2];
extern void *D_09BE0BF8_game_task[2];
extern void *D_09BE0C00_game_task[2];
extern void *D_09BE0C08_game_task[2];
extern void *D_09BE0C10_game_task[2];
extern void *D_09BE0C18_game_task[2];
extern void *D_09BE0C20_game_task[2];
extern void *D_09BE0C28_game_task[2];
extern void *D_09BE0C30_game_task[2];
extern void *D_09BE0C38_game_task[8];
extern u32 D_09BE0CA8_game_task[10];
extern u32 D_09BE0CD0_game_task[4];
extern u32 D_09BE0CE0_game_task[28];
extern u32 D_09BE0D50_game_task[20];
extern u32 D_09BE0DA0_game_task[2];
extern u32 D_09BE0DA8_game_task[10];
extern u32 D_09BE0DD0_game_task[4];
extern u32 D_09BE0DE0_game_task[36];
extern u32 D_09BE0E70_game_task[72];
extern u32 D_09BE0F90_game_task[46];
extern u32 D_09BE1048_game_task[46];
extern u32 D_09BE1100_game_task[10];
extern u32 D_09BE1128_game_task[4];
extern u32 D_09BE1138_game_task[4];
extern u32 D_09BE1148_game_task[2];
extern u32 D_09BE1150_game_task[4];
extern u32 D_09BE1160_game_task[4];
extern u32 D_09BE1170_game_task[4];
extern u32 D_09BE1180_game_task[18];
extern u32 D_09BE11C8_game_task[4];
extern u32 D_09BE11D8_game_task[18];
extern u32 D_09BE1220_game_task[2];
extern u32 D_09BE1228_game_task[4];
extern u32 D_09BE1238_game_task[18];
extern u32 D_09BE1280_game_task[24];
extern u32 D_09BE12E0_game_task[2];
extern u32 D_09BE12E8_game_task[16];
extern u32 D_09BE1328_game_task[12];
extern u32 D_09BE1358_game_task[12];
extern u32 D_09BE1388_game_task[12];
extern u32 D_09BE13B8_game_task[12];
extern u32 D_09BE13E8_game_task[2];
extern u32 D_09BE13F0_game_task[4];
extern u32 D_09BE1400_game_task[2];
extern u32 D_09BE1408_game_task[10];
extern u32 D_09BE1430_game_task[2];
extern u32 D_09BE1438_game_task[2];
extern u32 D_09BE1440_game_task[2];
extern u32 D_09BE1448_game_task[2];
extern u32 D_09BE1450_game_task[2];
extern u32 D_09BE1458_game_task[2];
extern u32 D_09BE1460_game_task[2];
extern u32 D_09BE1468_game_task[2];
extern u32 D_09BE1470_game_task[2];
extern u32 D_09BE1478_game_task[2];
extern u32 D_09BE1480_game_task[2];
extern u32 D_09BE1488_game_task[2];
extern u32 D_09BE1490_game_task[2];
extern u32 D_09BE1498_game_task[2];
extern u32 D_09BE14A0_game_task[2];
extern u32 D_09BE14A8_game_task[2];
extern u32 D_09BE14B0_game_task[4];
extern u32 D_09BE14C0_game_task[10];
extern u32 D_09BE14E8_game_task[4];
extern u32 D_09BE14F8_game_task[4];
extern u32 D_09BE1508_game_task[2];
extern u32 D_09BE1510_game_task[8];
extern u32 D_09BE1530_game_task[4];
extern u32 D_09BE1540_game_task[4];
extern u32 D_09BE1550_game_task[4];
extern u32 D_09BE1560_game_task[18];
extern u32 D_09BE15A8_game_task[4];
extern void *D_09BE15B8_game_task[6];
extern void *D_09BE15D0_game_task[22];
extern void *D_09BE1628_game_task[20];
extern void *D_09BE1678_game_task[2];
extern void *D_09BE1680_game_task[2];
extern void *D_09BE1688_game_task[2];
extern void *D_09BE1690_game_task[2];
extern void *D_09BE1698_game_task[2];
extern void *D_09BE16A0_game_task[2];
extern void *D_09BE16A8_game_task[2];
extern void *D_09BE16B0_game_task[4];
extern void *D_09BE16C0_game_task[2];
extern void *D_09BE16C8_game_task[2];
extern void *D_09BE16D0_game_task[2];
extern void *D_09BE16D8_game_task[8];
extern u32 D_09BE1748_game_task[10];
extern u32 D_09BE1770_game_task[4];
extern u32 D_09BE1780_game_task[12];
extern u32 D_09BE17B0_game_task[14];
extern u32 D_09BE17E8_game_task[2];
extern u32 D_09BE17F0_game_task[8];
extern u32 D_09BE1810_game_task[4];
extern u32 D_09BE1820_game_task[12];
extern u32 D_09BE1850_game_task[28];
extern u32 D_09BE18C0_game_task[8];
extern u32 D_09BE18E0_game_task[36];
extern u32 D_09BE1970_game_task[72];
extern u32 D_09BE1A90_game_task[46];
extern u32 D_09BE1B48_game_task[46];
extern u32 D_09BE1C00_game_task[12];
extern u32 D_09BE1C30_game_task[2];
extern u32 D_09BE1C38_game_task[12];
extern u32 D_09BE1C68_game_task[2];
extern u32 D_09BE1C70_game_task[16];
extern u32 D_09BE1CB0_game_task[12];
extern u32 D_09BE1CE0_game_task[12];
extern u32 D_09BE1D10_game_task[12];
extern u32 D_09BE1D40_game_task[12];
extern u32 D_09BE1D70_game_task[2];
extern u32 D_09BE1D78_game_task[4];
extern u32 D_09BE1D88_game_task[2];
extern u32 D_09BE1D90_game_task[2];
extern u32 D_09BE1D98_game_task[2];
extern u32 D_09BE1DA0_game_task[2];
extern u32 D_09BE1DA8_game_task[2];
extern u32 D_09BE1DB0_game_task[2];
extern u32 D_09BE1DB8_game_task[2];
extern u32 D_09BE1DC0_game_task[2];
extern u32 D_09BE1DC8_game_task[2];
extern u32 D_09BE1DD0_game_task[4];
extern u32 D_09BE1DE0_game_task[10];
extern u32 D_09BE1E08_game_task[4];
extern u32 D_09BE1E18_game_task[4];
extern u32 D_09BE1E28_game_task[2];
extern u32 D_09BE1E30_game_task[8];
extern u32 D_09BE1E50_game_task[4];
extern u32 D_09BE1E60_game_task[4];
extern u32 D_09BE1E70_game_task[4];
extern u32 D_09BE1E80_game_task[4];
extern void *D_09BE1E90_game_task[6];
extern void *D_09BE1EA8_game_task[10];
extern void *D_09BE1ED0_game_task[10];
extern void *D_09BE1EF8_game_task[2];
extern void *D_09BE1F00_game_task[2];
extern void *D_09BE1F08_game_task[2];
extern void *D_09BE1F10_game_task[2];
extern void *D_09BE1F18_game_task[2];
extern void *D_09BE1F20_game_task[2];
extern void *D_09BE1F28_game_task[2];
extern void *D_09BE1F30_game_task[2];
extern void *D_09BE1F38_game_task[2];
extern void *D_09BE1F40_game_task[2];
extern void *D_09BE1F48_game_task[2];
extern void *D_09BE1F50_game_task[8];
extern u32 D_09BE1FC0_game_task[10];
extern u32 D_09BE1FE8_game_task[4];
extern u32 D_09BE1FF8_game_task[12];
extern u32 D_09BE2028_game_task[14];
extern u32 D_09BE2060_game_task[2];
extern u32 D_09BE2068_game_task[8];
extern u32 D_09BE2088_game_task[4];
extern u32 D_09BE2098_game_task[18];
extern u32 D_09BE20E0_game_task[18];
extern u32 D_09BE2128_game_task[10];
extern u32 D_09BE2150_game_task[36];
extern u32 D_09BE21E0_game_task[72];
extern u32 D_09BE2300_game_task[46];
extern u32 D_09BE23B8_game_task[46];
extern u32 D_09BE2470_game_task[18];
extern u32 D_09BE24B8_game_task[12];
extern u32 D_09BE24E8_game_task[2];
extern u32 D_09BE24F0_game_task[16];
extern u32 D_09BE2530_game_task[12];
extern u32 D_09BE2560_game_task[12];
extern u32 D_09BE2590_game_task[12];
extern u32 D_09BE25C0_game_task[12];
extern u32 D_09BE25F0_game_task[2];
extern u32 D_09BE25F8_game_task[4];
extern u32 D_09BE2608_game_task[2];
extern u32 D_09BE2610_game_task[2];
extern u32 D_09BE2618_game_task[2];
extern u32 D_09BE2620_game_task[2];
extern u32 D_09BE2628_game_task[2];
extern u32 D_09BE2630_game_task[2];
extern u32 D_09BE2638_game_task[2];
extern u32 D_09BE2640_game_task[2];
extern u32 D_09BE2648_game_task[2];
extern u32 D_09BE2650_game_task[4];
extern u32 D_09BE2660_game_task[10];
extern u32 D_09BE2688_game_task[4];
extern u32 D_09BE2698_game_task[4];
extern u32 D_09BE26A8_game_task[2];
extern u32 D_09BE26B0_game_task[8];
extern u32 D_09BE26D0_game_task[4];
extern u32 D_09BE26E0_game_task[4];
extern u32 D_09BE26F0_game_task[4];
extern u32 D_09BE2700_game_task[4];
extern void *D_09BE2710_game_task[6];
extern void *D_09BE2728_game_task[10];
extern void *D_09BE2750_game_task[10];
extern void *D_09BE2778_game_task[2];
extern void *D_09BE2780_game_task[2];
extern void *D_09BE2788_game_task[2];
extern void *D_09BE2790_game_task[2];
extern void *D_09BE2798_game_task[2];
extern void *D_09BE27A0_game_task[2];
extern void *D_09BE27A8_game_task[2];
extern void *D_09BE27B0_game_task[2];
extern void *D_09BE27B8_game_task[2];
extern void *D_09BE27C0_game_task[2];
extern void *D_09BE27C8_game_task[2];
extern void *D_09BE27D0_game_task[8];
extern u32 D_09BE2840_game_task[10];
extern u32 D_09BE2868_game_task[4];
extern u32 D_09BE2878_game_task[12];
extern u32 D_09BE28A8_game_task[14];
extern u32 D_09BE28E0_game_task[2];
extern u32 D_09BE28E8_game_task[10];
extern u32 D_09BE2910_game_task[4];
extern u32 D_09BE2920_game_task[8];
extern u32 D_09BE2940_game_task[4];
extern u32 D_09BE2950_game_task[4];
extern u32 D_09BE2960_game_task[36];
extern u32 D_09BE29F0_game_task[72];
extern u32 D_09BE2B10_game_task[46];
extern u32 D_09BE2BC8_game_task[46];
extern u32 D_09BE2C80_game_task[4];
extern u32 D_09BE2C90_game_task[8];
extern u32 D_09BE2CB0_game_task[18];
extern u32 D_09BE2CF8_game_task[2];
extern u32 D_09BE2D00_game_task[16];
extern u32 D_09BE2D40_game_task[12];
extern u32 D_09BE2D70_game_task[12];
extern u32 D_09BE2DA0_game_task[12];
extern u32 D_09BE2DD0_game_task[12];
extern u32 D_09BE2E00_game_task[2];
extern u32 D_09BE2E08_game_task[4];
extern u32 D_09BE2E18_game_task[2];
extern u32 D_09BE2E20_game_task[10];
extern u32 D_09BE2E48_game_task[2];
extern u32 D_09BE2E50_game_task[2];
extern u32 D_09BE2E58_game_task[2];
extern u32 D_09BE2E60_game_task[2];
extern u32 D_09BE2E68_game_task[2];
extern u32 D_09BE2E70_game_task[4];
extern u32 D_09BE2E80_game_task[2];
extern u32 D_09BE2E88_game_task[2];
extern u32 D_09BE2E90_game_task[2];
extern u32 D_09BE2E98_game_task[2];
extern u32 D_09BE2EA0_game_task[4];
extern u32 D_09BE2EB0_game_task[10];
extern u32 D_09BE2ED8_game_task[4];
extern u32 D_09BE2EE8_game_task[4];
extern u32 D_09BE2EF8_game_task[2];
extern u32 D_09BE2F00_game_task[8];
extern u32 D_09BE2F20_game_task[4];
extern u32 D_09BE2F30_game_task[4];
extern u32 D_09BE2F40_game_task[4];
extern u32 D_09BE2F50_game_task[4];
extern void *D_09BE2F60_game_task[6];
extern void *D_09BE2F78_game_task[10];
extern void *D_09BE2FA0_game_task[14];
extern void *D_09BE2FD8_game_task[2];
extern void *D_09BE2FE0_game_task[2];
extern void *D_09BE2FE8_game_task[2];
extern void *D_09BE2FF0_game_task[2];
extern void *D_09BE2FF8_game_task[2];
extern void *D_09BE3000_game_task[2];
extern void *D_09BE3008_game_task[2];
extern void *D_09BE3010_game_task[2];
extern void *D_09BE3018_game_task[2];
extern void *D_09BE3020_game_task[2];
extern void *D_09BE3028_game_task[2];
extern void *D_09BE3030_game_task[8];
extern u32 D_09BE30A0_game_task[8];
extern u32 D_09BE30C0_game_task[4];
extern u32 D_09BE30D0_game_task[2];
extern u32 D_09BE30D8_game_task[6];
extern u32 D_09BE30F0_game_task[2];
extern u32 D_09BE30F8_game_task[8];
extern u32 D_09BE3118_game_task[6];
extern u32 D_09BE3130_game_task[2];
extern u32 D_09BE3138_game_task[2];
extern u32 D_09BE3140_game_task[2];
extern u32 D_09BE3148_game_task[2];
extern u32 D_09BE3150_game_task[36];
extern u32 D_09BE31E0_game_task[72];
extern u32 D_09BE3300_game_task[46];
extern u32 D_09BE33B8_game_task[46];
extern u32 D_09BE3470_game_task[2];
extern u32 D_09BE3478_game_task[12];
extern u32 D_09BE34A8_game_task[16];
extern u32 D_09BE34E8_game_task[12];
extern u32 D_09BE3518_game_task[12];
extern u32 D_09BE3548_game_task[12];
extern u32 D_09BE3578_game_task[12];
extern u32 D_09BE35A8_game_task[2];
extern u32 D_09BE35B0_game_task[4];
extern u32 D_09BE35C0_game_task[2];
extern u32 D_09BE35C8_game_task[2];
extern u32 D_09BE35D0_game_task[2];
extern u32 D_09BE35D8_game_task[2];
extern u32 D_09BE35E0_game_task[2];
extern u32 D_09BE35E8_game_task[4];
extern u32 D_09BE35F8_game_task[10];
extern u32 D_09BE3620_game_task[4];
extern u32 D_09BE3630_game_task[4];
extern u32 D_09BE3640_game_task[2];
extern u32 D_09BE3648_game_task[8];
extern u32 D_09BE3668_game_task[4];
extern u32 D_09BE3678_game_task[4];
extern u32 D_09BE3688_game_task[4];
extern u32 D_09BE3698_game_task[4];
extern void *D_09BE36A8_game_task[8];
extern void *D_09BE36C8_game_task[8];
extern void *D_09BE36E8_game_task[6];
extern void *D_09BE3700_game_task[2];
extern void *D_09BE3708_game_task[2];
extern void *D_09BE3710_game_task[2];
extern void *D_09BE3718_game_task[2];
extern void *D_09BE3720_game_task[2];
extern void *D_09BE3728_game_task[2];
extern void *D_09BE3730_game_task[2];
extern void *D_09BE3738_game_task[2];
extern void *D_09BE3740_game_task[2];
extern void *D_09BE3748_game_task[2];
extern void *D_09BE3750_game_task[2];
extern void *D_09BE3758_game_task[8];
extern u32 D_09BE37C8_game_task[10];
extern u32 D_09BE37F0_game_task[4];
extern u32 D_09BE3800_game_task[10];
extern u32 D_09BE3828_game_task[14];
extern u32 D_09BE3860_game_task[2];
extern u32 D_09BE3868_game_task[10];
extern u32 D_09BE3890_game_task[4];
extern u32 D_09BE38A0_game_task[10];
extern u32 D_09BE38C8_game_task[14];
extern u32 D_09BE3900_game_task[10];
extern u32 D_09BE3928_game_task[46];
extern u32 D_09BE39E0_game_task[96];
extern u32 D_09BE3B60_game_task[60];
extern u32 D_09BE3C50_game_task[60];
extern u32 D_09BE3D40_game_task[18];
extern u32 D_09BE3D88_game_task[2];
extern u32 D_09BE3D90_game_task[18];
extern u32 D_09BE3DD8_game_task[14];
extern u32 D_09BE3E10_game_task[14];
extern u32 D_09BE3E48_game_task[14];
extern u32 D_09BE3E80_game_task[14];
extern u32 D_09BE3EB8_game_task[2];
extern u32 D_09BE3EC0_game_task[2];
extern u32 D_09BE3EC8_game_task[4];
extern u32 D_09BE3ED8_game_task[2];
extern u32 D_09BE3EE0_game_task[10];
extern u32 D_09BE3F08_game_task[2];
extern u32 D_09BE3F10_game_task[2];
extern u32 D_09BE3F18_game_task[2];
extern u32 D_09BE3F20_game_task[2];
extern u32 D_09BE3F28_game_task[2];
extern u32 D_09BE3F30_game_task[2];
extern u32 D_09BE3F38_game_task[4];
extern u32 D_09BE3F48_game_task[10];
extern u32 D_09BE3F70_game_task[4];
extern u32 D_09BE3F80_game_task[4];
extern u32 D_09BE3F90_game_task[4];
extern u32 D_09BE3FA0_game_task[4];
extern u32 D_09BE3FB0_game_task[4];
extern void *D_09BE3FC0_game_task[6];
extern void *D_09BE3FD8_game_task[8];
extern void *D_09BE3FF8_game_task[10];
extern void *D_09BE4020_game_task[2];
extern void *D_09BE4028_game_task[2];
extern void *D_09BE4030_game_task[2];
extern void *D_09BE4038_game_task[2];
extern void *D_09BE4040_game_task[2];
extern void *D_09BE4048_game_task[2];
extern void *D_09BE4050_game_task[2];
extern void *D_09BE4058_game_task[2];
extern void *D_09BE4060_game_task[8];
extern u32 D_09BE40D0_game_task[10];
extern u32 D_09BE40F8_game_task[4];
extern u32 D_09BE4108_game_task[12];
extern u32 D_09BE4138_game_task[14];
extern u32 D_09BE4170_game_task[2];
extern u32 D_09BE4178_game_task[8];
extern u32 D_09BE4198_game_task[4];
extern u32 D_09BE41A8_game_task[34];
extern u32 D_09BE4230_game_task[4];
extern u32 D_09BE4240_game_task[12];
extern u32 D_09BE4270_game_task[36];
extern u32 D_09BE4300_game_task[72];
extern u32 D_09BE4420_game_task[46];
extern u32 D_09BE44D8_game_task[42];
extern u32 D_09BE4580_game_task[4];
extern u32 D_09BE4590_game_task[4];
extern u32 D_09BE45A0_game_task[12];
extern u32 D_09BE45D0_game_task[2];
extern u32 D_09BE45D8_game_task[16];
extern u32 D_09BE4618_game_task[12];
extern u32 D_09BE4648_game_task[12];
extern u32 D_09BE4678_game_task[12];
extern u32 D_09BE46A8_game_task[12];
extern u32 D_09BE46D8_game_task[2];
extern u32 D_09BE46E0_game_task[4];
extern u32 D_09BE46F0_game_task[2];
extern u32 D_09BE46F8_game_task[2];
extern u32 D_09BE4700_game_task[2];
extern u32 D_09BE4708_game_task[2];
extern u32 D_09BE4710_game_task[2];
extern u32 D_09BE4718_game_task[2];
extern u32 D_09BE4720_game_task[2];
extern u32 D_09BE4728_game_task[2];
extern u32 D_09BE4730_game_task[4];
extern u32 D_09BE4740_game_task[2];
extern u32 D_09BE4748_game_task[2];
extern u32 D_09BE4750_game_task[2];
extern u32 D_09BE4758_game_task[2];
extern u32 D_09BE4760_game_task[4];
extern u32 D_09BE4770_game_task[10];
extern u32 D_09BE4798_game_task[4];
extern u32 D_09BE47A8_game_task[4];
extern u32 D_09BE47B8_game_task[2];
extern u32 D_09BE47C0_game_task[8];
extern u32 D_09BE47E0_game_task[4];
extern u32 D_09BE47F0_game_task[4];
extern u32 D_09BE4800_game_task[4];
extern u32 D_09BE4810_game_task[4];
extern void *D_09BE4820_game_task[6];
extern void *D_09BE4838_game_task[10];
extern void *D_09BE4860_game_task[14];
extern void *D_09BE4898_game_task[2];
extern void *D_09BE48A0_game_task[2];
extern void *D_09BE48A8_game_task[2];
extern void *D_09BE48B0_game_task[2];
extern void *D_09BE48B8_game_task[2];
extern void *D_09BE48C0_game_task[2];
extern void *D_09BE48C8_game_task[2];
extern void *D_09BE48D0_game_task[2];
extern void *D_09BE48D8_game_task[2];
extern void *D_09BE48E0_game_task[2];
extern void *D_09BE48E8_game_task[2];
extern void *D_09BE48F0_game_task[8];
extern u32 D_09BE4960_game_task[10];
extern u32 D_09BE4988_game_task[4];
extern u32 D_09BE4998_game_task[36];
extern u32 D_09BE4A28_game_task[14];
extern u32 D_09BE4A60_game_task[2];
extern u32 D_09BE4A68_game_task[8];
extern u32 D_09BE4A88_game_task[4];
extern u32 D_09BE4A98_game_task[2];
extern u32 D_09BE4AA0_game_task[2];
extern u32 D_09BE4AA8_game_task[8];
extern u32 D_09BE4AC8_game_task[36];
extern u32 D_09BE4B58_game_task[72];
extern u32 D_09BE4C78_game_task[46];
extern u32 D_09BE4D30_game_task[42];
extern u32 D_09BE4DD8_game_task[10];
extern u32 D_09BE4E00_game_task[8];
extern u32 D_09BE4E20_game_task[2];
extern u32 D_09BE4E28_game_task[12];
extern u32 D_09BE4E58_game_task[2];
extern u32 D_09BE4E60_game_task[16];
extern u32 D_09BE4EA0_game_task[12];
extern u32 D_09BE4ED0_game_task[12];
extern u32 D_09BE4F00_game_task[12];
extern u32 D_09BE4F30_game_task[12];
extern u32 D_09BE4F60_game_task[2];
extern u32 D_09BE4F68_game_task[4];
extern u32 D_09BE4F78_game_task[2];
extern u32 D_09BE4F80_game_task[2];
extern u32 D_09BE4F88_game_task[2];
extern u32 D_09BE4F90_game_task[2];
extern u32 D_09BE4F98_game_task[2];
extern u32 D_09BE4FA0_game_task[2];
extern u32 D_09BE4FA8_game_task[2];
extern u32 D_09BE4FB0_game_task[2];
extern u32 D_09BE4FB8_game_task[2];
extern u32 D_09BE4FC0_game_task[2];
extern u32 D_09BE4FC8_game_task[4];
extern u32 D_09BE4FD8_game_task[10];
extern u32 D_09BE5000_game_task[4];
extern u32 D_09BE5010_game_task[4];
extern u32 D_09BE5020_game_task[2];
extern u32 D_09BE5028_game_task[8];
extern u32 D_09BE5048_game_task[4];
extern u32 D_09BE5058_game_task[4];
extern u32 D_09BE5068_game_task[4];
extern u32 D_09BE5078_game_task[4];
extern void *D_09BE5088_game_task[6];
extern void *D_09BE50A0_game_task[12];
extern void *D_09BE50D0_game_task[12];
extern void *D_09BE5100_game_task[2];
extern void *D_09BE5108_game_task[2];
extern void *D_09BE5110_game_task[2];
extern void *D_09BE5118_game_task[2];
extern void *D_09BE5120_game_task[2];
extern void *D_09BE5128_game_task[2];
extern void *D_09BE5130_game_task[2];
extern void *D_09BE5138_game_task[2];
extern void *D_09BE5140_game_task[2];
extern void *D_09BE5148_game_task[2];
extern void *D_09BE5150_game_task[2];
extern void *D_09BE5158_game_task[8];
extern u32 D_09BE51C8_game_task[10];
extern u32 D_09BE51F0_game_task[4];
extern u32 D_09BE5200_game_task[12];
extern u32 D_09BE5230_game_task[14];
extern u32 D_09BE5268_game_task[2];
extern u32 D_09BE5270_game_task[8];
extern u32 D_09BE5290_game_task[4];
extern u32 D_09BE52A0_game_task[12];
extern u32 D_09BE52D0_game_task[12];
extern u32 D_09BE5300_game_task[12];
extern u32 D_09BE5330_game_task[36];
extern u32 D_09BE53C0_game_task[72];
extern u32 D_09BE54E0_game_task[46];
extern u32 D_09BE5598_game_task[42];
extern u32 D_09BE5640_game_task[38];
extern u32 D_09BE56D8_game_task[8];
extern u32 D_09BE56F8_game_task[12];
extern u32 D_09BE5728_game_task[2];
extern u32 D_09BE5730_game_task[16];
extern u32 D_09BE5770_game_task[12];
extern u32 D_09BE57A0_game_task[12];
extern u32 D_09BE57D0_game_task[12];
extern u32 D_09BE5800_game_task[12];
extern u32 D_09BE5830_game_task[2];
extern u32 D_09BE5838_game_task[4];
extern u32 D_09BE5848_game_task[2];
extern u32 D_09BE5850_game_task[2];
extern u32 D_09BE5858_game_task[2];
extern u32 D_09BE5860_game_task[2];
extern u32 D_09BE5868_game_task[2];
extern u32 D_09BE5870_game_task[2];
extern u32 D_09BE5878_game_task[2];
extern u32 D_09BE5880_game_task[2];
extern u32 D_09BE5888_game_task[2];
extern u32 D_09BE5890_game_task[2];
extern u32 D_09BE5898_game_task[2];
extern u32 D_09BE58A0_game_task[2];
extern u32 D_09BE58A8_game_task[2];
extern u32 D_09BE58B0_game_task[2];
extern u32 D_09BE58B8_game_task[2];
extern u32 D_09BE58C0_game_task[4];
extern u32 D_09BE58D0_game_task[10];
extern u32 D_09BE58F8_game_task[4];
extern u32 D_09BE5908_game_task[4];
extern u32 D_09BE5918_game_task[2];
extern u32 D_09BE5920_game_task[8];
extern u32 D_09BE5940_game_task[4];
extern u32 D_09BE5950_game_task[4];
extern u32 D_09BE5960_game_task[4];
extern u32 D_09BE5970_game_task[4];
extern void *D_09BE5980_game_task[6];
extern void *D_09BE5998_game_task[10];
extern void *D_09BE59C0_game_task[16];
extern void *D_09BE5A00_game_task[2];
extern void *D_09BE5A08_game_task[2];
extern void *D_09BE5A10_game_task[2];
extern void *D_09BE5A18_game_task[2];
extern void *D_09BE5A20_game_task[2];
extern void *D_09BE5A28_game_task[2];
extern void *D_09BE5A30_game_task[2];
extern void *D_09BE5A38_game_task[2];
extern void *D_09BE5A40_game_task[2];
extern void *D_09BE5A48_game_task[2];
extern void *D_09BE5A50_game_task[2];
extern void *D_09BE5A58_game_task[8];
extern u32 D_09BE5AC8_game_task[10];
extern u32 D_09BE5AF0_game_task[4];
extern u32 D_09BE5B00_game_task[12];
extern u32 D_09BE5B30_game_task[14];
extern u32 D_09BE5B68_game_task[2];
extern u32 D_09BE5B70_game_task[8];
extern u32 D_09BE5B90_game_task[4];
extern u32 D_09BE5BA0_game_task[12];
extern u32 D_09BE5BD0_game_task[28];
extern u32 D_09BE5C40_game_task[12];
extern u32 D_09BE5C70_game_task[36];
extern u32 D_09BE5D00_game_task[72];
extern u32 D_09BE5E20_game_task[46];
extern u32 D_09BE5ED8_game_task[42];
extern u32 D_09BE5F80_game_task[12];
extern u32 D_09BE5FB0_game_task[12];
extern u32 D_09BE5FE0_game_task[2];
extern u32 D_09BE5FE8_game_task[16];
extern u32 D_09BE6028_game_task[12];
extern u32 D_09BE6058_game_task[12];
extern u32 D_09BE6088_game_task[12];
extern u32 D_09BE60B8_game_task[12];
extern u32 D_09BE60E8_game_task[2];
extern u32 D_09BE60F0_game_task[4];
extern u32 D_09BE6100_game_task[2];
extern u32 D_09BE6108_game_task[2];
extern u32 D_09BE6110_game_task[2];
extern u32 D_09BE6118_game_task[2];
extern u32 D_09BE6120_game_task[2];
extern u32 D_09BE6128_game_task[2];
extern u32 D_09BE6130_game_task[2];
extern u32 D_09BE6138_game_task[2];
extern u32 D_09BE6140_game_task[2];
extern u32 D_09BE6148_game_task[2];
extern u32 D_09BE6150_game_task[2];
extern u32 D_09BE6158_game_task[2];
extern u32 D_09BE6160_game_task[2];
extern u32 D_09BE6168_game_task[4];
extern u32 D_09BE6178_game_task[10];
extern u32 D_09BE61A0_game_task[4];
extern u32 D_09BE61B0_game_task[4];
extern u32 D_09BE61C0_game_task[2];
extern u32 D_09BE61C8_game_task[8];
extern u32 D_09BE61E8_game_task[4];
extern u32 D_09BE61F8_game_task[4];
extern u32 D_09BE6208_game_task[4];
extern u32 D_09BE6218_game_task[4];
extern void *D_09BE6228_game_task[6];
extern void *D_09BE6240_game_task[10];
extern void *D_09BE6268_game_task[14];
extern void *D_09BE62A0_game_task[2];
extern void *D_09BE62A8_game_task[2];
extern void *D_09BE62B0_game_task[2];
extern void *D_09BE62B8_game_task[2];
extern void *D_09BE62C0_game_task[2];
extern void *D_09BE62C8_game_task[2];
extern void *D_09BE62D0_game_task[2];
extern void *D_09BE62D8_game_task[2];
extern void *D_09BE62E0_game_task[2];
extern void *D_09BE62E8_game_task[2];
extern void *D_09BE62F0_game_task[2];
extern void *D_09BE62F8_game_task[8];
extern u32 D_09BE6368_game_task[4];
extern u32 D_09BE6378_game_task[4];
extern u32 D_09BE6388_game_task[4];
extern u32 D_09BE6398_game_task[4];
extern u32 D_09BE63A8_game_task[4];
extern u32 D_09BE63B8_game_task[4];
extern u32 D_09BE63C8_game_task[4];
extern u32 D_09BE63D8_game_task[4];
extern u32 D_09BE63E8_game_task[4];
extern u32 D_09BE63F8_game_task[4];
extern u32 D_09BE6408_game_task[4];
extern u32 D_09BE6418_game_task[4];
extern u32 D_09BE6428_game_task[4];
extern u32 D_09BE6438_game_task[4];
extern u32 D_09BE6448_game_task[4];
extern u32 D_09BE6458_game_task[32];
extern UnkRec58 D_09BE64D8_game_task;
extern UnkRec10 D_09BE6530_game_task;
extern UnkRec10 D_09BE6540_game_task;
extern UnkRecC_A D_09BE6550_game_task[2];
extern UnkRec18_2 D_09BE6568_game_task;
extern UnkRecC_A D_09BE6580_game_task[2];
extern UnkRecC_A D_09BE6598_game_task[4];
extern UnkRec10 D_09BE65C8_game_task;
extern UnkRec28 D_09BE65D8_game_task;
extern UnkRecC_A D_09BE6600_game_task[6];
extern UnkRecC_A D_09BE6648_game_task[2];
extern UnkRec8_A D_09BE6660_game_task[20];
extern u32 D_09BE6700_game_task[12];
extern u32 D_09BE6730_game_task[12];
extern u32 D_09BE6760_game_task[12];
extern u32 D_09BE6790_game_task[12];
extern u32 D_09BE67C0_game_task[12];
extern u32 D_09BE67F0_game_task[12];
extern u32 D_09BE6820_game_task[34];
extern u32 D_09BE68A8_game_task[4];
extern u32 D_09BE68B8_game_task[4];
extern u32 D_09BE68C8_game_task[4];
extern UnkRec8_A D_09BE68D8_game_task[4];
extern u32 D_09BE68F8_game_task[4];
extern u32 D_09BE6908_game_task[4];
extern u32 D_09BE6918_game_task[4];
extern u32 D_09BE6928_game_task[4];
extern u32 D_09BE6938_game_task[4];
extern u32 D_09BE6948_game_task[4];
extern u32 D_09BE6958_game_task[4];
extern UnkRec8_A D_09BE6968_game_task[8];
extern u32 D_09BE69A8_game_task[4];
extern u32 D_09BE69B8_game_task[4];
extern u32 D_09BE69C8_game_task[4];
extern u32 D_09BE69D8_game_task[4];
extern u32 D_09BE69E8_game_task[4];
extern u32 D_09BE69F8_game_task[4];
extern u32 D_09BE6A08_game_task[4];
extern UnkRec8_A D_09BE6A18_game_task[8];
extern UnkRec8_A D_09BE6A58_game_task[2];
extern u32 D_09BE6B38_game_task[2];
extern u32 D_09BE6B40_game_task[2];
extern u32 D_09BE6B48_game_task[2];
extern u32 D_09BE6B50_game_task[2];
extern u32 D_09BE6B58_game_task[2];
extern u32 D_09BE6B60_game_task[2];
extern u32 D_09BE6B68_game_task[2];
extern u32 D_09BE6B70_game_task[2];
extern u32 D_09BE6B78_game_task[2];
extern u32 D_09BE6B80_game_task[2];
extern u32 D_09BE6B88_game_task[2];
extern u32 D_09BE6B90_game_task[2];
extern u32 D_09BE6B98_game_task[2];
extern u32 D_09BE6BA0_game_task[2];
extern u32 D_09BE6BA8_game_task[2];
extern u32 D_09BE6BB0_game_task[2];
extern void *D_09BE6BB8_game_task[2];
extern void *D_09BE6BC0_game_task[4];
extern void *D_09BE6BD0_game_task[4];
extern void *D_09BE6BE0_game_task[4];
extern void *D_09BE6BF0_game_task[2];
extern void *D_09BE6BF8_game_task[2];
extern void *D_09BE6C00_game_task[2];
extern void *D_09BE6C08_game_task[2];
extern UnkRec28 D_09BE6CD0_game_task;
extern UnkRecC_A D_09BE6CF8_game_task[4];
extern UnkRecC_A D_09BE6D28_game_task[4];
extern UnkRec58 D_09BE6D58_game_task;
extern UnkRecC_A D_09BE6DB0_game_task[4];
extern UnkRecC_A D_09BE6DE0_game_task[4];
extern UnkRec28 D_09BE6E10_game_task;
extern UnkRec28 D_09BE6E38_game_task;
extern UnkRecC_A D_09BE6E60_game_task[4];
extern UnkRecC_A D_09BE6E90_game_task[4];
extern UnkRecC_A D_09BE6EC0_game_task[4];
extern UnkRec40_3 D_09BE6EF0_game_task;
extern UnkRec40_3 D_09BE6F30_game_task;
extern UnkRec28 D_09BE6F70_game_task;
extern UnkRec28 D_09BE6F98_game_task;
extern UnkRec40 D_09BE6FC0_game_task;
extern UnkRecC_A D_09BE7000_game_task[6];
extern UnkRec40 D_09BE7048_game_task;
extern UnkRecC_A D_09BE7088_game_task[4];
extern UnkRec28 D_09BE70B8_game_task;
extern UnkRecC_A D_09BE70E0_game_task[6];
extern UnkRec28 D_09BE7128_game_task;
extern UnkRecC_A D_09BE7150_game_task[4];
extern UnkRecC_A D_09BE7180_game_task[4];
extern UnkRecC_A D_09BE71B0_game_task[6];
extern UnkRecC_A D_09BE71F8_game_task[6];
extern UnkRecC_A D_09BE7240_game_task[4];
extern UnkRecC_A D_09BE7270_game_task[4];
extern UnkRecC_A D_09BE72A0_game_task[4];
extern UnkRecC_A D_09BE72D0_game_task[4];
extern UnkRec28 D_09BE7300_game_task;
extern UnkRecC_A D_09BE7328_game_task[6];
extern UnkRecC_A D_09BE7370_game_task[4];
extern UnkRec28 D_09BE73A0_game_task;
extern UnkRec28 D_09BE73C8_game_task;
extern UnkRecC_A D_09BE73F0_game_task[4];
extern UnkRecC_A D_09BE7420_game_task[6];
extern UnkRecC_A D_09BE7468_game_task[6];
extern UnkRec40 D_09BE74B0_game_task;
extern UnkRecC_A D_09BE74F0_game_task[6];
extern UnkRecC_A D_09BE7538_game_task[4];
extern UnkRecC_A D_09BE7568_game_task[4];
extern UnkRec28 D_09BE7598_game_task;
extern UnkRec58 D_09BE75C0_game_task;
extern UnkRec40 D_09BE7618_game_task;
extern UnkRec40 D_09BE7658_game_task;
extern UnkRecC_A D_09BE7698_game_task[4];
extern UnkRec8_A D_09BE76C8_game_task[54];
extern u32 D_09BE7878_game_task[4];
extern UnkRec8_A D_09BE7888_game_task[2];
extern u32 D_09BE7898_game_task[4];
extern UnkRec8_A D_09BE78A8_game_task[2];
extern u32 D_09BE78B8_game_task[4];
extern UnkRec8_A D_09BE78C8_game_task[2];
extern UnkRec40_2 D_09BE78D8_game_task;
extern UnkRec18_A D_09BE7918_game_task[1];
extern UnkRec14_A D_09BE7930_game_task[4];
extern UnkRec14_A D_09BE7980_game_task[4];
extern UnkRec40_2 D_09BE79D0_game_task;
extern UnkRec18_A D_09BE7A10_game_task[3];
extern UnkRec68 D_09BE7A58_game_task;
extern UnkRec18_A D_09BE7AC0_game_task[1];
extern UnkRec68 D_09BE7AD8_game_task;
extern UnkRec68 D_09BE7B40_game_task;
extern UnkRec18_A D_09BE7BA8_game_task[2];
extern UnkRec14_A D_09BE7BD8_game_task[4];
extern UnkRec14_A D_09BE7C28_game_task[4];
extern UnkRec18_A D_09BE7C78_game_task[2];
extern UnkRec50_2 D_09BE7CA8_game_task;
extern UnkRec18_A D_09BE7CF8_game_task[1];
extern UnkRec14_A D_09BE7D10_game_task[2];
extern UnkRec18_A D_09BE7D38_game_task[1];
extern UnkRec40_2 D_09BE7D50_game_task;
extern UnkRec40_2 D_09BE7D90_game_task;
extern UnkRec40_2 D_09BE7DD0_game_task;
extern UnkRec18_A D_09BE7E10_game_task[3];
extern UnkRec68 D_09BE7E58_game_task;
extern UnkRec68 D_09BE7EC0_game_task;
extern UnkRec18_A D_09BE7F28_game_task[2];
extern UnkRec14_A D_09BE7F58_game_task[4];
extern UnkRec18_A D_09BE7FA8_game_task[1];
extern UnkRec40_2 D_09BE7FC0_game_task;
extern UnkRec40_2 D_09BE8000_game_task;
extern UnkRec18_A D_09BE8040_game_task[2];
extern UnkRec14_A D_09BE8070_game_task[4];
extern UnkRec18_A D_09BE80C0_game_task[1];
extern UnkRec40_2 D_09BE80D8_game_task;
extern UnkRec18_A D_09BE8118_game_task[1];
extern UnkRec40_2 D_09BE8130_game_task;
extern UnkRec18_A D_09BE8170_game_task[1];
extern UnkRec40_2 D_09BE8188_game_task;
extern UnkRec40_2 D_09BE81C8_game_task;
extern UnkRec18_A D_09BE8208_game_task[2];
extern UnkRec14_A D_09BE8238_game_task[4];
extern UnkRec14_A D_09BE8288_game_task[4];
extern UnkRec18_A D_09BE82D8_game_task[2];
extern UnkRec14_A D_09BE8308_game_task[4];
extern UnkRec14_A D_09BE8358_game_task[4];
extern UnkRec18_A D_09BE83A8_game_task[2];
extern UnkRec40_2 D_09BE83D8_game_task;
extern UnkRec40_2 D_09BE8418_game_task;
extern UnkRec18_A D_09BE8458_game_task[2];
extern UnkRec40_2 D_09BE8488_game_task;
extern UnkRec40_2 D_09BE84C8_game_task;
extern UnkRec40_2 D_09BE8508_game_task;
extern UnkRec18_A D_09BE8548_game_task[3];
extern UnkRec40_2 D_09BE8590_game_task;
extern UnkRec40_2 D_09BE85D0_game_task;
extern UnkRec40_2 D_09BE8610_game_task;
extern UnkRec40_2 D_09BE8650_game_task;
extern UnkRec18_A D_09BE8690_game_task[4];
extern UnkRec14_A D_09BE86F0_game_task[4];
extern UnkRec18_A D_09BE8740_game_task[1];
extern UnkRec40_2 D_09BE8758_game_task;
extern UnkRec14_A D_09BE8798_game_task[4];
extern UnkRec18_A D_09BE87E8_game_task[2];
extern UnkRec14_A D_09BE8818_game_task[4];
extern UnkRec18_A D_09BE8868_game_task[1];
extern UnkRec14_A D_09BE8880_game_task[6];
extern UnkRec68 D_09BE88F8_game_task;
extern UnkRec18_A D_09BE8960_game_task[2];
extern UnkRec14_A D_09BE8990_game_task[4];
extern UnkRec14_A D_09BE89E0_game_task[4];
extern UnkRec18_A D_09BE8A30_game_task[2];
extern UnkRec14_A D_09BE8A60_game_task[4];
extern UnkRec14_A D_09BE8AB0_game_task[4];
extern UnkRec14_A D_09BE8B00_game_task[4];
extern UnkRec18_A D_09BE8B50_game_task[3];
extern UnkRec14_A D_09BE8B98_game_task[4];
extern UnkRec14_A D_09BE8BE8_game_task[4];
extern UnkRec18_A D_09BE8C38_game_task[2];
extern UnkRec14_A D_09BE8C68_game_task[4];
extern UnkRec14_A D_09BE8CB8_game_task[4];
extern UnkRec18_A D_09BE8D08_game_task[2];
extern UnkRec40_2 D_09BE8D38_game_task;
extern UnkRec40_2 D_09BE8D78_game_task;
extern UnkRec18_A D_09BE8DB8_game_task[2];
extern UnkRec68 D_09BE8DE8_game_task;
extern UnkRec68 D_09BE8E50_game_task;
extern UnkRec18_A D_09BE8EB8_game_task[2];
extern UnkRec14_A D_09BE8EE8_game_task[4];
extern UnkRec14_A D_09BE8F38_game_task[4];
extern UnkRec14_A D_09BE8F88_game_task[4];
extern UnkRec18_A D_09BE8FD8_game_task[3];
extern UnkRec40_2 D_09BE9020_game_task;
extern UnkRec40_2 D_09BE9060_game_task;
extern UnkRec18_A D_09BE90A0_game_task[2];
extern UnkRec40_2 D_09BE90D0_game_task;
extern UnkRec40_2 D_09BE9110_game_task;
extern UnkRec18_A D_09BE9150_game_task[2];
extern UnkRec40_2 D_09BE9180_game_task;
extern UnkRec40_2 D_09BE91C0_game_task;
extern UnkRec40_2 D_09BE9200_game_task;
extern UnkRec18_A D_09BE9240_game_task[3];
extern UnkRec14_A D_09BE9288_game_task[6];
extern UnkRec14_A D_09BE9300_game_task[6];
extern UnkRec14_A D_09BE9378_game_task[6];
extern UnkRec18_A D_09BE93F0_game_task[3];
extern UnkRec14_A D_09BE9438_game_task[6];
extern UnkRec14_A D_09BE94B0_game_task[6];
extern UnkRec14_A D_09BE9528_game_task[6];
extern UnkRec18_A D_09BE95A0_game_task[3];
extern UnkRec68 D_09BE95E8_game_task;
extern UnkRec68 D_09BE9650_game_task;
extern UnkRec18_A D_09BE96B8_game_task[2];
extern UnkRec68 D_09BE96E8_game_task;
extern UnkRec68 D_09BE9750_game_task;
extern UnkRec68 D_09BE97B8_game_task;
extern UnkRec68 D_09BE9820_game_task;
extern UnkRec18_A D_09BE9888_game_task[4];
extern UnkRec40_2 D_09BE98E8_game_task;
extern UnkRec40_2 D_09BE9928_game_task;
extern UnkRec40_2 D_09BE9968_game_task;
extern UnkRec18_A D_09BE99A8_game_task[3];
extern UnkRec14_A D_09BE99F0_game_task[4];
extern UnkRec14_A D_09BE9A40_game_task[4];
extern UnkRec18_A D_09BE9A90_game_task[2];
extern UnkRec40_2 D_09BE9AC0_game_task;
extern UnkRec18_A D_09BE9B00_game_task[1];
extern UnkRec14_A D_09BE9B18_game_task[6];
extern UnkRec14_A D_09BE9B90_game_task[6];
extern UnkRec18_A D_09BE9C08_game_task[2];
extern UnkRec68 D_09BE9C38_game_task;
extern UnkRec68 D_09BE9CA0_game_task;
extern UnkRec18_A D_09BE9D08_game_task[2];
extern UnkRec68 D_09BE9D38_game_task;
extern UnkRec68 D_09BE9DA0_game_task;
extern UnkRec18_A D_09BE9E08_game_task[2];
extern UnkRec14_A D_09BE9E38_game_task[4];
extern UnkRec14_A D_09BE9E88_game_task[4];
extern UnkRec18_A D_09BE9ED8_game_task[2];
extern UnkRec8_A D_09BE9F08_game_task[46];
extern u32 D_09BEA148_game_task[136];
extern u32 D_09BEA368_game_task[136];
extern u32 D_09BEA588_game_task[148];
extern u32 D_09BEA7D8_game_task[136];
extern u32 D_09BEA9F8_game_task[6];
extern u32 D_09BEAA10_game_task[10];
extern u32 D_09BEAA38_game_task[6];
extern u32 D_09BEAA50_game_task[10];
extern u32 D_09BEAA78_game_task[14];
extern u32 D_09BEAAB0_game_task[14];
extern u32 D_09BEAAE8_game_task[14];
extern u32 D_09BEAB20_game_task[14];
extern u32 D_09BEAB58_game_task[6];
extern u32 D_09BEAB70_game_task[12];
extern u32 D_09BEABA0_game_task[10];
extern u32 D_09BEABC8_game_task[6];
extern u32 D_09BEABE0_game_task[8];
extern u32 D_09BEAC00_game_task[42];
extern u32 D_09BEACA8_game_task[14];
extern u32 D_09BEACE0_game_task[6];
extern u32 D_09BEACF8_game_task[10];
extern u32 D_09BEAD20_game_task[10];
extern u32 D_09BEAD48_game_task[2];
extern u32 D_09BEAD50_game_task[6];
extern u32 D_09BEAD68_game_task[4];
extern u32 D_09BEAD78_game_task[8];
extern u32 D_09BEAD98_game_task[18];
extern u32 D_09BEADE0_game_task[6];
extern u32 D_09BEADF8_game_task[6];
extern u32 D_09BEAE10_game_task[6];
extern void *D_09BEAE28_game_task[28];
extern u32 D_09BEAE98_game_task[30];
extern u32 D_09BEAF10_game_task[24];
extern u32 D_09BEAF70_game_task[6];
extern u32 D_09BEAF88_game_task[10];
extern u32 D_09BEAFB0_game_task[2];
extern u32 D_09BEAFB8_game_task[2];
extern u32 D_09BEAFC0_game_task[46];
extern u32 D_09BEB078_game_task[24];
extern u32 D_09BEB0D8_game_task[26];
extern u32 D_09BEB140_game_task[2];
extern u32 D_09BEB148_game_task[4];
extern u32 D_09BEB158_game_task[20];
extern u32 D_09BEB1A8_game_task[4];
extern u32 D_09BEB1B8_game_task[4];
extern u32 D_09BEB1C8_game_task[4];
extern u32 D_09BEB1D8_game_task[4];
extern u32 D_09BEB1E8_game_task[20];
extern u32 D_09BEB238_game_task[4];
extern u32 D_09BEB248_game_task[4];
extern u32 D_09BEB258_game_task[4];
extern u32 D_09BEB268_game_task[4];
extern u32 D_09BEB278_game_task[4];
extern u32 D_09BEB288_game_task[4];
extern u32 D_09BEB298_game_task[4];
extern u32 D_09BEB2A8_game_task[4];
extern u32 D_09BEB2B8_game_task[6];
extern u32 D_09BEB2D0_game_task[2];
extern u32 D_09BEB2D8_game_task[2];
extern u32 D_09BEB2E0_game_task[2];
extern u32 D_09BEB2E8_game_task[2];
extern u32 D_09BEB2F0_game_task[2];
extern u32 D_09BEB2F8_game_task[2];
extern u32 D_09BEB300_game_task[2];
extern u32 D_09BEB308_game_task[2];
extern u32 D_09BEB310_game_task[2];
extern u32 D_09BEB318_game_task[2];
extern u32 D_09BEB320_game_task[2];
extern u32 D_09BEB328_game_task[2];
extern u32 D_09BEB330_game_task[2];
extern u32 D_09BEB338_game_task[2];
extern u32 D_09BEB340_game_task[2];
extern u32 D_09BEB348_game_task[2];
extern u32 D_09BEB350_game_task[2];
extern u32 D_09BEB358_game_task[2];
extern u32 D_09BEB360_game_task[2];
extern u32 D_09BEB368_game_task[2];
extern u32 D_09BEB370_game_task[2];
extern u32 D_09BEB378_game_task[6];
extern u32 D_09BEB390_game_task[10];
extern u32 D_09BEB3B8_game_task[18];
extern u32 D_09BEB400_game_task[6];
extern u32 D_09BEB418_game_task[16];
extern u32 D_09BEB458_game_task[16];
extern u32 D_09BEB498_game_task[16];
extern u32 D_09BEB4D8_game_task[16];
extern u32 D_09BEB518_game_task[16];
extern u32 D_09BEB558_game_task[16];
extern u32 D_09BEB598_game_task[16];
extern u32 D_09BEB5D8_game_task[16];
extern u32 D_09BEB618_game_task[16];
extern u32 D_09BEB658_game_task[16];
extern u32 D_09BEB698_game_task[16];
extern u32 D_09BEB6D8_game_task[16];
extern u32 D_09BEB718_game_task[16];
extern u32 D_09BEB758_game_task[4];
extern u32 D_09BEB768_game_task[2];
extern u32 D_09BEB770_game_task[4];
extern u32 D_09BEB780_game_task[4];
extern u32 D_09BEB790_game_task[12];
extern u32 D_09BEB7C0_game_task[2];
extern u32 D_09BEB7C8_game_task[2];
extern u32 D_09BEB7D0_game_task[2];
extern u32 D_09BEB7D8_game_task[2];
extern u32 D_09BEB7E0_game_task[2];
extern u32 D_09BEB7E8_game_task[2];
extern u32 D_09BEB7F0_game_task[2];
extern u32 D_09BEB7F8_game_task[2];
extern u32 D_09BEB800_game_task[2];
extern u32 D_09BEB808_game_task[2];
extern u32 D_09BEB810_game_task[2];
extern u32 D_09BEB818_game_task[2];
extern u32 D_09BEB820_game_task[2];
extern u32 D_09BEB828_game_task[2];
extern u32 D_09BEB830_game_task[2];
extern u32 D_09BEB838_game_task[2];
extern u32 D_09BEB840_game_task[2];
extern u32 D_09BEB848_game_task[2];
extern u32 D_09BEB850_game_task[2];
extern u32 D_09BEB858_game_task[18];
extern void *D_09BEB8A0_game_task[12];
extern void *D_09BEB8D0_game_task[24];
extern void *D_09BEB930_game_task[24];
extern void *D_09BEB990_game_task[2];
extern void *D_09BEB998_game_task[2];
extern void *D_09BEB9A0_game_task[16];
extern void *D_09BEB9E0_game_task[2];
extern void *D_09BEB9E8_game_task[2];
extern void *D_09BEB9F0_game_task[2];
extern void *D_09BEB9F8_game_task[2];
extern void *D_09BEBA00_game_task[2];
extern void *D_09BEBA08_game_task[2];
extern void *D_09BEBA10_game_task[4];
extern void *D_09BEBA20_game_task[2];
extern void *D_09BEBA28_game_task[2];
extern void *D_09BEBA30_game_task[2];
extern void *D_09BEBA38_game_task[4];
extern void *D_09BEBA48_game_task[4];
extern void *D_09BEBA58_game_task[2];
extern void *D_09BEBA60_game_task[2];
extern void *D_09BEBA68_game_task[2];
extern void *D_09BEBA70_game_task[2];
extern void *D_09BEBA78_game_task[4];
extern void *D_09BEBA88_game_task[2];
extern u32 D_09BEBB20_game_task[30];
extern u32 D_09BEBB98_game_task[18];
extern u32 D_09BEBBE0_game_task[6];
extern u32 D_09BEBBF8_game_task[10];
extern u32 D_09BEBC20_game_task[2];
extern u32 D_09BEBC28_game_task[2];
extern u32 D_09BEBC30_game_task[54];
extern u32 D_09BEBD08_game_task[2];
extern u32 D_09BEBD10_game_task[18];
extern u32 D_09BEBD58_game_task[2];
extern u32 D_09BEBD60_game_task[14];
extern u32 D_09BEBD98_game_task[6];
extern u32 D_09BEBDB0_game_task[6];
extern u32 D_09BEBDC8_game_task[10];
extern u32 D_09BEBDF0_game_task[6];
extern u32 D_09BEBE08_game_task[6];
extern u32 D_09BEBE20_game_task[6];
extern u32 D_09BEBE38_game_task[8];
extern u32 D_09BEBE58_game_task[6];
extern u32 D_09BEBE70_game_task[2];
extern u32 D_09BEBE78_game_task[2];
extern u32 D_09BEBE80_game_task[2];
extern u32 D_09BEBE88_game_task[2];
extern u32 D_09BEBE90_game_task[4];
extern u32 D_09BEBEA0_game_task[6];
extern u32 D_09BEBEB8_game_task[2];
extern u32 D_09BEBEC0_game_task[2];
extern u32 D_09BEBEC8_game_task[2];
extern u32 D_09BEBED0_game_task[2];
extern u32 D_09BEBED8_game_task[2];
extern u32 D_09BEBEE0_game_task[2];
extern u32 D_09BEBEE8_game_task[2];
extern u32 D_09BEBEF0_game_task[2];
extern u32 D_09BEBEF8_game_task[2];
extern u32 D_09BEBF00_game_task[2];
extern u32 D_09BEBF08_game_task[2];
extern u32 D_09BEBF10_game_task[2];
extern u32 D_09BEBF18_game_task[2];
extern u32 D_09BEBF20_game_task[2];
extern u32 D_09BEBF28_game_task[2];
extern u32 D_09BEBF30_game_task[2];
extern u32 D_09BEBF38_game_task[6];
extern u32 D_09BEBF50_game_task[10];
extern u32 D_09BEBF78_game_task[18];
extern u32 D_09BEBFC0_game_task[6];
extern u32 D_09BEBFD8_game_task[16];
extern u32 D_09BEC018_game_task[16];
extern u32 D_09BEC058_game_task[16];
extern u32 D_09BEC098_game_task[16];
extern u32 D_09BEC0D8_game_task[16];
extern u32 D_09BEC118_game_task[16];
extern u32 D_09BEC158_game_task[16];
extern u32 D_09BEC198_game_task[16];
extern u32 D_09BEC1D8_game_task[16];
extern u32 D_09BEC218_game_task[4];
extern u32 D_09BEC228_game_task[2];
extern u32 D_09BEC230_game_task[4];
extern u32 D_09BEC240_game_task[4];
extern u32 D_09BEC250_game_task[12];
extern u32 D_09BEC280_game_task[2];
extern u32 D_09BEC288_game_task[2];
extern u32 D_09BEC290_game_task[2];
extern u32 D_09BEC298_game_task[2];
extern u32 D_09BEC2A0_game_task[2];
extern u32 D_09BEC2A8_game_task[2];
extern u32 D_09BEC2B0_game_task[2];
extern u32 D_09BEC2B8_game_task[2];
extern u32 D_09BEC2C0_game_task[2];
extern u32 D_09BEC2C8_game_task[2];
extern u32 D_09BEC2D0_game_task[2];
extern u32 D_09BEC2D8_game_task[2];
extern u32 D_09BEC2E0_game_task[2];
extern u32 D_09BEC2E8_game_task[2];
extern u32 D_09BEC2F0_game_task[2];
extern u32 D_09BEC2F8_game_task[2];
extern u32 D_09BEC300_game_task[2];
extern u32 D_09BEC308_game_task[2];
extern u32 D_09BEC310_game_task[18];
extern void *D_09BEC358_game_task[12];
extern void *D_09BEC388_game_task[22];
extern void *D_09BEC3E0_game_task[18];
extern void *D_09BEC428_game_task[2];
extern void *D_09BEC430_game_task[2];
extern void *D_09BEC438_game_task[12];
extern void *D_09BEC468_game_task[2];
extern void *D_09BEC470_game_task[2];
extern void *D_09BEC478_game_task[2];
extern void *D_09BEC480_game_task[2];
extern void *D_09BEC488_game_task[2];
extern void *D_09BEC490_game_task[4];
extern void *D_09BEC4A0_game_task[4];
extern void *D_09BEC4B0_game_task[4];
extern void *D_09BEC4C0_game_task[2];
extern void *D_09BEC4C8_game_task[4];
extern void *D_09BEC4D8_game_task[4];
extern void *D_09BEC4E8_game_task[4];
extern void *D_09BEC4F8_game_task[4];
extern void *D_09BEC508_game_task[4];
extern u32 D_09BEC5A0_game_task[256];
extern u32 D_09BEC9A0_game_task[162];
extern u32 D_09BECC28_game_task[344];
extern u32 D_09BED188_game_task[122];
extern u32 D_09BED370_game_task[184];
extern u32 D_09BED650_game_task[20];
extern u32 D_09BED6A0_game_task[4];
extern u32 D_09BED6B0_game_task[24];
extern u32 D_09BED710_game_task[24];
extern u32 D_09BED770_game_task[4];
extern u32 D_09BED780_game_task[4];
extern u32 D_09BED790_game_task[4];
extern u32 D_09BED7A0_game_task[4];
extern u32 D_09BED7B0_game_task[20];
extern u32 D_09BED800_game_task[4];
extern u32 D_09BED810_game_task[4];
extern u32 D_09BED820_game_task[4];
extern u32 D_09BED830_game_task[2];
extern u32 D_09BED838_game_task[4];
extern u32 D_09BED848_game_task[14];
extern u32 D_09BED880_game_task[12];
extern u32 D_09BED8B0_game_task[4];
extern u32 D_09BED8C0_game_task[2];
extern u32 D_09BED8C8_game_task[8];
extern u32 D_09BED8E8_game_task[4];
extern u32 D_09BED8F8_game_task[4];
extern u32 D_09BED908_game_task[6];
extern u32 D_09BED920_game_task[6];
extern u32 D_09BED938_game_task[6];
extern u32 D_09BED950_game_task[6];
extern u32 D_09BED968_game_task[4];
extern u32 D_09BED978_game_task[4];
extern u32 D_09BED988_game_task[2];
extern u32 D_09BED990_game_task[4];
extern u32 D_09BED9A0_game_task[4];
extern u32 D_09BED9B0_game_task[6];
extern u32 D_09BED9C8_game_task[16];
extern u32 D_09BEDA08_game_task[12];
extern u32 D_09BEDA38_game_task[6];
extern u32 D_09BEDA50_game_task[6];
extern u32 D_09BEDA68_game_task[6];
extern u32 D_09BEDA80_game_task[8];
extern u32 D_09BEDAA0_game_task[8];
extern u32 D_09BEDAC0_game_task[8];
extern u32 D_09BEDAE0_game_task[4];
extern u32 D_09BEDAF0_game_task[4];
extern u32 D_09BEDB00_game_task[12];
extern u32 D_09BEDB30_game_task[12];
extern u32 D_09BEDB60_game_task[18];
extern u32 D_09BEDBA8_game_task[18];
extern u32 D_09BEDBF0_game_task[18];
extern u32 D_09BEDC38_game_task[6];
extern u32 D_09BEDC50_game_task[6];
extern u32 D_09BEDC68_game_task[14];
extern u32 D_09BEDCA0_game_task[14];
extern u32 D_09BEDCD8_game_task[14];
extern u32 D_09BEDD10_game_task[18];
extern u32 D_09BEDD58_game_task[18];
extern u32 D_09BEDDA0_game_task[4];
extern u32 D_09BEDDB0_game_task[4];
extern u32 D_09BEDDC0_game_task[4];
extern u32 D_09BEDDD0_game_task[4];
extern u32 D_09BEDDE0_game_task[4];
extern void *D_09BEDDF0_game_task[60];
extern u32 D_09BEDEE0_game_task[156];
extern u32 D_09BEE150_game_task[40];
extern u32 D_09BEE1F0_game_task[16];
extern u32 D_09BEE230_game_task[162];
extern u32 D_09BEE4B8_game_task[168];
extern u32 D_09BEE758_game_task[64];
extern u32 D_09BEE858_game_task[2];
extern u32 D_09BEE860_game_task[4];
extern u32 D_09BEE870_game_task[18];
extern u32 D_09BEE8B8_game_task[4];
extern u32 D_09BEE8C8_game_task[10];
extern u32 D_09BEE8F0_game_task[4];
extern u32 D_09BEE900_game_task[4];
extern u32 D_09BEE910_game_task[4];
extern u32 D_09BEE920_game_task[4];
extern u32 D_09BEE930_game_task[4];
extern u32 D_09BEE940_game_task[8];
extern u32 D_09BEE960_game_task[4];
extern u32 D_09BEE970_game_task[2];
extern u32 D_09BEE978_game_task[2];
extern u32 D_09BEE980_game_task[2];
extern u32 D_09BEE988_game_task[2];
extern u32 D_09BEE990_game_task[2];
extern u32 D_09BEE998_game_task[2];
extern u32 D_09BEE9A0_game_task[12];
extern u32 D_09BEE9D0_game_task[2];
extern u32 D_09BEE9D8_game_task[2];
extern u32 D_09BEE9E0_game_task[2];
extern u32 D_09BEE9E8_game_task[2];
extern u32 D_09BEE9F0_game_task[2];
extern u32 D_09BEE9F8_game_task[2];
extern u32 D_09BEEA00_game_task[2];
extern u32 D_09BEEA08_game_task[2];
extern u32 D_09BEEA10_game_task[4];
extern u32 D_09BEEA20_game_task[4];
extern u32 D_09BEEA30_game_task[2];
extern u32 D_09BEEA38_game_task[2];
extern u32 D_09BEEA40_game_task[2];
extern u32 D_09BEEA48_game_task[2];
extern u32 D_09BEEA50_game_task[2];
extern u32 D_09BEEA58_game_task[2];
extern u32 D_09BEEA60_game_task[2];
extern u32 D_09BEEA68_game_task[2];
extern u32 D_09BEEA70_game_task[2];
extern u32 D_09BEEA78_game_task[2];
extern u32 D_09BEEA80_game_task[2];
extern u32 D_09BEEA88_game_task[2];
extern u32 D_09BEEA90_game_task[2];
extern u32 D_09BEEA98_game_task[10];
extern u32 D_09BEEAC0_game_task[20];
extern u32 D_09BEEB10_game_task[20];
extern u32 D_09BEEB60_game_task[58];
extern u32 D_09BEEC48_game_task[2];
extern u32 D_09BEEC50_game_task[6];
extern u32 D_09BEEC68_game_task[34];
extern u32 D_09BEECF0_game_task[28];
extern u32 D_09BEED60_game_task[28];
extern u32 D_09BEEDD0_game_task[34];
extern u32 D_09BEEE58_game_task[16];
extern u32 D_09BEEE98_game_task[30];
extern u32 D_09BEEF10_game_task[26];
extern u32 D_09BEEF78_game_task[4];
extern u32 D_09BEEF88_game_task[4];
extern u32 D_09BEEF98_game_task[12];
extern u32 D_09BEEFC8_game_task[10];
extern u32 D_09BEEFF0_game_task[10];
extern u32 D_09BEF018_game_task[2];
extern u32 D_09BEF020_game_task[8];
extern u32 D_09BEF040_game_task[10];
extern u32 D_09BEF068_game_task[8];
extern u32 D_09BEF088_game_task[14];
extern u32 D_09BEF0C0_game_task[6];
extern u32 D_09BEF0D8_game_task[4];
extern void *D_09BEF0E8_game_task[6];
extern void *D_09BEF100_game_task[20];
extern void *D_09BEF150_game_task[16];
extern void *D_09BEF190_game_task[2];
extern void *D_09BEF198_game_task[2];
extern void *D_09BEF1A0_game_task[16];
extern void *D_09BEF1E0_game_task[2];
extern void *D_09BEF1E8_game_task[2];
extern void *D_09BEF1F0_game_task[2];
extern void *D_09BEF1F8_game_task[2];
extern void *D_09BEF200_game_task[2];
extern void *D_09BEF208_game_task[2];
extern void *D_09BEF210_game_task[2];
extern void *D_09BEF218_game_task[2];
extern void *D_09BEF220_game_task[4];
extern void *D_09BEF230_game_task[2];
extern void *D_09BEF238_game_task[2];
extern void *D_09BEF240_game_task[2];
extern void *D_09BEF248_game_task[2];
extern void *D_09BEF250_game_task[2];
extern void *D_09BEF258_game_task[2];
extern void *D_09BEF260_game_task[2];
extern void *D_09BEF268_game_task[4];
extern void *D_09BEF278_game_task[2];
extern u32 D_09BEF300_game_task[156];
extern u32 D_09BEF570_game_task[38];
extern u32 D_09BEF608_game_task[16];
extern u32 D_09BEF648_game_task[58];
extern u32 D_09BEF730_game_task[72];
extern u32 D_09BEF850_game_task[2];
extern u32 D_09BEF858_game_task[4];
extern u32 D_09BEF868_game_task[16];
extern u32 D_09BEF8A8_game_task[4];
extern u32 D_09BEF8B8_game_task[14];
extern u32 D_09BEF8F0_game_task[4];
extern u32 D_09BEF900_game_task[4];
extern u32 D_09BEF910_game_task[4];
extern u32 D_09BEF920_game_task[4];
extern u32 D_09BEF930_game_task[2];
extern u32 D_09BEF938_game_task[2];
extern u32 D_09BEF940_game_task[2];
extern u32 D_09BEF948_game_task[2];
extern u32 D_09BEF950_game_task[2];
extern u32 D_09BEF958_game_task[2];
extern u32 D_09BEF960_game_task[2];
extern u32 D_09BEF968_game_task[2];
extern u32 D_09BEF970_game_task[2];
extern u32 D_09BEF978_game_task[2];
extern u32 D_09BEF980_game_task[2];
extern u32 D_09BEF988_game_task[2];
extern u32 D_09BEF990_game_task[4];
extern u32 D_09BEF9A0_game_task[4];
extern u32 D_09BEF9B0_game_task[2];
extern u32 D_09BEF9B8_game_task[2];
extern u32 D_09BEF9C0_game_task[2];
extern u32 D_09BEF9C8_game_task[2];
extern u32 D_09BEF9D0_game_task[2];
extern u32 D_09BEF9D8_game_task[2];
extern u32 D_09BEF9E0_game_task[2];
extern u32 D_09BEF9E8_game_task[2];
extern u32 D_09BEF9F0_game_task[2];
extern u32 D_09BEF9F8_game_task[2];
extern u32 D_09BEFA00_game_task[20];
extern u32 D_09BEFA50_game_task[20];
extern u32 D_09BEFAA0_game_task[58];
extern u32 D_09BEFB88_game_task[2];
extern u32 D_09BEFB90_game_task[6];
extern u32 D_09BEFBA8_game_task[2];
extern u32 D_09BEFBB0_game_task[8];
extern u32 D_09BEFBD0_game_task[10];
extern u32 D_09BEFBF8_game_task[8];
extern u32 D_09BEFC18_game_task[14];
extern u32 D_09BEFC50_game_task[6];
extern u32 D_09BEFC68_game_task[4];
extern void *D_09BEFC78_game_task[4];
extern u32 D_09BEFC88_game_task[20];
extern void *D_09BEFCD8_game_task[12];
extern u32 D_09BEFD08_game_task[2];
extern u32 D_09BEFD10_game_task[2];
extern u32 D_09BEFD18_game_task[4];
extern u32 D_09BEFD28_game_task[2];
extern u32 D_09BEFD30_game_task[2];
extern u32 D_09BEFD38_game_task[2];
extern u32 D_09BEFD40_game_task[2];
extern u32 D_09BEFD48_game_task[2];
extern u32 D_09BEFD50_game_task[2];
extern u32 D_09BEFD58_game_task[2];
extern u32 D_09BEFD60_game_task[2];
extern u32 D_09BEFD68_game_task[4];
extern u32 D_09BEFD78_game_task[2];
extern u32 D_09BEFD80_game_task[4];
extern u32 D_09BEFD90_game_task[2];
extern u32 D_09BEFD98_game_task[2];
extern u32 D_09BEFDA0_game_task[2];
extern u32 D_09BEFDA8_game_task[2];
extern u32 D_09BEFE20_game_task[140];
extern u32 D_09BF0050_game_task[28];
extern u32 D_09BF00C0_game_task[16];
extern u32 D_09BF0100_game_task[50];
extern u32 D_09BF01C8_game_task[72];
extern u32 D_09BF02E8_game_task[2];
extern u32 D_09BF02F0_game_task[18];
extern u32 D_09BF0338_game_task[14];
extern u32 D_09BF0370_game_task[14];
extern u32 D_09BF03A8_game_task[14];
extern u32 D_09BF03E0_game_task[10];
extern u32 D_09BF0408_game_task[2];
extern u32 D_09BF0410_game_task[2];
extern u32 D_09BF0418_game_task[2];
extern u32 D_09BF0420_game_task[2];
extern u32 D_09BF0428_game_task[2];
extern u32 D_09BF0430_game_task[2];
extern u32 D_09BF0438_game_task[2];
extern u32 D_09BF0440_game_task[2];
extern u32 D_09BF0448_game_task[2];
extern u32 D_09BF0450_game_task[2];
extern u32 D_09BF0458_game_task[2];
extern u32 D_09BF0460_game_task[2];
extern u32 D_09BF0468_game_task[4];
extern u32 D_09BF0478_game_task[4];
extern u32 D_09BF0488_game_task[2];
extern u32 D_09BF0490_game_task[2];
extern u32 D_09BF0498_game_task[2];
extern u32 D_09BF04A0_game_task[2];
extern u32 D_09BF04A8_game_task[2];
extern u32 D_09BF04B0_game_task[2];
extern u32 D_09BF04B8_game_task[2];
extern u32 D_09BF04C0_game_task[2];
extern u32 D_09BF04C8_game_task[2];
extern u32 D_09BF04D0_game_task[2];
extern u32 D_09BF04D8_game_task[20];
extern u32 D_09BF0528_game_task[20];
extern u32 D_09BF0578_game_task[58];
extern u32 D_09BF0660_game_task[2];
extern u32 D_09BF0668_game_task[6];
extern u32 D_09BF0680_game_task[2];
extern u32 D_09BF0688_game_task[8];
extern u32 D_09BF06A8_game_task[10];
extern u32 D_09BF06D0_game_task[8];
extern u32 D_09BF06F0_game_task[14];
extern u32 D_09BF0728_game_task[6];
extern u32 D_09BF0740_game_task[4];
extern void *D_09BF0750_game_task[4];
extern u32 D_09BF0760_game_task[20];
extern void *D_09BF07B0_game_task[12];
extern u32 D_09BF07E0_game_task[2];
extern u32 D_09BF07E8_game_task[2];
extern u32 D_09BF07F0_game_task[4];
extern u32 D_09BF0800_game_task[2];
extern u32 D_09BF0808_game_task[2];
extern u32 D_09BF0810_game_task[2];
extern u32 D_09BF0818_game_task[2];
extern u32 D_09BF0820_game_task[2];
extern u32 D_09BF0828_game_task[2];
extern u32 D_09BF0830_game_task[2];
extern u32 D_09BF0838_game_task[4];
extern u32 D_09BF0848_game_task[4];
extern u32 D_09BF0858_game_task[4];
extern u32 D_09BF0868_game_task[4];
extern u32 D_09BF0878_game_task[4];
extern u32 D_09BF08F0_game_task[72];
extern u32 D_09BF0A10_game_task[26];
extern u32 D_09BF0A78_game_task[12];
extern u32 D_09BF0AA8_game_task[10];
extern u32 D_09BF0AD0_game_task[8];
extern u32 D_09BF0AF0_game_task[2];
extern u32 D_09BF0AF8_game_task[8];
extern u32 D_09BF0B18_game_task[6];
extern u32 D_09BF0B30_game_task[14];
extern u32 D_09BF0B68_game_task[8];
extern u32 D_09BF0B88_game_task[6];
extern u32 D_09BF0BA0_game_task[4];
extern u32 D_09BF0BB0_game_task[4];
extern u32 D_09BF0BC0_game_task[6];
extern u32 D_09BF0BD8_game_task[6];
extern u32 D_09BF0BF0_game_task[6];
extern u32 D_09BF0C08_game_task[20];
extern u32 D_09BF0C58_game_task[8];
extern u32 D_09BF0C78_game_task[128];
extern u32 D_09BF0E78_game_task[22];
extern u32 D_09BF0ED0_game_task[38];
extern u32 D_09BF0F68_game_task[6];
extern u32 D_09BF0F80_game_task[6];
extern u32 D_09BF0F98_game_task[6];
extern u32 D_09BF0FB0_game_task[6];
extern u32 D_09BF0FC8_game_task[6];
extern u32 D_09BF0FE0_game_task[6];
extern u32 D_09BF0FF8_game_task[6];
extern u32 D_09BF1010_game_task[6];
extern u32 D_09BF1028_game_task[6];
extern u32 D_09BF1040_game_task[6];
extern u32 D_09BF1058_game_task[6];
extern u32 D_09BF1070_game_task[6];
extern u32 D_09BF1088_game_task[6];
extern u32 D_09BF10A0_game_task[6];
extern u32 D_09BF10B8_game_task[6];
extern u32 D_09BF10D0_game_task[6];
extern u32 D_09BF10E8_game_task[6];
extern u32 D_09BF1100_game_task[6];
extern u32 D_09BF1118_game_task[6];
extern u32 D_09BF1130_game_task[4];
extern u32 D_09BF1140_game_task[6];
extern u32 D_09BF1158_game_task[6];
extern u32 D_09BF1170_game_task[6];
extern u32 D_09BF1188_game_task[4];
extern u32 D_09BF1198_game_task[4];
extern u32 D_09BF11A8_game_task[2];
extern u32 D_09BF11B0_game_task[2];
extern u32 D_09BF11B8_game_task[2];
extern u32 D_09BF11C0_game_task[2];
extern u32 D_09BF11C8_game_task[2];
extern u32 D_09BF11D0_game_task[2];
extern u32 D_09BF11D8_game_task[2];
extern u32 D_09BF11E0_game_task[2];
extern u32 D_09BF11E8_game_task[2];
extern u32 D_09BF11F0_game_task[2];
extern u32 D_09BF11F8_game_task[2];
extern u32 D_09BF1200_game_task[2];
extern u32 D_09BF1208_game_task[2];
extern u32 D_09BF1210_game_task[2];
extern u32 D_09BF1218_game_task[2];
extern u32 D_09BF1220_game_task[2];
extern u32 D_09BF1228_game_task[2];
extern u32 D_09BF1230_game_task[2];
extern u32 D_09BF1238_game_task[2];
extern u32 D_09BF1240_game_task[2];
extern u32 D_09BF1248_game_task[2];
extern u32 D_09BF1250_game_task[12];
extern u32 D_09BF1280_game_task[12];
extern u32 D_09BF12B0_game_task[30];
extern u32 D_09BF1328_game_task[6];
extern u32 D_09BF1340_game_task[26];
extern u32 D_09BF13A8_game_task[12];
extern u32 D_09BF13D8_game_task[32];
extern u32 D_09BF1458_game_task[42];
extern u32 D_09BF1500_game_task[10];
extern u32 D_09BF1528_game_task[6];
extern u32 D_09BF1540_game_task[4];
extern u32 D_09BF1550_game_task[4];
extern u32 D_09BF1560_game_task[4];
extern u32 D_09BF1570_game_task[8];
extern u32 D_09BF1590_game_task[2];
extern u32 D_09BF1598_game_task[6];
extern u32 D_09BF15B0_game_task[4];
extern u32 D_09BF15C0_game_task[20];
extern u32 D_09BF1610_game_task[16];
extern u32 D_09BF1650_game_task[4];
extern void *D_09BF1660_game_task[4];
extern void *D_09BF1670_game_task[18];
extern void *D_09BF16B8_game_task[24];
extern void *D_09BF1718_game_task[2];
extern void *D_09BF1720_game_task[2];
extern void *D_09BF1728_game_task[8];
extern void *D_09BF1748_game_task[2];
extern void *D_09BF1750_game_task[2];
extern void *D_09BF1758_game_task[2];
extern void *D_09BF1760_game_task[2];
extern void *D_09BF1768_game_task[2];
extern void *D_09BF1770_game_task[2];
extern void *D_09BF1778_game_task[2];
extern void *D_09BF1780_game_task[2];
extern void *D_09BF1788_game_task[4];
extern void *D_09BF1798_game_task[4];
extern void *D_09BF17A8_game_task[4];
extern void *D_09BF17B8_game_task[4];
extern void *D_09BF17C8_game_task[4];
extern void *D_09BF17D8_game_task[4];
extern void *D_09BF17E8_game_task[2];
extern void *D_09BF17F0_game_task[2];
extern void *D_09BF17F8_game_task[4];
extern void *D_09BF1808_game_task[4];
extern void *D_09BF1818_game_task[4];
extern void *D_09BF1828_game_task[2];
extern void *D_09BF1830_game_task[4];
extern u32 D_09BF18C0_game_task[72];
extern u32 D_09BF19E0_game_task[26];
extern u32 D_09BF1A48_game_task[12];
extern u32 D_09BF1A78_game_task[10];
extern u32 D_09BF1AA0_game_task[8];
extern u32 D_09BF1AC0_game_task[2];
extern u32 D_09BF1AC8_game_task[6];
extern u32 D_09BF1AE0_game_task[12];
extern u32 D_09BF1B10_game_task[12];
extern u32 D_09BF1B40_game_task[12];
extern u32 D_09BF1B70_game_task[12];
extern u32 D_09BF1BA0_game_task[6];
extern u32 D_09BF1BB8_game_task[12];
extern u32 D_09BF1BE8_game_task[6];
extern u32 D_09BF1C00_game_task[12];
extern u32 D_09BF1C30_game_task[4];
extern u32 D_09BF1C40_game_task[20];
extern u32 D_09BF1C90_game_task[8];
extern u32 D_09BF1CB0_game_task[92];
extern u32 D_09BF1E20_game_task[22];
extern u32 D_09BF1E78_game_task[42];
extern u32 D_09BF1F20_game_task[6];
extern u32 D_09BF1F38_game_task[6];
extern u32 D_09BF1F50_game_task[6];
extern u32 D_09BF1F68_game_task[6];
extern u32 D_09BF1F80_game_task[6];
extern u32 D_09BF1F98_game_task[6];
extern u32 D_09BF1FB0_game_task[6];
extern u32 D_09BF1FC8_game_task[6];
extern u32 D_09BF1FE0_game_task[6];
extern u32 D_09BF1FF8_game_task[6];
extern u32 D_09BF2010_game_task[6];
extern u32 D_09BF2028_game_task[6];
extern u32 D_09BF2040_game_task[6];
extern u32 D_09BF2058_game_task[6];
extern u32 D_09BF2070_game_task[6];
extern u32 D_09BF2088_game_task[6];
extern u32 D_09BF20A0_game_task[6];
extern u32 D_09BF20B8_game_task[6];
extern u32 D_09BF20D0_game_task[6];
extern u32 D_09BF20E8_game_task[4];
extern u32 D_09BF20F8_game_task[6];
extern u32 D_09BF2110_game_task[6];
extern u32 D_09BF2128_game_task[6];
extern u32 D_09BF2140_game_task[4];
extern u32 D_09BF2150_game_task[4];
extern u32 D_09BF2160_game_task[2];
extern u32 D_09BF2168_game_task[2];
extern u32 D_09BF2170_game_task[2];
extern u32 D_09BF2178_game_task[2];
extern u32 D_09BF2180_game_task[2];
extern u32 D_09BF2188_game_task[2];
extern u32 D_09BF2190_game_task[2];
extern u32 D_09BF2198_game_task[2];
extern u32 D_09BF21A0_game_task[2];
extern u32 D_09BF21A8_game_task[2];
extern u32 D_09BF21B0_game_task[2];
extern u32 D_09BF21B8_game_task[2];
extern u32 D_09BF21C0_game_task[2];
extern u32 D_09BF21C8_game_task[2];
extern u32 D_09BF21D0_game_task[2];
extern u32 D_09BF21D8_game_task[2];
extern u32 D_09BF21E0_game_task[2];
extern u32 D_09BF21E8_game_task[2];
extern u32 D_09BF21F0_game_task[2];
extern u32 D_09BF21F8_game_task[2];
extern u32 D_09BF2200_game_task[2];
extern u32 D_09BF2208_game_task[12];
extern u32 D_09BF2238_game_task[12];
extern u32 D_09BF2268_game_task[30];
extern u32 D_09BF22E0_game_task[6];
extern u32 D_09BF22F8_game_task[26];
extern u32 D_09BF2360_game_task[12];
extern u32 D_09BF2390_game_task[30];
extern u32 D_09BF2408_game_task[42];
extern u32 D_09BF24B0_game_task[10];
extern u32 D_09BF24D8_game_task[6];
extern u32 D_09BF24F0_game_task[4];
extern u32 D_09BF2500_game_task[4];
extern u32 D_09BF2510_game_task[4];
extern u32 D_09BF2520_game_task[8];
extern u32 D_09BF2540_game_task[2];
extern u32 D_09BF2548_game_task[6];
extern u32 D_09BF2560_game_task[4];
extern u32 D_09BF2570_game_task[20];
extern u32 D_09BF25C0_game_task[16];
extern u32 D_09BF2600_game_task[4];
extern void *D_09BF2610_game_task[4];
extern void *D_09BF2620_game_task[18];
extern void *D_09BF2668_game_task[24];
extern void *D_09BF26C8_game_task[2];
extern void *D_09BF26D0_game_task[2];
extern void *D_09BF26D8_game_task[8];
extern void *D_09BF26F8_game_task[2];
extern void *D_09BF2700_game_task[2];
extern void *D_09BF2708_game_task[2];
extern void *D_09BF2710_game_task[2];
extern void *D_09BF2718_game_task[2];
extern void *D_09BF2720_game_task[2];
extern void *D_09BF2728_game_task[2];
extern void *D_09BF2730_game_task[2];
extern void *D_09BF2738_game_task[4];
extern void *D_09BF2748_game_task[4];
extern void *D_09BF2758_game_task[4];
extern void *D_09BF2768_game_task[4];
extern void *D_09BF2778_game_task[4];
extern void *D_09BF2788_game_task[4];
extern void *D_09BF2798_game_task[4];
extern void *D_09BF27A8_game_task[4];
extern void *D_09BF27B8_game_task[4];
extern void *D_09BF27C8_game_task[4];
extern void *D_09BF27D8_game_task[2];
extern void *D_09BF27E0_game_task[2];
extern void *D_09BF27E8_game_task[4];
extern UnkRecC_A D_09BF2878_game_task[4];
extern UnkRecC_A D_09BF28A8_game_task[4];
extern UnkRec40_3 D_09BF28D8_game_task;
extern UnkRecC_A D_09BF2918_game_task[6];
extern UnkRec58 D_09BF2960_game_task;
extern UnkRec40 D_09BF29B8_game_task;
extern UnkRec40 D_09BF29F8_game_task;
extern UnkRecC_A D_09BF2A38_game_task[6];
extern UnkRec40 D_09BF2A80_game_task;
extern UnkRec40 D_09BF2AC0_game_task;
extern UnkRec78 D_09BF2B00_game_task;
extern UnkRecC_A D_09BF2B78_game_task[4];
extern UnkRec40 D_09BF2BA8_game_task;
extern UnkRec28 D_09BF2BE8_game_task;
extern UnkRec28 D_09BF2C10_game_task;
extern UnkRecC_A D_09BF2C38_game_task[4];
extern UnkRec40 D_09BF2C68_game_task;
extern UnkRecC_A D_09BF2CA8_game_task[4];
extern UnkRecC_A D_09BF2CD8_game_task[6];
extern UnkRec58 D_09BF2D20_game_task;
extern UnkRec28 D_09BF2D78_game_task;
extern UnkRecC_A D_09BF2DA0_game_task[4];
extern UnkRec58 D_09BF2DD0_game_task;
extern UnkRec28 D_09BF2E28_game_task;
extern UnkRec28 D_09BF2E50_game_task;
extern UnkRec28 D_09BF2E78_game_task;
extern UnkRec40 D_09BF2EA0_game_task;
extern UnkRec28 D_09BF2EE0_game_task;
extern UnkRecC_A D_09BF2F08_game_task[4];
extern UnkRecC_A D_09BF2F38_game_task[6];
extern UnkRec40 D_09BF2F80_game_task;
extern UnkRec28 D_09BF2FC0_game_task;
extern UnkRecC_A D_09BF2FE8_game_task[6];
extern UnkRecC_A D_09BF3030_game_task[4];
extern UnkRecC_A D_09BF3060_game_task[4];
extern UnkRecC_A D_09BF3090_game_task[4];
extern UnkRec28 D_09BF30C0_game_task;
extern UnkRecC_A D_09BF30E8_game_task[4];
extern UnkRec58 D_09BF3118_game_task;
extern UnkRecC_A D_09BF3170_game_task[4];
extern UnkRec70 D_09BF31A0_game_task;
extern UnkRecC_A D_09BF3210_game_task[6];
extern UnkRecC_A D_09BF3258_game_task[4];
extern UnkRec40 D_09BF3288_game_task;
extern UnkRec40 D_09BF32C8_game_task;
extern UnkRec40 D_09BF3308_game_task;
extern UnkRec40 D_09BF3348_game_task;
extern UnkRec8_A D_09BF3388_game_task[48];
extern UnkRec8_A D_09BF3508_game_task[1];
extern UnkRec8_A D_09BF3510_game_task[1];
extern UnkRec8_A D_09BF3518_game_task[1];
extern UnkRec40_2 D_09BF3520_game_task;
extern UnkRec18_A D_09BF3560_game_task[1];
extern UnkRec14_A D_09BF3578_game_task[2];
extern UnkRec40_2 D_09BF35A0_game_task;
extern UnkRec18_A D_09BF35E0_game_task[3];
extern UnkRec40_2 D_09BF3628_game_task;
extern UnkRec40_2 D_09BF3668_game_task;
extern UnkRec18_A D_09BF36A8_game_task[2];
extern UnkRec40_2 D_09BF36D8_game_task;
extern UnkRec40_2 D_09BF3718_game_task;
extern UnkRec18_A D_09BF3758_game_task[3];
extern UnkRec40_2 D_09BF37A0_game_task;
extern UnkRec40_2 D_09BF37E0_game_task;
extern UnkRec18_A D_09BF3820_game_task[3];
extern UnkRec14_A D_09BF3868_game_task[4];
extern UnkRec18_A D_09BF38B8_game_task[2];
extern UnkRec14_A D_09BF38E8_game_task[2];
extern UnkRec18_A D_09BF3910_game_task[1];
extern UnkRec14_A D_09BF3928_game_task[2];
extern UnkRec18_A D_09BF3950_game_task[1];
extern UnkRec14_A D_09BF3968_game_task[2];
extern UnkRec14_A D_09BF3990_game_task[2];
extern UnkRec18_A D_09BF39B8_game_task[2];
extern UnkRec14_A D_09BF39E8_game_task[2];
extern UnkRec14_A D_09BF3A10_game_task[2];
extern UnkRec18_A D_09BF3A38_game_task[2];
extern UnkRec14_A D_09BF3A68_game_task[2];
extern UnkRec14_A D_09BF3A90_game_task[2];
extern UnkRec18_A D_09BF3AB8_game_task[2];
extern UnkRec14_A D_09BF3AE8_game_task[4];
extern UnkRec18_A D_09BF3B38_game_task[2];
extern UnkRec18 D_09BF3B68_game_task;
extern UnkRec14_A D_09BF3B80_game_task[2];
extern UnkRec14_A D_09BF3BA8_game_task[2];
extern UnkRec18_A D_09BF3BD0_game_task[3];
extern UnkRec40_2 D_09BF3C18_game_task;
extern UnkRec18_A D_09BF3C58_game_task[1];
extern UnkRec40_2 D_09BF3C70_game_task;
extern UnkRec18_A D_09BF3CB0_game_task[1];
extern UnkRec40_2 D_09BF3CC8_game_task;
extern UnkRec40_2 D_09BF3D08_game_task;
extern UnkRec18_A D_09BF3D48_game_task[2];
extern UnkRec40_2 D_09BF3D78_game_task;
extern UnkRec40_2 D_09BF3DB8_game_task;
extern UnkRec18_A D_09BF3DF8_game_task[2];
extern UnkRec8_A D_09BF3E28_game_task[18];
extern u32 D_09BF3ED8_game_task[4];
extern u32 D_09BF3EE8_game_task[4];
extern u32 D_09BF3EF8_game_task[4];
extern u32 D_09BF3F08_game_task[4];
extern UnkRec8_A D_09BF3F18_game_task[5];
extern UnkRec8_C D_09BF3F40_game_task[1];
extern u32 D_09BF3F48_game_task[4];
extern u32 D_09BF3F58_game_task[4];
extern u32 D_09BF3F68_game_task[4];
extern u32 D_09BF3F78_game_task[4];
extern u32 D_09BF3F88_game_task[4];
extern u32 D_09BF3F98_game_task[4];
extern UnkRec8_A D_09BF3FA8_game_task[7];
extern UnkRec8_C D_09BF3FE0_game_task[1];
extern u32 D_09BF3FE8_game_task[4];
extern u32 D_09BF3FF8_game_task[4];
extern u32 D_09BF4008_game_task[4];
extern u32 D_09BF4018_game_task[4];
extern u32 D_09BF4028_game_task[4];
extern UnkRec8_A D_09BF4038_game_task[6];
extern UnkRec8_C D_09BF4068_game_task[1];
extern u32 D_09BF4070_game_task[4];
extern u32 D_09BF4080_game_task[4];
extern u32 D_09BF4090_game_task[4];
extern u32 D_09BF40A0_game_task[4];
extern u32 D_09BF40B0_game_task[4];
extern u32 D_09BF40C0_game_task[4];
extern UnkRec8_A D_09BF40D0_game_task[7];
extern UnkRec8_C D_09BF4108_game_task[1];
extern u32 D_09BF4110_game_task[4];
extern u32 D_09BF4120_game_task[4];
extern u32 D_09BF4130_game_task[4];
extern u32 D_09BF4140_game_task[4];
extern u32 D_09BF4150_game_task[4];
extern u32 D_09BF4160_game_task[4];
extern u32 D_09BF4170_game_task[4];
extern UnkRec8_A D_09BF4180_game_task[8];
extern u32 D_09BF41C0_game_task[4];
extern u32 D_09BF41D0_game_task[4];
extern u32 D_09BF41E0_game_task[4];
extern u32 D_09BF41F0_game_task[4];
extern u32 D_09BF4200_game_task[4];
extern u32 D_09BF4210_game_task[4];
extern u32 D_09BF4220_game_task[4];
extern UnkRec8_A D_09BF4230_game_task[8];
extern UnkRec8_C D_09BF4270_game_task[2];
extern u32 D_09BF4280_game_task[4];
extern u32 D_09BF4290_game_task[4];
extern u32 D_09BF42A0_game_task[4];
extern u32 D_09BF42B0_game_task[4];
extern u32 D_09BF42C0_game_task[4];
extern u32 D_09BF42D0_game_task[4];
extern UnkRec8_A D_09BF42E0_game_task[7];
extern UnkRec8_C D_09BF4318_game_task[1];
extern u32 D_09BF4320_game_task[4];
extern u32 D_09BF4330_game_task[4];
extern u32 D_09BF4340_game_task[4];
extern u32 D_09BF4350_game_task[4];
extern UnkRec8_A D_09BF4360_game_task[5];
extern UnkRec8_C D_09BF4388_game_task[1];
extern u32 D_09BF4390_game_task[4];
extern u32 D_09BF43A0_game_task[4];
extern u32 D_09BF43B0_game_task[4];
extern u32 D_09BF43C0_game_task[4];
extern u32 D_09BF43D0_game_task[4];
extern UnkRec8_A D_09BF43E0_game_task[6];
extern UnkRec8_C D_09BF4410_game_task[1];
extern UnkRec8_B D_09BF4498_game_task[9];
extern UnkRec8_B D_09BF44E0_game_task[4];
extern UnkRec8_B D_09BF4500_game_task[13];
extern UnkRec8_B D_09BF4578_game_task[13];
extern u16 D_09BF4708_game_task[8];
extern u16 D_09BF4718_game_task[8];
extern u16 D_09BF4728_game_task[8];
extern u16 D_09BF4738_game_task[8];
extern u16 D_09BF4748_game_task[4];
extern u16 D_09BF4750_game_task[8];
extern u16 D_09BF4760_game_task[8];
extern u16 D_09BF4770_game_task[8];
extern u16 D_09BF4780_game_task[8];
extern u16 D_09BF4790_game_task[8];
extern u32 D_09BF4820_game_task[198];
extern u32 D_09BF4B38_game_task[56];
extern u32 D_09BF4C18_game_task[124];
extern u32 D_09BF4E08_game_task[2];
extern u32 D_09BF4E10_game_task[4];
extern u32 D_09BF4E20_game_task[4];
extern u32 D_09BF4E30_game_task[4];
extern u32 D_09BF4E40_game_task[4];
extern u32 D_09BF4E50_game_task[4];
extern u32 D_09BF4E60_game_task[4];
extern u32 D_09BF4E70_game_task[2];
extern u32 D_09BF4E78_game_task[8];
extern u32 D_09BF4E98_game_task[4];
extern u32 D_09BF4EA8_game_task[4];
extern u32 D_09BF4EB8_game_task[8];
extern u32 D_09BF4ED8_game_task[8];
extern u32 D_09BF4EF8_game_task[4];
extern u32 D_09BF4F08_game_task[12];
extern u32 D_09BF4F38_game_task[4];
extern u32 D_09BF4F48_game_task[4];
extern u32 D_09BF4F58_game_task[2];
extern u32 D_09BF4F60_game_task[8];
extern u32 D_09BF4F80_game_task[2];
extern u32 D_09BF4F88_game_task[2];
extern u32 D_09BF4F90_game_task[2];
extern u32 D_09BF4F98_game_task[2];
extern u32 D_09BF4FA0_game_task[6];
extern u32 D_09BF4FB8_game_task[6];
extern u32 D_09BF4FD0_game_task[2];
extern u32 D_09BF4FD8_game_task[2];
extern u32 D_09BF4FE0_game_task[2];
extern u32 D_09BF4FE8_game_task[2];
extern u32 D_09BF4FF0_game_task[6];
extern u32 D_09BF5008_game_task[6];
extern u32 D_09BF5020_game_task[8];
extern u32 D_09BF5040_game_task[2];
extern u32 D_09BF5048_game_task[6];
extern u32 D_09BF5060_game_task[8];
extern u32 D_09BF5080_game_task[10];
extern u32 D_09BF50A8_game_task[4];
extern u32 D_09BF50B8_game_task[4];
extern u32 D_09BF50C8_game_task[8];
extern void *D_09BF50E8_game_task[40];
extern u32 D_09BF5188_game_task[4];
extern u32 D_09BF5198_game_task[16];
extern u32 D_09BF51D8_game_task[10];
extern u32 D_09BF5200_game_task[2];
extern u32 D_09BF5208_game_task[50];
extern u32 D_09BF52D0_game_task[56];
extern u32 D_09BF53B0_game_task[2];
extern u32 D_09BF53B8_game_task[2];
extern u32 D_09BF53C0_game_task[2];
extern u32 D_09BF53C8_game_task[2];
extern u32 D_09BF53D0_game_task[2];
extern u32 D_09BF53D8_game_task[4];
extern u32 D_09BF53E8_game_task[4];
extern u32 D_09BF53F8_game_task[2];
extern u32 D_09BF5400_game_task[8];
extern void *D_09BF5420_game_task[4];
extern void *D_09BF5430_game_task[2];
extern void *D_09BF5438_game_task[4];
extern void *D_09BF5448_game_task[2];
extern void *D_09BF5450_game_task[2];
extern void *D_09BF5458_game_task[2];
extern void *D_09BF5460_game_task[2];
extern void *D_09BF5468_game_task[2];
extern void *D_09BF5470_game_task[2];
extern u32 D_09BF5560_game_task[24];
extern u32 D_09BF55C0_game_task[24];
extern u32 D_09BF5620_game_task[24];
extern u32 D_09BF5680_game_task[24];
extern u32 D_09BF56F0_game_task[10];
extern u32 D_09BF5718_game_task[2];
extern u32 D_09BF5720_game_task[2];
extern u32 D_09BF5728_game_task[2];
extern u32 D_09BF5730_game_task[2];
extern u32 D_09BF5738_game_task[416];
extern u32 D_09BF5DB8_game_task[6];
extern u32 D_09BF5DD0_game_task[6];
extern u32 D_09BF5DE8_game_task[14];
extern u32 D_09BF5E20_game_task[10];
extern u32 D_09BF5E48_game_task[24];
extern u32 D_09BF5EA8_game_task[4];
extern u32 D_09BF5EB8_game_task[4];
extern u32 D_09BF5EC8_game_task[4];
extern u32 D_09BF5ED8_game_task[2];
extern u32 D_09BF5EE0_game_task[2];
extern u32 D_09BF5EE8_game_task[2];
extern u32 D_09BF5EF0_game_task[6];
extern u32 D_09BF5F08_game_task[6];
extern u32 D_09BF5F20_game_task[4];
extern u32 D_09BF5F30_game_task[4];
extern u32 D_09BF5F40_game_task[22];
extern u32 D_09BF5F98_game_task[2];
extern u32 D_09BF5FA0_game_task[2];
extern u32 D_09BF5FA8_game_task[8];
extern u32 D_09BF5FC8_game_task[2];
extern void *D_09BF5FD0_game_task[4];
extern void *D_09BF5FE0_game_task[4];
extern void *D_09BF5FF0_game_task[2];
extern void *D_09BF5FF8_game_task[2];
extern void *D_09BF6000_game_task[2];
extern void *D_09BF6008_game_task[2];
extern void *D_09BF6010_game_task[2];
extern void *D_09BF6018_game_task[2];
extern void *D_09BF6020_game_task[2];
extern void *D_09BF6028_game_task[2];
extern void *D_09BF6030_game_task[12];
extern u32 D_09BF60E0_game_task[4];
extern u32 D_09BF60F0_game_task[10];
extern u32 D_09BF6118_game_task[6];
extern u32 D_09BF6130_game_task[4];
extern u32 D_09BF6140_game_task[2];
extern u32 D_09BF6148_game_task[2];
extern u32 D_09BF6150_game_task[80];
extern u32 D_09BF6290_game_task[12];
extern u32 D_09BF62C0_game_task[8];
extern u32 D_09BF62E0_game_task[18];
extern u32 D_09BF6328_game_task[14];
extern u32 D_09BF6360_game_task[12];
extern u32 D_09BF6390_game_task[14];
extern u32 D_09BF63C8_game_task[8];
extern u32 D_09BF63E8_game_task[14];
extern u32 D_09BF6420_game_task[14];
extern u32 D_09BF6458_game_task[14];
extern u32 D_09BF6490_game_task[8];
extern u32 D_09BF64B0_game_task[12];
extern u32 D_09BF64E0_game_task[2];
extern u32 D_09BF64E8_game_task[2];
extern u32 D_09BF64F0_game_task[4];
extern u32 D_09BF6500_game_task[4];
extern u32 D_09BF6510_game_task[4];
extern u32 D_09BF6520_game_task[2];
extern u32 D_09BF6528_game_task[8];
extern void *D_09BF6548_game_task[6];
extern void *D_09BF6560_game_task[2];
extern void *D_09BF6568_game_task[2];
extern void *D_09BF6570_game_task[2];
extern void *D_09BF6578_game_task[2];
extern void *D_09BF6580_game_task[2];
extern void *D_09BF6588_game_task[2];
extern void *D_09BF6590_game_task[2];
extern void *D_09BF6598_game_task[2];
extern void *D_09BF65A0_game_task[14];
extern u32 D_09BF6620_game_task[70];
extern u32 D_09BF6740_game_task[70];
extern u32 D_09BF6870_game_task[4];
extern u32 D_09BF6880_game_task[2];
extern u32 D_09BF6888_game_task[6];
extern u32 D_09BF68A0_game_task[2];
extern u32 D_09BF68A8_game_task[2];
extern u32 D_09BF68B0_game_task[116];
extern u32 D_09BF6A80_game_task[2];
extern u32 D_09BF6A88_game_task[2];
extern u32 D_09BF6A90_game_task[4];
extern u32 D_09BF6AA0_game_task[6];
extern u32 D_09BF6AB8_game_task[2];
extern u32 D_09BF6AC0_game_task[10];
extern u32 D_09BF6AE8_game_task[8];
extern u32 D_09BF6B08_game_task[14];
extern u32 D_09BF6B40_game_task[4];
extern u32 D_09BF6B50_game_task[2];
extern u32 D_09BF6B58_game_task[2];
extern u32 D_09BF6B60_game_task[2];
extern u32 D_09BF6B68_game_task[6];
extern u32 D_09BF6B80_game_task[12];
extern u32 D_09BF6BB0_game_task[6];
extern u32 D_09BF6BC8_game_task[12];
extern u32 D_09BF6BF8_game_task[14];
extern u32 D_09BF6C30_game_task[14];
extern u32 D_09BF6C68_game_task[14];
extern u32 D_09BF6CA0_game_task[14];
extern u32 D_09BF6CD8_game_task[6];
extern u32 D_09BF6CF0_game_task[12];
extern u32 D_09BF6D20_game_task[4];
extern u32 D_09BF6D30_game_task[4];
extern void *D_09BF6D40_game_task[4];
extern void *D_09BF6D50_game_task[4];
extern void *D_09BF6D60_game_task[4];
extern void *D_09BF6D70_game_task[2];
extern void *D_09BF6D78_game_task[2];
extern void *D_09BF6D80_game_task[2];
extern void *D_09BF6D88_game_task[2];
extern void *D_09BF6D90_game_task[2];
extern void *D_09BF6D98_game_task[2];
extern void *D_09BF6DA0_game_task[2];
extern void *D_09BF6DA8_game_task[14];
extern u32 D_09BF6E28_game_task[272];
extern u32 D_09BF7268_game_task[290];
extern u32 D_09BF76F0_game_task[282];
extern u32 D_09BF7B58_game_task[6];
extern u32 D_09BF7B70_game_task[14];
extern u32 D_09BF7BA8_game_task[6];
extern u32 D_09BF7BC0_game_task[10];
extern u32 D_09BF7BE8_game_task[14];
extern u32 D_09BF7C20_game_task[14];
extern u32 D_09BF7C58_game_task[14];
extern u32 D_09BF7C90_game_task[14];
extern u32 D_09BF7CC8_game_task[6];
extern u32 D_09BF7CE0_game_task[12];
extern u32 D_09BF7D10_game_task[10];
extern u32 D_09BF7D38_game_task[6];
extern u32 D_09BF7D50_game_task[2];
extern u32 D_09BF7D58_game_task[46];
extern u32 D_09BF7E10_game_task[2];
extern u32 D_09BF7E18_game_task[6];
extern u32 D_09BF7E30_game_task[10];
extern u32 D_09BF7E58_game_task[10];
extern u32 D_09BF7E80_game_task[2];
extern u32 D_09BF7E88_game_task[6];
extern u32 D_09BF7EA0_game_task[10];
extern u32 D_09BF7EC8_game_task[2];
extern u32 D_09BF7ED0_game_task[4];
extern u32 D_09BF7EE0_game_task[10];
extern u32 D_09BF7F08_game_task[4];
extern u32 D_09BF7F18_game_task[4];
extern u32 D_09BF7F28_game_task[6];
extern u32 D_09BF7F40_game_task[6];
extern u32 D_09BF7F58_game_task[16];
extern u32 D_09BF7F98_game_task[12];
extern u32 D_09BF7FC8_game_task[12];
extern u32 D_09BF7FF8_game_task[12];
extern u32 D_09BF8028_game_task[14];
extern u32 D_09BF8060_game_task[14];
extern u32 D_09BF8098_game_task[10];
extern u32 D_09BF80C0_game_task[10];
extern u32 D_09BF80E8_game_task[6];
extern u32 D_09BF8100_game_task[10];
extern u32 D_09BF8128_game_task[52];
extern u32 D_09BF81F8_game_task[2];
extern void *D_09BF8200_game_task[42];
extern u32 D_09BF82A8_game_task[56];
extern u32 D_09BF8388_game_task[52];
extern u32 D_09BF8458_game_task[6];
extern u32 D_09BF8470_game_task[8];
extern u32 D_09BF8490_game_task[2];
extern u32 D_09BF8498_game_task[2];
extern u32 D_09BF84A0_game_task[26];
extern u32 D_09BF8508_game_task[114];
extern u32 D_09BF86D0_game_task[54];
extern u32 D_09BF87A8_game_task[2];
extern u32 D_09BF87B0_game_task[4];
extern u32 D_09BF87C0_game_task[6];
extern u32 D_09BF87D8_game_task[4];
extern u32 D_09BF87E8_game_task[10];
extern u32 D_09BF8810_game_task[6];
extern u32 D_09BF8828_game_task[10];
extern u32 D_09BF8850_game_task[10];
extern u32 D_09BF8878_game_task[10];
extern u32 D_09BF88A0_game_task[10];
extern u32 D_09BF88C8_game_task[12];
extern u32 D_09BF88F8_game_task[12];
extern u32 D_09BF8928_game_task[6];
extern u32 D_09BF8940_game_task[4];
extern u32 D_09BF8950_game_task[6];
extern u32 D_09BF8968_game_task[2];
extern u32 D_09BF8970_game_task[2];
extern u32 D_09BF8978_game_task[2];
extern u32 D_09BF8980_game_task[2];
extern u32 D_09BF8988_game_task[2];
extern u32 D_09BF8990_game_task[2];
extern u32 D_09BF8998_game_task[2];
extern u32 D_09BF89A0_game_task[2];
extern u32 D_09BF89A8_game_task[2];
extern u32 D_09BF89B0_game_task[2];
extern u32 D_09BF89B8_game_task[2];
extern u32 D_09BF89C0_game_task[2];
extern u32 D_09BF89C8_game_task[2];
extern u32 D_09BF89D0_game_task[2];
extern u32 D_09BF89D8_game_task[2];
extern u32 D_09BF89E0_game_task[2];
extern u32 D_09BF89E8_game_task[2];
extern u32 D_09BF89F0_game_task[2];
extern u32 D_09BF89F8_game_task[2];
extern u32 D_09BF8A00_game_task[2];
extern u32 D_09BF8A08_game_task[2];
extern u32 D_09BF8A10_game_task[2];
extern u32 D_09BF8A18_game_task[2];
extern u32 D_09BF8A20_game_task[2];
extern u32 D_09BF8A28_game_task[8];
extern u32 D_09BF8A48_game_task[10];
extern u32 D_09BF8A70_game_task[22];
extern u32 D_09BF8AC8_game_task[8];
extern u32 D_09BF8AE8_game_task[16];
extern u32 D_09BF8B28_game_task[16];
extern u32 D_09BF8B68_game_task[16];
extern u32 D_09BF8BA8_game_task[16];
extern u32 D_09BF8BE8_game_task[16];
extern u32 D_09BF8C28_game_task[16];
extern u32 D_09BF8C68_game_task[16];
extern u32 D_09BF8CA8_game_task[16];
extern u32 D_09BF8CE8_game_task[16];
extern u32 D_09BF8D28_game_task[16];
extern u32 D_09BF8D68_game_task[16];
extern u32 D_09BF8DA8_game_task[16];
extern u32 D_09BF8DE8_game_task[4];
extern u32 D_09BF8DF8_game_task[2];
extern u32 D_09BF8E00_game_task[4];
extern u32 D_09BF8E10_game_task[14];
extern u32 D_09BF8E48_game_task[2];
extern u32 D_09BF8E50_game_task[2];
extern u32 D_09BF8E58_game_task[2];
extern u32 D_09BF8E60_game_task[18];
extern u32 D_09BF8EA8_game_task[2];
extern u32 D_09BF8EB0_game_task[2];
extern u32 D_09BF8EB8_game_task[2];
extern u32 D_09BF8EC0_game_task[2];
extern u32 D_09BF8EC8_game_task[14];
extern u32 D_09BF8F00_game_task[14];
extern u32 D_09BF8F38_game_task[2];
extern u32 D_09BF8F40_game_task[2];
extern u32 D_09BF8F48_game_task[18];
extern u32 D_09BF8F90_game_task[2];
extern u32 D_09BF8F98_game_task[2];
extern u32 D_09BF8FA0_game_task[2];
extern u32 D_09BF8FA8_game_task[2];
extern u32 D_09BF8FB0_game_task[2];
extern u32 D_09BF8FB8_game_task[2];
extern u32 D_09BF8FC0_game_task[2];
extern u32 D_09BF8FC8_game_task[2];
extern u32 D_09BF8FD0_game_task[2];
extern u32 D_09BF8FD8_game_task[2];
extern u32 D_09BF8FE0_game_task[2];
extern void *D_09BF8FE8_game_task[12];
extern void *D_09BF9018_game_task[20];
extern void *D_09BF9068_game_task[26];
extern void *D_09BF90D0_game_task[2];
extern void *D_09BF90D8_game_task[2];
extern void *D_09BF90E0_game_task[16];
extern void *D_09BF9120_game_task[2];
extern void *D_09BF9128_game_task[2];
extern void *D_09BF9130_game_task[2];
extern void *D_09BF9138_game_task[2];
extern void *D_09BF9140_game_task[2];
extern void *D_09BF9148_game_task[4];
extern void *D_09BF9158_game_task[2];
extern void *D_09BF9160_game_task[4];
extern void *D_09BF9170_game_task[4];
extern void *D_09BF9180_game_task[4];
extern void *D_09BF9190_game_task[4];
extern void *D_09BF91A0_game_task[4];
extern void *D_09BF91B0_game_task[4];
extern void *D_09BF91C0_game_task[4];
extern void *D_09BF91D0_game_task[6];
extern void *D_09BF91E8_game_task[2];
extern u32 D_09BF9280_game_task[44];
extern u32 D_09BF9330_game_task[26];
extern u32 D_09BF9398_game_task[6];
extern u32 D_09BF93B0_game_task[8];
extern u32 D_09BF93D0_game_task[2];
extern u32 D_09BF93D8_game_task[2];
extern u32 D_09BF93E0_game_task[26];
extern u32 D_09BF9448_game_task[30];
extern u32 D_09BF94C0_game_task[54];
extern u32 D_09BF9598_game_task[2];
extern u32 D_09BF95A0_game_task[6];
extern u32 D_09BF95B8_game_task[6];
extern u32 D_09BF95D0_game_task[14];
extern u32 D_09BF9608_game_task[14];
extern u32 D_09BF9640_game_task[6];
extern u32 D_09BF9658_game_task[6];
extern u32 D_09BF9670_game_task[4];
extern u32 D_09BF9680_game_task[14];
extern u32 D_09BF96B8_game_task[6];
extern u32 D_09BF96D0_game_task[6];
extern u32 D_09BF96E8_game_task[6];
extern u32 D_09BF9700_game_task[4];
extern u32 D_09BF9710_game_task[6];
extern u32 D_09BF9728_game_task[2];
extern u32 D_09BF9730_game_task[2];
extern u32 D_09BF9738_game_task[2];
extern u32 D_09BF9740_game_task[2];
extern u32 D_09BF9748_game_task[2];
extern u32 D_09BF9750_game_task[2];
extern u32 D_09BF9758_game_task[2];
extern u32 D_09BF9760_game_task[2];
extern u32 D_09BF9768_game_task[2];
extern u32 D_09BF9770_game_task[2];
extern u32 D_09BF9778_game_task[2];
extern u32 D_09BF9780_game_task[2];
extern u32 D_09BF9788_game_task[2];
extern u32 D_09BF9790_game_task[2];
extern u32 D_09BF9798_game_task[2];
extern u32 D_09BF97A0_game_task[2];
extern u32 D_09BF97A8_game_task[2];
extern u32 D_09BF97B0_game_task[2];
extern u32 D_09BF97B8_game_task[2];
extern u32 D_09BF97C0_game_task[2];
extern u32 D_09BF97C8_game_task[2];
extern u32 D_09BF97D0_game_task[2];
extern u32 D_09BF97D8_game_task[2];
extern u32 D_09BF97E0_game_task[8];
extern u32 D_09BF9800_game_task[10];
extern u32 D_09BF9828_game_task[22];
extern u32 D_09BF9880_game_task[8];
extern u32 D_09BF98A0_game_task[16];
extern u32 D_09BF98E0_game_task[16];
extern u32 D_09BF9920_game_task[16];
extern u32 D_09BF9960_game_task[16];
extern u32 D_09BF99A0_game_task[16];
extern u32 D_09BF99E0_game_task[16];
extern u32 D_09BF9A20_game_task[16];
extern u32 D_09BF9A60_game_task[16];
extern u32 D_09BF9AA0_game_task[16];
extern u32 D_09BF9AE0_game_task[16];
extern u32 D_09BF9B20_game_task[16];
extern u32 D_09BF9B60_game_task[4];
extern u32 D_09BF9B70_game_task[2];
extern u32 D_09BF9B78_game_task[4];
extern u32 D_09BF9B88_game_task[14];
extern u32 D_09BF9BC0_game_task[2];
extern u32 D_09BF9BC8_game_task[2];
extern u32 D_09BF9BD0_game_task[2];
extern u32 D_09BF9BD8_game_task[2];
extern u32 D_09BF9BE0_game_task[2];
extern u32 D_09BF9BE8_game_task[2];
extern u32 D_09BF9BF0_game_task[14];
extern u32 D_09BF9C28_game_task[14];
extern u32 D_09BF9C60_game_task[14];
extern u32 D_09BF9C98_game_task[14];
extern u32 D_09BF9CD0_game_task[14];
extern u32 D_09BF9D08_game_task[14];
extern u32 D_09BF9D40_game_task[2];
extern u32 D_09BF9D48_game_task[2];
extern u32 D_09BF9D50_game_task[2];
extern u32 D_09BF9D58_game_task[14];
extern u32 D_09BF9D90_game_task[14];
extern u32 D_09BF9DC8_game_task[14];
extern u32 D_09BF9E00_game_task[14];
extern u32 D_09BF9E38_game_task[14];
extern u32 D_09BF9E70_game_task[14];
extern u32 D_09BF9EA8_game_task[14];
extern u32 D_09BF9EE0_game_task[14];
extern void *D_09BF9F18_game_task[12];
extern void *D_09BF9F48_game_task[20];
extern void *D_09BF9F98_game_task[26];
extern void *D_09BFA000_game_task[2];
extern void *D_09BFA008_game_task[2];
extern void *D_09BFA010_game_task[14];
extern void *D_09BFA048_game_task[2];
extern void *D_09BFA050_game_task[2];
extern void *D_09BFA058_game_task[2];
extern void *D_09BFA060_game_task[2];
extern void *D_09BFA068_game_task[4];
extern void *D_09BFA078_game_task[4];
extern void *D_09BFA088_game_task[4];
extern void *D_09BFA098_game_task[6];
extern void *D_09BFA0B0_game_task[4];
extern void *D_09BFA0C0_game_task[4];
extern void *D_09BFA0D0_game_task[2];
extern void *D_09BFA0D8_game_task[4];
extern void *D_09BFA0E8_game_task[4];
extern void *D_09BFA0F8_game_task[4];
extern void *D_09BFA108_game_task[4];
extern u32 D_09BFA1A0_game_task[24];
extern u32 D_09BFA200_game_task[4];
extern u32 D_09BFA210_game_task[2];
extern u32 D_09BFA218_game_task[2];
extern u32 D_09BFA220_game_task[2];
extern u32 D_09BFA228_game_task[28];
extern u32 D_09BFA298_game_task[46];
extern u32 D_09BFA350_game_task[42];
extern u32 D_09BFA3F8_game_task[2];
extern u32 D_09BFA400_game_task[46];
extern u32 D_09BFA4B8_game_task[2];
extern u32 D_09BFA4C0_game_task[4];
extern u32 D_09BFA4D0_game_task[4];
extern u32 D_09BFA4E0_game_task[4];
extern u32 D_09BFA4F0_game_task[2];
extern u32 D_09BFA4F8_game_task[4];
extern u32 D_09BFA508_game_task[20];
extern u32 D_09BFA558_game_task[8];
extern u32 D_09BFA578_game_task[8];
extern u32 D_09BFA598_game_task[8];
extern u32 D_09BFA5B8_game_task[28];
extern u32 D_09BFA628_game_task[8];
extern u32 D_09BFA648_game_task[8];
extern u32 D_09BFA668_game_task[2];
extern u32 D_09BFA670_game_task[4];
extern u32 D_09BFA680_game_task[4];
extern u32 D_09BFA690_game_task[6];
extern u32 D_09BFA6A8_game_task[4];
extern u32 D_09BFA6B8_game_task[4];
extern u32 D_09BFA6C8_game_task[4];
extern u32 D_09BFA6D8_game_task[8];
extern u32 D_09BFA6F8_game_task[2];
extern u32 D_09BFA700_game_task[2];
extern u32 D_09BFA708_game_task[2];
extern u32 D_09BFA710_game_task[2];
extern u32 D_09BFA718_game_task[2];
extern u32 D_09BFA720_game_task[2];
extern u32 D_09BFA728_game_task[2];
extern u32 D_09BFA730_game_task[2];
extern u32 D_09BFA738_game_task[2];
extern u32 D_09BFA740_game_task[2];
extern u32 D_09BFA748_game_task[2];
extern u32 D_09BFA750_game_task[2];
extern u32 D_09BFA758_game_task[2];
extern u32 D_09BFA760_game_task[2];
extern u32 D_09BFA768_game_task[2];
extern u32 D_09BFA770_game_task[2];
extern u32 D_09BFA778_game_task[2];
extern u32 D_09BFA780_game_task[2];
extern u32 D_09BFA788_game_task[2];
extern u32 D_09BFA790_game_task[2];
extern u32 D_09BFA798_game_task[4];
extern u32 D_09BFA7A8_game_task[12];
extern u32 D_09BFA7D8_game_task[4];
extern u32 D_09BFA7E8_game_task[16];
extern u32 D_09BFA828_game_task[2];
extern u32 D_09BFA830_game_task[2];
extern u32 D_09BFA838_game_task[2];
extern u32 D_09BFA840_game_task[2];
extern u32 D_09BFA848_game_task[2];
extern u32 D_09BFA850_game_task[2];
extern u32 D_09BFA858_game_task[2];
extern u32 D_09BFA860_game_task[2];
extern u32 D_09BFA868_game_task[2];
extern u32 D_09BFA870_game_task[2];
extern u32 D_09BFA878_game_task[2];
extern u32 D_09BFA880_game_task[2];
extern u32 D_09BFA888_game_task[2];
extern u32 D_09BFA890_game_task[2];
extern u32 D_09BFA898_game_task[2];
extern u32 D_09BFA8A0_game_task[2];
extern u32 D_09BFA8A8_game_task[8];
extern u32 D_09BFA8C8_game_task[4];
extern void *D_09BFA8D8_game_task[2];
extern u32 D_09BFA8E0_game_task[4];
extern void *D_09BFA8F0_game_task[2];
extern void *D_09BFA8F8_game_task[6];
extern void *D_09BFA910_game_task[6];
extern void *D_09BFA928_game_task[22];
extern void *D_09BFA980_game_task[2];
extern void *D_09BFA988_game_task[2];
extern void *D_09BFA990_game_task[16];
extern void *D_09BFA9D0_game_task[2];
extern void *D_09BFA9D8_game_task[2];
extern void *D_09BFA9E0_game_task[2];
extern void *D_09BFA9E8_game_task[14];
extern void *D_09BFAA20_game_task[8];
extern UnkRecC_A D_09BFAA90_game_task[2];
extern UnkRec28 D_09BFAAA8_game_task;
extern UnkRec28 D_09BFAAD0_game_task;
extern UnkRecC_A D_09BFAAF8_game_task[2];
extern UnkRecC_A D_09BFAB10_game_task[2];
extern UnkRec30_2 D_09BFAB28_game_task;
extern UnkRec40 D_09BFAB58_game_task;
extern UnkRec40 D_09BFAB98_game_task;
extern UnkRecC_A D_09BFABD8_game_task[4];
extern UnkRec28 D_09BFAC08_game_task;
extern UnkRec10 D_09BFAC30_game_task;
extern UnkRecC_A D_09BFAC40_game_task[2];
extern UnkRec28 D_09BFAC58_game_task;
extern UnkRec8_A D_09BFAC80_game_task[14];
extern UnkRec8_A D_09BFACF0_game_task[1];
extern UnkRec8_A D_09BFACF8_game_task[1];
extern UnkRec8_A D_09BFAD00_game_task[1];
extern UnkRec40_2 D_09BFAD08_game_task;
extern UnkRec40_2 D_09BFAD48_game_task;
extern UnkRec18_A D_09BFAD88_game_task[2];
extern UnkRec14_A D_09BFADB8_game_task[2];
extern UnkRec14_A D_09BFADE0_game_task[4];
extern UnkRec18_A D_09BFAE30_game_task[2];
extern UnkRec14_A D_09BFAE60_game_task[4];
extern UnkRec18_A D_09BFAEB0_game_task[1];
extern UnkRec68 D_09BFAEC8_game_task;
extern UnkRec18_A D_09BFAF30_game_task[1];
extern UnkRec40_2 D_09BFAF48_game_task;
extern UnkRec18_A D_09BFAF88_game_task[1];
extern UnkRec40_2 D_09BFAFA0_game_task;
extern UnkRec14_A D_09BFAFE0_game_task[4];
extern UnkRec18_A D_09BFB030_game_task[2];
extern UnkRec40_2 D_09BFB060_game_task;
extern UnkRec40_2 D_09BFB0A0_game_task;
extern UnkRec18_A D_09BFB0E0_game_task[2];
extern UnkRec40_2 D_09BFB110_game_task;
extern UnkRec40_2 D_09BFB150_game_task;
extern UnkRec18_A D_09BFB190_game_task[2];
extern UnkRec14_A D_09BFB1C0_game_task[4];
extern UnkRec14_A D_09BFB210_game_task[4];
extern UnkRec18_A D_09BFB260_game_task[2];
extern UnkRec40_2 D_09BFB290_game_task;
extern UnkRec14_A D_09BFB2D0_game_task[4];
extern UnkRec40_2 D_09BFB320_game_task;
extern UnkRec18_A D_09BFB360_game_task[3];
extern UnkRec40_2 D_09BFB3A8_game_task;
extern UnkRec14_A D_09BFB3E8_game_task[2];
extern UnkRec18_A D_09BFB410_game_task[2];
extern UnkRec40_2 D_09BFB440_game_task;
extern UnkRec18_A D_09BFB480_game_task[1];
extern UnkRec40_2 D_09BFB498_game_task;
extern UnkRec40_2 D_09BFB4D8_game_task;
extern UnkRec18_A D_09BFB518_game_task[2];
extern UnkRec8_A D_09BFB548_game_task[14];
extern char D_09C12328_game_task[];
extern char D_09C125B0_game_task[];
extern char D_09C125B8_game_task[];
extern char D_09C125C0_game_task[];
extern char D_09C125C8_game_task[];
extern char D_09C125D0_game_task[];
extern char D_09C125D8_game_task[];
extern char D_09C125E0_game_task[];
extern char D_09C125E8_game_task[];
extern char D_09C125F0_game_task[];
extern char D_09C125F8_game_task[];
extern char D_09C12600_game_task[];
extern char D_09C12608_game_task[];
extern char D_09C12610_game_task[];
extern char D_09C12618_game_task[];
extern char D_09C12620_game_task[];
extern char D_09C12628_game_task[];
extern char D_09C12630_game_task[];
extern char D_09C12638_game_task[];
extern char D_09C12640_game_task[];
extern char D_09C12648_game_task[];
extern char D_09C12650_game_task[];
extern char D_09C12658_game_task[];
extern char D_09C12660_game_task[];
extern char D_09C12668_game_task[];
extern char D_09C12670_game_task[];
extern char D_09C12678_game_task[];
extern char D_09C12680_game_task[];
extern char D_09C12688_game_task[];
extern char D_09C12690_game_task[];
extern char D_09C12698_game_task[];
extern char D_09C126A0_game_task[];
extern char D_09C126A8_game_task[];
extern char D_09C126B0_game_task[];
extern char D_09C126B8_game_task[];
extern char D_09C126C0_game_task[];
extern char D_09C126C8_game_task[];
extern char D_09C126D0_game_task[];
extern char D_09C126D8_game_task[];
extern char D_09C126E0_game_task[];
extern char D_09C126E8_game_task[];
extern char D_09C126F0_game_task[];
extern char D_09C126F8_game_task[];
extern char D_09C12700_game_task[];
extern char D_09C12708_game_task[];
extern char D_09C12710_game_task[];

u32 D_09BCF18C_game_task[1] = {
    0x00000000,
};

u16 D_09BCF190_game_task[4] = {
    0x271C, 0x6000, 0x78E4, 0x8000,
};

u32 D_09BCF198_game_task[2] = {
    0xBF800000, 0x00000000,
};

UnkRecD8 D_09BCF1A0_game_task = {
    {
        { 3.0f, { { 262.0f, 255.0f, 458.0f }, { 466.0f, 118.0f, 458.0f }, { 262.0f, 255.0f, -164.0f }, { 466.0f, 118.0f, -164.0f } } },
        { 3.0f, { { 262.0f, 255.0f, -164.0f }, { 0.0f, 310.0f, -164.0f }, { 262.0f, 255.0f, 458.0f }, { 0.0f, 310.0f, 458.0f } } },
        { 3.0f, { { -262.0f, 255.0f, 458.0f }, { -466.0f, 118.0f, 458.0f }, { -262.0f, 255.0f, -164.0f }, { -466.0f, 118.0f, -164.0f } } },
        { 3.0f, { { -262.0f, 255.0f, -164.0f }, { 0.0f, 310.0f, -164.0f }, { -262.0f, 255.0f, 458.0f }, { 0.0f, 310.0f, 458.0f } } },
    },
    -1.0f,
    0x00000000,
};

UnkRec38 D_09BCF278_game_task = {
    { 14.0f, { { 185.0f, 6.0f, -90.0f }, { -185.0f, 6.0f, -90.0f }, { 117.0f, -190.0f, -478.0f }, { -117.0f, -190.0f, -478.0f } } },
    -1.0f,
};

UnkRec788 D_09BCF2B0_game_task = {
    {
        { 2.0f, { { 1058.0f, 404.0f, -592.0f }, { 1301.0f, 190.0f, -385.0f }, { 854.0f, 292.0f, 89.0f }, { 1285.0f, -14.0f, 9.0f } } },
        { 2.0f, { { 1285.0f, -14.0f, 9.0f }, { 1446.0f, 98.0f, 615.0f }, { 854.0f, 292.0f, 89.0f }, { 1008.0f, 363.0f, 865.0f } } },
        { 2.0f, { { 739.0f, 429.0f, -824.0f }, { 1058.0f, 404.0f, -592.0f }, { 0.0f, 327.0f, 46.0f }, { 854.0f, 292.0f, 89.0f } } },
        { 2.0f, { { 854.0f, 292.0f, 89.0f }, { 1008.0f, 363.0f, 865.0f }, { 300.0f, 496.0f, 590.0f }, { 570.0f, 165.0f, 1048.0f } } },
        { 2.0f, { { -74.0f, 280.0f, 946.0f }, { 300.0f, 496.0f, 590.0f }, { 210.0f, 211.0f, 1273.0f }, { 570.0f, 165.0f, 1048.0f } } },
        { 2.0f, { { 854.0f, 292.0f, 89.0f }, { 0.0f, 327.0f, 46.0f }, { 300.0f, 496.0f, 590.0f }, { -74.0f, 280.0f, 946.0f } } },
        { 2.0f, { { 739.0f, 429.0f, -824.0f }, { 53.0f, 341.0f, -1110.0f }, { 0.0f, 327.0f, 46.0f }, { -813.0f, 172.0f, -904.0f } } },
        { 2.0f, { { -813.0f, 172.0f, -904.0f }, { 0.0f, 327.0f, 46.0f }, { -1133.0f, 235.0f, -694.0f }, { -879.0f, 203.0f, -17.0f } } },
        { 2.0f, { { -1133.0f, 235.0f, -694.0f }, { -879.0f, 203.0f, -17.0f }, { -1359.0f, -0.0f, -527.0f }, { -1329.0f, -202.0f, -20.0f } } },
        { 2.0f, { { -879.0f, 203.0f, -17.0f }, { 0.0f, 327.0f, 46.0f }, { -418.0f, 453.0f, 545.0f }, { -74.0f, 280.0f, 946.0f } } },
        { 2.0f, { { -74.0f, 280.0f, 946.0f }, { -365.0f, 128.0f, 1237.0f }, { -418.0f, 453.0f, 545.0f }, { -769.0f, 33.0f, 926.0f } } },
        { 2.0f, { { -769.0f, 33.0f, 926.0f }, { -418.0f, 453.0f, 545.0f }, { -1132.0f, 214.0f, 728.0f }, { -879.0f, 203.0f, -17.0f } } },
        { 2.0f, { { -1132.0f, 214.0f, 728.0f }, { -879.0f, 203.0f, -17.0f }, { -1452.0f, -64.0f, 450.0f }, { -1329.0f, -202.0f, -20.0f } } },
        { 29.0f, { { 23.0f, -232.0f, -497.0f }, { -325.0f, -66.0f, -305.0f }, { 88.0f, 202.0f, -264.0f }, { -327.0f, 178.0f, -125.0f } } },
        { 29.0f, { { 88.0f, 202.0f, -264.0f }, { -327.0f, 178.0f, -125.0f }, { 203.0f, 208.0f, 137.0f }, { -310.0f, 166.0f, 139.0f } } },
        { 30.0f, { { 89.0f, 117.0f, -290.0f }, { -266.0f, 85.0f, -177.0f }, { 73.0f, 235.0f, -13.0f }, { -279.0f, 143.0f, 22.0f } } },
        { 30.0f, { { 73.0f, 235.0f, -13.0f }, { -279.0f, 143.0f, 22.0f }, { 94.0f, 97.0f, 211.0f }, { -261.0f, 16.0f, 164.0f } } },
        { 31.0f, { { -345.0f, 58.0f, -86.0f }, { 149.0f, 85.0f, -177.0f }, { -351.0f, 85.0f, 8.0f }, { 136.0f, 143.0f, 22.0f } } },
        { 31.0f, { { -351.0f, 85.0f, 8.0f }, { 136.0f, 143.0f, 22.0f }, { -345.0f, 32.0f, 88.0f }, { 154.0f, 16.0f, 164.0f } } },
        { 23.0f, { { 39.0f, -358.0f, -525.0f }, { 366.0f, -75.0f, -287.0f }, { -144.0f, 77.0f, -356.0f }, { 305.0f, 153.0f, -157.0f } } },
        { 23.0f, { { -144.0f, 77.0f, -356.0f }, { 305.0f, 153.0f, -157.0f }, { -295.0f, 130.0f, 79.0f }, { 265.0f, 202.0f, 102.0f } } },
        { 24.0f, { { -92.0f, 173.0f, -197.0f }, { 296.0f, 108.0f, -157.0f }, { -88.0f, 242.0f, 82.0f }, { 299.0f, 123.0f, 3.0f } } },
        { 24.0f, { { -88.0f, 242.0f, 82.0f }, { 299.0f, 123.0f, 3.0f }, { -85.0f, 91.0f, 307.0f }, { 300.0f, 42.0f, 136.0f } } },
        { 25.0f, { { 307.0f, 51.0f, -70.0f }, { -119.0f, 108.0f, -157.0f }, { 307.0f, 77.0f, 25.0f }, { -116.0f, 123.0f, 3.0f } } },
        { 25.0f, { { 307.0f, 77.0f, 25.0f }, { -116.0f, 123.0f, 3.0f }, { 304.0f, 18.0f, 96.0f }, { -115.0f, 42.0f, 136.0f } } },
        { 11.0f, { { -534.0f, 193.0f, -86.0f }, { -134.0f, 222.0f, -96.0f }, { -560.0f, 178.0f, 136.0f }, { -206.0f, 190.0f, 269.0f } } },
        { 11.0f, { { -560.0f, 178.0f, 136.0f }, { -206.0f, 190.0f, 269.0f }, { -605.0f, 4.0f, 273.0f }, { -272.0f, -103.0f, 456.0f } } },
        { 13.0f, { { -329.0f, 29.0f, -148.0f }, { 24.0f, 111.0f, -212.0f }, { -333.0f, 129.0f, -13.0f }, { 17.0f, 232.0f, -22.0f } } },
        { 13.0f, { { -333.0f, 129.0f, -13.0f }, { 17.0f, 232.0f, -22.0f }, { -333.0f, 110.0f, 144.0f }, { 15.0f, 175.0f, 208.0f } } },
        { 14.0f, { { -209.0f, 17.0f, -92.0f }, { 230.0f, 29.0f, -148.0f }, { -209.0f, 86.0f, -13.0f }, { 226.0f, 129.0f, -13.0f } } },
        { 14.0f, { { -209.0f, 86.0f, -13.0f }, { 226.0f, 129.0f, -13.0f }, { -206.0f, 70.0f, 86.0f }, { 226.0f, 110.0f, 144.0f } } },
        { 7.0f, { { 550.0f, 139.0f, -150.0f }, { 129.0f, 265.0f, -181.0f }, { 563.0f, 185.0f, 89.0f }, { 182.0f, 204.0f, 198.0f } } },
        { 7.0f, { { 563.0f, 185.0f, 89.0f }, { 182.0f, 204.0f, 198.0f }, { 575.0f, 67.0f, 309.0f }, { 197.0f, -36.0f, 498.0f } } },
        { 8.0f, { { -30.0f, 130.0f, -179.0f }, { 282.0f, 76.0f, -143.0f }, { -10.0f, 212.0f, 48.0f }, { 293.0f, 135.0f, 4.0f } } },
        { 8.0f, { { -10.0f, 212.0f, 48.0f }, { 293.0f, 135.0f, 4.0f }, { -17.0f, 137.0f, 287.0f }, { 278.0f, 55.0f, 176.0f } } },
        { 9.0f, { { 238.0f, 40.0f, -73.0f }, { -277.0f, 76.0f, -143.0f }, { 244.0f, 80.0f, -6.0f }, { -266.0f, 135.0f, 4.0f } } },
        { 9.0f, { { 244.0f, 80.0f, -6.0f }, { -266.0f, 135.0f, 4.0f }, { 237.0f, 36.0f, 72.0f }, { -281.0f, 55.0f, 176.0f } } },
    },
    -1.0f,
};

void *D_09BCFA38_game_task[78] = {
    D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task,
    D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task, &D_09BCF1A0_game_task,
    D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task,
    D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task,
    D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task,
    D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task,
    D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task,
    D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task,
    D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task,
    D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task,
    D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task,
    D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task,
    D_09BCF198_game_task, D_09BCF198_game_task, &D_09BCF1A0_game_task, D_09BCF198_game_task,
    D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task, &D_09BCF278_game_task,
    D_09BCF198_game_task, D_09BCF198_game_task, &D_09BCF2B0_game_task, D_09BCF198_game_task,
    D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task,
    D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task,
    D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task,
    D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task, D_09BCF198_game_task,
    D_09BCF198_game_task, D_09BCF198_game_task,
};

s32 D_09BCFB70_game_task[22] = {
    1013, 1014, 1015, 1016,
    1017, 1018, 1019, 1020,
    1021, 1022, 1023, 1024,
    1025, 1026, 1027, 1060,
    1061, 1062, 1077, 1078,
    1079, 0,
};

s32 D_09BCFBC8_game_task[3] = {
    1063, 1064, 1065,
};

s32 D_09BCFBD4_game_task[3] = {
    1080, 1081, 1082,
};

s32 D_09BCFBE0_game_task[4] = {
    1085, 1086, 1087, 0,
};

u32 D_09BCFBF0_game_task[96] = {
    0x00010D30, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0xC2F00000, 0xC35C0000, 0x3F800000,
    0x00011333, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00021F33, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00021F35, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00002536, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x00002540, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x43070000, 0x00000000, 0x3F800000,
    0x00002541, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x43070000, 0x00000000, 0x3F800000,
    0x0001214C, 0x00000000, 0x00000000, 0x00000000,
    0x42A00000, 0x42A00000, 0x43200000, 0x3F800000,
    0x0002104C, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0xC1A00000, 0x00000000, 0x3F800000,
    0x00012158, 0x00000000, 0x00000000, 0x00000000,
    0x43160000, 0xC1A00000, 0x42480000, 0x3F800000,
    0x00021058, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0xC3160000, 0x00000000, 0x3F800000,
    0x000000FF, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BCFD70_game_task[202] = {
    0x0000FF00, 0x00000000, 0x0000FF01, 0x06060000,
    0x0000FF02, 0x02020000, 0x0000FF03, 0x06040000,
    0x0000FF04, 0x06060000, 0x0000FF05, 0x08040000,
    0x0000FF06, 0x08040000, 0x0000FF07, 0x04040000,
    0x0000FF08, 0x04040000, 0x0000FF09, 0x04020000,
    0x0000FF0A, 0x06060000, 0x0000FF0B, 0x08040000,
    0x0000FF0C, 0x0A0A0000, 0x0000FF0D, 0x00000000,
    0x0000FF0E, 0x04040000, 0x0000FF0F, 0x0A080000,
    0x0000FF10, 0x00000000, 0x0000FF11, 0x06040000,
    0x0000FF12, 0x04060000, 0x0000FF13, 0x06080000,
    0x00000114, 0x00000000, 0x00000015, 0x00000000,
    0x00000216, 0x00000000, 0x00000217, 0x00000000,
    0x00000118, 0x00000000, 0x00000119, 0x00000000,
    0x0000011A, 0x00000000, 0x0000021B, 0x00000000,
    0x0000011C, 0x00000000, 0x0000FF1D, 0x04040000,
    0x0000FF1E, 0x0A020000, 0x0000FF1F, 0x00000000,
    0x0000FF20, 0x0A060000, 0x0000FF21, 0x08020000,
    0x0000FF22, 0x00000000, 0x0000FF23, 0x0A000000,
    0x0000FF24, 0x00040000, 0x0000FF25, 0x0A080000,
    0x0000FF26, 0x04060000, 0x0000FF27, 0x0A080000,
    0x0000FF28, 0x06040000, 0x0000FF29, 0x06060000,
    0x0000FF2A, 0x06060000, 0x0000FF2B, 0x06060000,
    0x0000FF2C, 0x06060000, 0x0000FF2D, 0x06000000,
    0x0000FF2E, 0x04020000, 0x0000FF2F, 0x0A060000,
    0x0000FF30, 0x0A0A0000, 0x0000FF31, 0x06060000,
    0x0000FF32, 0x04040000, 0x0000FF33, 0x04040000,
    0x0000FF34, 0x06040000, 0x0000FF35, 0x0A080000,
    0x0000FF36, 0x08040000, 0x0000FF37, 0x02020000,
    0x0000FF38, 0x00000000, 0x0000FF39, 0x08000000,
    0x0000FF3A, 0x00000000, 0x0000FF3B, 0x00060000,
    0x0000FF3C, 0x00020000, 0x0000FF3D, 0x06020000,
    0x0000FF3E, 0x04000000, 0x0000FF3F, 0x0A020000,
    0x0000FF40, 0x0A020000, 0x0000FF41, 0x00080000,
    0x0000FF42, 0x04040000, 0x0000FF43, 0x06020000,
    0x0000FF44, 0x00040000, 0x0000FF45, 0x08040000,
    0x0000FF46, 0x08080000, 0x0000FF47, 0x06080000,
    0x0000FF48, 0x06080000, 0x0000FF49, 0x00000000,
    0x0000FF4A, 0x08040000, 0x0000FF4B, 0x08080000,
    0x0000FF4C, 0x06020000, 0x0000FF4D, 0x00000000,
    0x0000FF4E, 0x00000000, 0x0000FF4F, 0x00060000,
    0x0000FF50, 0x08000000, 0x0000FF51, 0x08000000,
    0x0000FF52, 0x00060000, 0x0000FF53, 0x0A000000,
    0x0000FF54, 0x08060000, 0x0000FF55, 0x0A080000,
    0x0000FF56, 0x0A080000, 0x0000FF57, 0x100A0000,
    0x0000FF58, 0x0A080000, 0x0000FF59, 0x0A080000,
    0x0000FF5A, 0x08040000, 0x0000FF5B, 0x00040000,
    0x0000FF5C, 0x00060000, 0x0000FF5D, 0x00020000,
    0x0000FF5E, 0x06020000, 0x0000FF5F, 0x00000000,
    0x0000FF60, 0x00000000, 0x0000FF61, 0x04020000,
    0x0000FF62, 0x04020000, 0x0000FF63, 0x08000000,
    0x0000FF64, 0x00000000,
};

u32 D_09BD0098_game_task[202] = {
    0x0000FF00, 0x00000000, 0x0000FF01, 0x00000000,
    0x0000FF02, 0x1E020000, 0x0000FF03, 0x08020000,
    0x0000FF04, 0x04040000, 0x0000FF05, 0x06020000,
    0x0000FF06, 0x10000000, 0x0000FF07, 0x00000000,
    0x0000FF08, 0x00000000, 0x0000FF09, 0x04040000,
    0x0000FF0A, 0x04040000, 0x0000FF0B, 0x04040000,
    0x0000FF0C, 0x02040000, 0x0000FF0D, 0x02040000,
    0x0000FF0E, 0x0A000000, 0x0000FF0F, 0x04040000,
    0x0000FF10, 0x06040000, 0x0000FF11, 0x04040000,
    0x0000FF12, 0x04040000, 0x0000FF13, 0x00000000,
    0x0000FF14, 0x03000000, 0x0000FF15, 0x00000000,
    0x0000FF16, 0x04040000, 0x0000FF17, 0x00000000,
    0x0000FF18, 0x04040000, 0x0000FF19, 0x00000000,
    0x0000FF1A, 0x00000000, 0x0000FF1B, 0x00000000,
    0x0000FF1C, 0x00000000, 0x0000FF1D, 0x00000000,
    0x0000FF1E, 0x00000000, 0x0000FF1F, 0x00000000,
    0x0000FF20, 0x00000000, 0x0000FF21, 0x00000000,
    0x0000FF22, 0x00000000, 0x00000123, 0x00000000,
    0x00000124, 0x00000000, 0x00000125, 0x00000000,
    0x0000FF26, 0x06040000, 0x0000FF27, 0x04040000,
    0x0000FF28, 0x04040000, 0x0000FF29, 0x04040000,
    0x0000FF2A, 0x00000000, 0x0000FF2B, 0x00040000,
    0x0000FF2C, 0x04040000, 0x0000FF2D, 0x04000000,
    0x0000FF2E, 0x00000000, 0x0000FF2F, 0x00000000,
    0x0000FF30, 0x00000000, 0x0000FF31, 0x00000000,
    0x0000FF32, 0x00000000, 0x0000FF33, 0x00000000,
    0x0000FF34, 0x00000000, 0x0000FF35, 0x00000000,
    0x0000FF36, 0x00000000, 0x0000FF37, 0x00000000,
    0x0000FF38, 0x00000000, 0x0000FF39, 0x00000000,
    0x0000FF3A, 0x00000000, 0x0000FF3B, 0x00000000,
    0x0000FF3C, 0x08020000, 0x0000FF3D, 0x08020000,
    0x0000FF3E, 0x02040000, 0x0000FF3F, 0x04020000,
    0x0000FF40, 0x00000000, 0x0000FF41, 0x04040000,
    0x0000FF42, 0x00000000, 0x0000FF43, 0x0A0A0000,
    0x0000FF44, 0x00020000, 0x0000FF45, 0x04040000,
    0x0000FF46, 0x00000000, 0x0000FF47, 0x00000000,
    0x0000FF48, 0x00000000, 0x0000FF49, 0x00000000,
    0x0000FF4A, 0x00000000, 0x0000FF4B, 0x00000000,
    0x0000FF4C, 0x00000000, 0x0000FF4D, 0x00000000,
    0x0000FF4E, 0x00000000, 0x0000FF4F, 0x00000000,
    0x0000FF50, 0x00000000, 0x0000FF51, 0x00000000,
    0x0000FF52, 0x00000000, 0x0000FF53, 0x00000000,
    0x0000FF54, 0x00000000, 0x0000FF55, 0x00000000,
    0x0000FF56, 0x00000000, 0x0000FF57, 0x00000000,
    0x0000FF58, 0x00000000, 0x0000FF59, 0x00000000,
    0x0000FF5A, 0x00000000, 0x0000FF5B, 0x00000000,
    0x0000FF5C, 0x00000000, 0x0000FF5D, 0x00000000,
    0x0000FF5E, 0x00000000, 0x0000FF5F, 0x00000000,
    0x0000FF60, 0x00000000, 0x0000FF61, 0x00000000,
    0x0000FF62, 0x00000000, 0x0000FF63, 0x00000000,
    0x0000FF64, 0x00000000,
};

u32 D_09BD03C0_game_task[202] = {
    0x0000FF00, 0x00000000, 0x0000FF01, 0x00000000,
    0x0000FF02, 0x00000000, 0x0000FF03, 0x00000000,
    0x0000FF04, 0x00000000, 0x0000FF05, 0x00000000,
    0x0000FF06, 0x04040000, 0x0000FF07, 0x04040000,
    0x0000FF08, 0x00000000, 0x0000FF09, 0x00000000,
    0x0000FF0A, 0x00000000, 0x0000FF0B, 0x00000000,
    0x0000FF0C, 0x00000000, 0x0000FF0D, 0x00000000,
    0x0000FF0E, 0x00000000, 0x0000FF0F, 0x00000000,
    0x0000FF10, 0x00000000, 0x0000FF11, 0x00000000,
    0x0000FF12, 0x00000000, 0x0000FF13, 0x00000000,
    0x0000FF14, 0x00000000, 0x0000FF15, 0x00000000,
    0x0000FF16, 0x00000000, 0x0000FF17, 0x00000000,
    0x0000FF18, 0x00000000, 0x0000FF19, 0x00000000,
    0x0000FF1A, 0x00000000, 0x0000FF1B, 0x00000000,
    0x0000FF1C, 0x00000000, 0x0000FF1D, 0x00000000,
    0x0000FF1E, 0x00000000, 0x0000FF1F, 0x00000000,
    0x0000FF20, 0x00000000, 0x0000FF21, 0x00000000,
    0x0000FF22, 0x00000000, 0x0000FF23, 0x00000000,
    0x0000FF24, 0x00000000, 0x0000FF25, 0x00000000,
    0x0000FF26, 0x00000000, 0x0000FF27, 0x00000000,
    0x0000FF28, 0x00000000, 0x0000FF29, 0x00000000,
    0x0000FF2A, 0x00000000, 0x0000FF2B, 0x00000000,
    0x0000FF2C, 0x00000000, 0x0000FF2D, 0x00000000,
    0x0000FF2E, 0x00000000, 0x0000FF2F, 0x00000000,
    0x0000FF30, 0x00000000, 0x0000FF31, 0x00000000,
    0x0000FF32, 0x00000000, 0x0000FF33, 0x00000000,
    0x0000FF34, 0x00000000, 0x0000FF35, 0x00000000,
    0x0000FF36, 0x00000000, 0x0000FF37, 0x00000000,
    0x0000FF38, 0x00000000, 0x0000FF39, 0x00000000,
    0x0000FF3A, 0x00000000, 0x0000FF3B, 0x00000000,
    0x0000FF3C, 0x00000000, 0x0000FF3D, 0x00000000,
    0x0000FF3E, 0x02040000, 0x0000FF3F, 0x04020000,
    0x0000FF40, 0x04040000, 0x0000FF41, 0x00000000,
    0x0000FF42, 0x04040000, 0x0000FF43, 0x02040000,
    0x0000FF44, 0x00000000, 0x0000FF45, 0x00000000,
    0x0000FF46, 0x00000000, 0x0000FF47, 0x00000000,
    0x0000FF48, 0x00000000, 0x0000FF49, 0x04040000,
    0x0000FF4A, 0x00000000, 0x0000FF4B, 0x00000000,
    0x0000FF4C, 0x00000000, 0x0000FF4D, 0x00000000,
    0x0000FF4E, 0x00000000, 0x0000FF4F, 0x00000000,
    0x0000FF50, 0x00000000, 0x0000FF51, 0x00000000,
    0x0000FF52, 0x00000000, 0x0000FF53, 0x00000000,
    0x0000FF54, 0x00000000, 0x0000FF55, 0x00000000,
    0x0000FF56, 0x00000000, 0x0000FF57, 0x00000000,
    0x0000FF58, 0x00000000, 0x0000FF59, 0x00000000,
    0x0000FF5A, 0x00000000, 0x0000FF5B, 0x00000000,
    0x0000FF5C, 0x00000000, 0x0000FF5D, 0x00000000,
    0x0000FF5E, 0x00000000, 0x0000FF5F, 0x00000000,
    0x0000FF60, 0x00000000, 0x0000FF61, 0x00000000,
    0x0000FF62, 0x00000000, 0x0000FF63, 0x00000000,
    0x0000FF64, 0x00000000,
};

u32 D_09BD06E8_game_task[282] = {
    0x0000FF00, 0x00000000, 0x0000FF01, 0x00000000,
    0x0000FF02, 0x00000000, 0x0000FF03, 0x06040000,
    0x0000FF04, 0x00040000, 0x0000FF06, 0x08040000,
    0x0000FF05, 0x08040000, 0x0000FF07, 0x04040000,
    0x0000FF08, 0x04040000, 0x0000FF09, 0x06060000,
    0x0000FF0A, 0x06060000, 0x0000FF0B, 0x08040000,
    0x0000FF0C, 0x06040000, 0x0000FF0D, 0x00000000,
    0x0000FF0E, 0x0A0A0000, 0x0000FF0F, 0x04040000,
    0x0000FF10, 0x00000000, 0x0000FF11, 0x06040000,
    0x0000FF12, 0x04060000, 0x0000FF13, 0x06080000,
    0x00000114, 0x00000000, 0x00000015, 0x00000000,
    0x00000216, 0x00000000, 0x00000217, 0x00000000,
    0x00000118, 0x00000000, 0x0000FF19, 0x0A040000,
    0x0000011A, 0x00000000, 0x0000021B, 0x00000000,
    0x0000011C, 0x00000000, 0x0000001D, 0x00000000,
    0x0000FF1E, 0x0A020000, 0x0000FF1F, 0x00000000,
    0x0000FF20, 0x0A060000, 0x0000FF21, 0x08080000,
    0x0000FF22, 0x00000000, 0x0000FF23, 0x0A000000,
    0x0000FF24, 0x00040000, 0x0000FF25, 0x0A080000,
    0x0000FF26, 0x04060000, 0x0000FF27, 0x00000000,
    0x0000FF28, 0x00040000, 0x0000FF29, 0x00060000,
    0x0000FF2A, 0x00020000, 0x0000FF2B, 0x06060000,
    0x0000FF2C, 0x0A0A0000, 0x0000FF2D, 0x00000000,
    0x0000012E, 0x06060000, 0x0000FF2F, 0x0A060000,
    0x0000FF30, 0x0A0A0000, 0x00000131, 0x0A060000,
    0x0000FF32, 0x00000000, 0x0000FF33, 0x04040000,
    0x0000FF34, 0x06040000, 0x0000FF35, 0x0A080000,
    0x0000FF36, 0x06040000, 0x0000FF37, 0x00000000,
    0x0000FF38, 0x0A0A0000, 0x0000FF39, 0x08000000,
    0x0000FF3A, 0x00000000, 0x0000FF3B, 0x00000000,
    0x0000FF3C, 0x00020000, 0x0000FF3D, 0x06020000,
    0x0000FF3E, 0x04020000, 0x0000FF3F, 0x00020000,
    0x0000FF40, 0x00020000, 0x0000FF41, 0x0A080000,
    0x0000FF42, 0x04040000, 0x0000FF43, 0x06020000,
    0x0000FF44, 0x00000000, 0x0000FF45, 0x08040000,
    0x0000FF46, 0x00000000, 0x0000FF47, 0x00040000,
    0x0000FF48, 0x08040000, 0x0000FF49, 0x00000000,
    0x0000FF4A, 0x08040000, 0x0000FF4B, 0x00000000,
    0x0000FF4C, 0x00000000, 0x0000FF4D, 0x00000000,
    0x0000FF4E, 0x00000000, 0x0000FF4F, 0x00000000,
    0x0000FF50, 0x08060000, 0x0000FF51, 0x08060000,
    0x0000FF52, 0x00000000, 0x0000FF53, 0x00000000,
    0x0000FF54, 0x08060000, 0x0000FF55, 0x0A0A0000,
    0x0000FF56, 0x0A0A0000, 0x0000FF57, 0x0A0A0000,
    0x0000FF58, 0x0A0A0000, 0x0000FF59, 0x0A0A0000,
    0x0000FF5A, 0x0A080000, 0x0000FF5B, 0x08040000,
    0x0000FF5C, 0x00060000, 0x0000FF5D, 0x00020000,
    0x0000FF5E, 0x06020000, 0x0000FF5F, 0x00060000,
    0x0000FF60, 0x04040000, 0x0000FF61, 0x00000000,
    0x0000FF62, 0x00000000, 0x0000FF63, 0x00000000,
    0x0000FF64, 0x00000000, 0x0000FF65, 0x00000000,
    0x0000FF66, 0x00000000, 0x0000FF67, 0x0A040000,
    0x0000FF68, 0x00000000, 0x0000FF69, 0x00000000,
    0x0000FF6A, 0x0A040000, 0x0000FF6B, 0x0A040000,
    0x0000FF6C, 0x0A020000, 0x0000FF6D, 0x00000000,
    0x0000FF6E, 0x04020000, 0x0000FF6F, 0x00000000,
    0x0000FF70, 0x04020000, 0x0000FF71, 0x00040000,
    0x0000FF72, 0x14040000, 0x0000FF73, 0x14040000,
    0x0000FF74, 0x04040000, 0x0000FF75, 0x04040000,
    0x0000FF76, 0x00020000, 0x0000FF77, 0x00000000,
    0x0000FF78, 0x00000000, 0x0000FF79, 0x00000000,
    0x0000FF7A, 0x0A000000, 0x0000FF7B, 0x00000000,
    0x0000FF7C, 0x04040000, 0x0000FF7D, 0x00000000,
    0x0000FF7E, 0x02020000, 0x0000FF7F, 0x02020000,
    0x0000FF80, 0x00000000, 0x0000FF81, 0x00000000,
    0x0000FF82, 0x00000000, 0x0000FF83, 0x00000000,
    0x0000FF84, 0x00000000, 0x0000FF85, 0x00040000,
    0x0000FF86, 0x00020000, 0x0000FF87, 0x00020000,
    0x0000FF88, 0x02020000, 0x0000FF89, 0x00000000,
    0x0000FF8A, 0x00000000, 0x0000FF8B, 0x00000000,
    0x0000FF8C, 0x00000000,
};

u32 D_09BD0B50_game_task[202] = {
    0x0000FF00, 0x00000000, 0x0000FF01, 0x00040000,
    0x0000FF02, 0x04040000, 0x0000FF03, 0x04040000,
    0x0000FF04, 0x04040000, 0x0000FF05, 0x04040000,
    0x0000FF06, 0x00000000, 0x0000FF07, 0x00000000,
    0x0000FF08, 0x00000000, 0x0000FF09, 0x00000000,
    0x0000FF0A, 0x00000000, 0x0000FF0B, 0x00040000,
    0x0000FF0C, 0x00040000, 0x0000FF0D, 0x00000000,
    0x0000FF0E, 0x00000000, 0x0000FF0F, 0x00000000,
    0x0000FF10, 0x00000000, 0x0000FF11, 0x00000000,
    0x0000FF12, 0x00000000, 0x0000FF13, 0x00000000,
    0x0000FF14, 0x00000000, 0x0000FF15, 0x00040000,
    0x0000FF16, 0x00000000, 0x0000FF17, 0x04000000,
    0x0000FF18, 0x04000000, 0x0000FF19, 0x00000000,
    0x0000FF1A, 0x00000000, 0x0000FF1B, 0x00000000,
    0x0000FF1C, 0x00000000, 0x0000FF1D, 0x00000000,
    0x0000FF1E, 0x00000000, 0x0000FF1F, 0x00000000,
    0x0000FF20, 0x00000000, 0x0000FF21, 0x00000000,
    0x0000FF22, 0x00000000, 0x0000FF23, 0x00000000,
    0x0000FF24, 0x04020000, 0x0000FF25, 0x00000000,
    0x0000FF26, 0x00000000, 0x0000FF27, 0x00000000,
    0x0000FF28, 0x00000000, 0x0000FF29, 0x00000000,
    0x0000FF2A, 0x00000000, 0x0000FF2B, 0x00000000,
    0x0000FF2C, 0x00000000, 0x0000FF2D, 0x00000000,
    0x0000FF2E, 0x00000000, 0x0000FF2F, 0x00000000,
    0x0000FF30, 0x00000000, 0x0000FF31, 0x00000000,
    0x0000FF32, 0x00000000, 0x0000FF33, 0x00000000,
    0x0000FF34, 0x00000000, 0x0000FF35, 0x00000000,
    0x0000FF36, 0x00000000, 0x0000FF37, 0x00000000,
    0x0000FF38, 0x00000000, 0x0000FF39, 0x00000000,
    0x0000FF3A, 0x00000000, 0x0000FF3B, 0x00000000,
    0x0000FF3C, 0x04040000, 0x0000FF3D, 0x00040000,
    0x0000FF3E, 0x04000000, 0x0000FF3F, 0x04040000,
    0x0000FF40, 0x04040000, 0x0000FF41, 0x00000000,
    0x0000FF42, 0x00000000, 0x0000FF43, 0x00000000,
    0x0000FF44, 0x00000000, 0x0000FF45, 0x00000000,
    0x0000FF46, 0x04040000, 0x0000FF47, 0x04040000,
    0x0000FF48, 0x04040000, 0x0000FF49, 0x00000000,
    0x0000FF4A, 0x06040000, 0x0000FF4B, 0x06040000,
    0x0000FF4C, 0x00000000, 0x0000FF4D, 0x00000000,
    0x0000FF4E, 0x00000000, 0x0000FF4F, 0x00000000,
    0x0000FF50, 0x00000000, 0x0000FF51, 0x00000000,
    0x0000FF52, 0x00000000, 0x0000FF53, 0x00000000,
    0x0000FF54, 0x00000000, 0x0000FF55, 0x00000000,
    0x0000FF56, 0x00000000, 0x0000FF57, 0x00000000,
    0x0000FF58, 0x00000000, 0x0000FF59, 0x00000000,
    0x0000FF5A, 0x00000000, 0x0000FF5B, 0x00000000,
    0x0000FF5C, 0x00000000, 0x0000FF5D, 0x00000000,
    0x0000FF5E, 0x00000000, 0x0000FF5F, 0x00000000,
    0x0000FF60, 0x00000000, 0x0000FF61, 0x00000000,
    0x0000FF62, 0x00000000, 0x0000FF63, 0x00000000,
    0x0000FF64, 0x00000000,
};

u32 D_09BD0E78_game_task[202] = {
    0x0000FF00, 0x00000000, 0x0000FF01, 0x00000000,
    0x0000FF02, 0x04040000, 0x0000FF03, 0x00000000,
    0x0000FF04, 0x00000000, 0x0000FF05, 0x00000000,
    0x0000FF06, 0x00000000, 0x0000FF07, 0x00000000,
    0x0000FF08, 0x00000000, 0x0000FF09, 0x00000000,
    0x0000FF0A, 0x00000000, 0x0000FF0B, 0x00000000,
    0x0000FF0C, 0x00000000, 0x0000FF0D, 0x00000000,
    0x0000FF0E, 0x00000000, 0x0000FF0F, 0x00000000,
    0x0000FF10, 0x00000000, 0x0000FF11, 0x00000000,
    0x0000FF12, 0x00000000, 0x0000FF13, 0x00000000,
    0x0000FF14, 0x00000000, 0x0000FF15, 0x00000000,
    0x0000FF16, 0x00000000, 0x0000FF17, 0x00000000,
    0x0000FF18, 0x00000000, 0x0000FF19, 0x00000000,
    0x0000FF1A, 0x00000000, 0x0000FF1B, 0x00000000,
    0x0000FF1C, 0x00000000, 0x0000FF1D, 0x00000000,
    0x0000FF1E, 0x00000000, 0x0000FF1F, 0x00000000,
    0x0000FF20, 0x00000000, 0x0000FF21, 0x00000000,
    0x0000FF22, 0x00000000, 0x0000FF23, 0x00000000,
    0x0000FF24, 0x00000000, 0x0000FF25, 0x00000000,
    0x0000FF26, 0x00000000, 0x0000FF27, 0x00000000,
    0x0000FF28, 0x00000000, 0x0000FF29, 0x00000000,
    0x0000FF2A, 0x00000000, 0x0000FF2B, 0x00000000,
    0x0000FF2C, 0x00000000, 0x0000FF2D, 0x00000000,
    0x0000FF2E, 0x00000000, 0x0000FF2F, 0x00000000,
    0x0000FF30, 0x00000000, 0x0000FF31, 0x00000000,
    0x0000FF32, 0x00000000, 0x0000FF33, 0x00000000,
    0x0000FF34, 0x00000000, 0x0000FF35, 0x00000000,
    0x0000FF36, 0x00000000, 0x0000FF37, 0x00000000,
    0x0000FF38, 0x00000000, 0x0000FF39, 0x00000000,
    0x0000FF3A, 0x00000000, 0x0000FF3B, 0x00000000,
    0x0000FF3C, 0x00000000, 0x0000FF3D, 0x00000000,
    0x0000FF3E, 0x00000000, 0x0000FF3F, 0x00000000,
    0x0000FF40, 0x00000000, 0x0000FF41, 0x00000000,
    0x0000FF42, 0x00000000, 0x0000FF43, 0x00000000,
    0x0000FF44, 0x00000000, 0x0000FF45, 0x00000000,
    0x0000FF46, 0x00000000, 0x0000FF47, 0x00000000,
    0x0000FF48, 0x00000000, 0x0000FF49, 0x00000000,
    0x0000FF4A, 0x00000000, 0x0000FF4B, 0x00000000,
    0x0000FF4C, 0x00000000, 0x0000FF4D, 0x00000000,
    0x0000FF4E, 0x00000000, 0x0000FF4F, 0x00000000,
    0x0000FF50, 0x00000000, 0x0000FF51, 0x00000000,
    0x0000FF52, 0x00000000, 0x0000FF53, 0x00000000,
    0x0000FF54, 0x00000000, 0x0000FF55, 0x00000000,
    0x0000FF56, 0x00000000, 0x0000FF57, 0x00000000,
    0x0000FF58, 0x00000000, 0x0000FF59, 0x00000000,
    0x0000FF5A, 0x00000000, 0x0000FF5B, 0x00000000,
    0x0000FF5C, 0x00000000, 0x0000FF5D, 0x00000000,
    0x0000FF5E, 0x00000000, 0x0000FF5F, 0x00000000,
    0x0000FF60, 0x00000000, 0x0000FF61, 0x00000000,
    0x0000FF62, 0x00000000, 0x0000FF63, 0x00000000,
    0x0000FF64, 0x00000000,
};

u32 D_09BD11A0_game_task[202] = {
    0x0000FF00, 0x00000000, 0x0000FF01, 0x00140000,
    0x0000FF02, 0x000A0000, 0x0000FF03, 0x14140000,
    0x0000FF04, 0x04040000, 0x0000FF05, 0x14140000,
    0x0000FF06, 0x0A0A0000, 0x0000FF07, 0x08000000,
    0x0000FF08, 0x00000000, 0x0000FF09, 0x00000000,
    0x0000FF0A, 0x00000000, 0x0000FF0B, 0x000A0000,
    0x0000FF0C, 0x00000000, 0x0000FF0D, 0x00020000,
    0x0000FF0E, 0x00000000, 0x0000FF0F, 0x00000000,
    0x0000FF10, 0x00000000, 0x0000FF11, 0x00000000,
    0x0000FF12, 0x00000000, 0x0000FF13, 0x00000000,
    0x0000FF14, 0x00000000, 0x0000FF15, 0x04020000,
    0x0000FF16, 0x04020000, 0x0000FF17, 0x00000000,
    0x0000FF18, 0x00000000, 0x0000FF19, 0x00000000,
    0x0000FF1A, 0x00000000, 0x0000FF1B, 0x00000000,
    0x0000FF1C, 0x00000000, 0x0000FF1D, 0x00000000,
    0x0000FF1E, 0x040A0000, 0x0000FF1F, 0x04080000,
    0x0000FF20, 0x00040000, 0x0000FF21, 0x04040000,
    0x0000FF22, 0x04040000, 0x0000FF23, 0x04080000,
    0x0000FF24, 0x00000000, 0x0000FF25, 0x00060000,
    0x0000FF26, 0x00000000, 0x0000FF27, 0x00000000,
    0x0000FF28, 0x00000000, 0x0000FF29, 0x00000000,
    0x0000FF2A, 0x00000000, 0x0000FF2B, 0x00000000,
    0x0000FF2C, 0x00000000, 0x0000FF2D, 0x00000000,
    0x0000FF2E, 0x00000000, 0x0000FF2F, 0x00000000,
    0x0000FF30, 0x00000000, 0x0000FF31, 0x00000000,
    0x0000FF32, 0x00000000, 0x0000FF33, 0x00000000,
    0x0000FF34, 0x00000000, 0x0000FF35, 0x00000000,
    0x0000FF36, 0x00000000, 0x0000FF37, 0x00000000,
    0x0000FF38, 0x00000000, 0x0000FF39, 0x00000000,
    0x0000FF3A, 0x00000000, 0x0000FF3B, 0x00000000,
    0x0000FF3C, 0x00000000, 0x0000FF3D, 0x0A020000,
    0x0000FF3E, 0x0A020000, 0x0000FF3F, 0x00040000,
    0x0000FF40, 0x00040000, 0x0000FF41, 0x00040000,
    0x0000FF42, 0x02020000, 0x0000FF43, 0x00000000,
    0x0000FF44, 0x0A0A0000, 0x0000FF45, 0x06060000,
    0x0000FF46, 0x00000000, 0x0000FF47, 0x00000000,
    0x0000FF48, 0x00000000, 0x0000FF49, 0x00000000,
    0x0000FF4A, 0x00000000, 0x0000FF4B, 0x00000000,
    0x0000FF4C, 0x00000000, 0x0000FF4D, 0x00000000,
    0x0000FF4E, 0x00000000, 0x0000FF4F, 0x00000000,
    0x0000FF50, 0x00000000, 0x0000FF51, 0x00000000,
    0x0000FF52, 0x00000000, 0x0000FF53, 0x00000000,
    0x0000FF54, 0x00000000, 0x0000FF55, 0x00000000,
    0x0000FF56, 0x00000000, 0x0000FF57, 0x00000000,
    0x0000FF58, 0x00000000, 0x0000FF59, 0x00000000,
    0x0000FF5A, 0x00000000, 0x0000FF5B, 0x00000000,
    0x0000FF5C, 0x00000000, 0x0000FF5D, 0x00000000,
    0x0000FF5E, 0x00000000, 0x0000FF5F, 0x00000000,
    0x0000FF60, 0x00000000, 0x0000FF61, 0x00000000,
    0x0000FF62, 0x00000000, 0x0000FF63, 0x00000000,
    0x0000FF64, 0x00000000,
};

u32 D_09BD14C8_game_task[202] = {
    0x0000FF00, 0x00000000, 0x0000FF01, 0x06060000,
    0x0000FF02, 0x00000000, 0x0000FF03, 0x02040000,
    0x0000FF04, 0x02060000, 0x0000FF05, 0x04020000,
    0x0000FF06, 0x08080000, 0x0000FF07, 0x08080000,
    0x0000FF08, 0x08060000, 0x0000FF09, 0x08060000,
    0x0000FF0A, 0x08060000, 0x0000FF0B, 0x00000000,
    0x0000FF0C, 0x00000000, 0x0000FF0D, 0x00000000,
    0x0000FF0E, 0x0A0A0000, 0x0000FF0F, 0x04040000,
    0x0000FF10, 0x00000000, 0x0000FF11, 0x06060000,
    0x0000FF12, 0x06000000, 0x0000FF13, 0x06080000,
    0x0000FF14, 0x02040000, 0x0000FF15, 0x04020000,
    0x0000FF16, 0x04020000, 0x0000FF17, 0x04040000,
    0x0000FF18, 0x04040000, 0x0000FF19, 0x04020000,
    0x0000FF1A, 0x04020000, 0x0000FF1B, 0x00000000,
    0x0000FF1C, 0x00000000, 0x0000FF1D, 0x00000000,
    0x0000FF1E, 0x08060000, 0x0000FF1F, 0x04040000,
    0x0000FF20, 0x06040000, 0x0000FF21, 0x04040000,
    0x0000FF22, 0x04040000, 0x0000FF23, 0x04040000,
    0x0000FF24, 0x04040000, 0x0000FF25, 0x04040000,
    0x0000FF26, 0x04040000, 0x0000FF27, 0x08060000,
    0x0000FF28, 0x00080000, 0x0000FF29, 0x00060000,
    0x0000FF2A, 0x00080000, 0x0000FF2B, 0x04080000,
    0x0000FF2C, 0x00000000, 0x0000FF2D, 0x00040000,
    0x0000FF2E, 0x00000000, 0x0000FF2F, 0x04040000,
    0x0000FF30, 0x0A0A0000, 0x0000FF31, 0x0A060000,
    0x0000FF32, 0x04040000, 0x0000FF33, 0x02040000,
    0x0000FF34, 0x04040000, 0x0000FF35, 0x00080000,
    0x0000FF36, 0x06040000, 0x0000FF37, 0x00000000,
    0x0000FF38, 0x0A0A0000, 0x0000FF39, 0x08000000,
    0x0000FF3A, 0x00000000, 0x0000FF3B, 0x00000000,
    0x0000FF3C, 0x00020000, 0x0000FF3D, 0x00000000,
    0x0000FF3E, 0x00000000, 0x0000FF3F, 0x0A020000,
    0x0000FF40, 0x0A020000, 0x0000FF41, 0x0A080000,
    0x0000FF42, 0x04040000, 0x0000FF43, 0x06020000,
    0x0000FF44, 0x00040000, 0x0000FF45, 0x04020000,
    0x0000FF46, 0x04040000, 0x0000FF47, 0x08040000,
    0x0000FF48, 0x08040000, 0x0000FF49, 0x00000000,
    0x0000FF4A, 0x04020000, 0x0000FF4B, 0x04040000,
    0x0000FF4C, 0x00000000, 0x0000FF4D, 0x00000000,
    0x0000FF4E, 0x00000000, 0x0000FF4F, 0x00000000,
    0x0000FF50, 0x08060000, 0x0000FF51, 0x08060000,
    0x0000FF52, 0x00000000, 0x0000FF53, 0x00000000,
    0x0000FF54, 0x08060000, 0x0000FF55, 0x0A0A0000,
    0x0000FF56, 0x0A0A0000, 0x0000FF57, 0x0A0A0000,
    0x0000FF58, 0x0A0A0000, 0x0000FF59, 0x0A0A0000,
    0x0000FF5A, 0x0A080000, 0x0000FF5B, 0x08040000,
    0x0000FF5C, 0x00060000, 0x0000FF5D, 0x00020000,
    0x0000FF5E, 0x06020000, 0x0000FF5F, 0x00060000,
    0x0000FF60, 0x04040000, 0x0000FF61, 0x00000000,
    0x0000FF62, 0x00000000, 0x0000FF63, 0x00000000,
    0x0000FF64, 0x00000000,
};

u32 D_09BD17F0_game_task[202] = {
    0x0000FF00, 0x00000000, 0x0000FF01, 0x00000000,
    0x0000FF02, 0x00000000, 0x0000FF03, 0x00000000,
    0x0000FF04, 0x00000000, 0x0000FF05, 0x00000000,
    0x0000FF06, 0x00000000, 0x0000FF07, 0x00000000,
    0x0000FF08, 0x00000000, 0x0000FF09, 0x00000000,
    0x0000FF0A, 0x00000000, 0x0000FF0B, 0x00000000,
    0x0000FF0C, 0x00000000, 0x0000FF0D, 0x00000000,
    0x0000FF0E, 0x00000000, 0x0000FF0F, 0x00000000,
    0x0000FF10, 0x00000000, 0x0000FF11, 0x00000000,
    0x0000FF12, 0x00000000, 0x0000FF13, 0x00000000,
    0x0000FF14, 0x00000000, 0x0000FF15, 0x00000000,
    0x0000FF16, 0x00000000, 0x0000FF17, 0x00000000,
    0x0000FF18, 0x00000000, 0x0000FF19, 0x00000000,
    0x0000FF1A, 0x00000000, 0x0000FF1B, 0x00000000,
    0x0000FF1C, 0x00000000, 0x0000FF1D, 0x00000000,
    0x0000FF1E, 0x00000000, 0x0000FF1F, 0x00000000,
    0x0000FF20, 0x00000000, 0x0000FF21, 0x00000000,
    0x0000FF22, 0x00000000, 0x0000FF23, 0x00000000,
    0x0000FF24, 0x00000000, 0x0000FF25, 0x00000000,
    0x0000FF26, 0x00000000, 0x0000FF27, 0x00000000,
    0x0000FF28, 0x00000000, 0x0000FF29, 0x00000000,
    0x0000FF2A, 0x00000000, 0x0000FF2B, 0x00000000,
    0x0000FF2C, 0x00000000, 0x0000FF2D, 0x00000000,
    0x0000FF2E, 0x00000000, 0x0000FF2F, 0x00000000,
    0x0000FF30, 0x00000000, 0x0000FF31, 0x00000000,
    0x0000FF32, 0x00000000, 0x0000FF33, 0x00000000,
    0x0000FF34, 0x00000000, 0x0000FF35, 0x00000000,
    0x0000FF36, 0x00000000, 0x0000FF37, 0x00000000,
    0x0000FF38, 0x00000000, 0x0000FF39, 0x00000000,
    0x0000FF3A, 0x00000000, 0x0000FF3B, 0x00000000,
    0x0000FF3C, 0x00000000, 0x0000FF3D, 0x00000000,
    0x0000FF3E, 0x00000000, 0x0000FF3F, 0x00000000,
    0x0000FF40, 0x00000000, 0x0000FF41, 0x00000000,
    0x0000FF42, 0x00000000, 0x0000FF43, 0x00000000,
    0x0000FF44, 0x00000000, 0x0000FF45, 0x00000000,
    0x0000FF46, 0x00000000, 0x0000FF47, 0x00000000,
    0x0000FF48, 0x00000000, 0x0000FF49, 0x00000000,
    0x0000FF4A, 0x00000000, 0x0000FF4B, 0x00000000,
    0x0000FF4C, 0x00000000, 0x0000FF4D, 0x00000000,
    0x0000FF4E, 0x00000000, 0x0000FF4F, 0x00000000,
    0x0000FF50, 0x00000000, 0x0000FF51, 0x00000000,
    0x0000FF52, 0x00000000, 0x0000FF53, 0x00000000,
    0x0000FF54, 0x00000000, 0x0000FF55, 0x00000000,
    0x0000FF56, 0x00000000, 0x0000FF57, 0x00000000,
    0x0000FF58, 0x00000000, 0x0000FF59, 0x00000000,
    0x0000FF5A, 0x00000000, 0x0000FF5B, 0x00000000,
    0x0000FF5C, 0x00000000, 0x0000FF5D, 0x00000000,
    0x0000FF5E, 0x00000000, 0x0000FF5F, 0x00000000,
    0x0000FF60, 0x00000000, 0x0000FF61, 0x00000000,
    0x0000FF62, 0x00000000, 0x0000FF63, 0x00000000,
    0x0000FF64, 0x00000000,
};

u32 D_09BD1B18_game_task[202] = {
    0x0000FF00, 0x00000000, 0x0000FF01, 0x00000000,
    0x0000FF02, 0x14140000, 0x0000FF03, 0x14140000,
    0x0000FF04, 0x00000000, 0x0000FF05, 0x04040000,
    0x0000FF06, 0x02020000, 0x0000FF07, 0x02020000,
    0x0000FF08, 0x04040000, 0x0000FF09, 0x04040000,
    0x0000FF0A, 0x08080000, 0x0000FF0B, 0x08040000,
    0x0000FF0C, 0x00040000, 0x0000FF0D, 0x00000000,
    0x0000FF0E, 0x00000000, 0x0000FF0F, 0x00000000,
    0x0000FF10, 0x00000000, 0x0000FF11, 0x00000000,
    0x0000FF12, 0x00000000, 0x0000FF13, 0x00000000,
    0x0000FF14, 0x00000000, 0x0000FF15, 0x00000000,
    0x0000FF16, 0x04040000, 0x0000FF17, 0x00000000,
    0x0000FF18, 0x00000000, 0x0000FF19, 0x00000000,
    0x0000FF1A, 0x00000000, 0x0000FF1B, 0x00000000,
    0x0000FF1C, 0x00000000, 0x0000FF1D, 0x00000000,
    0x0000FF1E, 0x00020000, 0x0000FF1F, 0x00000000,
    0x0000FF20, 0x02000000, 0x0000FF21, 0x00000000,
    0x0000FF22, 0x00000000, 0x0000FF23, 0x00000000,
    0x0000FF24, 0x00000000, 0x0000FF25, 0x00000000,
    0x0000FF26, 0x00000000, 0x0000FF27, 0x00000000,
    0x0000FF28, 0x00000000, 0x0000FF29, 0x00000000,
    0x0000FF2A, 0x00000000, 0x0000FF2B, 0x00000000,
    0x0000FF2C, 0x00000000, 0x0000FF2D, 0x00000000,
    0x0000FF2E, 0x00000000, 0x0000FF2F, 0x00000000,
    0x0000FF30, 0x00000000, 0x0000FF31, 0x00000000,
    0x0000FF32, 0x00000000, 0x0000FF33, 0x00000000,
    0x0000FF34, 0x00000000, 0x0000FF35, 0x00000000,
    0x0000FF36, 0x00000000, 0x0000FF37, 0x00000000,
    0x0000FF38, 0x00000000, 0x0000FF39, 0x00000000,
    0x0000FF3A, 0x00000000, 0x0000FF3B, 0x00000000,
    0x0000FF3C, 0x00000000, 0x0000FF3D, 0x00000000,
    0x0000FF3E, 0x00000000, 0x0000FF3F, 0x00000000,
    0x0000FF40, 0x00000000, 0x0000FF41, 0x00000000,
    0x0000FF42, 0x00000000, 0x0000FF43, 0x00000000,
    0x0000FF44, 0x00000000, 0x0000FF45, 0x00000000,
    0x0000FF46, 0x00000000, 0x0000FF47, 0x00000000,
    0x0000FF48, 0x00000000, 0x0000FF49, 0x00000000,
    0x0000FF4A, 0x00000000, 0x0000FF4B, 0x00000000,
    0x0000FF4C, 0x00000000, 0x0000FF4D, 0x00000000,
    0x0000FF4E, 0x00000000, 0x0000FF4F, 0x00000000,
    0x0000FF50, 0x00000000, 0x0000FF51, 0x00000000,
    0x0000FF52, 0x00000000, 0x0000FF53, 0x00000000,
    0x0000FF54, 0x00000000, 0x0000FF55, 0x00000000,
    0x0000FF56, 0x00000000, 0x0000FF57, 0x00000000,
    0x0000FF58, 0x00000000, 0x0000FF59, 0x00000000,
    0x0000FF5A, 0x00000000, 0x0000FF5B, 0x00000000,
    0x0000FF5C, 0x00000000, 0x0000FF5D, 0x00000000,
    0x0000FF5E, 0x00000000, 0x0000FF5F, 0x00000000,
    0x0000FF60, 0x00000000, 0x0000FF61, 0x00000000,
    0x0000FF62, 0x00000000, 0x0000FF63, 0x00000000,
    0x0000FF64, 0x00000000,
};

u32 D_09BD1E40_game_task[202] = {
    0x0000FF00, 0x00000000, 0x0000FF01, 0x00000000,
    0x0000FF02, 0x00000000, 0x0000FF03, 0x00000000,
    0x0000FF04, 0x00000000, 0x0000FF05, 0x00000000,
    0x0000FF06, 0x00000000, 0x0000FF07, 0x00000000,
    0x0000FF08, 0x00000000, 0x0000FF09, 0x00000000,
    0x0000FF0A, 0x00000000, 0x0000FF0B, 0x00000000,
    0x0000FF0C, 0x00000000, 0x0000FF0D, 0x00000000,
    0x0000FF0E, 0x00000000, 0x0000FF0F, 0x00000000,
    0x0000FF10, 0x00000000, 0x0000FF11, 0x00000000,
    0x0000FF12, 0x00000000, 0x0000FF13, 0x00000000,
    0x0000FF14, 0x00000000, 0x0000FF15, 0x00000000,
    0x0000FF16, 0x00000000, 0x0000FF17, 0x00000000,
    0x0000FF18, 0x00000000, 0x0000FF19, 0x00000000,
    0x0000FF1A, 0x00000000, 0x0000FF1B, 0x00000000,
    0x0000FF1C, 0x00000000, 0x0000FF1D, 0x00000000,
    0x0000FF1E, 0x00000000, 0x0000FF1F, 0x00000000,
    0x0000FF20, 0x00000000, 0x0000FF21, 0x00000000,
    0x0000FF22, 0x00000000, 0x0000FF23, 0x00000000,
    0x0000FF24, 0x00000000, 0x0000FF25, 0x00000000,
    0x0000FF26, 0x00000000, 0x0000FF27, 0x00000000,
    0x0000FF28, 0x00000000, 0x0000FF29, 0x00000000,
    0x0000FF2A, 0x00000000, 0x0000FF2B, 0x00000000,
    0x0000FF2C, 0x00000000, 0x0000FF2D, 0x00000000,
    0x0000FF2E, 0x00000000, 0x0000FF2F, 0x00000000,
    0x0000FF30, 0x00000000, 0x0000FF31, 0x00000000,
    0x0000FF32, 0x00000000, 0x0000FF33, 0x00000000,
    0x0000FF34, 0x00000000, 0x0000FF35, 0x00000000,
    0x0000FF36, 0x00000000, 0x0000FF37, 0x00000000,
    0x0000FF38, 0x00000000, 0x0000FF39, 0x00000000,
    0x0000FF3A, 0x00000000, 0x0000FF3B, 0x00000000,
    0x0000FF3C, 0x00000000, 0x0000FF3D, 0x00000000,
    0x0000FF3E, 0x00000000, 0x0000FF3F, 0x00000000,
    0x0000FF40, 0x00000000, 0x0000FF41, 0x00000000,
    0x0000FF42, 0x00000000, 0x0000FF43, 0x00000000,
    0x0000FF44, 0x00000000, 0x0000FF45, 0x00000000,
    0x0000FF46, 0x00000000, 0x0000FF47, 0x00000000,
    0x0000FF48, 0x00000000, 0x0000FF49, 0x00000000,
    0x0000FF4A, 0x00000000, 0x0000FF4B, 0x00000000,
    0x0000FF4C, 0x00000000, 0x0000FF4D, 0x00000000,
    0x0000FF4E, 0x00000000, 0x0000FF4F, 0x00000000,
    0x0000FF50, 0x00000000, 0x0000FF51, 0x00000000,
    0x0000FF52, 0x00000000, 0x0000FF53, 0x00000000,
    0x0000FF54, 0x00000000, 0x0000FF55, 0x00000000,
    0x0000FF56, 0x00000000, 0x0000FF57, 0x00000000,
    0x0000FF58, 0x00000000, 0x0000FF59, 0x00000000,
    0x0000FF5A, 0x00000000, 0x0000FF5B, 0x00000000,
    0x0000FF5C, 0x00000000, 0x0000FF5D, 0x00000000,
    0x0000FF5E, 0x00000000, 0x0000FF5F, 0x00000000,
    0x0000FF60, 0x00000000, 0x0000FF61, 0x00000000,
    0x0000FF62, 0x00000000, 0x0000FF63, 0x00000000,
    0x0000FF64, 0x00000000,
};

u32 D_09BD2168_game_task[202] = {
    0x0000FF00, 0x00000000, 0x0000FF01, 0x00000000,
    0x0000FF02, 0x1E020000, 0x0000FF03, 0x08020000,
    0x0000FF04, 0x04040000, 0x0000FF05, 0x06020000,
    0x0000FF06, 0x04000000, 0x0000FF07, 0x00000000,
    0x0000FF08, 0x00000000, 0x0000FF09, 0x04040000,
    0x0000FF0A, 0x00040000, 0x0000FF0B, 0x06000000,
    0x0000FF0C, 0x02040000, 0x0000FF0D, 0x02040000,
    0x0000FF0E, 0x04000000, 0x0000FF0F, 0x04040000,
    0x0000FF10, 0x04040000, 0x0000FF11, 0x04040000,
    0x0000FF12, 0x00020000, 0x0000FF13, 0x06000000,
    0x0000FF14, 0x00000000, 0x0000FF15, 0x04000000,
    0x0000FF16, 0x04040000, 0x0000FF17, 0x04000000,
    0x0000FF18, 0x00020000, 0x0000FF19, 0x06000000,
    0x0000FF1A, 0x00000000, 0x0000FF1B, 0x00000000,
    0x0000FF1C, 0x00000000, 0x0000FF1D, 0x00000000,
    0x0000FF1E, 0x00000000, 0x0000FF1F, 0x00000000,
    0x0000FF20, 0x00000000, 0x0000FF21, 0x00000000,
    0x0000FF22, 0x00060000, 0x0000FF23, 0x00000000,
    0x0000FF24, 0x00000000, 0x0000FF25, 0x00000000,
    0x0000FF26, 0x06040000, 0x0000FF27, 0x04040000,
    0x0000FF28, 0x00000000, 0x0000FF29, 0x00000000,
    0x0000FF2A, 0x00000000, 0x0000FF2B, 0x00000000,
    0x0000FF2C, 0x00000000, 0x0000FF2D, 0x0C080000,
    0x0000FF2E, 0x00000000, 0x0000FF2F, 0x00000000,
    0x0000FF30, 0x00000000, 0x0000FF31, 0x00000000,
    0x0000FF32, 0x00000000, 0x0000FF33, 0x0A0A0000,
    0x0000FF34, 0x00000000, 0x0000FF35, 0x00000000,
    0x0000FF36, 0x00000000, 0x0000FF37, 0x06040000,
    0x0000FF38, 0x00000000, 0x0000FF39, 0x00000000,
    0x0000FF3A, 0x00000000, 0x0000FF3B, 0x00000000,
    0x0000FF3C, 0x08020000, 0x0000FF3D, 0x08020000,
    0x0000FF3E, 0x02040000, 0x0000FF3F, 0x04020000,
    0x0000FF40, 0x00000000, 0x0000FF41, 0x04040000,
    0x0000FF42, 0x00000000, 0x0000FF43, 0x0A0A0000,
    0x0000FF44, 0x00020000, 0x0000FF45, 0x04040000,
    0x0000FF46, 0x00000000, 0x0000FF47, 0x00000000,
    0x0000FF48, 0x00000000, 0x0000FF49, 0x00000000,
    0x0000FF4A, 0x00040000, 0x0000FF4B, 0x06040000,
    0x0000FF4C, 0x00000000, 0x0000FF4D, 0x00000000,
    0x0000FF4E, 0x00000000, 0x0000FF4F, 0x00000000,
    0x0000FF50, 0x06040000, 0x0000FF51, 0x06040000,
    0x0000FF52, 0x06040000, 0x0000FF53, 0x06040000,
    0x0000FF54, 0x00000000, 0x0000FF55, 0x06040000,
    0x0000FF56, 0x00040000, 0x0000FF57, 0x00040000,
    0x0000FF58, 0x06040000, 0x0000FF59, 0x06040000,
    0x0000FF5A, 0x00000000, 0x0000FF5B, 0x00000000,
    0x0000FF5C, 0x00000000, 0x0000FF5D, 0x00000000,
    0x0000FF5E, 0x00000000, 0x0000FF5F, 0x00000000,
    0x0000FF60, 0x00000000, 0x0000FF61, 0x00000000,
    0x0000FF62, 0x00000000, 0x0000FF63, 0x00000000,
    0x0000FF64, 0x00000000,
};

u32 D_09BD2490_game_task[202] = {
    0x0000FF00, 0x00000000, 0x0000FF01, 0x06060000,
    0x0000FF02, 0x00000000, 0x0000FF03, 0x0A000000,
    0x0000FF04, 0x00000000, 0x0000FF05, 0x02000000,
    0x0000FF06, 0x02000000, 0x0000FF07, 0x02040000,
    0x0000FF08, 0x02040000, 0x0000FF09, 0x0A020000,
    0x0000FF0A, 0x00040000, 0x0000FF0B, 0x04000000,
    0x0000FF0C, 0x00000000, 0x0000FF0D, 0x00000000,
    0x0000FF0E, 0x00000000, 0x0000FF0F, 0x00000000,
    0x0000FF10, 0x00040000, 0x0000FF11, 0x02040000,
    0x0000FF12, 0x02020000, 0x0000FF13, 0x02000000,
    0x0000FF14, 0x04020000, 0x0000FF15, 0x00040000,
    0x0000FF16, 0x04000000, 0x0000FF17, 0x02020000,
    0x0000FF18, 0x00000000, 0x0000FF19, 0x00000000,
    0x0000FF1A, 0x00000000, 0x0000FF1B, 0x00000000,
    0x0000FF1C, 0x00000000, 0x0000FF1D, 0x00000000,
    0x0000FF1E, 0x00000000, 0x0000FF1F, 0x04020000,
    0x0000FF20, 0x04040000, 0x0000FF21, 0x04040000,
    0x0000FF22, 0x04040000, 0x0000FF23, 0x00000000,
    0x0000FF24, 0x00000000, 0x0000FF25, 0x00000000,
    0x0000FF26, 0x00000000, 0x0000FF27, 0x00000000,
    0x0000FF28, 0x00020000, 0x0000FF29, 0x04000000,
    0x0000FF2A, 0x04040000, 0x0000FF2B, 0x04020000,
    0x0000FF2C, 0x04020000, 0x0000FF2D, 0x00000000,
    0x0000FF2E, 0x04040000, 0x0000FF2F, 0x00000000,
    0x0000FF30, 0x04020000, 0x0000FF31, 0x00000000,
    0x0000FF32, 0x00000000, 0x0000FF33, 0x02020000,
    0x0000FF34, 0x04020000, 0x0000FF35, 0x02040000,
    0x0000FF36, 0x02040000, 0x0000FF37, 0x00040000,
    0x0000FF38, 0x04000000, 0x0000FF39, 0x02040000,
    0x0000FF3A, 0x04020000, 0x0000FF3B, 0x02060000,
    0x0000FF3C, 0x02020000, 0x0000FF3D, 0x00000000,
    0x0000FF3E, 0x04040000, 0x0000FF3F, 0x040A0000,
    0x0000FF40, 0x04040000, 0x0000FF41, 0x06040000,
    0x0000FF42, 0x02020000, 0x0000FF43, 0x02020000,
    0x0000FF44, 0x04040000, 0x0000FF45, 0x0A000000,
    0x0000FF46, 0x0A000000, 0x0000FF47, 0x00040000,
    0x0000FF48, 0x00000000, 0x0000FF49, 0x00040000,
    0x0000FF4A, 0x04000000, 0x0000FF4B, 0x04040000,
    0x0000FF4C, 0x06040000, 0x0000FF4D, 0x040A0000,
    0x0000FF4E, 0x02040000, 0x0000FF4F, 0x00000000,
    0x0000FF50, 0x00020000, 0x0000FF51, 0x02000000,
    0x0000FF52, 0x02020000, 0x0000FF53, 0x02020000,
    0x0000FF54, 0x02020000, 0x0000FF55, 0x00000000,
    0x0000FF56, 0x04040000, 0x0000FF57, 0x04040000,
    0x0000FF58, 0x06040000, 0x0000FF59, 0x06060000,
    0x0000FF5A, 0x00000000, 0x0000FF5B, 0x00000000,
    0x0000FF5C, 0x00000000, 0x0000FF5D, 0x00000000,
    0x0000FF5E, 0x00000000, 0x0000FF5F, 0x00000000,
    0x0000FF60, 0x00000000, 0x0000FF61, 0x00000000,
    0x0000FF62, 0x00000000, 0x0000FF63, 0x00000000,
    0x0000FF64, 0x00000000,
};

u32 D_09BD27B8_game_task[202] = {
    0x0000FF00, 0x00000000, 0x0000FF01, 0x06060000,
    0x0000FF02, 0x00000000, 0x0000FF03, 0x00000000,
    0x0000FF04, 0x00000000, 0x0000FF05, 0x02000000,
    0x0000FF06, 0x02000000, 0x0000FF07, 0x04000000,
    0x0000FF08, 0x04000000, 0x0000FF09, 0x00000000,
    0x0000FF0A, 0x00040000, 0x0000FF0B, 0x04000000,
    0x0000FF0C, 0x00000000, 0x0000FF0D, 0x00000000,
    0x0000FF0E, 0x00000000, 0x0000FF0F, 0x00000000,
    0x0000FF10, 0x00040000, 0x0000FF11, 0x04000000,
    0x0000FF12, 0x00040000, 0x0000FF13, 0x02000000,
    0x0000FF14, 0x04060000, 0x0000FF15, 0x00040000,
    0x0000FF16, 0x04000000, 0x0000FF17, 0x00000000,
    0x0000FF18, 0x00000000, 0x0000FF19, 0x00000000,
    0x0000FF1A, 0x00000000, 0x0000FF1B, 0x00000000,
    0x0000FF1C, 0x00000000, 0x0000FF1D, 0x00000000,
    0x0000FF1E, 0x00000000, 0x0000FF1F, 0x04020000,
    0x0000FF20, 0x04040000, 0x0000FF21, 0x04040000,
    0x0000FF22, 0x04040000, 0x0000FF23, 0x00000000,
    0x0000FF24, 0x00000000, 0x0000FF25, 0x00000000,
    0x0000FF26, 0x00000000, 0x0000FF27, 0x00000000,
    0x0000FF28, 0x04020000, 0x0000FF29, 0x00000000,
    0x0000FF2A, 0x04040000, 0x0000FF2B, 0x04020000,
    0x0000FF2C, 0x04020000, 0x0000FF2D, 0x04020000,
    0x0000FF2E, 0x04040000, 0x0000FF2F, 0x00000000,
    0x0000FF30, 0x00020000, 0x0000FF31, 0x00000000,
    0x0000FF32, 0x00040000, 0x0000FF33, 0x02020000,
    0x0000FF34, 0x04020000, 0x0000FF35, 0x02040000,
    0x0000FF36, 0x02040000, 0x0000FF37, 0x00040000,
    0x0000FF38, 0x04000000, 0x0000FF39, 0x00040000,
    0x0000FF3A, 0x04000000, 0x0000FF3B, 0x00000000,
    0x0000FF3C, 0x02020000, 0x0000FF3D, 0x00000000,
    0x0000FF3E, 0x04040000, 0x0000FF3F, 0x04040000,
    0x0000FF40, 0x04040000, 0x0000FF41, 0x06040000,
    0x0000FF42, 0x00000000, 0x0000FF43, 0x00000000,
    0x0000FF44, 0x00020000, 0x0000FF45, 0x04000000,
    0x0000FF46, 0x00000000, 0x0000FF47, 0x00040000,
    0x0000FF48, 0x00000000, 0x0000FF49, 0x00040000,
    0x0000FF4A, 0x04000000, 0x0000FF4B, 0x04040000,
    0x0000FF4C, 0x06040000, 0x0000FF4D, 0x00000000,
    0x0000FF4E, 0x00000000, 0x0000FF4F, 0x00000000,
    0x0000FF50, 0x00000000, 0x0000FF51, 0x00040000,
    0x0000FF52, 0x04000000, 0x0000FF53, 0x06020000,
    0x0000FF54, 0x04040000, 0x0000FF55, 0x04080000,
    0x0000FF56, 0x00000000, 0x0000FF57, 0x00000000,
    0x0000FF58, 0x00000000, 0x0000FF59, 0x00000000,
    0x0000FF5A, 0x00000000, 0x0000FF5B, 0x00000000,
    0x0000FF5C, 0x00000000, 0x0000FF5D, 0x00000000,
    0x0000FF5E, 0x00000000, 0x0000FF5F, 0x00000000,
    0x0000FF60, 0x00000000, 0x0000FF61, 0x00000000,
    0x0000FF62, 0x00000000, 0x0000FF63, 0x00000000,
    0x0000FF64, 0x00000000,
};

u32 D_09BD2AE0_game_task[202] = {
    0x0000FF00, 0x00000000, 0x0000FF01, 0x04040000,
    0x0000FF02, 0x00000000, 0x0000FF03, 0x04020000,
    0x0000FF04, 0x04040000, 0x0000FF05, 0x04020000,
    0x0000FF06, 0x04040000, 0x0000FF07, 0x02020000,
    0x0000FF08, 0x02020000, 0x0000FF09, 0x04020000,
    0x0000FF0A, 0x04040000, 0x0000FF0B, 0x04040000,
    0x0000FF0C, 0x00040000, 0x0000FF0D, 0x02020000,
    0x0000FF0E, 0x00000000, 0x0000FF0F, 0x00000000,
    0x0000FF10, 0x00000000, 0x0000FF11, 0x00000000,
    0x0000FF12, 0x00000000, 0x0000FF13, 0x00000000,
    0x0000FF14, 0x00000000, 0x0000FF15, 0x04000000,
    0x0000FF16, 0x00000000, 0x0000FF17, 0x00000000,
    0x0000FF18, 0x00000000, 0x0000FF19, 0x00000000,
    0x0000FF1A, 0x00000000, 0x0000FF1B, 0x00000000,
    0x0000FF1C, 0x00000000, 0x0000FF1D, 0x00000000,
    0x0000FF1E, 0x00000000, 0x0000FF1F, 0x04040000,
    0x0000FF20, 0x00000000, 0x0000FF21, 0x00000000,
    0x0000FF22, 0x00000000, 0x0000FF23, 0x00000000,
    0x0000FF24, 0x00000000, 0x0000FF25, 0x00000000,
    0x0000FF26, 0x00000000, 0x0000FF27, 0x00000000,
    0x0000FF28, 0x00000000, 0x0000FF29, 0x00000000,
    0x0000FF2A, 0x00000000, 0x0000FF2B, 0x00000000,
    0x0000FF2C, 0x00000000, 0x0000FF2D, 0x00000000,
    0x0000FF2E, 0x00000000, 0x0000FF2F, 0x00000000,
    0x0000FF30, 0x00000000, 0x0000FF31, 0x00000000,
    0x0000FF32, 0x00000000, 0x0000FF33, 0x00000000,
    0x0000FF34, 0x00000000, 0x0000FF35, 0x00000000,
    0x0000FF36, 0x00000000, 0x0000FF37, 0x00000000,
    0x0000FF38, 0x00000000, 0x0000FF39, 0x00000000,
    0x0000FF3A, 0x00000000, 0x0000FF3B, 0x00000000,
    0x0000FF3C, 0x02000000, 0x0000FF3D, 0x00020000,
    0x0000FF3E, 0x02000000, 0x0000FF3F, 0x04020000,
    0x0000FF40, 0x00000000, 0x0000FF41, 0x00000000,
    0x0000FF42, 0x00000000, 0x0000FF43, 0x00020000,
    0x0000FF44, 0x00000000, 0x0000FF45, 0x00000000,
    0x0000FF46, 0x00000000, 0x0000FF47, 0x00000000,
    0x0000FF48, 0x00000000, 0x0000FF49, 0x00000000,
    0x0000FF4A, 0x00000000, 0x0000FF4B, 0x00000000,
    0x0000FF4C, 0x00000000, 0x0000FF4D, 0x00000000,
    0x0000FF4E, 0x00000000, 0x0000FF4F, 0x00000000,
    0x0000FF50, 0x00000000, 0x0000FF51, 0x00000000,
    0x0000FF52, 0x00000000, 0x0000FF53, 0x00000000,
    0x0000FF54, 0x00000000, 0x0000FF55, 0x00000000,
    0x0000FF56, 0x00000000, 0x0000FF57, 0x00000000,
    0x0000FF58, 0x00000000, 0x0000FF59, 0x00000000,
    0x0000FF5A, 0x00000000, 0x0000FF5B, 0x00000000,
    0x0000FF5C, 0x00000000, 0x0000FF5D, 0x00000000,
    0x0000FF5E, 0x00000000, 0x0000FF5F, 0x00000000,
    0x0000FF60, 0x00000000, 0x0000FF61, 0x00000000,
    0x0000FF62, 0x00000000, 0x0000FF63, 0x00000000,
    0x0000FF64, 0x00000000,
};

u32 D_09BD2E08_game_task[202] = {
    0x0000FF00, 0x00000000, 0x0000FF01, 0x00000000,
    0x0000FF02, 0x06040000, 0x0000FF03, 0x08040000,
    0x0000FF04, 0x00080000, 0x0000FF05, 0x0A0A0000,
    0x0000FF06, 0x08080000, 0x0000FF07, 0x08080000,
    0x0000FF08, 0x0A0A0000, 0x0000FF09, 0x0A0A0000,
    0x0000FF0A, 0x06040000, 0x0000FF0B, 0x04060000,
    0x0000FF0C, 0x06040000, 0x0000FF0D, 0x0A080000,
    0x0000FF0E, 0x06000000, 0x0000FF0F, 0x00000000,
    0x0000FF10, 0x00000000, 0x0000FF11, 0x02020000,
    0x0000FF12, 0x00000000, 0x0000FF13, 0x00020000,
    0x0000FF14, 0x00040000, 0x0000FF15, 0x00000000,
    0x0000FF16, 0x00020000, 0x0000FF17, 0x00060000,
    0x0000FF18, 0x00080000, 0x0000FF19, 0x00060000,
    0x0000FF1A, 0x00000000, 0x0000FF1B, 0x00000000,
    0x0000FF1C, 0x00000000, 0x0000FF1D, 0x00000000,
    0x0000FF1E, 0x00000000, 0x0000FF1F, 0x00000000,
    0x0000FF20, 0x00000000, 0x0000FF21, 0x00000000,
    0x0000FF22, 0x00000000, 0x0000FF23, 0x00000000,
    0x0000FF24, 0x00000000, 0x0000FF25, 0x00000000,
    0x0000FF26, 0x00000000, 0x0000FF27, 0x00000000,
    0x0000FF28, 0x00000000, 0x0000FF29, 0x00000000,
    0x0000FF2A, 0x00000000, 0x0000FF2B, 0x00000000,
    0x0000FF2C, 0x00000000, 0x0000FF2D, 0x00000000,
    0x0000FF2E, 0x00000000, 0x0000FF2F, 0x00000000,
    0x0000FF30, 0x00000000, 0x0000FF31, 0x00000000,
    0x0000FF32, 0x00000000, 0x0000FF33, 0x00000000,
    0x0000FF34, 0x00000000, 0x0000FF35, 0x00000000,
    0x0000FF36, 0x00000000, 0x0000FF37, 0x00000000,
    0x0000FF38, 0x00000000, 0x0000FF39, 0x00000000,
    0x0000FF3A, 0x00000000, 0x0000FF3B, 0x00000000,
    0x0000FF3C, 0x00000000, 0x0000FF3D, 0x00000000,
    0x0000FF3E, 0x00000000, 0x0000FF3F, 0x00000000,
    0x0000FF40, 0x00000000, 0x0000FF41, 0x00000000,
    0x0000FF42, 0x00000000, 0x0000FF43, 0x00000000,
    0x0000FF44, 0x00000000, 0x0000FF45, 0x00000000,
    0x0000FF46, 0x00000000, 0x0000FF47, 0x00000000,
    0x0000FF48, 0x00000000, 0x0000FF49, 0x00000000,
    0x0000FF4A, 0x00000000, 0x0000FF4B, 0x00000000,
    0x0000FF4C, 0x00000000, 0x0000FF4D, 0x00000000,
    0x0000FF4E, 0x00000000, 0x0000FF4F, 0x00000000,
    0x0000FF50, 0x00000000, 0x0000FF51, 0x00000000,
    0x0000FF52, 0x00000000, 0x0000FF53, 0x00000000,
    0x0000FF54, 0x00000000, 0x0000FF55, 0x00000000,
    0x0000FF56, 0x00000000, 0x0000FF57, 0x00000000,
    0x0000FF58, 0x00000000, 0x0000FF59, 0x00000000,
    0x0000FF5A, 0x00000000, 0x0000FF5B, 0x00000000,
    0x0000FF5C, 0x00000000, 0x0000FF5D, 0x00000000,
    0x0000FF5E, 0x00000000, 0x0000FF5F, 0x00000000,
    0x0000FF60, 0x00000000, 0x0000FF61, 0x00000000,
    0x0000FF62, 0x00000000, 0x0000FF63, 0x00000000,
    0x0000FF64, 0x00000000,
};

u32 D_09BD3130_game_task[202] = {
    0x0000FF00, 0x00000000, 0x0000FF01, 0x00000000,
    0x0000FF02, 0x00000000, 0x0000FF03, 0x00000000,
    0x0000FF04, 0x00000000, 0x0000FF05, 0x00000000,
    0x0000FF06, 0x04040000, 0x0000FF07, 0x04040000,
    0x0000FF08, 0x00000000, 0x0000FF09, 0x00000000,
    0x0000FF0A, 0x00000000, 0x0000FF0B, 0x00000000,
    0x0000FF0C, 0x00000000, 0x0000FF0D, 0x00000000,
    0x0000FF0E, 0x00000000, 0x0000FF0F, 0x00000000,
    0x0000FF10, 0x00000000, 0x0000FF11, 0x00000000,
    0x0000FF12, 0x06060000, 0x0000FF13, 0x06060000,
    0x0000FF14, 0x00000000, 0x0000FF15, 0x04040000,
    0x0000FF16, 0x00000000, 0x0000FF17, 0x00000000,
    0x0000FF18, 0x00000000, 0x0000FF19, 0x00000000,
    0x0000FF1A, 0x00000000, 0x0000FF1B, 0x00000000,
    0x0000FF1C, 0x00000000, 0x0000FF1D, 0x00000000,
    0x0000FF1E, 0x00000000, 0x0000FF1F, 0x00000000,
    0x0000FF20, 0x00000000, 0x0000FF21, 0x00000000,
    0x0000FF22, 0x00000000, 0x0000FF23, 0x00000000,
    0x0000FF24, 0x00000000, 0x0000FF25, 0x00000000,
    0x0000FF26, 0x00000000, 0x0000FF27, 0x00000000,
    0x0000FF28, 0x00000000, 0x0000FF29, 0x00000000,
    0x0000FF2A, 0x00000000, 0x0000FF2B, 0x00000000,
    0x0000FF2C, 0x00000000, 0x0000FF2D, 0x00000000,
    0x0000FF2E, 0x00000000, 0x0000FF2F, 0x00000000,
    0x0000FF30, 0x00000000, 0x0000FF31, 0x00000000,
    0x0000FF32, 0x00000000, 0x0000FF33, 0x00000000,
    0x0000FF34, 0x00000000, 0x0000FF35, 0x00000000,
    0x0000FF36, 0x00000000, 0x0000FF37, 0x00000000,
    0x0000FF38, 0x00000000, 0x0000FF39, 0x00000000,
    0x0000FF3A, 0x00000000, 0x0000FF3B, 0x00000000,
    0x0000FF3C, 0x00000000, 0x0000FF3D, 0x00000000,
    0x0000FF3E, 0x02040000, 0x0000FF3F, 0x04020000,
    0x0000FF40, 0x04040000, 0x0000FF41, 0x00000000,
    0x0000FF42, 0x04040000, 0x0000FF43, 0x02040000,
    0x0000FF44, 0x00000000, 0x0000FF45, 0x00000000,
    0x0000FF46, 0x00000000, 0x0000FF47, 0x00000000,
    0x0000FF48, 0x00000000, 0x0000FF49, 0x04040000,
    0x0000FF4A, 0x00000000, 0x0000FF4B, 0x00000000,
    0x0000FF4C, 0x00000000, 0x0000FF4D, 0x00000000,
    0x0000FF4E, 0x00000000, 0x0000FF4F, 0x00000000,
    0x0000FF50, 0x00000000, 0x0000FF51, 0x00000000,
    0x0000FF52, 0x00000000, 0x0000FF53, 0x00000000,
    0x0000FF54, 0x00000000, 0x0000FF55, 0x00000000,
    0x0000FF56, 0x00000000, 0x0000FF57, 0x00000000,
    0x0000FF58, 0x00000000, 0x0000FF59, 0x00000000,
    0x0000FF5A, 0x00000000, 0x0000FF5B, 0x00000000,
    0x0000FF5C, 0x00000000, 0x0000FF5D, 0x00000000,
    0x0000FF5E, 0x00000000, 0x0000FF5F, 0x00000000,
    0x0000FF60, 0x00000000, 0x0000FF61, 0x00000000,
    0x0000FF62, 0x00000000, 0x0000FF63, 0x00000000,
    0x0000FF64, 0x00000000,
};

u32 D_09BD3458_game_task[202] = {
    0x0000FF00, 0x00000000, 0x0000FF01, 0x06060000,
    0x0000FF02, 0x00000000, 0x0000FF03, 0x0A000000,
    0x0000FF04, 0x00000000, 0x0000FF05, 0x02000000,
    0x0000FF06, 0x02000000, 0x0000FF07, 0x02040000,
    0x0000FF08, 0x02040000, 0x0000FF09, 0x0A020000,
    0x0000FF0A, 0x00040000, 0x0000FF0B, 0x04000000,
    0x0000FF0C, 0x00000000, 0x0000FF0D, 0x00000000,
    0x0000FF0E, 0x00000000, 0x0000FF0F, 0x00000000,
    0x0000FF10, 0x00040000, 0x0000FF11, 0x02040000,
    0x0000FF12, 0x02020000, 0x0000FF13, 0x02000000,
    0x0000FF14, 0x04020000, 0x0000FF15, 0x00040000,
    0x0000FF16, 0x04000000, 0x0000FF17, 0x02020000,
    0x0000FF18, 0x00000000, 0x0000FF19, 0x00000000,
    0x0000FF1A, 0x00000000, 0x0000FF1B, 0x00000000,
    0x0000FF1C, 0x00000000, 0x0000FF1D, 0x00000000,
    0x0000FF1E, 0x00000000, 0x0000FF1F, 0x04020000,
    0x0000FF20, 0x04040000, 0x0000FF21, 0x04040000,
    0x0000FF22, 0x04040000, 0x0000FF23, 0x00000000,
    0x0000FF24, 0x00000000, 0x0000FF25, 0x00000000,
    0x0000FF26, 0x00000000, 0x0000FF27, 0x00000000,
    0x0000FF28, 0x00020000, 0x0000FF29, 0x04000000,
    0x0000FF2A, 0x04040000, 0x0000FF2B, 0x04020000,
    0x0000FF2C, 0x04020000, 0x0000FF2D, 0x00000000,
    0x0000FF2E, 0x04040000, 0x0000FF2F, 0x00000000,
    0x0000FF30, 0x04020000, 0x0000FF31, 0x00000000,
    0x0000FF32, 0x04000000, 0x0000FF33, 0x02020000,
    0x0000FF34, 0x04020000, 0x0000FF35, 0x02040000,
    0x0000FF36, 0x02040000, 0x0000FF37, 0x00040000,
    0x0000FF38, 0x04000000, 0x0000FF39, 0x02040000,
    0x0000FF3A, 0x04020000, 0x0000FF3B, 0x02060000,
    0x0000FF3C, 0x02020000, 0x0000FF3D, 0x00000000,
    0x0000FF3E, 0x04040000, 0x0000FF3F, 0x040A0000,
    0x0000FF40, 0x04040000, 0x0000FF41, 0x06040000,
    0x0000FF42, 0x02020000, 0x0000FF43, 0x02020000,
    0x0000FF44, 0x04040000, 0x0000FF45, 0x0A000000,
    0x0000FF46, 0x0A000000, 0x0000FF47, 0x00040000,
    0x0000FF48, 0x00000000, 0x0000FF49, 0x00040000,
    0x0000FF4A, 0x04000000, 0x0000FF4B, 0x04040000,
    0x0000FF4C, 0x06040000, 0x0000FF4D, 0x040A0000,
    0x0000FF4E, 0x02040000, 0x0000FF4F, 0x00000000,
    0x0000FF50, 0x00020000, 0x0000FF51, 0x02000000,
    0x0000FF52, 0x02020000, 0x0000FF53, 0x02020000,
    0x0000FF54, 0x02020000, 0x0000FF55, 0x00000000,
    0x0000FF56, 0x04040000, 0x0000FF57, 0x04040000,
    0x0000FF58, 0x06040000, 0x0000FF59, 0x06060000,
    0x0000FF5A, 0x00000000, 0x0000FF5B, 0x02020000,
    0x0000FF5C, 0x00000000, 0x0000FF5D, 0x00000000,
    0x0000FF5E, 0x00000000, 0x0000FF5F, 0x00000000,
    0x0000FF60, 0x00000000, 0x0000FF61, 0x00000000,
    0x0000FF62, 0x00000000, 0x0000FF63, 0x00000000,
    0x0000FF64, 0x00000000,
};

u32 D_09BD3780_game_task[90] = {
    (u32)&D_09BCFD70_game_task, 0x09D35D10, 0x09D2A740, (u32)&D_09BD0098_game_task,
    (u32)&D_09BD03C0_game_task, (u32)&D_09BD03C0_game_task, 0x09D330F0, 0x09D259C0,
    (u32)&D_09BD06E8_game_task, (u32)&D_09BD0B50_game_task, (u32)&D_09BD0E78_game_task, 0x09D35D10,
    (u32)&D_09BD11A0_game_task, (u32)&D_09BD14C8_game_task, 0x09D2BB38, 0x09D2FD20,
    (u32)&D_09BD14C8_game_task, 0x09D2E6A0, (u32)&D_09BD17F0_game_task, (u32)&D_09BD1B18_game_task,
    0x09D33460, 0x09D2BE88, 0x09D2E6A0, (u32)&D_09BD0B50_game_task,
    (u32)&D_09BD1B18_game_task, (u32)&D_09BD11A0_game_task, 0x09D2BB38, (u32)&D_09BD14C8_game_task,
    (u32)&D_09BD14C8_game_task, (u32)&D_09BD1E40_game_task, (u32)&D_09BD14C8_game_task, (u32)&D_09BD14C8_game_task,
    (u32)&D_09BD03C0_game_task, (u32)&D_09BD0098_game_task, (u32)&D_09BD06E8_game_task, (u32)&D_09BD14C8_game_task,
    0x09D2AA68, 0x09D35D10, 0x09D330F0, 0x09D33460,
    0x09D39478, 0x09D35D10, 0x09D35D10, 0x09D2BB38,
    0x09D2BB38, 0x09D30188, 0x09D2BE88, 0x09D2E6A0,
    (u32)&D_09BD2168_game_task, 0x09D35D10, 0x09D259C0, (u32)&D_09BD2490_game_task,
    (u32)&D_09BD27B8_game_task, (u32)&D_09BD2490_game_task, 0x09D3C2D8, 0x09D2AC38,
    (u32)&D_09BCFD70_game_task, (u32)&D_09BD2AE0_game_task, 0x09D294D8, 0x09D2A060,
    0x09D3C2D8, (u32)&D_09BD2490_game_task, (u32)&D_09BD27B8_game_task, (u32)&D_09BD2E08_game_task,
    0x09D3C2D8, 0x09D3C2D8, (u32)&D_09BD2168_game_task, (u32)&D_09BD2168_game_task,
    (u32)&D_09BD3130_game_task, (u32)&D_09BD0098_game_task, (u32)&D_09BD11A0_game_task, 0x09D2AA68,
    (u32)&D_09BCFD70_game_task, (u32)&D_09BD2168_game_task, (u32)&D_09BD0E78_game_task, 0x09D5A580,
    0x09D5A958, (u32)&D_09BD14C8_game_task, 0x09D39478, (u32)&D_09BD2AE0_game_task,
    (u32)&D_09BD1B18_game_task, 0x09D5A580, 0x09D330D0, 0x09D2EEE8,
    (u32)&D_09BD3458_game_task, (u32)&D_09BD27B8_game_task, (u32)&D_09BD2168_game_task, (u32)&D_09BD2168_game_task,
    0x09D5A958, (u32)&D_09BD2490_game_task,
};

u32 D_09BD38E8_game_task[2] = {
    0x00000000, 0x008E000C,
};

u32 D_09BD38F0_game_task[22] = {
    0x0000FF00, 0x00000000, 0x0100FF14, 0x00EC0000,
    0x0200FF16, 0x00EC0000, 0x0300FF17, 0x00EC0000,
    0x0400FF18, 0x00EC0000, 0x0500FF19, 0x00EC0000,
    0x0600FF1A, 0x00EC0000, 0x0700FF1C, 0x00EC0000,
    0x0800FF1D, 0x00EC0000, 0x0900FF1E, 0x00EC0000,
    0x0A00FF1F, 0x00EC0000,
};

UnkRecC_A D_09BD3948_game_task[6] = {
    { 5400.0f, 0.0f, 9850.0f },
    { 8421.6f, 0.0f, 10109.2f },
    { 8021.1f, 0.0f, 8900.2f },
    { 9931.5f, 0.0f, 10994.8f },
    { 13177.2f, 0.0f, 9505.7f },
    { 15333.3f, 0.0f, 8969.0f },
};

UnkRec58 D_09BD3990_game_task = {
    {
        { 7950.0f, -300.0f, 13050.0f },
        { 9131.9f, 0.0f, 11228.4f },
        { 7127.1f, 0.0f, 6575.1f },
        { 8894.0f, -50.0f, 5732.1f },
        { 9832.8f, 0.0f, 8875.1f },
        { 11114.3f, 0.0f, 10513.5f },
        { 13010.6f, 0.0f, 14626.9f },
    },
    0x00000000,
};

UnkRec40 D_09BD39E8_game_task = {
    {
        { 10850.0f, -10.8f, 5000.0f },
        { 10395.0f, 0.0f, 7269.7f },
        { 10450.5f, 0.0f, 11233.2f },
        { 8168.9f, 0.0f, 10810.5f },
        { 7860.6f, 0.0f, 8063.7f },
    },
    0x00000000,
};

UnkRec40 D_09BD3A28_game_task = {
    {
        { 7953.9f, 0.0f, 5864.6f },
        { 9696.8f, 0.0f, 5987.2f },
        { 11534.1f, 0.0f, 6610.9f },
        { 13597.4f, 0.0f, 10246.4f },
        { 12812.4f, 0.0f, 12987.5f },
    },
    0x00000000,
};

UnkRecC_A D_09BD3A68_game_task[8] = {
    { 12547.1f, 0.0f, 10183.0f },
    { 9667.5f, 0.0f, 12679.4f },
    { 7125.7f, 0.0f, 11968.6f },
    { 5774.3f, 0.0f, 12744.1f },
    { 11180.9f, 0.0f, 8281.9f },
    { 8786.2f, 0.0f, 8327.1f },
    { 7243.7f, 0.0f, 8731.1f },
    { 6423.9f, -0.2f, 7978.0f },
};

UnkRecC_A D_09BD3AC8_game_task[6] = {
    { 9100.0f, 9.0f, 13000.0f },
    { 8679.3f, 9.0f, 10638.9f },
    { 9912.1f, 9.0f, 9272.7f },
    { 11540.0f, 9.0f, 9962.8f },
    { 9814.8f, 9.0f, 8124.5f },
    { 9856.0f, 9.0f, 7072.3f },
};

UnkRec58_2 D_09BD3B10_game_task = {
    {
        { 8483.1f, 0.0f, 10008.1f },
        { 10504.6f, 0.0f, 11444.0f },
        { 11447.8f, 0.0f, 11000.2f },
        { 11291.9f, 0.0f, 9585.2f },
        { 9681.5f, 0.0f, 9230.8f },
        { 9151.2f, 0.0f, 8193.6f },
    },
    { 0x460E24CD, 0x00000000, 0x45E4D4CD, 0x00000000 },
};

UnkRec40 D_09BD3B68_game_task = {
    {
        { 4893.7f, 0.0f, 10184.0f },
        { 9757.6f, 0.0f, 12361.9f },
        { 13746.7f, 0.0f, 11971.0f },
        { 12588.4f, 0.0f, 10531.5f },
        { 12784.6f, 0.0f, 8598.2f },
    },
    0x00000000,
};

UnkRecC_A D_09BD3BA8_game_task[8] = {
    { 4050.0f, 1.7f, 17300.0f },
    { 4129.3f, 0.0f, 16136.7f },
    { 6794.9f, 0.0f, 13005.6f },
    { 7947.9f, 0.0f, 8694.9f },
    { 6975.4f, 0.0f, 6252.7f },
    { 10636.9f, 0.0f, 5596.0f },
    { 8851.0f, 0.0f, 9574.8f },
    { 8790.4f, 0.0f, 13743.4f },
};

UnkRecC_A D_09BD3C08_game_task[6] = {
    { 8576.6f, 0.0f, 12082.2f },
    { 9955.4f, 0.0f, 10185.4f },
    { 7751.2f, 0.0f, 10105.6f },
    { 11271.4f, 0.0f, 8284.2f },
    { 9955.4f, 0.0f, 10185.4f },
    { 8576.6f, 0.0f, 12082.2f },
};

UnkRec58 D_09BD3C50_game_task = {
    {
        { 9652.8f, 0.0f, 6433.0f },
        { 10084.9f, 0.0f, 9347.5f },
        { 9816.8f, 0.0f, 10746.6f },
        { 10022.3f, 0.0f, 11037.1f },
        { 9906.9f, 0.0f, 12267.3f },
        { 11018.3f, 0.0f, 11328.1f },
        { 11925.3f, 0.0f, 8705.6f },
    },
    0x00000000,
};

UnkRec58 D_09BD3CA8_game_task = {
    {
        { 5577.3f, 0.0f, 11082.7f },
        { 13360.4f, 0.0f, 11116.3f },
        { 10970.3f, 0.0f, 13239.1f },
        { 8001.1f, 0.0f, 13360.9f },
        { 7222.7f, 0.0f, 7365.1f },
        { 9547.6f, 0.0f, 7147.7f },
        { 9755.0f, 0.0f, 5236.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BD3D00_game_task[6] = {
    { 6455.6f, 0.0f, 13938.5f },
    { 7753.2f, 0.0f, 12182.8f },
    { 11560.1f, 0.0f, 11754.5f },
    { 12017.4f, 0.0f, 8453.4f },
    { 10958.0f, 0.0f, 7544.0f },
    { 10746.0f, 0.0f, 14097.7f },
};

UnkRec8_A D_09BD3D48_game_task[14] = {
    { 0x1, 0x6, &D_09BD3948_game_task },
    { 0x2, 0x7, &D_09BD3990_game_task },
    { 0x3, 0x5, &D_09BD39E8_game_task },
    { 0x6, 0x5, &D_09BD3A28_game_task },
    { 0x9, 0x8, &D_09BD3A68_game_task },
    { 0x12, 0x6, &D_09BD3AC8_game_task },
    { 0x13, 0x6, &D_09BD3B10_game_task },
    { 0x2C, 0x5, &D_09BD3B68_game_task },
    { 0x2E, 0x8, &D_09BD3BA8_game_task },
    { 0x44, 0x6, &D_09BD3C08_game_task },
    { 0x45, 0x7, &D_09BD3C50_game_task },
    { 0x47, 0x7, &D_09BD3CA8_game_task },
    { 0x48, 0x6, &D_09BD3D00_game_task },
    { -1, 0x0, 0 },
};

u32 D_09BD3DB8_game_task[4] = {
    0x45F6E000, 0x44834000, 0x46593000, 0x00000000,
};

UnkRec8_A D_09BD3DC8_game_task[2] = {
    { 0xF, 0x1, &D_09BD3DB8_game_task },
    { -1, 0x0, 0 },
};

u32 D_09BD3DD8_game_task[4] = {
    0x467A0000, 0x43200000, 0x461F6000, 0x00000000,
};

UnkRec8_A D_09BD3DE8_game_task[2] = {
    { 0x1B, 0x1, &D_09BD3DD8_game_task },
    { -1, 0x0, 0 },
};

u32 D_09BD3DF8_game_task[4] = {
    0x46480000, 0x43020000, 0x45B86000, 0x00000000,
};

UnkRec8_A D_09BD3E08_game_task[2] = {
    { 0xF, 0x1, &D_09BD3DF8_game_task },
    { -1, 0x0, 0 },
};

void *D_09BD3E18_game_task[8] = {
    &D_09BC93F0_game_task, &D_09BD3D48_game_task, &D_09BCA960_game_task, &D_09BD3DC8_game_task,
    &D_09BD3DE8_game_task, &D_09BD3E08_game_task, (void *)0x09BCC380, 0,
};

u32 D_09BD3E38_game_task[72] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x40800000, 0x00000000, 0x42B8E666, 0x420F3D71,
    0x41000000, 0x00000000, 0x432DE148, 0x428F3852,
    0x41600000, 0x00000000, 0x4386E148, 0x42FAA3D7,
    0x41900000, 0x00000000, 0x439E4A3D, 0x43212148,
    0x41B00000, 0x00000000, 0x43B01C29, 0x4344F0A4,
    0x41D00000, 0x00000000, 0x43BD999A, 0x4368BD71,
    0x42040000, 0x00000000, 0x43C655C3, 0x4393B47B,
    0x42280000, 0x00000000, 0x43B9251F, 0x43BBFC29,
    0x42500000, 0x00000000, 0x43956E14, 0x43E8BEB8,
    0x42680000, 0x00000000, 0x436FD99A, 0x4401CCCD,
    0x42800000, 0x00000000, 0x432A6148, 0x440F3A3D,
    0x428C0000, 0x00000000, 0x42B60A3D, 0x441CA7AE,
    0x42980000, 0x00000000, 0x3FDC28F6, 0x442A151F,
    0x42A40000, 0x00000000, 0xC2C4E148, 0x4437828F,
    0x42AC0000, 0x00000000, 0xC32D2B85, 0x44407666,
    0x42B40000, 0x00000000, 0xC37D8A3D, 0x44496A3D,
    0xBF800000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BD3F58_game_task[112] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x40000000, 0xBFC8F5C3, 0x00000000, 0x42523D71,
    0x40800000, 0xC048F5C3, 0x00000000, 0x42D3999A,
    0x40C00000, 0xC096B852, 0x00000000, 0x431FDC29,
    0x41000000, 0xC0C8F5C3, 0x00000000, 0x4356E8F6,
    0x41200000, 0xC0FB3333, 0x00000000, 0x43878A3D,
    0x41400000, 0xC116B852, 0x00000000, 0x43A44148,
    0x41900000, 0xC162147B, 0x00000000, 0x43FBDD71,
    0x41B00000, 0xC18A28F6, 0x00000000, 0x441AC333,
    0x41E00000, 0xC1AFD70A, 0x00000000, 0x4445B852,
    0x41F00000, 0xC1BC6666, 0x00000000, 0x445371EC,
    0x42000000, 0xC1C8F5C3, 0x00000000, 0x4460D148,
    0x42700000, 0xC23C6666, 0x00000000, 0x44D23148,
    0x42800000, 0xC248F5C3, 0x00000000, 0x44E0023D,
    0x42840000, 0xC24F3D71, 0x00000000, 0x44E5D000,
    0x42880000, 0xC255851F, 0x00000000, 0x44EC619A,
    0x428C0000, 0xC25BCCCD, 0x00000000, 0x44F30948,
    0x42900000, 0xC262147B, 0x00000000, 0x44F9CB85,
    0x42940000, 0xC2685C29, 0x00000000, 0x4500568F,
    0x42980000, 0xC26EA3D7, 0x00000000, 0x4503D91F,
    0x429C0000, 0xC274EB85, 0x00000000, 0x45077029,
    0x42A80000, 0xC283E148, 0x00000000, 0x451263AE,
    0x42B00000, 0xC28A28F6, 0x00000000, 0x451998CD,
    0x42BC0000, 0xC293947B, 0x00000000, 0x45245614,
    0x42C00000, 0xC296B852, 0x00000000, 0x4527C47B,
    0x42C40000, 0xC299DC29, 0x00000000, 0x452B1C52,
    0x42F00000, 0xC2BC6666, 0x00000000, 0x455140A4,
    0xBF800000, 0x00000000, 0x00000000, 0x00000000,
};

void *D_09BD4118_game_task[4] = {
    &D_09BD3E38_game_task, &D_09BD3F58_game_task, 0, 0,
};

u32 D_09BD4128_game_task[20] = {
    0x00800039, 0x07018005, 0x00030005, 0x05060280,
    0x80000400, 0x00050703, 0x04800005, 0x06010506,
    0x06058000, 0x00070105, 0x00FFFF80, 0x001B0239,
    0x01040C01, 0x002B0307, 0x00FF0104, 0x021B022B,
    0x0700000B, 0x07010B01, 0xFF020B02, 0x00000000,
};

u32 D_09BD4178_game_task[2] = {
    0x00FF0016, 0x00000000,
};

u32 D_09BD4180_game_task[6] = {
    0x27020027, 0x04070001, 0x07010127, 0xFF032705,
    0x00000000, 0x00000000,
};

u32 D_09BD4198_game_task[4] = {
    0xFF3F0140, 0x05050AFF, 0x00FF0005, 0x00000000,
};

u32 D_09BD41A8_game_task[8] = {
    0x13530002, 0x01020181, 0x00010005, 0x000A0105,
    0x000B0105, 0x000A0105, 0x00FF0202, 0x00000000,
};

u32 D_09BD41C8_game_task[4] = {
    0x00040005, 0x00060105, 0x000B0105, 0x00FF0040,
};

u32 D_09BD41D8_game_task[2] = {
    0x0206010F, 0x01FF0100,
};

u32 D_09BD41E0_game_task[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09BD41E8_game_task[22] = {
    0x83030083, 0x02008001, 0x82100180, 0x02800101,
    0x03018210, 0x0283FF80, 0x80020080, 0x01821001,
    0x10028002, 0x80030182, 0x800383FF, 0x01800300,
    0x0401820E, 0x820E0280, 0x03800301, 0x01000504,
    0x83FF8000, 0x0C010504, 0x0A010500, 0xFFFF8300,
    0x00000001, 0x00000000,
};

u32 D_09BD4240_game_task[4] = {
    0x000C0105, 0x00020305, 0x000002FF, 0x00000000,
};

u32 D_09BD4250_game_task[4] = {
    0x000C0105, 0x00010305, 0x000002FF, 0x00000000,
};

u32 D_09BD4260_game_task[6] = {
    0x000B0606, 0x000C0105, 0x000A0105, 0x000C0105,
    0x000002FF, 0x00000000,
};

u32 D_09BD4278_game_task[4] = {
    0x000C0105, 0x000A0105, 0x00010305, 0x000002FF,
};

u32 D_09BD4288_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BD4298_game_task[2] = {
    0x00030005, 0x0000FFFF,
};

u32 D_09BD42A0_game_task[2] = {
    0x02080106, 0x00000307,
};

u32 D_09BD42A8_game_task[6] = {
    0xFF01001B, 0x11021BFD, 0x00040005, 0x00050005,
    0x00060005, 0x0000FDFF,
};

u32 D_09BD42C0_game_task[20] = {
    0xFF01001B, 0x34021BFD, 0x05080000, 0x34000900,
    0x00003402, 0x09000509, 0x12023400, 0x27020027,
    0x03050001, 0x01050000, 0x01050006, 0x0127000B,
    0x04000501, 0x06010500, 0x0B010500, 0x05022700,
    0x27000003, 0xFFF7FF03, 0x000000FC, 0x00000000,
};

u32 D_09BD4310_game_task[14] = {
    0x80020080, 0x00051401, 0x02800002, 0x0300050C,
    0x80FF8000, 0x01800300, 0x0106060A, 0x0A028000,
    0x00020606, 0x060C0380, 0x80000306, 0x000105FF,
    0x01010500, 0x0003FF00,
};

u32 D_09BD4348_game_task[2] = {
    0x000003FF, 0x00000000,
};

u32 D_09BD4350_game_task[28] = {
    0x13530002, 0x80040080, 0x01050801, 0x01050000,
    0x03050009, 0x02800001, 0x00010508, 0x00030500,
    0x08038000, 0x00000105, 0x00090105, 0x00020305,
    0x05080480, 0x05000001, 0x05000401, 0x05000501,
    0x05000401, 0x05000501, 0x80000203, 0x050102FF,
    0x05000000, 0x05000901, 0x05000401, 0x05000501,
    0x05000401, 0x05000501, 0x02000901, 0x0003FF02,
};

u32 D_09BD43C0_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BD43D0_game_task[2] = {
    0x00010519, 0x00FBFF00,
};

u32 D_09BD43D8_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BD43F8_game_task[4] = {
    0x01050140, 0x0105000C, 0x04FF000E, 0x00000000,
};

void *D_09BD4408_game_task[6] = {
    D_09BD4128_game_task, D_09BD4178_game_task, D_09BD4180_game_task, D_09BD4198_game_task,
    D_09BD41A8_game_task, D_09BD41C8_game_task,
};

void *D_09BD4420_game_task[2] = {
    D_09BD41D8_game_task, D_09BD41E8_game_task,
};

void *D_09BD4428_game_task[4] = {
    &D_09BD4288_game_task, &D_09BD4298_game_task, &D_09BD42A0_game_task, 0,
};

void *D_09BD4438_game_task[2] = {
    &D_09BD42A8_game_task, 0,
};

void *D_09BD4440_game_task[2] = {
    &D_09BD42C0_game_task, 0,
};

void *D_09BD4448_game_task[4] = {
    &D_09BD4310_game_task, &D_09BD4348_game_task, &D_09BD4350_game_task, 0,
};

void *D_09BD4458_game_task[2] = {
    &D_09BD43C0_game_task, 0,
};

void *D_09BD4460_game_task[2] = {
    &D_09BD43D0_game_task, 0,
};

void *D_09BD4468_game_task[2] = {
    &D_09BD43D8_game_task, 0,
};

void *D_09BD4470_game_task[2] = {
    &D_09BD43F8_game_task, 0,
};

void *D_09BD4478_game_task[2] = {
    0, &D_09BD41E0_game_task,
};

void *D_09BD4480_game_task[6] = {
    0, &D_09BD4240_game_task, &D_09BD4250_game_task, &D_09BD4260_game_task,
    &D_09BD4278_game_task, 0,
};

void *D_09BD4498_game_task[18] = {
    &D_09BD4408_game_task, &D_09BD4420_game_task, &D_09BD4428_game_task, &D_09BD4438_game_task,
    &D_09BD4440_game_task, &D_09BD4458_game_task, &D_09BD4460_game_task, &D_09BD4468_game_task,
    0, &D_09BD4448_game_task, 0, 0,
    &D_09BD4470_game_task, 0, 0, &D_09BD4478_game_task,
    &D_09BD4480_game_task, 0,
};

f32 D_09BD44E0_game_task[18] = {
    12050.9f, -0.0f, 15434.2f, 11468.7f,
    -0.0f, 14751.9f, 14434.2f, 0.0f,
    9747.1f, 13200.6f, 0.0f, 9185.2f,
    9221.0f, 0.0f, 4735.8f, 9377.8f,
    0.0f, 5566.5f,
};

u32 D_09BD4528_game_task[8] = {
    0x00000000, 0x00000000, 0x00000000, 0x10004000,
    0x00000002, 0x00000005, 0x00000004, 0x00000000,
};

UnkRec28 D_09BD4548_game_task = {
    {
        { 10294.1f, 23.0f, 11287.8f },
        { 9476.4f, 24.7f, 9143.4f },
        { 7721.8f, 23.0f, 9606.3f },
    },
    0x00000000,
};

UnkRecC_A D_09BD4570_game_task[4] = {
    { 9467.1f, 0.0f, 7499.6f },
    { 9687.9f, 0.0f, 8378.6f },
    { 9207.2f, 0.0f, 11020.2f },
    { 10696.0f, 0.0f, 10470.8f },
};

UnkRec58 D_09BD45A0_game_task = {
    {
        { 8100.0f, -100.0f, 9400.0f },
        { 8100.0f, -100.0f, 10140.0f },
        { 9820.0f, -44.0f, 8900.0f },
        { 11900.0f, 4.0f, 9700.0f },
        { 11121.9f, 172.9f, 10229.8f },
        { 11155.7f, 124.8f, 8893.7f },
        { 12439.8f, 132.9f, 9655.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BD45F8_game_task[18] = {
    { 11500.0f, 0.0f, 14000.0f },
    { 10870.0f, 0.0f, 13370.0f },
    { 10030.0f, 0.0f, 11200.0f },
    { 10950.0f, 0.0f, 7530.0f },
    { 12100.0f, 0.0f, 6600.0f },
    { 10000.0f, 0.0f, 8400.0f },
    { 9850.0f, 0.0f, 8000.0f },
    { 9800.0f, 0.0f, 10100.0f },
    { 9630.0f, 0.0f, 13470.0f },
    { 10322.2f, -0.0f, 5335.8f },
    { 9929.6f, -0.0f, 6839.5f },
    { 12117.9f, -0.0f, 6785.1f },
    { 11284.1f, -0.0f, 5522.5f },
    { 9574.7f, -7.5f, 12986.0f },
    { 9684.3f, -0.0f, 6696.7f },
    { 11473.6f, -0.0f, 6850.7f },
    { 9851.5f, -0.0f, 7804.7f },
    { 10091.9f, -0.0f, 13020.1f },
};

UnkRecC_A D_09BD46D0_game_task[6] = {
    { 7817.8f, -41.8f, 6446.7f },
    { 7186.6f, -66.3f, 6309.4f },
    { 7499.3f, -15.5f, 5045.5f },
    { 7718.7f, 0.2f, 4577.6f },
    { 7347.9f, -39.8f, 5599.5f },
    { 7363.3f, -2.5f, 6955.7f },
};

UnkRecC_A D_09BD4718_game_task[8] = {
    { 11876.0f, -65.0f, 8882.0f },
    { 10274.0f, -59.0f, 9149.0f },
    { 9669.0f, -59.0f, 10188.0f },
    { 10099.0f, -59.0f, 11323.0f },
    { 11184.0f, -85.0f, 11721.0f },
    { 12157.0f, -62.0f, 11544.0f },
    { 11625.0f, -58.0f, 10449.0f },
    { 11722.0f, -59.0f, 9634.0f },
};

UnkRecA0 D_09BD4778_game_task = {
    {
        { 10984.0f, 0.0f, 5678.0f },
        { 12305.0f, 0.0f, 6400.0f },
        { 10569.0f, 0.0f, 6835.0f },
        { 10361.0f, 0.0f, 8028.0f },
        { 10265.0f, 14.0f, 9321.0f },
        { 10199.0f, -7.0f, 11141.0f },
        { 10745.0f, 35.0f, 11821.0f },
        { 10296.0f, -10.0f, 12723.0f },
        { 9829.0f, 0.0f, 12388.0f },
        { 9901.0f, -2.0f, 11457.0f },
        { 9970.0f, -3.0f, 10115.0f },
        { 9943.0f, 6.0f, 8109.0f },
        { 10009.0f, 0.0f, 6782.0f },
    },
    0x00000000,
};

UnkRec58 D_09BD4818_game_task = {
    {
        { 11599.0f, 65.0f, 10723.0f },
        { 10174.0f, 25.0f, 10721.0f },
        { 9701.0f, -50.0f, 9080.0f },
        { 9770.0f, 38.0f, 7367.0f },
        { 11606.0f, -50.0f, 7496.0f },
        { 11543.0f, 5.0f, 8743.0f },
        { 12074.0f, 23.0f, 10103.0f },
    },
    0x00000000,
};

UnkRec58 D_09BD4870_game_task = {
    {
        { 6210.0f, 0.0f, 10492.0f },
        { 6962.0f, 8.0f, 9753.0f },
        { 7433.0f, 0.0f, 8025.0f },
        { 9853.0f, 0.0f, 9844.0f },
        { 10520.0f, 0.0f, 10822.0f },
        { 11263.0f, 0.0f, 11846.0f },
        { 9059.0f, 0.0f, 11827.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BD48C8_game_task[8] = {
    { 7097.0f, -7.0f, 8419.0f },
    { 6743.0f, -7.0f, 11294.0f },
    { 7038.0f, -7.0f, 13553.0f },
    { 8901.0f, -7.0f, 13649.0f },
    { 11560.0f, -7.0f, 13229.0f },
    { 13125.0f, -7.0f, 13576.0f },
    { 12050.0f, -7.0f, 11349.0f },
    { 10528.0f, -7.0f, 9739.0f },
};

UnkRec28 D_09BD4928_game_task = {
    {
        { 10615.0f, 0.0f, 9708.7f },
        { 9607.2f, 0.0f, 9358.8f },
        { 9609.1f, 0.0f, 10550.5f },
    },
    0x00000000,
};

UnkRecC_A D_09BD4950_game_task[4] = {
    { 7447.2f, 1.9f, 10779.0f },
    { 7137.3f, 0.0f, 10144.9f },
    { 8132.4f, 2.7f, 9712.3f },
    { 8039.5f, 7.4f, 10734.9f },
};

UnkRec28 D_09BD4980_game_task = {
    {
        { 10534.1f, 10.0f, 10649.7f },
        { 11085.2f, 10.0f, 12224.6f },
        { 11420.9f, 10.0f, 11468.2f },
    },
    0x00000000,
};

UnkRecC_A D_09BD49A8_game_task[4] = {
    { 3702.0f, 0.0f, 15692.9f },
    { 4629.1f, 0.0f, 16665.0f },
    { 5707.4f, 0.0f, 16637.8f },
    { 5036.3f, 0.0f, 15189.4f },
};

UnkRec8_A D_09BD49D8_game_task[15] = {
    { 0x20, 0x3, &D_09BD4548_game_task },
    { 0x22, 0x4, &D_09BD4570_game_task },
    { 0x23, 0x7, &D_09BD45A0_game_task },
    { 0x24, 0x12, &D_09BD45F8_game_task },
    { 0x2A, 0x6, &D_09BD46D0_game_task },
    { 0x73, 0x8, &D_09BD4718_game_task },
    { 0x74, 0xD, &D_09BD4778_game_task },
    { 0x9D, 0x7, &D_09BD4818_game_task },
    { 0x9E, 0x7, &D_09BD4870_game_task },
    { 0xA0, 0x8, &D_09BD48C8_game_task },
    { 0xC9, 0x3, &D_09BD4928_game_task },
    { 0xD0, 0x4, &D_09BD4950_game_task },
    { 0xD1, 0x3, &D_09BD4980_game_task },
    { 0xD3, 0x4, &D_09BD49A8_game_task },
    { -1, 0x0, 0 },
};

UnkRec8_A D_09BD4A50_game_task[1] = {
    { -1, 0x0, 0 },
};

UnkRec8_A D_09BD4A58_game_task[1] = {
    { -1, 0x0, 0 },
};

UnkRec8_A D_09BD4A60_game_task[1] = {
    { -1, 0x0, 0 },
};

UnkRec14_A D_09BD4A68_game_task[6] = {
    { 9272.0f, 0.0f, 9668.9f, 500.0f, 0x1, 0x0 },
    { 9730.4f, 0.0f, 8243.0f, 500.0f, 0x1, 0x0 },
    { 10964.4f, 0.0f, 9732.5f, 500.0f, 0x1, 0x0 },
    { 11078.1f, 0.0f, 11017.3f, 500.0f, 0x1, 0x0 },
    { 11239.9f, 0.0f, 9176.1f, 500.0f, 0x1, 0x0 },
    { 9512.3f, 0.0f, 7550.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BD4AE0_game_task[1] = {
    { 0xFFFF, 0x6, &D_09BD4A68_game_task, 13000.0f, 125.0f, 8000.0f, 0x9555, 0x0 },
};

UnkRec8_A D_09BD4AF8_game_task[2] = {
    { 0x23, 0x1, &D_09BD4AE0_game_task },
    { -1, 0x0, 0 },
};

void *D_09BD4B08_game_task[8] = {
    &D_09BC93F0_game_task, &D_09BD49D8_game_task, &D_09BCA960_game_task, &D_09BD4A50_game_task,
    &D_09BD4A58_game_task, &D_09BD4A60_game_task, &D_09BD4AF8_game_task, 0,
};

u32 D_09BD4B28_game_task[16] = {
    0x00000000, 0x00000000, 0x00000000, 0x45960000,
    0x00000000, 0x456D8000, 0x45834000, 0x40C00000,
    0x45960000, 0x45992000, 0x00000000, 0x4573C000,
    0x45866000, 0x00000000, 0x45960000, 0x00000000,
};

u32 D_09BD4B68_game_task[14] = {
    0x2C01002C, 0x00390401, 0x00050105, 0x023900FF,
    0x2C84022C, 0x00000B03, 0x2C02002C, 0x00810401,
    0x8105012C, 0x81022C01, 0x0B032C03, 0x0B020701,
    0x0000FF02, 0x00000000,
};

u32 D_09BD4BA0_game_task[2] = {
    0x000000FF, 0x00000000,
};

u32 D_09BD4BA8_game_task[4] = {
    0x07530002, 0x16010204, 0xFF020200, 0x00000000,
};

u32 D_09BD4BB8_game_task[2] = {
    0x00FF0016, 0x00000000,
};

u32 D_09BD4BC0_game_task[12] = {
    0x02002C13, 0x8104012C, 0x05012C03, 0x27040027,
    0x04810001, 0x81010127, 0x03012704, 0x01270481,
    0x27058104, 0x81022C03, 0xFF032C03, 0x00000000,
};

u32 D_09BD4BF0_game_task[30] = {
    0x150E0015, 0x82200001, 0x01150100, 0x00822200,
    0x00011502, 0x03008223, 0x24000115, 0x15040082,
    0x822A0001, 0x01150500, 0x00827300, 0x00011506,
    0x07008274, 0x9D000115, 0x15080082, 0x829E0001,
    0x01150900, 0x0082A000, 0x0001150A, 0x0B0082C9,
    0xD0000115, 0x150C0082, 0x82D10001, 0x01150D00,
    0x0082D300, 0x0502150E, 0x05000501, 0x15000300,
    0x0001FF03, 0x00000000,
};

u32 D_09BD4C68_game_task[10] = {
    0x15030015, 0x82230001, 0x01150101, 0x01822400,
    0x00011502, 0x0301822A, 0x01050215, 0x00050005,
    0x03150003, 0x000001FF,
};

u32 D_09BD4C90_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BD4C98_game_task[6] = {
    0x80020080, 0x03821C01, 0x04028001, 0x80020382,
    0x0001FFFF, 0x00000000,
};

u32 D_09BD4CB0_game_task[20] = {
    0x00010079, 0x58010179, 0x79020482, 0x82003502,
    0x01350104, 0x83010083, 0x02008001, 0x82040180,
    0x02800104, 0x0304821C, 0x0283FF80, 0x80030080,
    0x04821801, 0x04028001, 0x80020482, 0x04820403,
    0x83FF8003, 0x790235FF, 0x0001FF03, 0x00000000,
};

u32 D_09BD4D00_game_task[22] = {
    0x00010079, 0x58010179, 0x79040482, 0x82003502,
    0x01350104, 0x83010083, 0x03008001, 0x82040180,
    0x02800104, 0x03048214, 0x82080380, 0xFF800404,
    0x00800283, 0x14018004, 0x80010482, 0x04820202,
    0x02038002, 0x80030482, 0x04820804, 0x83FF8004,
    0x790235FF, 0x0001FF03,
};

u32 D_09BD4D58_game_task[6] = {
    0x01010206, 0x02060116, 0x01160201, 0x00010206,
    0x00050116, 0x02FF0003,
};

u32 D_09BD4D70_game_task[10] = {
    0x01010206, 0x02060116, 0x01160201, 0x03010206,
    0x02060116, 0x01160201, 0x00010206, 0x00050116,
    0x02FF0003, 0x00000000,
};

u32 D_09BD4D98_game_task[6] = {
    0x05010206, 0x02060116, 0x01160601, 0x04010206,
    0x00050116, 0x02FF0003,
};

u32 D_09BD4DB0_game_task[8] = {
    0x0A010206, 0x02060116, 0x01160B01, 0x0C010206,
    0x02060116, 0x01160901, 0x00030005, 0x000002FF,
};

u32 D_09BD4DD0_game_task[8] = {
    0x01010206, 0x02060116, 0x01160201, 0x01010206,
    0x02060116, 0x01160001, 0x00030005, 0x000002FF,
};

u32 D_09BD4DF0_game_task[16] = {
    0x00010206, 0x00050116, 0x02060003, 0x01160101,
    0x02010206, 0x02060116, 0x01160301, 0x04010206,
    0x02060116, 0x01160501, 0x06010206, 0x00050116,
    0x02060003, 0x01160701, 0x000002FF, 0x00000000,
};

u32 D_09BD4E30_game_task[22] = {
    0x00010206, 0x02060116, 0x01160101, 0x00030005,
    0x02010206, 0x02060116, 0x01160301, 0x04010206,
    0x02060116, 0x01160501, 0x06010206, 0x00050116,
    0x02060003, 0x01160701, 0x08010206, 0x02060116,
    0x01160901, 0x0A010206, 0x02060116, 0x01160B01,
    0x0C010206, 0x02FF0116,
};

u32 D_09BD4E88_game_task[14] = {
    0x00010206, 0x00050116, 0x02060003, 0x01160101,
    0x02010206, 0x02060116, 0x01160301, 0x00030005,
    0x04010206, 0x02060116, 0x01160501, 0x06010206,
    0x02FF0116, 0x00000000,
};

u32 D_09BD4EC0_game_task[14] = {
    0x00010206, 0x00050116, 0x02060003, 0x01160101,
    0x02010206, 0x00050116, 0x02060003, 0x01160301,
    0x04010206, 0x02060116, 0x01160501, 0x00030005,
    0x06010206, 0x02FF0116,
};

u32 D_09BD4EF8_game_task[16] = {
    0x00010206, 0x00050116, 0x02060003, 0x01160101,
    0x02010206, 0x00050116, 0x02060003, 0x01160301,
    0x04010206, 0x02060116, 0x01160501, 0x00030005,
    0x06010206, 0x02060116, 0x01160701, 0x000002FF,
};

u32 D_09BD4F38_game_task[8] = {
    0x01010206, 0x00050116, 0x02060003, 0x01160201,
    0x00030005, 0x00010206, 0x00050116, 0x02FF0003,
};

u32 D_09BD4F58_game_task[8] = {
    0x01010206, 0x02060116, 0x01160201, 0x03010206,
    0x02060116, 0x01160001, 0x00030005, 0x000002FF,
};

u32 D_09BD4F78_game_task[6] = {
    0x01010206, 0x02060116, 0x01160201, 0x00010206,
    0x00050116, 0x02FF0003,
};

u32 D_09BD4F90_game_task[8] = {
    0x01010206, 0x02060116, 0x01160201, 0x03010206,
    0x02060116, 0x01160001, 0x00030005, 0x000002FF,
};

u32 D_09BD4FB0_game_task[10] = {
    0x00010206, 0x00050216, 0x02060003, 0x02160101,
    0x02010206, 0x02060216, 0x02160301, 0x02010206,
    0x02FF0216, 0x00000000,
};

u32 D_09BD4FD8_game_task[8] = {
    0x0D010206, 0x02060316, 0x02160E01, 0x0F010206,
    0x02060316, 0x03161001, 0x11010206, 0x02FF0216,
};

u32 D_09BD4FF8_game_task[8] = {
    0x04010206, 0x02060216, 0x03160501, 0x04010206,
    0x02060216, 0x03160301, 0x000002FF, 0x00000000,
};

u32 D_09BD5018_game_task[6] = {
    0x1E001413, 0x00000105, 0x00050214, 0x03050007,
    0x02FF0000, 0x00000000,
};

u32 D_09BD5030_game_task[6] = {
    0x1E001413, 0x00000105, 0x00050214, 0x03050008,
    0x02FF0001, 0x00000000,
};

u32 D_09BD5048_game_task[6] = {
    0x1E001413, 0x00000105, 0x00050214, 0x03050007,
    0x02FF0004, 0x00000000,
};

u32 D_09BD5060_game_task[6] = {
    0x1E001413, 0x00000105, 0x00050214, 0x03050007,
    0x02FF0002, 0x00000000,
};

u32 D_09BD5078_game_task[6] = {
    0x1E001413, 0x00000105, 0x00050214, 0x03050008,
    0x02FF0003, 0x00000000,
};

u32 D_09BD5090_game_task[6] = {
    0x1E001413, 0x00000105, 0x00050214, 0x03050009,
    0x02FF0005, 0x00000000,
};

u32 D_09BD50A8_game_task[12] = {
    0x1E001413, 0x00000105, 0x00090005, 0x00800214,
    0x18018002, 0x00090005, 0x00090005, 0x00000105,
    0x05080280, 0x05000800, 0x80000303, 0x0002FFFF,
};

u32 D_09BD50D8_game_task[2] = {
    0x00FEFF10, 0x00000000,
};

u32 D_09BD50E0_game_task[12] = {
    0x002C0001, 0x04012C03, 0x00050005, 0x1305012C,
    0x00070005, 0x00020305, 0x1344012C, 0x00070005,
    0x00020305, 0x0005022C, 0x032C0005, 0xFDFF0201,
};

u32 D_09BD5110_game_task[20] = {
    0x1E001412, 0x00000105, 0x00340214, 0x00050A00,
    0x0234000B, 0x0B000034, 0x000B0005, 0x002C0234,
    0x04012C03, 0x00050005, 0x1305012C, 0x00070005,
    0x00020305, 0x1344012C, 0x00070005, 0x00020305,
    0x0005022C, 0x032C0005, 0x0000FCFF, 0x00000000,
};

u32 D_09BD5160_game_task[4] = {
    0x00030005, 0x00060105, 0x000003FF, 0x00000000,
};

u32 D_09BD5170_game_task[4] = {
    0x051E0042, 0x42000001, 0x02010502, 0x0003FF00,
};

u32 D_09BD5180_game_task[4] = {
    0x05140042, 0x42000001, 0x01010502, 0x0003FF00,
};

u32 D_09BD5190_game_task[4] = {
    0x05140042, 0x42000001, 0x02010502, 0x0003FF00,
};

u32 D_09BD51A0_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BD51B0_game_task[2] = {
    0x00010519, 0x00FBFF00,
};

u32 D_09BD51B8_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BD51D8_game_task[4] = {
    0x051E0042, 0x42000001, 0x01010502, 0x0004FF00,
};

void *D_09BD51E8_game_task[2] = {
    &D_09BD51D8_game_task, 0,
};

void *D_09BD51F0_game_task[6] = {
    &D_09BD4B68_game_task, &D_09BD4BA0_game_task, &D_09BD4BA8_game_task, &D_09BD4BB8_game_task,
    &D_09BD4BC0_game_task, 0,
};

void *D_09BD5208_game_task[6] = {
    D_09BD4BF0_game_task, D_09BD4C68_game_task, D_09BD4C90_game_task, D_09BD4C98_game_task,
    D_09BD4CB0_game_task, D_09BD4D00_game_task,
};

void *D_09BD5220_game_task[2] = {
    &D_09BD50D8_game_task, 0,
};

void *D_09BD5228_game_task[2] = {
    &D_09BD50E0_game_task, 0,
};

void *D_09BD5230_game_task[2] = {
    &D_09BD5110_game_task, 0,
};

void *D_09BD5238_game_task[4] = {
    D_09BD5160_game_task, D_09BD5170_game_task, D_09BD5180_game_task, D_09BD5190_game_task,
};

void *D_09BD5248_game_task[2] = {
    &D_09BD51A0_game_task, 0,
};

void *D_09BD5250_game_task[2] = {
    &D_09BD51B0_game_task, 0,
};

void *D_09BD5258_game_task[2] = {
    &D_09BD51B8_game_task, 0,
};

void *D_09BD5260_game_task[16] = {
    0, &D_09BD4D58_game_task, &D_09BD4D70_game_task, &D_09BD4D98_game_task,
    &D_09BD4DB0_game_task, &D_09BD4DD0_game_task, &D_09BD4DF0_game_task, &D_09BD4E30_game_task,
    &D_09BD4E88_game_task, &D_09BD4EC0_game_task, &D_09BD4EF8_game_task, &D_09BD4F38_game_task,
    &D_09BD4F58_game_task, &D_09BD4F78_game_task, &D_09BD4F90_game_task, 0,
};

void *D_09BD52A0_game_task[4] = {
    0, &D_09BD4FB0_game_task, &D_09BD4FD8_game_task, &D_09BD4FF8_game_task,
};

void *D_09BD52B0_game_task[4] = {
    0, &D_09BD5018_game_task, &D_09BD5030_game_task, &D_09BD5048_game_task,
};

void *D_09BD52C0_game_task[6] = {
    0, &D_09BD5060_game_task, &D_09BD5078_game_task, &D_09BD5090_game_task,
    &D_09BD50A8_game_task, 0,
};

void *D_09BD52D8_game_task[20] = {
    &D_09BD51F0_game_task, &D_09BD5208_game_task, &D_09BD5220_game_task, &D_09BD5228_game_task,
    &D_09BD5230_game_task, &D_09BD5248_game_task, &D_09BD5250_game_task, &D_09BD5258_game_task,
    0, &D_09BD5238_game_task, 0, 0,
    &D_09BD51E8_game_task, 0, 0, &D_09BD5260_game_task,
    &D_09BD52A0_game_task, &D_09BD5260_game_task, &D_09BD52B0_game_task, &D_09BD52C0_game_task,
};

UnkRecC_A D_09BD5328_game_task[4] = {
    { 6204.0f, -209.0f, 11584.0f },
    { 14181.0f, -191.0f, 15151.0f },
    { 16416.0f, -220.0f, 7617.0f },
    { 9204.0f, -251.0f, 3236.0f },
};

UnkRecC_A D_09BD5358_game_task[4] = {
    { 10607.0f, 50.0f, 7697.0f },
    { 6698.0f, 50.0f, 5998.0f },
    { 4943.0f, 50.0f, 10165.0f },
    { 9735.0f, 50.0f, 11771.0f },
};

UnkRecC_A D_09BD5388_game_task[4] = {
    { 10307.0f, -250.0f, 13071.0f },
    { 16349.0f, -201.0f, 9313.0f },
    { 13368.0f, -250.0f, 5510.0f },
    { 7591.0f, -222.0f, 7227.0f },
};

UnkRecC_A D_09BD53B8_game_task[4] = {
    { 4000.0f, 0.0f, 6000.0f },
    { 13000.0f, 0.0f, 6000.0f },
    { 13000.0f, 0.0f, 10000.0f },
    { 4000.0f, 0.0f, 10000.0f },
};

UnkRecC_A D_09BD53E8_game_task[4] = {
    { 4000.0f, 0.0f, 6000.0f },
    { 13000.0f, 0.0f, 6000.0f },
    { 13000.0f, 0.0f, 10000.0f },
    { 4000.0f, 0.0f, 10000.0f },
};

UnkRec30 D_09BD5418_game_task = {
    {
        { 9000.0f, 0.0f, 8200.0f },
        { 9100.0f, 0.0f, 8800.0f },
    },
    { 0x45FC6000, 0xC2A00000, 0x46438800, 0x45F8E800, 0xC2A00000, 0x46451000 },
};

UnkRec8_A D_09BD5448_game_task[7] = {
    { 0x8D, 0x4, &D_09BD5328_game_task },
    { 0x8E, 0x4, &D_09BD5358_game_task },
    { 0x91, 0x4, &D_09BD5388_game_task },
    { 0xD4, 0x4, &D_09BD53B8_game_task },
    { 0xDE, 0x4, &D_09BD53E8_game_task },
    { 0xDF, 0x2, &D_09BD5418_game_task },
    { -1, 0x0, 0 },
};

u32 D_09BD5480_game_task[18] = {
    0x45FCD800, 0xC37E0000, 0x45B07800, 0x45F01000,
    0xC37E0000, 0x463E1400, 0x46444800, 0xC33D0000,
    0x46677800, 0x4688B400, 0xC34C0000, 0x4640A000,
    0x4680B600, 0xC37B0000, 0x45A70000, 0x462C0400,
    0xC37E0000, 0x45560000,
};

u32 D_09BD54C8_game_task[12] = {
    0x45FCD800, 0xC37E0000, 0x45B07800, 0x45F01000,
    0xC37E0000, 0x463E1400, 0x4688B400, 0xC34C0000,
    0x4640A000, 0x4680B600, 0xC37B0000, 0x45A70000,
};

u32 D_09BD54F8_game_task[12] = {
    0x4625BC00, 0x42480000, 0x45F08800, 0x45D15000,
    0x42480000, 0x45BB7000, 0x459A7800, 0x42480000,
    0x461ED400, 0x46181C00, 0x42480000, 0x4637EC00,
};

u32 D_09BD5528_game_task[18] = {
    0x46782000, 0xC3590000, 0x460C2400, 0x46543800,
    0xC37A0000, 0x45931800, 0x460BE000, 0xC3660000,
    0x460AD000, 0x46463400, 0xC37A0000, 0x46172000,
    0x46458800, 0xC3730000, 0x465DFC00, 0x468F8200,
    0xC2080000, 0x4618E000,
};

u32 D_09BD5570_game_task[12] = {
    0x46782000, 0xC3590000, 0x460C2400, 0x46543800,
    0xC37A0000, 0x45931800, 0x460BE000, 0xC3660000,
    0x460AD000, 0x46458800, 0xC3730000, 0x465DFC00,
};

u32 D_09BD55A0_game_task[12] = {
    0x4620B400, 0xC1000000, 0x45F11800, 0x46196C00,
    0x40000000, 0x46417C00, 0x46451800, 0x00000000,
    0x46522C00, 0x463FD000, 0xC1000000, 0x45FFF000,
};

u32 D_09BD55D0_game_task[12] = {
    0x460CA000, 0x00000000, 0x45DAC000, 0x460CA000,
    0x00000000, 0x465AC000, 0x466A6000, 0x00000000,
    0x465AC000, 0x466A6000, 0x00000000, 0x45DAC000,
};

u32 D_09BD5600_game_task[12] = {
    0x460CA000, 0x00000000, 0x45DAC000, 0x460CA000,
    0x00000000, 0x465AC000, 0x466A6000, 0x00000000,
    0x465AC000, 0x466A6000, 0x00000000, 0x45DAC000,
};

u32 D_09BD5630_game_task[12] = {
    0x45F23000, 0xC47A0000, 0x4601B000, 0x4601B000,
    0xC47A0000, 0x46354000, 0x46379800, 0xC47A0000,
    0x463D1000, 0x4627F800, 0xC47A0000, 0x460CA000,
};

u32 D_09BD5660_game_task[16] = {
    0x0006008D, (u32)&D_09BD5480_game_task, 0x0004008E, (u32)&D_09BD54F8_game_task,
    0x00060091, (u32)&D_09BD5528_game_task, 0x00040092, (u32)&D_09BD55A0_game_task,
    0x000400D4, (u32)&D_09BD55D0_game_task, 0x000400DE, (u32)&D_09BD5600_game_task,
    0x000400DF, (u32)&D_09BD5630_game_task, 0x0000FFFF, 0x00000000,
};

u32 D_09BD56A0_game_task[16] = {
    0x0004008D, (u32)&D_09BD54C8_game_task, 0x0004008E, (u32)&D_09BD54F8_game_task,
    0x00040091, (u32)&D_09BD5570_game_task, 0x00040092, (u32)&D_09BD55A0_game_task,
    0x000400D4, (u32)&D_09BD55D0_game_task, 0x000400DE, (u32)&D_09BD5600_game_task,
    0x000400DF, (u32)&D_09BD5630_game_task, 0x0000FFFF, 0x00000000,
};

u32 D_09BD56E0_game_task[4] = {
    0x462F0000, 0x00000000, 0x4604D000, 0x00000000,
};

u32 D_09BD56F0_game_task[4] = {
    0x4612E000, 0x00000000, 0x465AC000, 0x00000000,
};

u32 D_09BD5700_game_task[4] = {
    0x462D7000, 0x00000000, 0x4633B000, 0x00000000,
};

UnkRec8_A D_09BD5710_game_task[2] = {
    { 0xDC, 0x1, &D_09BD56E0_game_task },
    { -1, 0x0, 0 },
};

UnkRec8_A D_09BD5720_game_task[2] = {
    { 0xDC, 0x1, &D_09BD56F0_game_task },
    { -1, 0x0, 0 },
};

UnkRec8_A D_09BD5730_game_task[2] = {
    { 0xDC, 0x1, &D_09BD5700_game_task },
    { -1, 0x0, 0 },
};

UnkRec14_A D_09BD5740_game_task[2] = {
    { 12562.0f, -500.0f, 15814.0f, 500.0f, 0x1, 0x0 },
    { 12000.0f, -500.0f, 10000.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BD5768_game_task[1] = {
    { 0x92, 0x2, &D_09BD5740_game_task, 11302.0f, -1000.0f, 6158.0f, 0x0, 0x0 },
};

UnkRec40_2 D_09BD5780_game_task = {
    {
        { 6385.0f, -1000.0f, 13358.0f, 500.0f, 0x1, 0x0 },
        { 5000.0f, -1000.0f, 10091.0f, 500.0f, 0x1, 0x0 },
        { 10607.0f, -1000.0f, 7697.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BD57C0_game_task[1] = {
    { 0x95, 0x3, &D_09BD5780_game_task, 10617.0f, -1000.0f, 7906.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BD57D8_game_task[2] = {
    { 19369.0f, -34.0f, 9784.0f, 500.0f, 0x1, 0x0 },
    { 14712.0f, -1000.0f, 8156.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BD5800_game_task[2] = {
    { 5026.0f, -1000.0f, 5987.0f, 500.0f, 0x1, 0x0 },
    { 14712.0f, -1000.0f, 8156.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BD5828_game_task[2] = {
    { 0x92, 0x2, &D_09BD57D8_game_task, 10085.0f, -1000.0f, 14457.0f, 0x6AAB, 0x0 },
    { 0x95, 0x2, &D_09BD5800_game_task, 9996.0f, -1000.0f, 11916.0f, 0x9555, 0x0 },
};

UnkRec18 D_09BD5858_game_task = {
    {
        { 11302.0f, -1000.0f, 6158.0f, 500.0f, 0x1, 0x1 },
    },
    0x00000000,
};

UnkRec18 D_09BD5870_game_task = {
    {
        { 10085.0f, -1000.0f, 14457.0f, 500.0f, 0x1, 0x1 },
    },
    0x00000000,
};

UnkRec18_A D_09BD5888_game_task[2] = {
    { 0x8D, 0x1, &D_09BD5858_game_task, 12562.0f, -500.0f, 15814.0f, 0x8000, 0x0 },
    { 0x91, 0x1, &D_09BD5870_game_task, 19369.0f, -34.0f, 9784.0f, 0xC000, 0x0 },
};

UnkRec18 D_09BD58B8_game_task = {
    {
        { 10617.0f, -1000.0f, 7906.0f, 500.0f, 0x1, 0x1 },
    },
    0x00000000,
};

UnkRec18 D_09BD58D0_game_task = {
    {
        { 9996.0f, -1000.0f, 11916.0f, 500.0f, 0x1, 0x1 },
    },
    0x00000000,
};

UnkRec18_A D_09BD58E8_game_task[2] = {
    { 0x8E, 0x1, &D_09BD58B8_game_task, 6385.0f, -1000.0f, 13358.0f, 0x6000, 0x0 },
    { 0x91, 0x1, &D_09BD58D0_game_task, 5026.0f, -1000.0f, 5987.0f, 0x2000, 0x0 },
};

UnkRec40_2 D_09BD5918_game_task = {
    {
        { 1000.0f, -1000.0f, 1000.0f, 500.0f, 0x1, 0x0 },
        { 5000.0f, -1000.0f, 5000.0f, 500.0f, 0x1, 0x0 },
        { 10000.0f, -1000.0f, 10000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BD5958_game_task = {
    {
        { 19000.0f, -1000.0f, 1000.0f, 500.0f, 0x1, 0x0 },
        { 5000.0f, -1000.0f, 5000.0f, 500.0f, 0x1, 0x0 },
        { 10000.0f, -1000.0f, 10000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BD5998_game_task[2] = {
    { 0xDE, 0x3, &D_09BD5918_game_task, 13000.0f, -1000.0f, 16600.0f, 0x8000, 0x0 },
    { 0xDF, 0x3, &D_09BD5958_game_task, 11200.0f, -1000.0f, 11000.0f, 0xA000, 0x0 },
};

UnkRec40_2 D_09BD59C8_game_task = {
    {
        { 13000.0f, -1000.0f, 19000.0f, 500.0f, 0x1, 0x0 },
        { 11500.0f, -1000.0f, 16000.0f, 500.0f, 0x1, 0x0 },
        { 10000.0f, -1000.0f, 13000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BD5A08_game_task = {
    {
        { 19000.0f, -1000.0f, 13000.0f, 500.0f, 0x1, 0x0 },
        { 11500.0f, -1000.0f, 16000.0f, 500.0f, 0x1, 0x0 },
        { 10000.0f, -1000.0f, 13000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BD5A48_game_task[2] = {
    { 0xD4, 0x3, &D_09BD59C8_game_task, 3400.0f, -1000.0f, 3400.0f, 0x2000, 0x0 },
    { 0xDF, 0x3, &D_09BD5A08_game_task, 9400.0f, -1000.0f, 8000.0f, 0x0, 0x0 },
};

UnkRec40_2 D_09BD5A78_game_task = {
    {
        { 12400.0f, -1100.0f, 12200.0f, 700.0f, 0x1, 0x0 },
        { 10000.0f, -1000.0f, 10000.0f, 500.0f, 0x1, 0x0 },
        { 8000.0f, -1000.0f, 8000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BD5AB8_game_task = {
    {
        { 9400.0f, -1100.0f, 6800.0f, 700.0f, 0x1, 0x0 },
        { 8000.0f, -1000.0f, 8000.0f, 500.0f, 0x1, 0x0 },
        { 7000.0f, -1000.0f, 7000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BD5AF8_game_task[2] = {
    { 0xD4, 0x3, &D_09BD5A78_game_task, 16600.0f, -1000.0f, 3400.0f, 0xE000, 0x0 },
    { 0xDE, 0x3, &D_09BD5AB8_game_task, 16600.0f, -1000.0f, 13000.0f, 0xA000, 0x0 },
};

UnkRec8_A D_09BD5B28_game_task[9] = {
    { 0x8D, 0x1, &D_09BD5768_game_task },
    { 0x8E, 0x1, &D_09BD57C0_game_task },
    { 0x91, 0x2, &D_09BD5828_game_task },
    { 0x92, 0x2, &D_09BD5888_game_task },
    { 0x95, 0x2, &D_09BD58E8_game_task },
    { 0xD4, 0x2, &D_09BD5998_game_task },
    { 0xDE, 0x2, &D_09BD5A48_game_task },
    { 0xDF, 0x2, &D_09BD5AF8_game_task },
    { -1, 0x0, 0 },
};

void *D_09BD5B70_game_task[8] = {
    &D_09BC93F0_game_task, &D_09BD5448_game_task, &D_09BD5660_game_task, &D_09BD5710_game_task,
    &D_09BD5720_game_task, &D_09BD5730_game_task, &D_09BD5B28_game_task, 0,
};

void *D_09BD5B90_game_task[8] = {
    &D_09BC93F0_game_task, &D_09BD5448_game_task, &D_09BD56A0_game_task, &D_09BD5710_game_task,
    &D_09BD5720_game_task, &D_09BD5730_game_task, &D_09BD5B28_game_task, 0,
};

u32 D_09BD5BB0_game_task[4] = {
    0x45BB8000, 0x00000000, 0x461C4000, 0x00000000,
};

UnkRec8 D_09BD5BC0_game_task = {
    {
        { -1, 0x258 },
    },
    0x00000000,
};

UnkRec4_A D_09BD5BC8_game_task[4] = {
    { 0x8D, 0x2328 },
    { 0x8E, 0x1C20 },
    { 0x91, 0x2328 },
    { -1, 0xE10 },
};

u32 D_09BD5BD8_game_task[7] = {
    0x00000000, 0x428C0000, 0x00000000, 0x0E384000,
    0x00000003, 0x00000006, 0x00000005,
};

u32 D_09BD5BF4_game_task[7] = {
    0x00000000, 0x00000000, 0x00000000, 0x2AA88000,
    0x00000065, 0x0000006A, 0x0000006B,
};

u32 D_09BD5C10_game_task[8] = {
    0x00000000, 0x00000000, 0x00000000, 0x2AA88000,
    0x00000065, 0x0000006A, 0x0000006B, 0x00000000,
};

u32 D_09BD5C30_game_task[30] = {
    0x00000000, 0x00000000, 0x40800000, 0x41700000,
    0x41200000, 0x42A20000, 0x41A00000, 0x435A0000,
    0x41C00000, 0x437B0000, 0x41F00000, 0x43840000,
    0x42000000, 0x437A0000, 0x42080000, 0x435A0000,
    0x42200000, 0x42860000, 0x42480000, 0xC37A0000,
    0x42600000, 0xC3D30000, 0x42480000, 0xC3FD8000,
    0x42880000, 0xC4188000, 0x42980000, 0xC4294000,
    0x00000000, 0x00000000,
};

u32 D_09BD5CA8_game_task[32] = {
    0x00000000, 0x00000000, 0x40800000, 0x40800000,
    0x40C00000, 0x41000000, 0x41200000, 0x41B80000,
    0x41400000, 0x42040000, 0x41800000, 0x42500000,
    0x41A00000, 0x42D20000, 0x41E00000, 0x43250000,
    0x41F00000, 0x43410000, 0x42100000, 0x43630000,
    0x42200000, 0x437C0000, 0x42300000, 0x43870000,
    0x42400000, 0x438C8000, 0x42580000, 0x43948000,
    0x42700000, 0x43980000, 0x00000000, 0x00000000,
};

u32 D_09BD5D28_game_task[22] = {
    0x00000000, 0x00000000, 0x40C00000, 0xC0400000,
    0x41200000, 0xC1600000, 0x41800000, 0xC1E80000,
    0x41C00000, 0xC2800000, 0x42300000, 0xC34C0000,
    0x42500000, 0xC3828000, 0x42600000, 0xC38F0000,
    0x42700000, 0xC3950000, 0x42780000, 0xC3980000,
    0x00000000, 0x00000000,
};

void *D_09BD5D80_game_task[4] = {
    &D_09BD5C30_game_task, &D_09BD5CA8_game_task, &D_09BD5D28_game_task, (void *)0x09BCC4C0,
};

u32 D_09BD5D90_game_task[30] = {
    0x00000000, 0x00000000, 0x40800000, 0x40400000,
    0x41200000, 0x41980000, 0x41A00000, 0x42940000,
    0x41C00000, 0x42DE0000, 0x41F00000, 0x43460000,
    0x42000000, 0x436C0000, 0x42080000, 0x43890000,
    0x42200000, 0x43BB0000, 0x42480000, 0x4400C000,
    0x42600000, 0x4411C000, 0x42480000, 0x441B4000,
    0x42880000, 0x442DC000, 0x42980000, 0x443D4000,
    0x00000000, 0x00000000,
};

u32 D_09BD5E08_game_task[32] = {
    0x00000000, 0x00000000, 0x40800000, 0x40A00000,
    0x40C00000, 0x41300000, 0x41200000, 0x41D00000,
    0x41400000, 0x42040000, 0x41800000, 0x42240000,
    0x41A00000, 0x42600000, 0x41E00000, 0x428E0000,
    0x41F00000, 0x429C0000, 0x42100000, 0x42AC0000,
    0x42200000, 0x42B60000, 0x42300000, 0x42BC0000,
    0x42400000, 0x42C00000, 0x42580000, 0x42C20000,
    0x42700000, 0x42C40000, 0x00000000, 0x00000000,
};

u32 D_09BD5E88_game_task[22] = {
    0x00000000, 0x00000000, 0x40C00000, 0x3F800000,
    0x41200000, 0x40E00000, 0x41800000, 0x41700000,
    0x41C00000, 0x41E80000, 0x42300000, 0x42920000,
    0x42500000, 0x42B00000, 0x42600000, 0x42BC0000,
    0x42700000, 0x42C00000, 0x42780000, 0x42C40000,
    0x00000000, 0x00000000,
};

void *D_09BD5EE0_game_task[4] = {
    &D_09BD5D90_game_task, &D_09BD5E08_game_task, &D_09BD5E88_game_task, 0,
};

u32 D_09BD5EF0_game_task[8] = {
    0x00000000, 0xFEDD0005, 0x04440009, 0xFC97000E,
    0x04440012, 0xFDBA0017, 0x00000000, 0x00000000,
};

u32 D_09BD5F10_game_task[8] = {
    0x00000000, 0x01230005, 0xFBBC0009, 0x0369000E,
    0xFBBC0012, 0x02460017, 0x00000000, 0x00000000,
};

u32 D_09BD5F30_game_task[8] = {
    0x00000000, 0x03E90004, 0xF5920007, 0x0800000B,
    0xF4DC000E, 0x04440012, 0x00000000, 0x00000000,
};

u32 D_09BD5F50_game_task[8] = {
    0x00000000, 0x013E0004, 0xFCAF0007, 0x02AA000B,
    0xFC36000E, 0x016C0012, 0x00000000, 0x00000000,
};

void *D_09BD5F70_game_task[4] = {
    D_09BD5EF0_game_task, D_09BD5F10_game_task, D_09BD5F30_game_task, D_09BD5F50_game_task,
};

u32 D_09BD5F80_game_task[12] = {
    0x00000000, 0x0061000F, 0xFE94001B, 0x00B6002B,
    0x00000049, 0x00610058, 0xFE730063, 0x01230072,
    0xFEC80080, 0x0123008A, 0x00000000, 0x00000000,
};

u32 D_09BD5FB0_game_task[12] = {
    0x00000000, 0xFF9F000F, 0x016C001B, 0xFF4A002B,
    0x00000049, 0xFF9F0058, 0x018D0063, 0xFEDD0072,
    0x01380080, 0xFEDD008A, 0x00000000, 0x00000000,
};

u32 D_09BD5FE0_game_task[6] = {
    0x00000000, 0xFF4A0017, 0x00B60044, 0xFF830064,
    0x00000000, 0x00000000,
};

u32 D_09BD5FF8_game_task[8] = {
    0x00000000, 0x002B001D, 0xFFAE003C, 0x0050005E,
    0xFF900078, 0x002A009A, 0x00000000, 0x00000000,
};

void *D_09BD6018_game_task[4] = {
    D_09BD5F80_game_task, D_09BD5FB0_game_task, D_09BD5FE0_game_task, D_09BD5FF8_game_task,
};

s16 D_09BD6028_game_task[4] = {
    0, 0, 90, 60,
};

s16 D_09BD6030_game_task[4] = {
    0, 0, 100, 16,
};

s16 D_09BD6038_game_task[4] = {
    46, 46, 144, 146,
};

s16 D_09BD6040_game_task[4] = {
    84, 84, 160, 54,
};

u16 D_09BD6048_game_task[4] = {
    0xED83, 0xED83, 0xE38E, 0xCE39,
};

u32 D_09BD6050_game_task[32] = {
    0x2C01002C, 0x00380801, 0x15010015, 0x068E0001,
    0x05000002, 0x05000302, 0x15001E02, 0x15023803,
    0x01150200, 0x03819200, 0x011500FF, 0x08819500,
    0x031500FF, 0x0B01001B, 0x00290100, 0x8101040C,
    0x04002B07, 0x2B00FF01, 0x0B022902, 0x01040C01,
    0x002B0781, 0x00FF0104, 0x020B022B, 0x002A021B,
    0x8101040C, 0x04002B06, 0x2B00FF01, 0x2C022A02,
    0x00000B03, 0x010B0107, 0x020B0207, 0x000000FF,
};

u32 D_09BD60D0_game_task[16] = {
    0x15080015, 0x818D0001, 0x00011500, 0x1501818E,
    0x81910001, 0x00011502, 0x15038192, 0x81950001,
    0x00011508, 0x150981D4, 0x81DE0001, 0x0001150A,
    0x150B81DF, 0x01000502, 0xFF031500, 0x00000000,
};

u32 D_09BD6110_game_task[6] = {
    0x54530002, 0x54030700, 0x54030701, 0x07010202,
    0xFF020201, 0x00000000,
};

u32 D_09BD6128_game_task[4] = {
    0x81003513, 0x81013504, 0xFF023505, 0x00000000,
};

u32 D_09BD6138_game_task[6] = {
    0x00160051, 0x01510716, 0x00010005, 0x00020005,
    0x00100205, 0x01FF0251,
};

u32 D_09BD6150_game_task[6] = {
    0x00160051, 0x01510816, 0x00010005, 0x00020005,
    0x00100205, 0x01FF0251,
};

u32 D_09BD6168_game_task[6] = {
    0x00160051, 0x01510716, 0x00010005, 0x00020005,
    0x00100205, 0x01FF0251,
};

u32 D_09BD6180_game_task[18] = {
    0x2C01002C, 0x003E0801, 0x00013E02, 0x3E06168D,
    0x16910001, 0x80023E04, 0x01800200, 0x80061610,
    0x04161002, 0x033EFF80, 0x0051022C, 0x01510016,
    0x00010005, 0x00020005, 0x00100205, 0x032C0251,
    0x000001FF, 0x00000000,
};

u32 D_09BD61C8_game_task[102] = {
    0x00830008, 0x80018304, 0x01800600, 0x0204820C,
    0x820E0280, 0x03800404, 0x05048202, 0x82010480,
    0x05800304, 0x06048201, 0x82020680, 0xFF800704,
    0x00800283, 0x0A018006, 0x80010482, 0x04820C02,
    0x05038002, 0x80050482, 0x04820104, 0x01058003,
    0x80060482, 0x04820306, 0x83FF8007, 0x04008003,
    0x820C0180, 0x02800104, 0x05048209, 0x82060380,
    0x04800304, 0x07048205, 0x0483FF80, 0x80020080,
    0x04821601, 0x0A028003, 0x80070482, 0x800583FF,
    0x01800200, 0x03048218, 0x82080280, 0xFF800704,
    0x0108FF83, 0x83040083, 0x08008001, 0x82060180,
    0x02800305, 0x04058200, 0x82060380, 0x04800905,
    0x06058204, 0x82060580, 0x06800705, 0x01058203,
    0x82030780, 0x08800205, 0x08058204, 0x0283FF80,
    0x80080080, 0x05820401, 0x02028003, 0x80040582,
    0x05820403, 0x03048009, 0x80060582, 0x05820505,
    0x04068007, 0x80010582, 0x05820407, 0x06088002,
    0x80080582, 0x800383FF, 0x01800800, 0x03058204,
    0x82060280, 0x03800405, 0x09058206, 0x82020480,
    0x05800605, 0x07058204, 0x82030680, 0x07800105,
    0x02058203, 0x82040880, 0xFF800805, 0x00800483,
    0x04018007, 0x80030582, 0x05820802, 0x08038004,
    0x80050582, 0x05820204, 0x03058006, 0x80010582,
    0x05820306, 0x04078002, 0x80080582, 0x800583FF,
    0x01800200, 0x04058218, 0x82080280, 0xFF800605,
    0x0208FF83, 0x000001FF,
};

u32 D_09BD6360_game_task[102] = {
    0x00830008, 0x80018304, 0x01800600, 0x0204820E,
    0x820D0280, 0x03800404, 0x05048202, 0x82010480,
    0x05800304, 0x06048201, 0x82010680, 0xFF800704,
    0x00800283, 0x09018006, 0x80010482, 0x04820E02,
    0x04038002, 0x80050482, 0x04820204, 0x01058003,
    0x80060482, 0x04820206, 0x83FF8007, 0x04008003,
    0x82110180, 0x02800104, 0x05048204, 0x82070380,
    0x04800304, 0x07048204, 0x0483FF80, 0x80020080,
    0x04821A01, 0x06028003, 0x80070482, 0x800583FF,
    0x01800200, 0x0304821A, 0x82060280, 0xFF800704,
    0x0108FF83, 0x83040083, 0x08008001, 0x82060180,
    0x02800305, 0x04058202, 0x82040380, 0x04800505,
    0x06058204, 0x82080580, 0x06800705, 0x01058203,
    0x82030780, 0x08800205, 0x08058202, 0x0283FF80,
    0x80080080, 0x05820601, 0x04028003, 0x80040582,
    0x05820403, 0x02048009, 0x80060582, 0x05820805,
    0x03068007, 0x80010582, 0x05820307, 0x02088002,
    0x80080582, 0x800383FF, 0x01800800, 0x03058204,
    0x82080280, 0x03800405, 0x09058206, 0x82020480,
    0x05800605, 0x07058204, 0x82030680, 0x07800105,
    0x02058203, 0x82020880, 0xFF800805, 0x00800483,
    0x06018007, 0x80030582, 0x05820C02, 0x04038004,
    0x80050582, 0x05820304, 0x02058006, 0x80010582,
    0x05820206, 0x03078002, 0x80080582, 0x800583FF,
    0x01800200, 0x0405821A, 0x82060280, 0xFF800605,
    0x0208FF83, 0x000001FF,
};

u32 D_09BD64F8_game_task[66] = {
    0x51840051, 0x51011601, 0x08001502, 0x8D000115,
    0x01150716, 0x08168E00, 0x91000115, 0x3E02003E,
    0x16920001, 0x00013E08, 0x3E071695, 0x02008002,
    0x16100180, 0x10028008, 0xFF800716, 0x0115033E,
    0x003E9200, 0x00013E02, 0x3E06168D, 0x16910001,
    0x80023E04, 0x01800200, 0x80061610, 0x04161002,
    0x033EFF80, 0x95000115, 0x3E02003E, 0x168E0001,
    0x00013E06, 0x3E051691, 0x02008002, 0x16100180,
    0x10028006, 0xFF800516, 0x0115033E, 0x003ED400,
    0x00013E02, 0x3E0A16DE, 0x16DF0001, 0x80023E0B,
    0x01800200, 0x800A1610, 0x0B161002, 0x033EFF80,
    0xDE000115, 0x3E02003E, 0x16D40001, 0x00013E09,
    0x3E0B16DF, 0x02008002, 0x16100180, 0x10028009,
    0xFF800B16, 0x0115033E, 0x003EDF00, 0x00013E02,
    0x3E0916D4, 0x16DE0001, 0x80023E0A, 0x01800200,
    0x80091610, 0x0A161002, 0x033EFF80, 0x00050215,
    0x03150001, 0x000001FF,
};

u32 D_09BD6600_game_task[2] = {
    0xFF010782, 0x00000001,
};

u32 D_09BD6608_game_task[18] = {
    0x2C01002C, 0x003E0801, 0x00013E02, 0x3E06168E,
    0x16910001, 0x80023E05, 0x01800200, 0x80061610,
    0x05161002, 0x033EFF80, 0x0051022C, 0x01510016,
    0x00010005, 0x00020005, 0x00100205, 0x032C0251,
    0x000001FF, 0x00000000,
};

u32 D_09BD6650_game_task[18] = {
    0x02060051, 0x02050001, 0x02050003, 0x02060005,
    0x02050101, 0x02050003, 0x02060005, 0x02050201,
    0x02050003, 0x02060005, 0x02050301, 0x02050003,
    0x003F0005, 0x01510ADE, 0x00010005, 0x00020005,
    0x00100205, 0x01FF0251,
};

u32 D_09BD6698_game_task[18] = {
    0x02060051, 0x02050001, 0x02050003, 0x02060005,
    0x02050101, 0x02050003, 0x02060005, 0x02050201,
    0x02050003, 0x02060005, 0x02050301, 0x02050003,
    0x003F0005, 0x01510AD4, 0x00010005, 0x00020005,
    0x00100205, 0x01FF0251,
};

u32 D_09BD66E0_game_task[12] = {
    0x00800051, 0x10018002, 0x0AD4003F, 0x3F100280,
    0x800ADE00, 0x050151FF, 0x06000100, 0x05000306,
    0x05000201, 0x51001002, 0x0001FF02, 0x00000000,
};

u32 D_09BD6710_game_task[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09BD6718_game_task[4] = {
    0x02010513, 0x01030500, 0x0002FF00, 0x00000000,
};

u32 D_09BD6728_game_task[2] = {
    0x00020305, 0x000002FF,
};

u32 D_09BD6730_game_task[2] = {
    0x02FF0116, 0x00000000,
};

u32 D_09BD6738_game_task[4] = {
    0x00020105, 0x00000305, 0x000002FF, 0x00000000,
};

u32 D_09BD6748_game_task[4] = {
    0x00020105, 0x00070305, 0x000002FF, 0x00000000,
};

u32 D_09BD6758_game_task[4] = {
    0x00020105, 0x00000105, 0x000002FF, 0x00000000,
};

u32 D_09BD6768_game_task[4] = {
    0x00020105, 0x00090005, 0x000002FF, 0x00000000,
};

u32 D_09BD6778_game_task[12] = {
    0x03020513, 0x06020500, 0x00060600, 0x05020500,
    0x07020500, 0x01002C00, 0x0508012C, 0x2C000303,
    0x05030502, 0xFF032C00, 0x00000002, 0x00000000,
};

u32 D_09BD67A8_game_task[12] = {
    0x03020513, 0x06020500, 0x00060600, 0x05020500,
    0x07020500, 0x01002C00, 0x0508012C, 0x2C000403,
    0x05030502, 0xFF032C00, 0x00000002, 0x00000000,
};

u32 D_09BD67D8_game_task[8] = {
    0x03020513, 0x06020500, 0x00060600, 0x05020500,
    0x07020500, 0x05030500, 0x0002FF00, 0x00000000,
};

u32 D_09BD67F8_game_task[4] = {
    0x000A0205, 0x00030205, 0x00050205, 0x000002FF,
};

u32 D_09BD6808_game_task[4] = {
    0x03020513, 0x06030500, 0x0002FF00, 0x00000000,
};

u32 D_09BD6818_game_task[2] = {
    0x0E020513, 0x0002FF00,
};

u32 D_09BD6820_game_task[4] = {
    0x03020513, 0x05020500, 0x08030500, 0x0002FF00,
};

u32 D_09BD6830_game_task[10] = {
    0x03020513, 0x06020500, 0x00060600, 0x05020500,
    0x07020500, 0x1C020500, 0x1D020500, 0x02030500,
    0x0002FF00, 0x00000000,
};

u32 D_09BD6858_game_task[4] = {
    0x03020513, 0x09030500, 0x0002FF00, 0x00000000,
};

u32 D_09BD6868_game_task[46] = {
    0x15080015, 0x168D0001, 0x00011507, 0x01000B8E,
    0x040D0028, 0x022802FF, 0x0051020B, 0x00010206,
    0x00030205, 0x000E0205, 0x02060251, 0x01050001,
    0x01050002, 0x02060000, 0x01050301, 0x00050002,
    0x151E0012, 0x16910001, 0x00011508, 0x15061692,
    0x16950001, 0x00011505, 0x150B16D4, 0x16DE0001,
    0x0001150B, 0x01000BDF, 0x040D0028, 0x022802FF,
    0x0051020B, 0x00010206, 0x00030205, 0x000E0205,
    0x010A0251, 0x00010206, 0x00020105, 0x00000105,
    0x01010206, 0x00020105, 0x00120005, 0x5102151E,
    0x00020500, 0x05015100, 0x51001002, 0xFF031502,
    0x00000002, 0x00000000,
};

u32 D_09BD6920_game_task[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09BD6928_game_task[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09BD6930_game_task[4] = {
    0x02010510, 0x00010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BD6940_game_task[4] = {
    0x02010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BD6950_game_task[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09BD6958_game_task[8] = {
    0x80030080, 0x00050A01, 0x02800001, 0x0100050A,
    0x0C038000, 0x00020005, 0xFFFFFF80, 0x00000000,
};

u32 D_09BD6978_game_task[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09BD6980_game_task[2] = {
    0x06000106, 0x00000107,
};

u32 D_09BD6988_game_task[2] = {
    0x00040607, 0x00000408,
};

u32 D_09BD6990_game_task[12] = {
    0x06003811, 0x05000002, 0x05000302, 0x38001E02,
    0x02010501, 0x02008000, 0x05100180, 0x80000100,
    0x00051002, 0xFF800001, 0xFDFF0238, 0x00000000,
};

u32 D_09BD69C0_game_task[30] = {
    0x00003412, 0x06000505, 0x34023400, 0x050E0000,
    0x34000F00, 0x00003402, 0x11000510, 0x34023400,
    0x05120000, 0x34001300, 0x00003402, 0x06000506,
    0x34023400, 0x050F0000, 0x34000F00, 0x00003402,
    0x11000511, 0x34023400, 0x05130000, 0x34001300,
    0x06003802, 0x05000002, 0x05000302, 0x38001E02,
    0x05005101, 0xFF001102, 0xFF0151FC, 0x380251FC,
    0x00FCFF02, 0x00000000,
};

u32 D_09BD6A38_game_task[30] = {
    0x00020206, 0x00030205, 0x00050205, 0x01020206,
    0x00030205, 0x00050205, 0x02020206, 0x00030205,
    0x00050205, 0x03020206, 0x00030205, 0x00050205,
    0x2C01002C, 0x00150801, 0x00011502, 0x0202068D,
    0x03020504, 0x05020500, 0x02020600, 0x03020505,
    0x05020500, 0x00011500, 0x02020691, 0x03020504,
    0x05020500, 0x02020600, 0x03020505, 0x05020500,
    0x2C031500, 0x0003FF03,
};

u32 D_09BD6AB0_game_task[8] = {
    0x80020080, 0x02051001, 0x02800010, 0x00020610,
    0x02010500, 0x10020500, 0xFFFF8000, 0x00000003,
};

u32 D_09BD6AD0_game_task[4] = {
    0x05140014, 0x14000201, 0x01030502, 0x0003FF00,
};

u32 D_09BD6AE0_game_task[4] = {
    0x05140014, 0x14000201, 0x0003FF02, 0x00000000,
};

u32 D_09BD6AF0_game_task[10] = {
    0x2C01002C, 0x00510801, 0x06015184, 0x05000002,
    0x05000201, 0x51001002, 0x3F005102, 0x510A8D00,
    0xFF032C02, 0x00000003,
};

u32 D_09BD6B18_game_task[10] = {
    0x2C01002C, 0x00510801, 0x06015184, 0x05000002,
    0x05000201, 0x51001002, 0x3F005102, 0x510A8E00,
    0xFF032C02, 0x00000003,
};

u32 D_09BD6B40_game_task[10] = {
    0x2C01002C, 0x00510801, 0x06015184, 0x05000002,
    0x05000201, 0x51001002, 0x3F005102, 0x510A9100,
    0xFF032C02, 0x00000003,
};

u32 D_09BD6B68_game_task[10] = {
    0x2C01002C, 0x00510801, 0x06015184, 0x05000002,
    0x05000201, 0x51001002, 0x3F005102, 0x510A9200,
    0xFF032C02, 0x00000003,
};

u32 D_09BD6B90_game_task[10] = {
    0x2C01002C, 0x00510801, 0x06015184, 0x05000002,
    0x05000201, 0x51001002, 0x3F005102, 0x510A9500,
    0xFF032C02, 0x00000003,
};

u32 D_09BD6BB8_game_task[10] = {
    0x2C01002C, 0x00510801, 0x06015184, 0x05000002,
    0x05000201, 0x51001002, 0x3F005102, 0x510AD400,
    0xFF032C02, 0x00000003,
};

u32 D_09BD6BE0_game_task[10] = {
    0x2C01002C, 0x00510801, 0x06015184, 0x05000002,
    0x05000201, 0x51001002, 0x3F005102, 0x510ADE00,
    0xFF032C02, 0x00000003,
};

u32 D_09BD6C08_game_task[10] = {
    0x2C01002C, 0x00510801, 0x06015184, 0x05000002,
    0x05000201, 0x51001002, 0x3F005102, 0x510ADF00,
    0xFF032C02, 0x00000003,
};

u32 D_09BD6C30_game_task[4] = {
    0x00170016, 0x001B000F, 0x00000018, 0x00000000,
};

u32 D_09BD6C40_game_task[4] = {
    0x00170016, 0x001B0018, 0x0015000F, 0x00000000,
};

u32 D_09BD6C50_game_task[4] = {
    0xC3500016, 0x000F0016, 0xC351001B, 0x000F0018,
};

u32 D_09BD6C60_game_task[4] = {
    0x00000E19, 0x0EFBFF17, 0x00FBFF02, 0x00000000,
};

u32 D_09BD6C70_game_task[2] = {
    0x01000519, 0x00FBFF00,
};

u32 D_09BD6C78_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BD6C98_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800018,
    0x00100002, 0x0080000F, 0x000000FF, 0x00000000,
};

u32 D_09BD6CB8_game_task[18] = {
    0xFF01000B, 0x2D020BFA, 0x02050051, 0x02050003,
    0x0251000E, 0xFF01000B, 0x2E020BFA, 0x005D2D01,
    0xFF01000B, 0x05020BFA, 0x0B000201, 0xFAFF0100,
    0x0105020B, 0x00220000, 0x14000505, 0x5D022200,
    0x00FAFF02, 0x00000000,
};

u32 D_09BD6D00_game_task[6] = {
    0x2C01002C, 0x00510801, 0x000E0205, 0x032C0251,
    0x0000F8FF, 0x00000000,
};

u32 D_09BD6D18_game_task[4] = {
    0x00030205, 0x00050205, 0x000004FF, 0x00000000,
};

u32 D_09BD6D28_game_task[4] = {
    0x001A0205, 0x001B0205, 0x000004FF, 0x00000000,
};

u32 D_09BD6D38_game_task[4] = {
    0x00000206, 0x00020105, 0x00120205, 0x0000F6FF,
};

void *D_09BD6D48_game_task[4] = {
    D_09BD6050_game_task, D_09BD60D0_game_task, D_09BD6110_game_task, D_09BD6128_game_task,
};

void *D_09BD6D58_game_task[12] = {
    D_09BD6138_game_task, D_09BD6150_game_task, D_09BD6168_game_task, D_09BD6180_game_task,
    D_09BD61C8_game_task, D_09BD6360_game_task, D_09BD64F8_game_task, D_09BD6600_game_task,
    D_09BD6608_game_task, D_09BD6650_game_task, D_09BD6698_game_task, D_09BD66E0_game_task,
};

void *D_09BD6D88_game_task[8] = {
    &D_09BD6930_game_task, &D_09BD6940_game_task, &D_09BD6950_game_task, &D_09BD6958_game_task,
    &D_09BD6978_game_task, &D_09BD6980_game_task, &D_09BD6988_game_task, 0,
};

void *D_09BD6DA8_game_task[2] = {
    &D_09BD6990_game_task, 0,
};

void *D_09BD6DB0_game_task[2] = {
    &D_09BD69C0_game_task, 0,
};

void *D_09BD6DB8_game_task[12] = {
    D_09BD6A38_game_task, D_09BD6AB0_game_task, D_09BD6AD0_game_task, D_09BD6AE0_game_task,
    D_09BD6AF0_game_task, D_09BD6B18_game_task, D_09BD6B40_game_task, D_09BD6B68_game_task,
    D_09BD6B90_game_task, D_09BD6BB8_game_task, D_09BD6BE0_game_task, D_09BD6C08_game_task,
};

void *D_09BD6DE8_game_task[4] = {
    &D_09BD6C30_game_task, &D_09BD6C40_game_task, &D_09BD6C50_game_task, 0,
};

void *D_09BD6DF8_game_task[2] = {
    D_09BD6C60_game_task, D_09BD6C70_game_task,
};

void *D_09BD6E00_game_task[2] = {
    D_09BD6C78_game_task, D_09BD6C98_game_task,
};

void *D_09BD6E08_game_task[2] = {
    &D_09BD6CB8_game_task, 0,
};

void *D_09BD6E10_game_task[2] = {
    &D_09BD6D00_game_task, 0,
};

void *D_09BD6E18_game_task[2] = {
    D_09BD6D18_game_task, D_09BD6D28_game_task,
};

void *D_09BD6E20_game_task[2] = {
    &D_09BD6D38_game_task, 0,
};

void *D_09BD6E28_game_task[2] = {
    0, &D_09BD6710_game_task,
};

void *D_09BD6E30_game_task[8] = {
    0, &D_09BD6718_game_task, &D_09BD6728_game_task, &D_09BD6730_game_task,
    &D_09BD6738_game_task, &D_09BD6748_game_task, &D_09BD6758_game_task, &D_09BD6768_game_task,
};

void *D_09BD6E50_game_task[10] = {
    0, &D_09BD6778_game_task, &D_09BD67A8_game_task, &D_09BD67D8_game_task,
    &D_09BD67F8_game_task, &D_09BD6808_game_task, &D_09BD6818_game_task, &D_09BD6820_game_task,
    &D_09BD6830_game_task, &D_09BD6858_game_task,
};

void *D_09BD6E78_game_task[4] = {
    0, &D_09BD6868_game_task, &D_09BD6920_game_task, &D_09BD6928_game_task,
};

void *D_09BD6E88_game_task[24] = {
    &D_09BD6D48_game_task, &D_09BD6D58_game_task, &D_09BD6D88_game_task, &D_09BD6DA8_game_task,
    &D_09BD6DB0_game_task, &D_09BD6DE8_game_task, &D_09BD6DF8_game_task, &D_09BD6E00_game_task,
    &D_09BD6E08_game_task, &D_09BD6DB8_game_task, 0, &D_09BD6E10_game_task,
    &D_09BD6E18_game_task, &D_09BD6E20_game_task, 0, &D_09BD6E28_game_task,
    &D_09BD6E28_game_task, &D_09BD6E28_game_task, &D_09BD6E28_game_task, &D_09BD6E30_game_task,
    &D_09BD6E50_game_task, &D_09C12328_game_task, &D_09BD6E78_game_task, 0,
};

UnkRec58 D_09BD6EE8_game_task = {
    {
        { 9600.0f, 950.0f, 13500.0f },
        { 12300.0f, 2160.0f, 14400.0f },
        { 7450.0f, 1920.0f, 5800.0f },
        { 6300.0f, 1020.0f, 1120.0f },
        { 7900.0f, 1050.0f, 13900.0f },
        { 10000.0f, 750.0f, 1200.0f },
        { 9400.0f, 650.0f, 9300.0f },
    },
    0x00000000,
};

UnkRec10 D_09BD6F40_game_task = {
    {
        { 4200.0f, 6.0f, 4800.0f },
    },
    0x00000000,
};

UnkRec10 D_09BD6F50_game_task = {
    {
        { 6000.0f, 0.0f, 6000.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BD6F60_game_task[2] = {
    { 10800.0f, 500.0f, 8600.0f },
    { 9500.0f, 500.0f, 8500.0f },
};

UnkRec18_2 D_09BD6F78_game_task = {
    {
        { 9900.0f, 700.0f, 10300.0f },
    },
    { 0x461DD000, 0x00000000, 0x4607F000 },
};

UnkRecC_A D_09BD6F90_game_task[2] = {
    { 9683.0f, 0.0f, 10230.0f },
    { 9000.0f, 0.0f, 10700.0f },
};

UnkRec40 D_09BD6FA8_game_task = {
    {
        { 8010.0f, 0.0f, 8022.0f },
        { 8369.0f, 0.0f, 9144.0f },
        { 9621.0f, 0.0f, 10021.0f },
        { 9506.0f, 0.0f, 11455.0f },
        { 8614.0f, 0.0f, 11541.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BD6FE8_game_task[4] = {
    { 13780.0f, 0.0f, 10600.0f },
    { 13580.0f, 0.0f, 9800.0f },
    { 11600.0f, 0.0f, 8730.0f },
    { 8240.0f, 750.0f, 8700.0f },
};

UnkRec10 D_09BD7018_game_task = {
    {
        { 6000.0f, 0.0f, 6000.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BD7028_game_task[2] = {
    { 9214.9f, 34.9f, 11759.3f },
    { 10671.3f, 0.0f, 10305.4f },
};

UnkRecC_A D_09BD7040_game_task[6] = {
    { 5634.0f, 51.0f, 5078.0f },
    { 5547.0f, 31.0f, 4680.0f },
    { 5547.0f, 31.0f, 4680.0f },
    { 5182.0f, 23.0f, 4956.0f },
    { 7865.0f, -80.0f, 5690.0f },
    { 7976.0f, -81.0f, 6293.0f },
};

UnkRec70 D_09BD7088_game_task = {
    {
        { 5700.0f, 51.0f, 6520.0f },
        { 5300.0f, 31.0f, 6600.0f },
        { 5300.0f, 31.0f, 6600.0f },
        { 5570.0f, 23.0f, 6970.0f },
        { 6104.8f, 10.0f, 6218.8f },
        { 5300.0f, 31.0f, 6600.0f },
        { 5570.0f, 23.0f, 6970.0f },
        { 6350.0f, -80.0f, 4300.0f },
        { 6955.0f, -81.0f, 4200.0f },
    },
    0x00000000,
};

UnkRec8_A D_09BD70F8_game_task[13] = {
    { 0xF, 0x7, &D_09BD6EE8_game_task },
    { 0x10, 0x1, &D_09BD6F40_game_task },
    { 0x14, 0x1, &D_09BD6F50_game_task },
    { 0x15, 0x2, &D_09BD6F60_game_task },
    { 0x16, 0x1, &D_09BD6F78_game_task },
    { 0x18, 0x2, &D_09BD6F90_game_task },
    { 0x19, 0x5, &D_09BD6FA8_game_task },
    { 0x1B, 0x4, &D_09BD6FE8_game_task },
    { 0x1E, 0x1, &D_09BD7018_game_task },
    { 0x2F, 0x2, &D_09BD7028_game_task },
    { 0x94, 0x6, &D_09BD7040_game_task },
    { 0xDD, 0x9, &D_09BD7088_game_task },
    { -1, 0x0, 0 },
};

u32 D_09BD7160_game_task[4] = {
    0x45F6E000, 0x44834000, 0x46593000, 0x00000000,
};

u32 D_09BD7170_game_task[4] = {
    0x461AB000, 0x43FA0000, 0x46034000, 0x00000000,
};

u32 D_09BD7180_game_task[4] = {
    0x461AB000, 0x43960000, 0x45DBF800, 0x00000000,
};

UnkRec8_A D_09BD7190_game_task[4] = {
    { 0xF, 0x1, &D_09BD7160_game_task },
    { 0x15, 0x1, &D_09BD7170_game_task },
    { 0x16, 0x1, &D_09BD7180_game_task },
    { -1, 0x0, 0 },
};

u32 D_09BD71B0_game_task[4] = {
    0x46610000, 0x43480000, 0x461C4000, 0x00000000,
};

u32 D_09BD71C0_game_task[4] = {
    0x461AB000, 0x41B80000, 0x462BE000, 0x00000000,
};

u32 D_09BD71D0_game_task[4] = {
    0x461F6000, 0x42200000, 0x460FC000, 0x00000000,
};

u32 D_09BD71E0_game_task[4] = {
    0x46160000, 0x00000000, 0x46160000, 0x00000000,
};

u32 D_09BD71F0_game_task[4] = {
    0x46241000, 0x00000000, 0x46098000, 0x00000000,
};

u32 D_09BD7200_game_task[4] = {
    0x460E3000, 0x00000000, 0x45802000, 0x00000000,
};

u32 D_09BD7210_game_task[4] = {
    0x4612E000, 0x00000000, 0x465AC000, 0x00000000,
};

UnkRec8_A D_09BD7220_game_task[8] = {
    { 0xF, 0x1, &D_09BD71B0_game_task },
    { 0x14, 0x1, &D_09BD71C0_game_task },
    { 0x15, 0x1, &D_09BD71D0_game_task },
    { 0x17, 0x1, &D_09BD71E0_game_task },
    { 0x18, 0x1, &D_09BD71F0_game_task },
    { 0x1B, 0x1, &D_09BD7200_game_task },
    { 0x1C, 0x1, &D_09BD7210_game_task },
    { -1, 0x0, 0 },
};

u32 D_09BD7260_game_task[4] = {
    0x46480000, 0x43020000, 0x45B86000, 0x00000000,
};

u32 D_09BD7270_game_task[4] = {
    0x45F3C000, 0x41B80000, 0x462F0000, 0x00000000,
};

u32 D_09BD7280_game_task[4] = {
    0x4628C000, 0x42200000, 0x46241000, 0x00000000,
};

u32 D_09BD7290_game_task[4] = {
    0x46241000, 0x00000000, 0x45C4E000, 0x00000000,
};

u32 D_09BD72A0_game_task[4] = {
    0x46241000, 0x00000000, 0x46228000, 0x00000000,
};

u32 D_09BD72B0_game_task[4] = {
    0x43E10000, 0x00000000, 0x454E4000, 0x00000000,
};

u32 D_09BD72C0_game_task[4] = {
    0x462D7000, 0x00000000, 0x4633B000, 0x00000000,
};

UnkRec8_A D_09BD72D0_game_task[8] = {
    { 0xF, 0x1, &D_09BD7260_game_task },
    { 0x14, 0x1, &D_09BD7270_game_task },
    { 0x15, 0x1, &D_09BD7280_game_task },
    { 0x17, 0x1, &D_09BD7290_game_task },
    { 0x18, 0x1, &D_09BD72A0_game_task },
    { 0x1B, 0x1, &D_09BD72B0_game_task },
    { 0x1C, 0x1, &D_09BD72C0_game_task },
    { -1, 0x0, 0 },
};

void *D_09BD7310_game_task[6] = {
    D_09BC93F0_game_task, D_09BD70F8_game_task, D_09BCA960_game_task, D_09BD7190_game_task,
    D_09BD7220_game_task, D_09BD72D0_game_task,
};

u32 D_09BD7328_game_task[20] = {
    0x00800039, 0x10018002, 0x00030005, 0x05100280,
    0x80000400, 0x3900FFFF, 0x04001502, 0x2B000115,
    0x01150181, 0x04819400, 0xC4000115, 0x01150481,
    0x0B81DD00, 0x001B0215, 0x1B030701, 0x00000B01,
    0x010B0107, 0x020B0207, 0x0315021B, 0x000000FF,
};

u32 D_09BD7378_game_task[6] = {
    0x27010027, 0x00050C01, 0x02270001, 0x03270016,
    0x000000FF, 0x00000000,
};

u32 D_09BD7390_game_task[16] = {
    0x2C02002C, 0x000E0901, 0x09815B00, 0x0027010E,
    0x0B012703, 0x01270681, 0x2707810C, 0x08810D01,
    0x02810227, 0x020E0327, 0x0E17012C, 0x815B0000,
    0x81010E0A, 0x2C020E03, 0x2C001602, 0x0000FF03,
};

u32 D_09BD73D0_game_task[2] = {
    0x00FF0116, 0x00000000,
};

u32 D_09BD73D8_game_task[2] = {
    0x0208010F, 0x01FF0100,
};

u32 D_09BD73E0_game_task[2] = {
    0x01FF0016, 0x00000000,
};

u32 D_09BD73E8_game_task[58] = {
    0x54530002, 0x83003500, 0x01830200, 0x80030080,
    0x02820501, 0x16028007, 0x80020282, 0x02820503,
    0x83FF8003, 0x03008002, 0x820E0180, 0x02800802,
    0x0202820C, 0x82060380, 0xFF800702, 0x00800383,
    0x05018004, 0x80070282, 0x02820702, 0x02038002,
    0x80030282, 0x02821204, 0x83FF800A, 0x830135FF,
    0x01830200, 0x80040080, 0x02820501, 0x0F028001,
    0x80020282, 0x02820A03, 0x02048003, 0x80070282,
    0x800283FF, 0x01800500, 0x01028204, 0x820F0280,
    0x03800202, 0x03028204, 0x82070480, 0x05800802,
    0x07028202, 0x0383FF80, 0x80060080, 0x02820301,
    0x07028001, 0x80020282, 0x02820403, 0x0A048003,
    0x80040282, 0x02820705, 0x0106800A, 0x80070282,
    0x35FF83FF, 0x16015402, 0x02025400, 0x02001601,
    0x0001FF02, 0x00000000,
};

u32 D_09BD74D0_game_task[20] = {
    0x54530002, 0x80003500, 0x01800300, 0x05028213,
    0x820C0280, 0x03800302, 0x07028201, 0x0135FF80,
    0x80040080, 0x02820C01, 0x08028005, 0x80030282,
    0x02820203, 0x0A048002, 0x80060282, 0x540235FF,
    0x54001601, 0x16010202, 0xFF020200, 0x00000001,
};

u32 D_09BD7520_game_task[6] = {
    0x27020027, 0x02160101, 0x16020127, 0x16022703,
    0xFF032700, 0x00000001,
};

u32 D_09BD7538_game_task[12] = {
    0x27020027, 0x02060101, 0x01050101, 0x01050005,
    0x0206000B, 0x01050001, 0x01050005, 0x00050007,
    0x01270002, 0x27001602, 0x27001602, 0x0001FF03,
};

u32 D_09BD7568_game_task[18] = {
    0x54530002, 0x02008300, 0x00800183, 0x1A018002,
    0x80070282, 0x02820602, 0x83FF8009, 0x02008002,
    0x82080180, 0x02800702, 0x09028218, 0x0383FF80,
    0x83090282, 0x160154FF, 0x02025400, 0x02001601,
    0x0001FF02, 0x00000000,
};

u32 D_09BD75B0_game_task[26] = {
    0x54530002, 0x02008300, 0x00800183, 0x10018002,
    0x80080282, 0x02821002, 0x83FF800A, 0x02008002,
    0x82060180, 0x02800802, 0x0A02821A, 0x0383FF80,
    0x830A0282, 0x800154FF, 0x01800200, 0x04030510,
    0x10028000, 0x00050305, 0x0254FF80, 0x00800102,
    0x10018002, 0x00040305, 0x05100280, 0x80000503,
    0xFF0202FF, 0x00000001,
};

u32 D_09BD7618_game_task[18] = {
    0x54530002, 0x02008300, 0x00800183, 0x18018002,
    0x800A0282, 0x02820802, 0x83FF8008, 0x02008002,
    0x82140180, 0x02800A02, 0x0902820C, 0x0383FF80,
    0x83090282, 0x160154FF, 0x02025400, 0x02001601,
    0x0001FF02, 0x00000000,
};

u32 D_09BD7660_game_task[28] = {
    0x54530002, 0x02008300, 0x00800183, 0x05018003,
    0x80070282, 0x02821B02, 0x00038002, 0x80030282,
    0x800283FF, 0x01800300, 0x08028212, 0x820A0280,
    0x03800202, 0x07028204, 0x0383FF80, 0x80040080,
    0x02820001, 0x02028007, 0x80020282, 0x02820003,
    0x1E048003, 0x800A0282, 0x54FF83FF, 0x54001601,
    0x16010202, 0xFF020200, 0x00000001, 0x00000000,
};

u32 D_09BD76D0_game_task[22] = {
    0x54530002, 0x80003500, 0x01800400, 0x05028206,
    0x82000280, 0x03800302, 0x07028202, 0x82180480,
    0xFF800602, 0x00800135, 0x00018004, 0x80050282,
    0x02820202, 0x02038003, 0x80020282, 0x02821C04,
    0x35FF8006, 0x16015402, 0x02025400, 0x02001601,
    0x0001FF02, 0x00000000,
};

u32 D_09BD7728_game_task[6] = {
    0x27020027, 0x04160101, 0x16020127, 0x16022705,
    0xFF032700, 0x00000001,
};

u32 D_09BD7740_game_task[2] = {
    0x00060005, 0x000002FF,
};

u32 D_09BD7748_game_task[10] = {
    0x05010513, 0x00010500, 0x07000500, 0x0B000500,
    0x04010500, 0x09010500, 0x09010500, 0x09010500,
    0x09010500, 0x0002FF00,
};

u32 D_09BD7770_game_task[4] = {
    0x05010513, 0x00010500, 0x02030500, 0x0002FF00,
};

u32 D_09BD7780_game_task[4] = {
    0x05010513, 0x08000500, 0x0002FF00, 0x00000000,
};

u32 D_09BD7790_game_task[4] = {
    0x05010513, 0x01010500, 0x02030500, 0x0002FF00,
};

u32 D_09BD77A0_game_task[4] = {
    0x05010513, 0x07000500, 0x01030500, 0x0002FF00,
};

u32 D_09BD77B0_game_task[4] = {
    0x05010513, 0x07000500, 0x03030500, 0x0002FF00,
};

u32 D_09BD77C0_game_task[10] = {
    0x05010513, 0x00010500, 0x07000500, 0x0F000500,
    0x04010500, 0x09010500, 0x09010500, 0x09010500,
    0x09010500, 0x0002FF00,
};

u32 D_09BD77E8_game_task[4] = {
    0x05010513, 0x04030500, 0x0002FF00, 0x00000000,
};

u32 D_09BD77F8_game_task[4] = {
    0x05010513, 0x00010500, 0x0002FF00, 0x00000000,
};

u32 D_09BD7808_game_task[4] = {
    0x05010513, 0x05030500, 0x0002FF00, 0x00000000,
};

u32 D_09BD7818_game_task[4] = {
    0x05010510, 0x06010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BD7828_game_task[4] = {
    0x00020005, 0x00030005, 0x0000FFFF, 0x00000000,
};

u32 D_09BD7838_game_task[2] = {
    0x03020100, 0x01020304,
};

u32 D_09BD7840_game_task[22] = {
    0x00270001, 0x0C012701, 0x00010005, 0x00090227,
    0x00000205, 0x00150209, 0x00011505, 0x15FDFF19,
    0xFF2B0001, 0x000115FD, 0x15FDFF94, 0xFFC40001,
    0x000115FD, 0x15FDFFDD, 0x02000502, 0x02008000,
    0x05080180, 0x80000400, 0x01051802, 0xFF800005,
    0x03270315, 0xFDFF0201,
};

u32 D_09BD7898_game_task[22] = {
    0x01002712, 0x050C0127, 0x27000100, 0x05000902,
    0x09000002, 0x00003402, 0x0D00050C, 0x34023400,
    0x050D0000, 0x34000D00, 0x05001502, 0x19000115,
    0x0115FCFF, 0xFCFF2B00, 0x94000115, 0x0115FCFF,
    0xFCFFC400, 0xDD000115, 0x0215FCFF, 0x000A0005,
    0x03270315, 0x0000FCFF,
};

u32 D_09BD78F0_game_task[8] = {
    0x80030080, 0x00050C01, 0x02800001, 0x0200050A,
    0x0A038000, 0x00040005, 0x0105FF80, 0x03FF000C,
};

u32 D_09BD7910_game_task[4] = {
    0x000A0105, 0x000E0005, 0x000003FF, 0x00000000,
};

u32 D_09BD7920_game_task[14] = {
    0x02010206, 0x00050105, 0x00040005, 0x01010206,
    0x00050105, 0x000B0105, 0x03010206, 0x00050105,
    0x000B0105, 0x00010005, 0x00010206, 0x00050105,
    0x000B0105, 0x000003FF,
};

u32 D_09BD7958_game_task[8] = {
    0x05010206, 0x00050105, 0x000B0105, 0x04010206,
    0x00050105, 0x000B0105, 0x000003FF, 0x00000000,
};

u32 D_09BD7978_game_task[14] = {
    0x04010206, 0x00050105, 0x00040005, 0x01010206,
    0x00050105, 0x000B0105, 0x03010206, 0x00050105,
    0x000B0105, 0x00010005, 0x00010206, 0x00050105,
    0x000B0105, 0x000003FF,
};

u32 D_09BD79B0_game_task[8] = {
    0x08010206, 0x00050105, 0x000B0105, 0x07010206,
    0x00050105, 0x000B0105, 0x000003FF, 0x00000000,
};

u32 D_09BD79D0_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BD79E0_game_task[2] = {
    0x08010519, 0x00FBFF00,
};

u32 D_09BD79E8_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BD7A08_game_task[16] = {
    0x27010027, 0xF8FF0C01, 0x00090227, 0x00000205,
    0x00150209, 0x00011505, 0x15F8FF19, 0xFF2B0001,
    0x000115F8, 0x15F8FF94, 0xFFC40001, 0x000115F8,
    0x15F8FFDD, 0x05000502, 0x27031500, 0x00F8FF03,
};

u32 D_09BD7A48_game_task[32] = {
    0x27010027, 0x01400C01, 0x0227F9FF, 0x02050009,
    0x02090000, 0x15050015, 0xFF190001, 0x000115F9,
    0x15F9FF2B, 0xFF940001, 0x000115F9, 0x15F9FFC4,
    0xFFDD0001, 0x400215F9, 0x00833101, 0x2C018302,
    0x012C0200, 0x2C028109, 0x03811701, 0x0016022C,
    0x0283032C, 0x2C02002C, 0x02810901, 0x8117012C,
    0x16022C03, 0x83032C00, 0x05010503, 0x05000500,
    0x15FF8300, 0xFF032703, 0x000000F9, 0x00000000,
};

void *D_09BD7AC8_game_task[4] = {
    D_09BD7328_game_task, D_09BD7378_game_task, D_09BD7390_game_task, D_09BD73D0_game_task,
};

void *D_09BD7AD8_game_task[12] = {
    D_09BD73D8_game_task, D_09BD73E0_game_task, D_09BD73E8_game_task, D_09BD74D0_game_task,
    D_09BD7520_game_task, D_09BD7538_game_task, D_09BD7568_game_task, D_09BD75B0_game_task,
    D_09BD7618_game_task, D_09BD7660_game_task, D_09BD76D0_game_task, D_09BD7728_game_task,
};

void *D_09BD7B08_game_task[4] = {
    &D_09BD7818_game_task, &D_09BD7828_game_task, &D_09BD7838_game_task, 0,
};

void *D_09BD7B18_game_task[2] = {
    &D_09BD7840_game_task, 0,
};

void *D_09BD7B20_game_task[2] = {
    &D_09BD7898_game_task, 0,
};

void *D_09BD7B28_game_task[6] = {
    D_09BD78F0_game_task, D_09BD7910_game_task, D_09BD7920_game_task, D_09BD7958_game_task,
    D_09BD7978_game_task, D_09BD79B0_game_task,
};

void *D_09BD7B40_game_task[2] = {
    &D_09BD79D0_game_task, 0,
};

void *D_09BD7B48_game_task[2] = {
    &D_09BD79E0_game_task, 0,
};

void *D_09BD7B50_game_task[2] = {
    &D_09BD79E8_game_task, 0,
};

void *D_09BD7B58_game_task[2] = {
    &D_09BD7A08_game_task, 0,
};

void *D_09BD7B60_game_task[2] = {
    &D_09BD7A48_game_task, 0,
};

void *D_09BD7B68_game_task[2] = {
    0, &D_09BD7740_game_task,
};

void *D_09BD7B70_game_task[12] = {
    0, &D_09BD7748_game_task, &D_09BD7770_game_task, &D_09BD7780_game_task,
    &D_09BD7790_game_task, &D_09BD77A0_game_task, &D_09BD77B0_game_task, &D_09BD77C0_game_task,
    &D_09BD77E8_game_task, &D_09BD77F8_game_task, &D_09BD7808_game_task, 0,
};

void *D_09BD7BA0_game_task[18] = {
    &D_09BD7AC8_game_task, &D_09BD7AD8_game_task, &D_09BD7B08_game_task, &D_09BD7B18_game_task,
    &D_09BD7B20_game_task, &D_09BD7B40_game_task, &D_09BD7B48_game_task, &D_09BD7B50_game_task,
    0, &D_09BD7B28_game_task, &D_09BD7B60_game_task, &D_09BD7B58_game_task,
    0, 0, 0, &D_09BD7B68_game_task,
    &D_09BD7B68_game_task, &D_09BD7B70_game_task,
};

u32 D_09BD7BE8_game_task[164] = {
    0x0007036C, 0x00F60008, 0x00AF00AF, 0x00AF009B,
    0x003800AF, 0x00AF00AF, 0x00AF0032, 0x00BD00AF,
    0x012400AF, 0x00AF00C9, 0x00580124, 0x00590059,
    0x005F0023, 0x00E9005E, 0x01240122, 0x005E00B4,
    0x00B60122, 0x01220119, 0x01AB00FE, 0x00CB014A,
    0x01270119, 0x005F00B7, 0x0151005E, 0x01560141,
    0x01AB00EC, 0x03B00124, 0x0147015D, 0x01AB00BA,
    0x00EB005F, 0x0119005F, 0x012200A5, 0x03330121,
    0x014F014C, 0x01580335, 0x00BE0172, 0x01240121,
    0x01F8022D, 0x0162016E, 0x02940168, 0x0214022F,
    0x02D90255, 0x011F011C, 0x02EA02DC, 0x01FE02AB,
    0x019C0251, 0x0184019F, 0x02D20189, 0x02CD02CA,
    0x01D90258, 0x024E01B3, 0x017201ED, 0x020E0273,
    0x023A0211, 0x022202A1, 0x0141013F, 0x00F3017E,
    0x001C011B, 0x01110153, 0x0325010B, 0x022302BE,
    0x010C0233, 0x01820275, 0x029B0169, 0x02080163,
    0x028C0224, 0x01BD0128, 0x01460188, 0x01D20157,
    0x011D0112, 0x010F0178, 0x02370211, 0x018A0190,
    0x020A02C6, 0x02910226, 0x02250209, 0x01860287,
    0x019B0231, 0x01250142, 0x011302AD, 0x032B0120,
    0x021302BC, 0x004300AC, 0x00B80044, 0x00A100A1,
    0x004C00F4, 0x0108004C, 0x001900FA, 0x013B0331,
    0x02FD013B, 0x011F011B, 0x011C02FE, 0x0300011D,
    0x011F011B, 0x011C0301, 0x00AE011D, 0x00A100A1,
    0x008B00F5, 0x03A1008B, 0x00950096, 0x009603A2,
    0x03A50095, 0x005B005B, 0x005B03A6, 0x03A8005B,
    0x005B005B, 0x005C03A9, 0x03AC005C, 0x00910092,
    0x009203AD, 0x02060091, 0x00590059, 0x005703A3,
    0x03A40056, 0x00560057, 0x005B03A7, 0x03AA005B,
    0x005C005C, 0x005903AB, 0x02070059, 0x00500050,
    0x00AF039D, 0x039E00AF, 0x013D013D, 0x0174017D,
    0x01EC010F, 0x01E901E8, 0x017E0374, 0x03750181,
    0x01C301BC, 0x02420376, 0x03770118, 0x01F201EF,
    0x01B00378, 0x037901B3, 0x019C0199, 0x0251037A,
    0x037B0255, 0x0285027D, 0x026F037C, 0x037D011B,
    0x02AA02AE, 0x01E2037E, 0x037F01E4, 0x01D901D6,
    0x01F80380, 0x038101FB, 0x022A0224, 0x03870382,
    0x038301CC, 0x01C50175, 0x01B70384, 0x03850262,
    0x020101E8, 0x03890386, 0x039701CD, 0x0024001F,
    0x00200398, 0x03990025, 0x011C011C, 0x0227039A,
    0x039B0227, 0x02280228, 0x020D039C, 0xFFFF0229,
};

u32 D_09BD7E78_game_task[164] = {
    0x0007036D, 0x00F60008, 0x00C000C0, 0x00C0009B,
    0x003800C0, 0x00C000C0, 0x00C00032, 0x00A500C0,
    0x00DB00C0, 0x00C000AA, 0x005800DB, 0x00590059,
    0x00CC0051, 0x015103B0, 0x00CC03B0, 0x00CB011A,
    0x011900CA, 0x00CA00DB, 0x00C900F8, 0x012100CA,
    0x00C900C8, 0x00CA00E7, 0x00A200C9, 0x00C800C9,
    0x00C800A4, 0x012200C9, 0x00C900CA, 0x03B000DA,
    0x00B603B0, 0x00CC00CB, 0x00CB00C1, 0x015000CC,
    0x00C900CA, 0x00CB0292, 0x033500CC, 0x00DE00CC,
    0x00CC0336, 0x008C00DE, 0x00CC00CA, 0x00DF02F7,
    0x028B00E0, 0x00DE00DF, 0x00CC016C, 0x038A00CB,
    0x03B103B0, 0x00CC028E, 0x02B400D7, 0x00D200CC,
    0x00CC01A5, 0x02C800D7, 0x00D200CC, 0x00CB01C0,
    0x01FD00CC, 0x00CC03B1, 0x00CC0260, 0x015B03B0,
    0x00CB03B0, 0x00D202E8, 0x015303B2, 0x00E000DF,
    0x03B101DD, 0x02FB03B3, 0x00D000CE, 0x00D2025E,
    0x015500D7, 0x00CD00CC, 0x00D302BD, 0x017F00D8,
    0x00DF00CD, 0x00D2029E, 0x018000CD, 0x00E000CE,
    0x00CF027F, 0x01DE03B3, 0x00D803B3, 0x00D00201,
    0x02C603B2, 0x00E100D1, 0x00E1025F, 0x02FC00DE,
    0x00D900E3, 0x004300AC, 0x00B80044, 0x00A100A1,
    0x004C00F4, 0x0108004C, 0x001900FA, 0x013B0331,
    0x02FD013B, 0x00DF00DF, 0x00E002FE, 0x030000E0,
    0x00DF00DF, 0x00E00301, 0x00AE00E0, 0x00A100A1,
    0x008B00F5, 0x03A1008B, 0x00950096, 0x009603A2,
    0x03A50095, 0x005B005B, 0x005B03A6, 0x03A8005B,
    0x005B005B, 0x005C03A9, 0x03AC005C, 0x00910092,
    0x009203AD, 0x02060091, 0x00590059, 0x005703A3,
    0x03A40056, 0x00560057, 0x005B03A7, 0x03AA005B,
    0x005C005C, 0x005903AB, 0x02070059, 0x00500050,
    0x00C0039D, 0x039E00C0, 0x013D013D, 0x03B1017D,
    0x01EC00DC, 0x00D000D2, 0x00C90374, 0x037500C8,
    0x00C900CA, 0x03B00376, 0x037700DB, 0x00CA00CB,
    0x00DB0378, 0x037900CB, 0x00DE00CC, 0x03B0037A,
    0x037B00CC, 0x03B000CC, 0x03B1037C, 0x037D00D2,
    0x00D703B0, 0x00CA037E, 0x037F00C9, 0x00CA00CB,
    0x03B10380, 0x038100C6, 0x03B100CC, 0x03B20382,
    0x038300D2, 0x00DC00CE, 0x00DC0384, 0x038500D7,
    0x00D800D0, 0x00CF0386, 0x039700D3, 0x00BA000F,
    0x00100398, 0x03990011, 0x01D901D9, 0x02A3039A,
    0x039B02A3, 0x02EC02EC, 0x02C3039C, 0xFFFF02C3,
};

u32 D_09BD8108_game_task[164] = {
    0x0007036F, 0x03700008, 0x00080007, 0x03730372,
    0x00F60373, 0x00AF00AF, 0x00AF009B, 0x003800AF,
    0x00AF00AF, 0x00AF0032, 0x00B400AF, 0x001600AF,
    0x00AF01BA, 0x0058000B, 0x00590059, 0x00A40121,
    0x00E700A3, 0x00B500B2, 0x0023017E, 0x0332000B,
    0x011700ED, 0x00BF00F9, 0x011900BB, 0x00340015,
    0x000B00C9, 0x00EA00B5, 0x00DA00FA, 0x004300DB,
    0x00880044, 0x00FB00B1, 0x00A800B9, 0x00B700A5,
    0x00B400B5, 0x00BB008E, 0x03370012, 0x02920294,
    0x029A0334, 0x01510297, 0x002100FE, 0x010200CD,
    0x00D70101, 0x00FE00FC, 0x00BA01F7, 0x01BF002A,
    0x0009000A, 0x00080164, 0x02E20101, 0x00330010,
    0x010101AD, 0x027A009D, 0x0010000F, 0x00300149,
    0x02F8002F, 0x0034000C, 0x02970238, 0x02850292,
    0x001E0018, 0x009E0299, 0x0153009F, 0x010200FF,
    0x003103B3, 0x01FF0117, 0x00360037, 0x029802DD,
    0x02410293, 0x0295029B, 0x00100204, 0x01CE00FF,
    0x000E000D, 0x00250113, 0x010D02EB, 0x000D0117,
    0x00100202, 0x01C60011, 0x00FF0103, 0x001B0305,
    0x02DE0100, 0x029C0296, 0x01000240, 0x0116001F,
    0x0118001D, 0x004300AC, 0x00B80044, 0x00A100A1,
    0x004C00F4, 0x0108004C, 0x001900FA, 0x013B0331,
    0x02FD013B, 0x0019001C, 0x011802FE, 0x0300001A,
    0x0019001C, 0x01180301, 0x00AE001A, 0x00A100A1,
    0x008B00F5, 0x03A1008B, 0x00950096, 0x009603A2,
    0x03A50095, 0x005B005B, 0x005B03A6, 0x03A8005B,
    0x005B005B, 0x005C03A9, 0x03AC005C, 0x00910092,
    0x009203AD, 0x02060091, 0x00590059, 0x005703A3,
    0x03A40056, 0x00560057, 0x005B03A7, 0x03AA005B,
    0x005C005C, 0x005903AB, 0x02070059, 0x00500050,
    0x00AF039D, 0x039E00AF, 0x013D013D, 0x009E017D,
    0x01EC009D, 0x001F0025, 0x00070374, 0x037500A3,
    0x00B100A1, 0x00090376, 0x037700FB, 0x00BB0012,
    0x00330378, 0x03790016, 0x000B001E, 0x000F037A,
    0x037B00BA, 0x00070008, 0x0014037C, 0x037D0013,
    0x00220030, 0x0034037E, 0x037F0015, 0x0021000A,
    0x00310380, 0x0381000D, 0x00100011, 0x001F0382,
    0x0383000C, 0x00A00013, 0x00100384, 0x0385009F,
    0x009D0025, 0x00200386, 0x03970138, 0x00070009,
    0x000A0398, 0x03990008, 0x00D700D7, 0x0273039A,
    0x039B0273, 0x02E402E4, 0x0278039C, 0xFFFF0278,
};

u32 D_09BD8398_game_task[164] = {
    0x0007036C, 0x036E0008, 0x00080007, 0x00AF00F6,
    0x009B00AF, 0x00AF00AF, 0x00AF0038, 0x003200AF,
    0x00AF00AF, 0x00AF00A6, 0x00B30124, 0x005E00AF,
    0x00590058, 0x00E60059, 0x005E005F, 0x011900E7,
    0x004B0122, 0x005F005E, 0x012700FD, 0x029001AB,
    0x0122010E, 0x01AB00F7, 0x00E80124, 0x005F0126,
    0x005E00BB, 0x00A90122, 0x01240121, 0x011A03B0,
    0x00B7014A, 0x01270119, 0x0141008D, 0x00EF005E,
    0x01D400C6, 0x011B03B2, 0x0101001C, 0x01410156,
    0x014C0336, 0x0337014F, 0x016A0161, 0x015401EE,
    0x01DF015D, 0x01D60168, 0x01E201A1, 0x014401E4,
    0x014501A9, 0x02940143, 0x01FB029A, 0x01D90191,
    0x01B001B5, 0x02F101EF, 0x026F02F2, 0x02B502B3,
    0x01400203, 0x015F0148, 0x02420194, 0x02830297,
    0x029D029F, 0x024B02DF, 0x0153025A, 0x010E0114,
    0x017101E0, 0x015E01E3, 0x0170014B, 0x01AA018C,
    0x023B0167, 0x01710192, 0x02E501D0, 0x02B800D3,
    0x012C02ED, 0x01E601A2, 0x026701E7, 0x026A0264,
    0x01D801EB, 0x018601D5, 0x018D0183, 0x01F1027C,
    0x01B901F5, 0x01C501C4, 0x02CF02F6, 0x02BF02DB,
    0x022C0210, 0x004300AC, 0x00B80044, 0x00A100A1,
    0x004C00F4, 0x0108004C, 0x001900FA, 0x013B0331,
    0x02FD013B, 0x011F011B, 0x011C02FE, 0x0300011D,
    0x011F011B, 0x011C0301, 0x00AE011D, 0x00A100A1,
    0x008B00F5, 0x03A1008B, 0x00950096, 0x009603A2,
    0x03A50095, 0x005B005B, 0x005B03A6, 0x03A8005B,
    0x005B005B, 0x005C03A9, 0x03AC005C, 0x00910092,
    0x009203AD, 0x02060091, 0x00590059, 0x005703A3,
    0x03A40056, 0x00560057, 0x005B03A7, 0x03AA005B,
    0x005C005C, 0x005903AB, 0x02070059, 0x00500050,
    0x00AF039D, 0x039E00AF, 0x013D013D, 0x0174017D,
    0x01EC010F, 0x01E901E8, 0x017E0374, 0x03750181,
    0x01C301BC, 0x02420376, 0x03770118, 0x01F201EF,
    0x01B00378, 0x037901B3, 0x019C0199, 0x0251037A,
    0x037B0255, 0x0285027D, 0x026F037C, 0x037D011B,
    0x02AA02AE, 0x01E2037E, 0x037F01E4, 0x01D901D6,
    0x01F80380, 0x038101FB, 0x022A0224, 0x03870382,
    0x038301CC, 0x01F50175, 0x01B70384, 0x03850262,
    0x020101E8, 0x03890386, 0x039701CD, 0x0030000D,
    0x000E0398, 0x03990031, 0x01BF01BF, 0x020B039A,
    0x039B020B, 0x020C020C, 0x02B9039C, 0xFFFF02B9,
};

u32 D_09BD8628_game_task[164] = {
    0x0007036E, 0x036F0008, 0x00080007, 0x03730372,
    0x00F60373, 0x00AD00AD, 0x00AD009B, 0x003800AD,
    0x00AD00AD, 0x00AD0032, 0x00A700AD, 0x001600AD,
    0x00AD0124, 0x005800AB, 0x00590059, 0x004300DB,
    0x01190044, 0x00330016, 0x00B7003A, 0x00C60022,
    0x01010037, 0x00FE00F0, 0x03B1008E, 0x00FD00FC,
    0x0017008B, 0x00D200FE, 0x009D009F, 0x02940334,
    0x03330292, 0x0297029A, 0x00B500C1, 0x02D400B4,
    0x0009000A, 0x010202B0, 0x0159001E, 0x0023002A,
    0x0011025D, 0x02D600BA, 0x00BB0014, 0x00B601C3,
    0x028600AA, 0x0117000D, 0x0031018B, 0x01730030,
    0x009E00A0, 0x000C02FA, 0x02790034, 0x001F0020,
    0x002502F4, 0x01A70024, 0x000B00B6, 0x00FF00CE,
    0x00D80102, 0x00250020, 0x001800F3, 0x01530021,
    0x010200FF, 0x00EE013F, 0x018700ED, 0x00B6000F,
    0x00130252, 0x01CA0033, 0x02980293, 0x0018015A,
    0x02C50017, 0x029B0295, 0x0010023F, 0x01C100FF,
    0x00080012, 0x001F02A5, 0x02470025, 0x00210118,
    0x0296024F, 0x02FF029C, 0x001B001F, 0x001000D1,
    0x00CF0011, 0x01170031, 0x01170152, 0x02D5000D,
    0x000E000D, 0x004300AC, 0x00B80044, 0x00A100A1,
    0x004C00F4, 0x0108004C, 0x001900FA, 0x013B0331,
    0x02FD013B, 0x0019001C, 0x011802FE, 0x0300001A,
    0x0019001C, 0x01180301, 0x00AE001A, 0x00A100A1,
    0x008B00F5, 0x03A1008B, 0x00950096, 0x009603A2,
    0x03A50095, 0x005B005B, 0x005B03A6, 0x03A8005B,
    0x005B005B, 0x005C03A9, 0x03AC005C, 0x00910092,
    0x009203AD, 0x02060091, 0x00590059, 0x005703A3,
    0x03A40056, 0x00560057, 0x005B03A7, 0x03AA005B,
    0x005C005C, 0x005903AB, 0x02070059, 0x00500050,
    0x00AD039D, 0x039E00AD, 0x013D013D, 0x009E017D,
    0x01EC009D, 0x001F0025, 0x00070374, 0x037500A3,
    0x00B100A1, 0x00090376, 0x037700FB, 0x00BB0012,
    0x00330378, 0x03790016, 0x000B001E, 0x000F037A,
    0x037B00BA, 0x00070008, 0x0014037C, 0x037D0013,
    0x00220030, 0x0034037E, 0x037F0015, 0x0021000A,
    0x00310380, 0x0381000D, 0x00100011, 0x001F0382,
    0x0383000C, 0x00A00013, 0x00100384, 0x0385009F,
    0x009D0025, 0x00200386, 0x03970138, 0x00BB0012,
    0x00130398, 0x03990014, 0x01AD01AD, 0x0245039A,
    0x039B0245, 0x02D802D8, 0x0254039C, 0xFFFF0254,
};

u32 D_09BD88B8_game_task[164] = {
    0x00AF00F6, 0x009B00AF, 0x00AF00AF, 0x00AF0038,
    0x003200AF, 0x00AF00AF, 0x00AF00A8, 0x01BA0016,
    0x004900AF, 0x00590058, 0x00C90059, 0x00C300C8,
    0x00B300E7, 0x017200B5, 0x000B0023, 0x00ED0122,
    0x014700EA, 0x00BB00BF, 0x00160119, 0x00CA0033,
    0x00B400B5, 0x00FA00FD, 0x00CC00DA, 0x00A100FE,
    0x00B1008A, 0x00B200FB, 0x00A500B9, 0x00B500C1,
    0x00F000B4, 0x001200BB, 0x02940335, 0x03340292,
    0x0297029A, 0x00A10290, 0x00CD0021, 0x001800A1,
    0x00FC00C6, 0x00EC00FE, 0x002A00BA, 0x00A10143,
    0x02E500FB, 0x0033000F, 0x010101AD, 0x0286009D,
    0x0010000F, 0x0030016C, 0x02D2002F, 0x0034000C,
    0x02970150, 0x026F0292, 0x001E00DA, 0x00A10162,
    0x01C300FA, 0x01010008, 0x00A1011C, 0x01150009,
    0x001C001A, 0x00190215, 0x010C0014, 0x01030102,
    0x003100D8, 0x01F30117, 0x00360037, 0x0298023F,
    0x02EB0293, 0x0295029B, 0x001C0246, 0x02B20103,
    0x000E000D, 0x01170266, 0x01F60010, 0x00140013,
    0x001F0302, 0x0216001B, 0x00210221, 0x02960304,
    0x00D9029C, 0x000D0117, 0x010402AD, 0x02E30100,
    0x000E000D, 0x004300AC, 0x00B80044, 0x00A100A1,
    0x004C00F4, 0x0108004C, 0x001900FA, 0x013B0331,
    0x02FD013B, 0x00190024, 0x011802FE, 0x0300001A,
    0x00190024, 0x01180301, 0x00AE001A, 0x00A100A1,
    0x008B00F5, 0x03A1008B, 0x00950096, 0x009603A2,
    0x03A50095, 0x005B005B, 0x005B03A6, 0x03A8005B,
    0x005B005B, 0x005C03A9, 0x03AC005C, 0x00910092,
    0x009203AD, 0x02060091, 0x00590059, 0x005703A3,
    0x03A40056, 0x00560057, 0x005B03A7, 0x03AA005B,
    0x005C005C, 0x005903AB, 0x02070059, 0x00500050,
    0x00AF039D, 0x039E00AF, 0x013D013D, 0x009E017D,
    0x01EC009D, 0x001F0025, 0x00070374, 0x037500A3,
    0x00B100A1, 0x00090376, 0x037700FB, 0x00BB0012,
    0x00330378, 0x03790016, 0x000B001E, 0x000F037A,
    0x037B00BA, 0x00070008, 0x0014037C, 0x037D0013,
    0x00220030, 0x0034037E, 0x037F0015, 0x0021000A,
    0x00310380, 0x0381000D, 0x00100011, 0x001F0382,
    0x0383000C, 0x00A00013, 0x00100384, 0x0385009F,
    0x009D0025, 0x00200386, 0x03970138, 0x00540056,
    0x00570398, 0x03990055, 0x01F201F2, 0x027B039A,
    0x039B027B, 0x02740274, 0x0263039C, 0xFFFF0263,
};

u32 D_09BD8B48_game_task[164] = {
    0x00070370, 0x00F60008, 0x00AF00AF, 0x00AF009B,
    0x003800AF, 0x00AF00AF, 0x00AF0032, 0x00B400AF,
    0x001600AF, 0x00AF00A3, 0x0058000B, 0x00590059,
    0x00CB010A, 0x015103B0, 0x03B000CB, 0x00CB0132,
    0x00FE00CA, 0x00CA00DB, 0x00C9008F, 0x012600CA,
    0x00CB00CA, 0x00CA00F0, 0x00A800C9, 0x00C800C9,
    0x00C800AB, 0x012B00C9, 0x00C900CA, 0x03B000C1,
    0x00B503B0, 0x00CC00CB, 0x00CB00B7, 0x010100CC,
    0x00CB00CA, 0x00CB0297, 0x033300CC, 0x00DE00CC,
    0x00CC0336, 0x014C00DE, 0x00CC00CA, 0x00DF02DC,
    0x027900E0, 0x00DE00DF, 0x00CC0143, 0x033200CB,
    0x03B103B0, 0x00CB0275, 0x02BA00D7, 0x00D200CC,
    0x00CB02A3, 0x02C700D7, 0x00D200CB, 0x00CB01B5,
    0x01F200CC, 0x03B100CC, 0x00CC0258, 0x017303B0,
    0x00CB03B0, 0x03B102DF, 0x00EE03B2, 0x00E000DF,
    0x03B2019D, 0x02DD03B3, 0x00D003B3, 0x00D2025B,
    0x016F00D7, 0x00CD00CB, 0x00D702C5, 0x018C00D8,
    0x00DF00DE, 0x00D002F3, 0x011E03B3, 0x03B200CD,
    0x00CE0195, 0x027100D8, 0x00DE00E0, 0x03B3024A,
    0x01EB00D8, 0x00E000E1, 0x00CF0240, 0x02E7012C,
    0x00D900D3, 0x004300AC, 0x00B80044, 0x00A100A1,
    0x004C00F4, 0x0108004C, 0x001900FA, 0x013B0331,
    0x02FD013B, 0x00DF00DF, 0x00E002FE, 0x030000E0,
    0x00DF00DF, 0x00E00301, 0x00AE00E0, 0x00A100A1,
    0x008B00F5, 0x03A1008B, 0x00950096, 0x009603A2,
    0x03A50095, 0x005B005B, 0x005B03A6, 0x03A8005B,
    0x005B005B, 0x005C03A9, 0x03AC005C, 0x00910092,
    0x009203AD, 0x02060091, 0x00590059, 0x005703A3,
    0x03A40056, 0x00560057, 0x005B03A7, 0x03AA005B,
    0x005C005C, 0x005903AB, 0x02070059, 0x00500050,
    0x00AF039D, 0x039E00AF, 0x013D013D, 0x03B1017D,
    0x01EC00DC, 0x00D000D2, 0x00C90374, 0x037500C8,
    0x00C900CA, 0x03B00376, 0x037700DB, 0x00CA00CB,
    0x00DB0378, 0x037900CB, 0x00DE00CC, 0x03B0037A,
    0x037B00CC, 0x03B000CC, 0x03B1037C, 0x037D00D2,
    0x00D703B0, 0x00CA037E, 0x037F00C9, 0x00CA00CB,
    0x03B10380, 0x038100C6, 0x03B100CC, 0x03B20382,
    0x038300D2, 0x00DC00CE, 0x00DC0384, 0x038500D7,
    0x00D800D0, 0x00CF0386, 0x039700D3, 0x009E009D,
    0x00A00398, 0x0399009F, 0x01FD01FD, 0x0194039A,
    0x039B0194, 0x02B802B8, 0x0272039C, 0xFFFF0272,
};

u16 D_09BD8DD8_game_task[36] = {
    0x000A, 0x005E, 0x000A, 0x0007, 0x000A, 0x00C2, 0x000A, 0x00C3,
    0x000A, 0x00AF, 0x0008, 0x00ED, 0x0008, 0x005D, 0x0008, 0x00E5,
    0x0008, 0x0018, 0x0006, 0x0126, 0x0006, 0x0008, 0x0001, 0x004F,
    0x0001, 0x001F, 0x0001, 0x00CC, 0x0001, 0x0092, 0x0001, 0x0096,
    0x0001, 0x00DF, 0xFFFF, 0x0000,
};

s32 D_09BD8E20_game_task[4] = {
    5, 6, 14, 0,
};

UnkRec40 D_09BD8E30_game_task = {
    {
        { 11794.3f, 99.4f, 18410.2f },
        { 12072.6f, 29.4f, 18696.9f },
        { 11994.9f, 0.0f, 19042.3f },
        { 12455.8f, 0.0f, 19199.5f },
        { 12130.2f, 0.0f, 19756.7f },
    },
    0x00000000,
};

UnkRec40 D_09BD8E70_game_task = {
    {
        { 12136.3f, 37.7f, 18010.1f },
        { 12331.9f, 48.4f, 18424.7f },
        { 11915.5f, 33.0f, 18741.0f },
        { 12157.3f, 8.9f, 19238.7f },
        { 11778.9f, 22.5f, 19604.6f },
    },
    0x00000000,
};

UnkRec8_A D_09BD8EB0_game_task[3] = {
    { 0xD4, 0x5, &D_09BD8E30_game_task },
    { 0xDE, 0x5, &D_09BD8E70_game_task },
    { -1, 0x0, 0 },
};

UnkRec8_A D_09BD8EC8_game_task[1] = {
    { -1, 0x0, 0 },
};

UnkRec8_A D_09BD8ED0_game_task[1] = {
    { -1, 0x0, 0 },
};

UnkRec8_A D_09BD8ED8_game_task[1] = {
    { -1, 0x0, 0 },
};

void *D_09BD8EE0_game_task[8] = {
    &D_09BC93F0_game_task, &D_09BD8EB0_game_task, &D_09BCA960_game_task, &D_09BD8EC8_game_task,
    &D_09BD8ED0_game_task, &D_09BD8ED8_game_task, (void *)0x09BCC380, 0,
};

UnkRecC_A D_09BD8F00_game_task[30] = {
    { 0.0f, 0.0f, 0.0f },
    { 10580.0f, 0.0f, 8380.0f },
    { 12858.0f, 0.0f, 7248.0f },
    { 15113.0f, 0.0f, 7654.0f },
    { 13900.0f, 0.0f, 9800.0f },
    { 10000.0f, 0.0f, 10000.0f },
    { 12100.0f, 0.0f, 9000.0f },
    { 14100.0f, 0.0f, 9200.0f },
    { 12000.0f, 0.0f, 8400.0f },
    { 14100.0f, 0.0f, 8600.0f },
    { 11300.0f, 0.0f, 7400.0f },
    { 13500.0f, 0.0f, 6800.0f },
    { 11500.0f, 0.0f, 8000.0f },
    { 14000.0f, 0.0f, 7200.0f },
    { 10400.0f, 0.0f, 11000.0f },
    { 10160.0f, 0.0f, 11500.0f },
    { 7525.0f, 0.0f, 9845.0f },
    { 8000.0f, 0.0f, 7000.0f },
    { 8000.0f, 0.0f, 6800.0f },
    { 8260.0f, 0.0f, 7000.0f },
    { 7850.0f, 0.0f, 6550.0f },
    { 7088.0f, 0.0f, 9622.0f },
    { 4805.0f, 0.18f, 5166.0f },
    { 3900.0f, 0.18f, 5791.0f },
    { 18000.0f, -890.0f, 7570.0f },
    { 17500.0f, -890.0f, 9000.0f },
    { 13300.0f, -890.0f, 9500.0f },
    { 16200.0f, -800.0f, 7700.0f },
    { 16570.0f, -890.0f, 6800.0f },
    { 18200.0f, -890.0f, 7492.0f },
};

f32 D_09BD9068_game_task[12] = {
    1.0f, 1.0f, 0.5f, 0.8f,
    1.0f, 1.0f, 1.0f, 1.0f,
    1.0f, 1.0f, 1.0f, 0.0f,
};

f32 D_09BD9098_game_task[12] = {
    1.1f, 1.1f, 0.8f, 0.8f,
    1.1f, 1.1f, 1.1f, 1.1f,
    1.1f, 1.1f, 1.1f, 0.0f,
};

u32 D_09BD90C8_game_task[8] = {
    0x42280000, 0x432A0000, 0x00000000, 0x15554000,
    0x0000000B, 0x00000016, 0x00000015, 0x00000000,
};

u32 D_09BD90E8_game_task[32] = {
    0x42CC0000, 0x00000000, 0x00000000, 0x442AB333,
    0x42D00000, 0x00000000, 0x00000000, 0x442AF148,
    0x42D40000, 0x00000000, 0x430CA3D7, 0x442B7852,
    0x42D80000, 0x00000000, 0x42A228F6, 0x442BFAE1,
    0x42DC0000, 0x00000000, 0x40A0F5C3, 0x442C2D71,
    0x42E00000, 0x00000000, 0xBF2B851F, 0x442C3852,
    0x430C0000, 0x00000000, 0x3EA3D70A, 0x442C41EC,
    0xBF800000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BD9168_game_task[24] = {
    0x42CC0000, 0x00000000, 0x00000000, 0x42D00000,
    0x00000000, 0x00000000, 0x42D40000, 0x1B971F2B,
    0x00001F84, 0x42D80000, 0x4D50344D, 0x000034E4,
    0x42DC0000, 0x75CA1F55, 0x00001FB0, 0x42E00000,
    0x8BFF0000, 0x00000000, 0x430C0000, 0x8BFF0000,
    0x00000000, 0xBF800000, 0x00000000, 0x00000000,
};

u32 D_09BD91C8_game_task[36] = {
    0x42CC0000, 0x00000000, 0x00000000, 0x00000000,
    0x42D00000, 0x00000000, 0x00000000, 0x00000000,
    0x42D40000, 0x00000000, 0x42106666, 0x4053D70A,
    0x42D80000, 0x00000000, 0x4268AE14, 0x40B66666,
    0x42DC0000, 0x00000000, 0x41FA8F5C, 0x40C4CCCD,
    0x42E00000, 0x00000000, 0xC1187AE1, 0x40C851EC,
    0x42E40000, 0x00000000, 0x00000000, 0x40CB851F,
    0x430C0000, 0x00000000, 0x00000000, 0x40CD70A4,
    0xBF800000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BD9258_game_task[24] = {
    0x42CC0000, 0x00000000, 0x00000000, 0x42D00000,
    0x00000000, 0x00000000, 0x42D40000, 0xFA8F0194,
    0x0000F9A0, 0x42D80000, 0xF2A30405, 0x0000EFE8,
    0x42DC0000, 0xEE50066E, 0x0000ECF8, 0x42E20000,
    0xEC6F0777, 0x0000EC75, 0x430C0000, 0xEC6F0779,
    0x0000EC6F, 0xBF800000, 0x00000000, 0x00000000,
};

u32 D_09BD92B8_game_task[24] = {
    0x42200000, 0x00000000, 0x00000000, 0x00000000,
    0x42280000, 0xC1E347AE, 0x00000000, 0x3DCCCCCD,
    0x42300000, 0xC268AE14, 0x00000000, 0x3E4CCCCD,
    0x42380000, 0xC29247AE, 0x00000000, 0x3E851EB8,
    0x42440000, 0xC2A03D71, 0x00000000, 0x3F35C28F,
    0xBF800000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BD9318_game_task[18] = {
    0x42200000, 0x00000000, 0x00000000, 0x42280000,
    0xFEF00000, 0x00000000, 0x42300000, 0xFD010000,
    0x00000000, 0x42380000, 0xFA680000, 0x00000000,
    0x42440000, 0xF5B50000, 0x00000000, 0xBF800000,
    0x00000000, 0x00000000,
};

u32 D_09BD9360_game_task[56] = {
    0x42680000, 0x00000000, 0x00000000, 0x00000000,
    0x42700000, 0xC23D47AE, 0x41230A3D, 0xC1AAF5C3,
    0x42780000, 0xC31C47AE, 0x420BC28F, 0xC293051F,
    0x42800000, 0xC3895852, 0x42801EB8, 0xC303A3D7,
    0x42840000, 0xC3B083D7, 0x42BA570A, 0xC337570A,
    0x42880000, 0xC3B470A4, 0x42E68F5C, 0xC35C0000,
    0x428C0000, 0xC3A33C29, 0x43096666, 0xC37A51EC,
    0x42900000, 0xC38EECCD, 0x4322EE14, 0xC3878148,
    0x42940000, 0xC3753AE1, 0x435C6B85, 0xC384D5C3,
    0x42980000, 0xC34F451F, 0x437A87AE, 0xC3809D71,
    0x429C0000, 0xC33E68F6, 0x435AA8F6, 0xC3851D71,
    0x42A00000, 0xC332EE14, 0x432E35C3, 0xC38BBEB8,
    0x42A40000, 0xC3288F5C, 0x42F2BD71, 0xC3926148,
    0xBF800000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BD9440_game_task[36] = {
    0x42680000, 0x00000000, 0x00000000, 0x42700000,
    0x031C0358, 0x00000361, 0x42800000, 0x11F51340,
    0x00001366, 0x42840000, 0x170A19F3, 0x000018AF,
    0x42880000, 0x17B21BB4, 0x000018AB, 0x428C0000,
    0x15741B12, 0x0000155B, 0x42900000, 0x12831A95,
    0x00001182, 0x42940000, 0x0D6D1C22, 0x00000DA7,
    0x42980000, 0x08731C06, 0x00000A00, 0x429E0000,
    0x04F81420, 0x0000063E, 0x42A40000, 0x02600A33,
    0x000002F7, 0xBF800000, 0x00000000, 0x00000000,
};

void *D_09BD94D0_game_task[6] = {
    &D_09BD90E8_game_task, &D_09BD91C8_game_task, &D_09BD92B8_game_task, &D_09BD9360_game_task,
    0, 0,
};

void *D_09BD94E8_game_task[6] = {
    &D_09BD9168_game_task, &D_09BD9258_game_task, &D_09BD9318_game_task, &D_09BD9440_game_task,
    0, 0,
};

u32 D_09BD9500_game_task[26] = {
    0x00790039, 0x01790201, 0x02798401, 0x80020080,
    0x01051001, 0x02800002, 0x03010510, 0x79FF8000,
    0x3900FF03, 0x03007002, 0x1B0C0170, 0x03070100,
    0x0107011B, 0x0170021B, 0x00000B19, 0x010B0107,
    0x020B0207, 0x1B460170, 0x01160100, 0x0079011B,
    0x01790101, 0x79010700, 0x79038102, 0x70021B03,
    0x70010702, 0x0000FF03,
};

u32 D_09BD9568_game_task[10] = {
    0x2C01002C, 0x00160C01, 0x0015022C, 0x00011502,
    0x150281D4, 0x81DE0001, 0x16021502, 0x2C031505,
    0x0000FF03, 0x00000000,
};

u32 D_09BD9590_game_task[2] = {
    0x00FF0181, 0x00000000,
};

u32 D_09BD9598_game_task[6] = {
    0x27020027, 0x00810001, 0x81040127, 0x16022700,
    0xFF032701, 0x00000000,
};

u32 D_09BD95B0_game_task[10] = {
    0x13530002, 0x83020083, 0x01008201, 0x00820283,
    0x16038301, 0x16FF8301, 0x16010201, 0xFF020201,
    0x00000001, 0x00000000,
};

u32 D_09BD95D8_game_task[18] = {
    0x13530002, 0x0300834D, 0x00800183, 0x1E018002,
    0x80010182, 0x01820202, 0x83FF8004, 0x02008002,
    0x82100180, 0x02800101, 0x02018210, 0x0383FF80,
    0x83030182, 0x05018204, 0x0102FF83, 0x02020516,
    0x000001FF, 0x00000000,
};

u32 D_09BD9620_game_task[18] = {
    0x27050027, 0x02060001, 0x01270001, 0x01020601,
    0x02012701, 0x02010206, 0x06030127, 0x27030102,
    0x02060401, 0x03270401, 0x00080105, 0x05050022,
    0x22000205, 0x1E004201, 0x00040105, 0x02220242,
    0x000001FF, 0x00000000,
};

u32 D_09BD9668_game_task[20] = {
    0x13530002, 0x0200834D, 0x00800183, 0x1E018002,
    0x80010382, 0x03820202, 0x83FF8003, 0x02008002,
    0x821E0180, 0x02800103, 0x03038202, 0x0383FF80,
    0x80020080, 0x03821001, 0x10028002, 0x80040382,
    0x02FF83FF, 0x02011601, 0x0001FF02, 0x00000000,
};

u32 D_09BD96B8_game_task[6] = {
    0x00424D13, 0x0203051E, 0x0B000500, 0x05014200,
    0x42000103, 0x0002FF02,
};

u32 D_09BD96D0_game_task[4] = {
    0x03054D13, 0x00050002, 0x02FF000B, 0x00000000,
};

u32 D_09BD96E0_game_task[4] = {
    0x00054D13, 0x0305000A, 0x00050000, 0x02FF000B,
};

u32 D_09BD96F0_game_task[20] = {
    0x00344D13, 0x03160A00, 0x023402FF, 0x0D000034,
    0x02FF0316, 0x00340234, 0x03160601, 0x023402FF,
    0x07010034, 0x02FF0316, 0x00340234, 0x03160203,
    0x023402FF, 0x051E0042, 0x05000203, 0x42000B00,
    0x01030501, 0xFF024200, 0x00000002, 0x00000000,
};

u32 D_09BD9740_game_task[2] = {
    0x02164D13, 0x02FF0316,
};

u32 D_09BD9748_game_task[16] = {
    0x0A000034, 0x000B0005, 0x00340234, 0x00050D00,
    0x0234000B, 0x06010034, 0x000B0005, 0x00340234,
    0x00050701, 0x0234000B, 0x02030034, 0x000B0005,
    0x4D130234, 0x00050105, 0x00030305, 0x000002FF,
};

u32 D_09BD9788_game_task[16] = {
    0x0A000034, 0x000B0005, 0x00340234, 0x00050D00,
    0x0234000B, 0x06010034, 0x000B0005, 0x00340234,
    0x00050701, 0x0234000B, 0x02030034, 0x000B0005,
    0x4D130234, 0x00040305, 0x000002FF, 0x00000000,
};

u32 D_09BD97C8_game_task[16] = {
    0x0A000034, 0x000B0005, 0x00340234, 0x00050D00,
    0x0234000B, 0x06010034, 0x000B0005, 0x00340234,
    0x00050701, 0x0234000B, 0x02030034, 0x000B0005,
    0x4D130234, 0x00080105, 0x000002FF, 0x00000000,
};

u32 D_09BD9808_game_task[6] = {
    0x00424D13, 0x0A01050A, 0x05024200, 0xFF000103,
    0x00000002, 0x00000000,
};

u32 D_09BD9820_game_task[6] = {
    0x00424D13, 0x0A010532, 0x05024200, 0xFF000501,
    0x00000002, 0x00000000,
};

u32 D_09BD9838_game_task[2] = {
    0x00040305, 0x000002FF,
};

u32 D_09BD9840_game_task[6] = {
    0x00424D13, 0x0A010514, 0x05024200, 0x05000501,
    0xFF000303, 0x00000002,
};

u32 D_09BD9858_game_task[2] = {
    0x00010510, 0x00FEFF00,
};

u32 D_09BD9860_game_task[2] = {
    0x00010510, 0x00FEFF00,
};

u32 D_09BD9868_game_task[2] = {
    0x00050005, 0x0000FFFF,
};

u32 D_09BD9870_game_task[4] = {
    0x002C0001, 0x19012C01, 0x01032C84, 0x00FDFF02,
};

u32 D_09BD9880_game_task[24] = {
    0x00003412, 0x09000508, 0x34023400, 0x05090000,
    0x34000900, 0x01002C02, 0x3419012C, 0x050A0000,
    0xFF000A00, 0x340234FC, 0x050B0000, 0xFF000B00,
    0x340234FC, 0x050D0000, 0xFF000D00, 0x800234FC,
    0x01800200, 0x0D000510, 0x10028000, 0x053C0042,
    0x42000401, 0x04030502, 0x2CFF8000, 0x00FCFF03,
};

u32 D_09BD98E0_game_task[6] = {
    0x00000105, 0x00050005, 0x00060005, 0x00000105,
    0x00070005, 0x000003FF,
};

u32 D_09BD98F8_game_task[12] = {
    0x00030079, 0x3F010179, 0x0505FFFF, 0x79000C00,
    0xFF3F0201, 0x00050AFF, 0x0179000C, 0x6F003F03,
    0x0C000505, 0x07027900, 0xFF037901, 0x00000003,
};

u32 D_09BD9928_game_task[14] = {
    0x0A000034, 0x3403FF84, 0x00003402, 0x03FF840D,
    0x00340234, 0xFF840601, 0x34023403, 0x84070100,
    0x023403FF, 0x02030034, 0x3403FF84, 0x0A000502,
    0x0003FF00, 0x00000000,
};

u32 D_09BD9960_game_task[6] = {
    0x05A00042, 0x42000003, 0x07010501, 0x05024200,
    0xFF000003, 0x00000003,
};

u32 D_09BD9978_game_task[4] = {
    0x84780042, 0x01050142, 0x02420007, 0x000003FF,
};

u32 D_09BD9988_game_task[20] = {
    0x00340040, 0x00050A00, 0x0234000B, 0x0D000034,
    0x000B0005, 0x00340234, 0x00050601, 0x0234000B,
    0x07010034, 0x000B0005, 0x00340234, 0x00050203,
    0x0234000B, 0x00000105, 0x00050005, 0x00060005,
    0x00000105, 0x00070005, 0x000003FF, 0x00000000,
};

u32 D_09BD99D8_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BD99E8_game_task[2] = {
    0x00010519, 0x00FBFF00,
};

u32 D_09BD99F0_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BD9A10_game_task[4] = {
    0x053C0042, 0x42000401, 0x05010502, 0x0005FF00,
};

u32 D_09BD9A20_game_task[2] = {
    0x000C0005, 0x000005FF,
};

u32 D_09BD9A28_game_task[4] = {
    0x01002C31, 0x4019012C, 0x2C031601, 0x00F9FF03,
};

void *D_09BD9A38_game_task[4] = {
    D_09BD9500_game_task, D_09BD9568_game_task, D_09BD9590_game_task, D_09BD9598_game_task,
};

void *D_09BD9A48_game_task[4] = {
    D_09BD95B0_game_task, D_09BD95D8_game_task, D_09BD9620_game_task, D_09BD9668_game_task,
};

void *D_09BD9A58_game_task[4] = {
    &D_09BD9858_game_task, &D_09BD9860_game_task, &D_09BD9868_game_task, 0,
};

void *D_09BD9A68_game_task[2] = {
    &D_09BD9870_game_task, 0,
};

void *D_09BD9A70_game_task[2] = {
    &D_09BD9880_game_task, 0,
};

void *D_09BD9A78_game_task[6] = {
    D_09BD98E0_game_task, D_09BD98F8_game_task, D_09BD9928_game_task, D_09BD9960_game_task,
    D_09BD9978_game_task, D_09BD9988_game_task,
};

void *D_09BD9A90_game_task[2] = {
    &D_09BD9A28_game_task, 0,
};

void *D_09BD9A98_game_task[2] = {
    &D_09BD99D8_game_task, 0,
};

void *D_09BD9AA0_game_task[2] = {
    &D_09BD99E8_game_task, 0,
};

void *D_09BD9AA8_game_task[2] = {
    &D_09BD99F0_game_task, 0,
};

void *D_09BD9AB0_game_task[2] = {
    D_09BD9A10_game_task, D_09BD9A20_game_task,
};

void *D_09BD9AB8_game_task[4] = {
    0, &D_09BD96B8_game_task, &D_09BD96D0_game_task, &D_09BD96E0_game_task,
};

void *D_09BD9AC8_game_task[6] = {
    0, &D_09BD96F0_game_task, &D_09BD9740_game_task, &D_09BD9748_game_task,
    &D_09BD9788_game_task, &D_09BD97C8_game_task,
};

void *D_09BD9AE0_game_task[6] = {
    0, &D_09BD9808_game_task, &D_09BD9820_game_task, &D_09BD9838_game_task,
    &D_09BD9840_game_task, 0,
};

void *D_09BD9AF8_game_task[20] = {
    &D_09BD9A38_game_task, &D_09BD9A48_game_task, &D_09BD9A58_game_task, &D_09BD9A68_game_task,
    &D_09BD9A70_game_task, &D_09BD9A98_game_task, &D_09BD9AA0_game_task, &D_09BD9AA8_game_task,
    0, &D_09BD9A78_game_task, &D_09BD9A90_game_task, 0,
    &D_09BD9AB0_game_task, 0, 0, &D_09BD9AB8_game_task,
    &D_09BD9AC8_game_task, 0, &D_09BD9AE0_game_task, 0,
};

u32 D_09BD9B48_game_task[36] = {
    0x45E7A333, 0x44280000, 0x4615DD9A, 0x4601C8CD,
    0x00000000, 0x4611B99A, 0x45ED60CD, 0x44280000,
    0x46281333, 0x46049800, 0xC1ECCCCD, 0x46257066,
    0x461A4666, 0x44280000, 0x46514C00, 0x461CF79A,
    0x00000000, 0x46436C66, 0x462B7400, 0x44280000,
    0x4650D600, 0x462EB19A, 0x00000000, 0x46443400,
    0x46484B9A, 0x44280000, 0x46258E00, 0x463D1ECD,
    0x00000000, 0x462EA466, 0x462982CD, 0x44280000,
    0x46043933, 0x461EBC00, 0x00000000, 0x460F359A,
};

u32 D_09BD9BD8_game_task[2] = {
    (u32)&D_09BD9B48_game_task, 0x00060000,
};

u32 D_09BD9BE0_game_task[24] = {
    0x46315466, 0x4429D99A, 0x462EB000, 0x462F26CD,
    0x41100000, 0x4623BE66, 0x463A1E66, 0x4429D99A,
    0x4630AA66, 0x46372666, 0x41100000, 0x46261ECD,
    0x46441800, 0x4429D99A, 0x46299000, 0x463AC99A,
    0x41100000, 0x4622A333, 0x46451066, 0x4429D99A,
    0x461BD59A, 0x463A959A, 0x41100000, 0x46198F33,
};

u32 D_09BD9C40_game_task[2] = {
    (u32)&D_09BD9BE0_game_task, 0x00040000,
};

u32 D_09BD9C48_game_task[36] = {
    0x45868C00, 0x44098000, 0x46615866, 0x4599C99A,
    0x00000000, 0x466CA133, 0x45B4F266, 0x44098000,
    0x46470C00, 0x45C04A66, 0x00000000, 0x4651F666,
    0x45CC8666, 0x44098000, 0x463BAB9A, 0x45E56F33,
    0x00000000, 0x463F959A, 0x459C4A66, 0x44098000,
    0x4688FD33, 0x45969C00, 0x00000000, 0x4681CF9A,
    0x45F7C4CD, 0x44098000, 0x46894366, 0x45E80333,
    0x00000000, 0x468171CD, 0x46182A66, 0x44098000,
    0x4672D600, 0x460D1600, 0x00000000, 0x4669EC00,
};

u32 D_09BD9CD8_game_task[2] = {
    (u32)&D_09BD9C48_game_task, 0x00060000,
};

u32 D_09BD9CE0_game_task[16] = {
    0x460B5400, 0x4415C000, 0x46488800, 0x00005F12,
    0x46095C00, 0x44464000, 0x460DD000, 0x00005171,
    0x46467C00, 0x44BFE000, 0x46857C00, 0x00009B90,
    0x4616A800, 0x44330000, 0x46764400, 0x0000463F,
};

u32 D_09BD9D20_game_task[2] = {
    (u32)&D_09BD9CE0_game_task, 0x00040001,
};

u32 D_09BD9D28_game_task[12] = {
    0x45E35000, 0x44354000, 0x4644C000, 0x000080A7,
    0x4649E000, 0x44310000, 0x46461000, 0x000080CA,
    0x46733C00, 0x4452C000, 0x4626E000, 0x0000A36E,
};

u32 D_09BD9D58_game_task[2] = {
    (u32)&D_09BD9D28_game_task, 0x00030001,
};

u32 D_09BD9D60_game_task[16] = {
    0x462A8C00, 0x448CA000, 0x463FA800, 0x0000B5FA,
    0x462C8800, 0x44878000, 0x465BBC00, 0x0000CA2C,
    0x460C4400, 0x445DC000, 0x466AA800, 0x000088C1,
    0x461A2000, 0x448CE000, 0x46275400, 0x0000AD0B,
};

u32 D_09BD9DA0_game_task[2] = {
    (u32)&D_09BD9D60_game_task, 0x00040001,
};

u32 D_09BD9DA8_game_task[12] = {
    0x4631C400, 0x448AE000, 0x46247800, 0x0000CF16,
    0x46316800, 0x44884000, 0x460B8400, 0x0000BAE9,
    0x4631A800, 0x44936000, 0x46015000, 0x0000B10B,
};

u32 D_09BD9DD8_game_task[2] = {
    (u32)&D_09BD9DA8_game_task, 0x00030001,
};

u32 D_09BD9DE0_game_task[8] = {
    0x45FE6800, 0x44204000, 0x45EF6000, 0x00002DDE,
    0x4656A400, 0x44044000, 0x4600E000, 0x0000DC63,
};

u32 D_09BD9E00_game_task[2] = {
    (u32)&D_09BD9DE0_game_task, 0x00020001,
};

u32 D_09BD9E08_game_task[36] = {
    0x45AE4F33, 0x441CA666, 0x461320CD, 0x45C7819A,
    0x00000000, 0x4614B466, 0x45ABA000, 0x4420D99A,
    0x462AB266, 0x45C3E59A, 0x00000000, 0x462B56CD,
    0x45EBC400, 0x442EECCD, 0x4651D133, 0x45F14D9A,
    0x00000000, 0x4643B133, 0x4604AC66, 0x44240666,
    0x45E73D9A, 0x4603CCCD, 0x00000000, 0x46022000,
    0x462A2933, 0x44292666, 0x4663D933, 0x46244B33,
    0x00000000, 0x4654C933, 0x4645D59A, 0x44176CCD,
    0x46586CCD, 0x4642499A, 0x00000000, 0x464CFC00,
};

u32 D_09BD9E98_game_task[2] = {
    (u32)&D_09BD9E08_game_task, 0x00060000,
};

u32 D_09BD9EA0_game_task[18] = {
    0x45FD8C00, 0x4436F333, 0x460D7ACD, 0x460F2266,
    0x00000000, 0x460BB000, 0x464B2666, 0x44250000,
    0x45DB4800, 0x463E08CD, 0x00000000, 0x45E4B59A,
    0x4615AA66, 0x44272666, 0x465CBB9A, 0x461B8600,
    0x00000000, 0x464EE933,
};

u32 D_09BD9EE8_game_task[2] = {
    (u32)&D_09BD9EA0_game_task, 0x00030000,
};

u32 D_09BD9EF0_game_task[36] = {
    0x45B96E66, 0x44222000, 0x45F4CC00, 0x45D70800,
    0x00000000, 0x45FA2B33, 0x45EB8666, 0x44268CCD,
    0x45AC3F33, 0x45EFDC00, 0x00000000, 0x45CC3C00,
    0x46355C00, 0x4421999A, 0x45AEA4CD, 0x462E9600,
    0x00000000, 0x45C5C800, 0x46570600, 0x44284CCD,
    0x45F60400, 0x464934CD, 0x00000000, 0x4602A733,
    0x465F7C00, 0x4419E000, 0x463F4C66, 0x4652C19A,
    0x00000000, 0x4636DD9A, 0x45A75000, 0x443E4CCD,
    0x46352CCD, 0x45C1BC00, 0x00000000, 0x462EDF9A,
};

u32 D_09BD9F80_game_task[2] = {
    (u32)&D_09BD9EF0_game_task, 0x00060000,
};

u32 D_09BD9F88_game_task[4] = {
    0x46321000, 0x441A8000, 0x45A75800, 0x0000EFC4,
};

u32 D_09BD9F98_game_task[2] = {
    (u32)&D_09BD9F88_game_task, 0x00010001,
};

u32 D_09BD9FA0_game_task[8] = {
    0x454BE000, 0x44154000, 0x45B8A800, 0x00002DEB,
    0x4611E400, 0x441E8000, 0x45AA0800, 0x0000FEE9,
};

u32 D_09BD9FC0_game_task[2] = {
    (u32)&D_09BD9FA0_game_task, 0x00020001,
};

u32 D_09BD9FC8_game_task[4] = {
    0x463B2800, 0x44178000, 0x45CCE800, 0x0000E796,
};

u32 D_09BD9FD8_game_task[2] = {
    (u32)&D_09BD9FC8_game_task, 0x00010001,
};

u32 D_09BD9FE0_game_task[12] = {
    0x46192800, 0x44138000, 0x466DBC00, 0x00007BD5,
    0x45F67000, 0x440B8000, 0x45E6C800, 0x00000588,
    0x465F9000, 0x441D0000, 0x46050400, 0x0000CA56,
};

u32 D_09BDA010_game_task[2] = {
    (u32)&D_09BD9FE0_game_task, 0x00030001,
};

u32 D_09BDA018_game_task[24] = {
    0x46516B33, 0x44CCD000, 0x4635C333, 0x464FED33,
    0x4272CCCD, 0x4641CECD, 0x4649119A, 0x44CCD000,
    0x46308200, 0x463EE066, 0x4272CCCD, 0x46386800,
    0x46438666, 0x44C22CCD, 0x462B0333, 0x4636C600,
    0x4272CCCD, 0x4630F866, 0x46375400, 0x44ADE666,
    0x461D06CD, 0x462A1F33, 0x4272CCCD, 0x46231C00,
};

u32 D_09BDA078_game_task[2] = {
    (u32)&D_09BDA018_game_task, 0x01040000,
};

u32 D_09BDA080_game_task[12] = {
    0x46301C00, 0x44210000, 0x464A2800, 0x0000A2B7,
    0x45BDD800, 0x441F4000, 0x462A8400, 0x0000440B,
    0x46345400, 0x44270000, 0x45D4B800, 0x0000F6CF,
};

u32 D_09BDA0B0_game_task[2] = {
    (u32)&D_09BDA080_game_task, 0x00030001,
};

u32 D_09BDA0B8_game_task[12] = {
    0x462C6400, 0x443B8000, 0x461D6C00, 0x0000BFFC,
    0x46258000, 0x443B8000, 0x46308400, 0x0000B22E,
    0x461D4000, 0x443B8000, 0x46651000, 0x0000852C,
};

u32 D_09BDA0E8_game_task[2] = {
    (u32)&D_09BDA0B8_game_task, 0x00030001,
};

u32 D_09BDA0F0_game_task[30] = {
    0x4649BC00, 0x44528000, 0x46193000, 0x46548000,
    0x00000000, 0x462CC000, 0x462CE800, 0x44570000,
    0x46276800, 0x463AAC00, 0x00000000, 0x463AE000,
    0x4613F400, 0x44788000, 0x464FA400, 0x462B9400,
    0x00000000, 0x46562C00, 0x46118C00, 0x4455C000,
    0x468C6800, 0x462B5C00, 0x00000000, 0x468D8800,
    0x46117400, 0x447D4000, 0x4651E800, 0x46285000,
    0x43960000, 0x465B5C00,
};

u32 D_09BDA168_game_task[2] = {
    (u32)&D_09BDA0F0_game_task, 0x02050000,
};

u32 D_09BDA170_game_task[24] = {
    0x4601B000, 0x43FA0000, 0x4632C000, 0x461C9C00,
    0x00000000, 0x4632E800, 0x4601B000, 0x43FA0000,
    0x4611C800, 0x4615B000, 0x00000000, 0x46156000,
    0x4625A000, 0x00000000, 0x4639F000, 0x4622F800,
    0x00000000, 0x46354000, 0x46301800, 0x00000000,
    0x461FD800, 0x462B4000, 0x00000000, 0x461B2800,
};

u32 D_09BDA1D0_game_task[2] = {
    (u32)&D_09BDA170_game_task, 0x00040000,
};

u32 D_09BDA1D8_game_task[6] = {
    0x460EA800, 0x45073000, 0x4657A000, 0x460E719A,
    0x44AE8CCD, 0x464A019A,
};

u32 D_09BDA1F0_game_task[2] = {
    (u32)&D_09BDA1D8_game_task, 0x00010000,
};

u32 D_09BDA1F8_game_task[8] = {
    0x46753000, 0x43E10000, 0x46552C00, 0x0000C868,
    0x463EA800, 0x447A0000, 0x461B8400, 0x00001C9A,
};

u32 D_09BDA218_game_task[2] = {
    (u32)&D_09BDA1F8_game_task, 0x00020001,
};

u32 D_09BDA220_game_task[8] = {
    0x46040400, 0x44704000, 0x461F0400, 0x0000078E,
    0x463E0800, 0x44836000, 0x461A6000, 0x00001214,
};

u32 D_09BDA240_game_task[2] = {
    (u32)&D_09BDA220_game_task, 0x00020001,
};

u32 D_09BDA248_game_task[36] = {
    0x46159133, 0x44A80000, 0x45E02A66, 0x4601B79A,
    0x42CB6666, 0x46232933, 0x45EBC000, 0x44A58666,
    0x46192066, 0x4609E79A, 0x41180000, 0x461E039A,
    0x4616599A, 0x44A7F99A, 0x45E1D4CD, 0x461C0600,
    0x00000000, 0x46063ECD, 0x461ED400, 0x44A19000,
    0x45DF5800, 0x462184CD, 0x4240CCCD, 0x45FF4666,
    0x46221000, 0x44B9DCCD, 0x463F9ACD, 0x4621C266,
    0x423D999A, 0x46334933, 0x4618C600, 0x44B3799A,
    0x463DE4CD, 0x4619C6CD, 0x00000000, 0x46348B9A,
};

u32 D_09BDA2D8_game_task[2] = {
    (u32)&D_09BDA248_game_task, 0x00060000,
};

u32 D_09BDA2E0_game_task[12] = {
    0x462F5C66, 0x41200000, 0x45EB4E66, 0x0000E831,
    0x4642ED33, 0x41200000, 0x4606B066, 0x0000E63C,
    0x45E45266, 0x41200000, 0x461D9E66, 0x00004394,
};

u32 D_09BDA310_game_task[2] = {
    (u32)&D_09BDA2E0_game_task, 0x00030000,
};

u32 D_09BDA318_game_task[16] = {
    0x45FC1D9A, 0x41200000, 0x463828CD, 0x00006D85,
    0x45E4F000, 0x41A00000, 0x46294A00, 0x0000585A,
    0x462F5F33, 0x41200000, 0x45BD4000, 0x0000EC35,
    0x4638AE66, 0x41200000, 0x45E5DB33, 0x0000D055,
};

u32 D_09BDA358_game_task[2] = {
    (u32)&D_09BDA318_game_task, 0x00040001,
};

u32 D_09BDA360_game_task[12] = {
    0x46195800, 0x44470000, 0x451CA000, 0x0000F07D,
    0x45DEF000, 0x44500000, 0x450B9000, 0x0000F47D,
    0x46341800, 0x4459C000, 0x467AC400, 0x00007A14,
};

u32 D_09BDA390_game_task[2] = {
    (u32)&D_09BDA360_game_task, 0x02030001,
};

u32 D_09BDA398_game_task[8] = {
    0x45CAD800, 0x44880000, 0x460FE400, 0x00000DA6,
    0x45DE2000, 0x44C7C000, 0x46034000, 0x00004D49,
};

u32 D_09BDA3B8_game_task[2] = {
    (u32)&D_09BDA398_game_task, 0x00020001,
};

u32 D_09BDA3C0_game_task[4] = {
    0x46035800, 0x442FC000, 0x46368400, 0x00008850,
};

u32 D_09BDA3D0_game_task[2] = {
    (u32)&D_09BDA3C0_game_task, 0x00010001,
};

u32 D_09BDA3D8_game_task[36] = {
    0x464B2333, 0x41A66666, 0x4661A99A, 0x464B2333,
    0x41A66666, 0x4661A99A, 0x46124866, 0x44396CCD,
    0x465CA266, 0x461C2133, 0x00000000, 0x46561E66,
    0x4607059A, 0x44340CCD, 0x4654D79A, 0x460B0B33,
    0x00000000, 0x4648D600, 0x46304F33, 0x44612CCD,
    0x45C2A666, 0x46298B33, 0x00000000, 0x45D944CD,
    0x45D788CD, 0x44BC9000, 0x46570D9A, 0x45E14E66,
    0x00000000, 0x4647E8CD, 0x46479600, 0x44102666,
    0x45DECE66, 0x463DE866, 0x00000000, 0x45F0DB33,
};

u32 D_09BDA468_game_task[2] = {
    (u32)&D_09BDA3D8_game_task, 0x00060000,
};

u32 D_09BDA470_game_task[18] = {
    0x465A76CD, 0x44E0CCCD, 0x4601DE00, 0x4649EB33,
    0x00000000, 0x46060200, 0x46256933, 0x44C7C000,
    0x4607B133, 0x462DC866, 0x00000000, 0x461244CD,
    0x4612CF9A, 0x44C69CCD, 0x46057200, 0x46059533,
    0x00000000, 0x46052533,
};

u32 D_09BDA4B8_game_task[2] = {
    (u32)&D_09BDA470_game_task, 0x00030000,
};

u32 D_09BDA4C0_game_task[36] = {
    0x463A799A, 0x4423999A, 0x45B0E19A, 0x4634B8CD,
    0x00000000, 0x45C43800, 0x4630A666, 0x43F76666,
    0x45A6A333, 0x4628F533, 0x00000000, 0x45BCF4CD,
    0x461F7ECD, 0x43FA199A, 0x459C159A, 0x46181000,
    0x00000000, 0x45B09CCD, 0x46349B9A, 0x442CF333,
    0x4668B99A, 0x462A58CD, 0x00000000, 0x4662D066,
    0x462CC99A, 0x4407B99A, 0x467A1400, 0x46277F9A,
    0x00000000, 0x4670FA66, 0x46078C00, 0x43FB999A,
    0x467D7CCD, 0x460606CD, 0x00000000, 0x4671D333,
};

u32 D_09BDA550_game_task[2] = {
    (u32)&D_09BDA4C0_game_task, 0x00060000,
};

u32 D_09BDA558_game_task[8] = {
    0x466F9400, 0x440A8000, 0x46188800, 0x0000C2B7,
    0x4589C000, 0x44358000, 0x4627EC00, 0x0000456A,
};

u32 D_09BDA578_game_task[2] = {
    (u32)&D_09BDA558_game_task, 0x00020001,
};

u32 D_09BDA580_game_task[4] = {
    0x463FBC00, 0x44384000, 0x466EC400, 0x00009AE1,
};

u32 D_09BDA590_game_task[2] = {
    (u32)&D_09BDA580_game_task, 0x00010001,
};

u32 D_09BDA598_game_task[16] = {
    0x46312C00, 0x44974000, 0x45FDB800, 0x0000E7FA,
    0x46174400, 0x4431C000, 0x45F76800, 0x0000FF03,
    0x4678C400, 0x44C46000, 0x465EA400, 0x0000A868,
    0x458F3800, 0x44B30000, 0x465CB400, 0x00003DB3,
};

u32 D_09BDA5D8_game_task[2] = {
    (u32)&D_09BDA598_game_task, 0x02040001,
};

u32 D_09BDA5E0_game_task[8] = {
    0x46515C00, 0x43F70000, 0x4630B400, 0x0000A9A0,
    0x45C7A000, 0x444A0000, 0x46333400, 0x000054D1,
};

u32 D_09BDA600_game_task[2] = {
    (u32)&D_09BDA5E0_game_task, 0x00020001,
};

u32 D_09BDA608_game_task[8] = {
    0x45CC4000, 0x4509A000, 0x45F62000, 0x0000546E,
    0x46506000, 0x4506B000, 0x46122000, 0x0000C1FE,
};

u32 D_09BDA628_game_task[2] = {
    (u32)&D_09BDA608_game_task, 0x00020001,
};

u32 D_09BDA630_game_task[7] = {
    0x41C00000, 0x42280000, 0x00000000, 0x00004000,
    0x00000000, 0x00000006, 0x00000007,
};

u32 D_09BDA64C_game_task[7] = {
    0x41C00000, 0x42280000, 0x00000000, 0x00004000,
    0x00000000, 0x00000006, 0x00000007,
};

u32 D_09BDA668_game_task[8] = {
    0x46284800, 0x44520000, 0x45A55000, 0x0000F731,
    0x466D0800, 0x444F8000, 0x462DE800, 0x0000B96F,
};

u32 D_09BDA688_game_task[2] = {
    (u32)&D_09BDA668_game_task, 0x00020001,
};

u32 D_09BDA690_game_task[8] = {
    0x4636D000, 0x43D20000, 0x46403000, 0x0000C84B,
    0x46386000, 0x43A50000, 0x45EA6000, 0x0000D22C,
};

u32 D_09BDA6B0_game_task[2] = {
    (u32)&D_09BDA690_game_task, 0x00020001,
};

u32 D_09BDA6B8_game_task[8] = {
    0x45FEB000, 0x44458000, 0x46034000, 0x000040D8,
    0x4692F400, 0x44A78000, 0x4677D000, 0x00009973,
};

u32 D_09BDA6D8_game_task[2] = {
    (u32)&D_09BDA6B8_game_task, 0x00020001,
};

u32 D_09BDA6E0_game_task[8] = {
    0x45CB2000, 0x442F0000, 0x46548000, 0x00006070,
    0x46309000, 0x437A0000, 0x46629000, 0x000088C2,
};

u32 D_09BDA700_game_task[2] = {
    (u32)&D_09BDA6E0_game_task, 0x00020001,
};

u32 D_09BDA708_game_task[8] = {
    0x46192000, 0x44BB8000, 0x45CB2000, 0x0000192F,
    0x46192000, 0x43FA0000, 0x464E4000, 0x00008C13,
};

u32 D_09BDA728_game_task[2] = {
    (u32)&D_09BDA708_game_task, 0x00020001,
};

u32 D_09BDA730_game_task[12] = {
    0x46171400, 0x00000000, 0x45D49000, 0x0000FAAA,
    0x45D93000, 0x00000000, 0x462B1800, 0x00004AAA,
    0x46424000, 0x00000000, 0x4638C000, 0x0000A795,
};

u32 D_09BDA760_game_task[2] = {
    (u32)&D_09BDA730_game_task, 0x00030001,
};

u16 D_09BDA768_game_task[2] = {
    0x001F, 0x0000,
};

u32 D_09BDA76C_game_task[89] = {
    (u32)&D_09BDA078_game_task, 0x00000022, (u32)&D_09BDA0B0_game_task, 0x00000024,
    (u32)&D_09BDA0E8_game_task, 0x00000026, (u32)&D_09BDA168_game_task, 0x00000027,
    (u32)&D_09BDA1D0_game_task, 0x0000005B, (u32)&D_09BDA760_game_task, 0x0000005E,
    (u32)&D_09BDA1F0_game_task, 0x00000070, (u32)&D_09BD9D20_game_task, 0x00000071,
    (u32)&D_09BD9D58_game_task, 0x00000072, (u32)&D_09BD9DA0_game_task, 0x00000074,
    (u32)&D_09BD9DD8_game_task, 0x00000077, (u32)&D_09BD9E00_game_task, 0x00000080,
    (u32)&D_09BDA218_game_task, 0x00000081, (u32)&D_09BDA240_game_task, 0x0000008E,
    (u32)&D_09BDA390_game_task, 0x00000090, (u32)&D_09BDA3B8_game_task, 0x00000093,
    (u32)&D_09BDA3D0_game_task, 0x0000009B, (u32)&D_09BD9F98_game_task, 0x0000009C,
    (u32)&D_09BD9FC0_game_task, 0x0000009F, (u32)&D_09BD9FD8_game_task, 0x000000A0,
    (u32)&D_09BDA010_game_task, 0x000000A4, (u32)&D_09BDA578_game_task, 0x000000A7,
    (u32)&D_09BDA590_game_task, 0x000000B0, (u32)&D_09BDA5D8_game_task, 0x000000B1,
    (u32)&D_09BDA600_game_task, 0x000000B2, (u32)&D_09BDA628_game_task, 0x000000CA,
    (u32)&D_09BD9BD8_game_task, 0x000000CE, (u32)&D_09BD9C40_game_task, 0x000000D3,
    (u32)&D_09BD9CD8_game_task, 0x000000D7, (u32)&D_09BDA2D8_game_task, 0x000000D9,
    (u32)&D_09BDA310_game_task, 0x000000DB, (u32)&D_09BDA358_game_task, 0x000000E2,
    (u32)&D_09BD9E98_game_task, 0x000000E7, (u32)&D_09BD9EE8_game_task, 0x000000E9,
    (u32)&D_09BD9F80_game_task, 0x000000EE, (u32)&D_09BDA468_game_task, 0x000000F3,
    (u32)&D_09BDA4B8_game_task, 0x000000F6, (u32)&D_09BDA550_game_task, 0x000000F8,
    (u32)&D_09BDA688_game_task, 0x000000F9, (u32)&D_09BDA6B0_game_task, 0x000000FC,
    (u32)&D_09BDA6D8_game_task, 0x000000FD, (u32)&D_09BDA700_game_task, 0x000000FE,
    (u32)&D_09BDA728_game_task, 0x0000FFFF, 0x00000000, 0x00000000,
    0x00000000,
};

u32 D_09BDA8D0_game_task[4] = {
    0x00000000, 0x41200000, 0x42200000, 0x00000000,
};

u32 D_09BDA8E0_game_task[18] = {
    0x00000000, 0x00000000, 0x41B00000, 0x00000000,
    0x41D00000, 0x430F8000, 0x42000000, 0x43200000,
    0x42180000, 0x43160000, 0x42280000, 0x43020000,
    0x42380000, 0x42D00000, 0x42600000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09BDA928_game_task[22] = {
    0x00000000, 0x00000000, 0x41B00000, 0x00000000,
    0x41C00000, 0x423C0000, 0x41E00000, 0x42FC0000,
    0x42080000, 0x43370000, 0x42200000, 0x43390000,
    0x42380000, 0x43270000, 0x42580000, 0x42E40000,
    0x42700000, 0x423C0000, 0x42840000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09BDA980_game_task[14] = {
    0x00000000, 0x00000000, 0x41B00000, 0x42740000,
    0x41F00000, 0x42EA0000, 0x42100000, 0x43110000,
    0x42400000, 0x42CD0000, 0x42500000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09BDA9B8_game_task[16] = {
    0x00000000, 0x00000000, 0x41B00000, 0x42D00000,
    0x41D00000, 0x43230000, 0x42180000, 0x439D0000,
    0x42300000, 0x438A0000, 0x42480000, 0x43060000,
    0x42580000, 0x00000000, 0x00000000, 0x00000000,
};

void *D_09BDA9F8_game_task[4] = {
    D_09BDA8E0_game_task, D_09BDA928_game_task, D_09BDA980_game_task, D_09BDA9B8_game_task,
};

u32 D_09BDAA08_game_task[18] = {
    0x00000000, 0x00000000, 0x41B00000, 0x00000000,
    0x41D00000, 0x42060000, 0x42000000, 0x43200000,
    0x42180000, 0x43660000, 0x42280000, 0x438C0000,
    0x42380000, 0x43A48000, 0x42580000, 0x43CFE666,
    0x00000000, 0x00000000,
};

u32 D_09BDAA50_game_task[12] = {
    0x00000000, 0x00000000, 0x41B00000, 0x42F30000,
    0x41F00000, 0x43778000, 0x42100000, 0x43A94000,
    0x42400000, 0x43FE4000, 0x00000000, 0x00000000,
};

void *D_09BDAA80_game_task[4] = {
    &D_09BDAA08_game_task, 0, &D_09BDAA50_game_task, 0,
};

u32 D_09BDAA90_game_task[16] = {
    0x00050039, 0x00FF0009, 0x003B0239, 0x013B0607,
    0x2C01002C, 0x00271E01, 0x01012701, 0x02270B07,
    0x03270107, 0x0027022C, 0x00012701, 0x02270107,
    0x03270107, 0x023B032C, 0x000000FF, 0x00000000,
};

u32 D_09BDAAD0_game_task[4] = {
    0x0700000B, 0x07010B02, 0xFF020B04, 0x00000000,
};

u32 D_09BDAAE0_game_task[14] = {
    0x00000005, 0x80040080, 0x06060801, 0x02800001,
    0x02060608, 0x08038000, 0x00090606, 0x06080480,
    0x80000A06, 0x000105FF, 0x01010500, 0x00020500,
    0x0000FF00, 0x00000000,
};

u32 D_09BDAB18_game_task[2] = {
    0x00000005, 0x000000FF,
};

u32 D_09BDAB20_game_task[8] = {
    0x54530002, 0x54050700, 0x54030701, 0x28010202,
    0x28020700, 0x28030701, 0xFF020202, 0x00000000,
};

u32 D_09BDAB40_game_task[20] = {
    0x79100063, 0x79010100, 0x0D060101, 0x02790000,
    0x63037913, 0x02631301, 0x00000105, 0x83070071,
    0x01830300, 0x02830881, 0x03830981, 0x04830A81,
    0xFF830B81, 0x00830171, 0x81018303, 0x81028300,
    0x81038301, 0x81048302, 0x71FF8303, 0x0000FF02,
};

u32 D_09BDAB90_game_task[26] = {
    0x0044003A, 0x0700000B, 0x07010B07, 0x44020B08,
    0x01005E01, 0x0AFFFF3F, 0x00050505, 0x0206015E,
    0x01050000, 0x02050000, 0x025E0000, 0x013A0244,
    0x0015003C, 0x00011503, 0x02020521, 0x00011500,
    0x02020522, 0x00011500, 0x02020526, 0x05021500,
    0x15000202, 0x40030D03, 0x05013C01, 0x3C000A00,
    0x3A00FF02, 0x0000FF02,
};

u32 D_09BDABF8_game_task[14] = {
    0x00000005, 0x80040080, 0x06060801, 0x02800001,
    0x02060608, 0x08038000, 0x00090606, 0x06080480,
    0x80000A06, 0x000105FF, 0x01010500, 0x00020500,
    0x0000FF00, 0x00000000,
};

u32 D_09BDAC30_game_task[4] = {
    0x07005458, 0x0701540A, 0xFF025409, 0x00000000,
};

u32 D_09BDAC40_game_task[4] = {
    0x04070002, 0x00050102, 0x02020000, 0x000000FF,
};

u32 D_09BDAC50_game_task[14] = {
    0x00000105, 0x83070071, 0x01830300, 0x02830C81,
    0x03830D81, 0x04830E81, 0xFF830781, 0x00830171,
    0x81018303, 0x81028304, 0x81038305, 0x81048306,
    0x71FF8307, 0x0000FF02,
};

u32 D_09BDAC88_game_task[8] = {
    0x54530002, 0x03051300, 0x0154000D, 0x000D0305,
    0x01020254, 0x000D0305, 0x00FF0202, 0x00000000,
};

u32 D_09BDACA8_game_task[18] = {
    0x80080080, 0x00820801, 0x04028003, 0x80010082,
    0x00820503, 0x02010501, 0x02048000, 0x00020105,
    0x05040580, 0x80000002, 0x01050406, 0x07800001,
    0x05008204, 0x05010880, 0x05000201, 0x80000201,
    0x0001FFFF, 0x00000000,
};

u32 D_09BDACF0_game_task[104] = {
    0x70040070, 0x00800D01, 0x0301800A, 0x00030105,
    0x00000105, 0x05030280, 0x05000401, 0x80000001,
    0x01050203, 0x01050002, 0x04800000, 0x02008202,
    0x82020580, 0x00820200, 0x02068003, 0x00030105,
    0x80020082, 0x01050207, 0x00820004, 0x0A088002,
    0x05010082, 0x80000201, 0x01050509, 0x0A800001,
    0x05008201, 0x0170FF80, 0x0A008010, 0x05030180,
    0x05000301, 0x80000001, 0x01050302, 0x01050004,
    0x03800000, 0x02010502, 0x00010500, 0x02048000,
    0x80020082, 0x00820205, 0x03008202, 0x05020680,
    0x82000301, 0x07800200, 0x04010502, 0x02008200,
    0x820A0880, 0x01050100, 0x09800002, 0x01010505,
    0x010A8000, 0x80050082, 0x1E0170FF, 0x800A0080,
    0x01050301, 0x01050003, 0x02800000, 0x04010503,
    0x00010500, 0x02038000, 0x00020105, 0x00000105,
    0x82060480, 0x05800600, 0x02008202, 0x80030082,
    0x01050206, 0x00820003, 0x02078002, 0x00040105,
    0x80020082, 0x00820608, 0x02010501, 0x05098000,
    0x00010105, 0x82010A80, 0xFF800500, 0x80230170,
    0x01800A00, 0x03010503, 0x00010500, 0x03028000,
    0x00040105, 0x00000105, 0x05020380, 0x05000201,
    0x80000001, 0x00820604, 0x02058008, 0x82020082,
    0x06800300, 0x03010502, 0x02008200, 0x05020780,
    0x82000401, 0x08800200, 0x01008206, 0x00020105,
    0x05050980, 0x80000101, 0x0082010A, 0x70FF8005,
    0x00000502, 0xFF037000, 0x00000001, 0x00000000,
};

u32 D_09BDAE90_game_task[16] = {
    0x80060080, 0x06060A01, 0x01050008, 0x02800001,
    0x08060606, 0x01010500, 0x02008200, 0x05040380,
    0x05000002, 0x80000002, 0x02050404, 0x05800000,
    0x0D000504, 0x04068000, 0x80040082, 0x0001FFFF,
};

u32 D_09BDAED0_game_task[8] = {
    0x80020080, 0x06060801, 0x01050008, 0x02800001,
    0x0D000518, 0xFFFF8000, 0x00000001, 0x00000000,
};

u32 D_09BDAEF0_game_task[10] = {
    0x80040080, 0x00821001, 0x08028003, 0x80010082,
    0x00820603, 0x02010501, 0x02048000, 0x00020105,
    0x01FFFF80, 0x00000000,
};

u32 D_09BDAF18_game_task[20] = {
    0x80070080, 0x01050301, 0x01050003, 0x02800000,
    0x04010503, 0x00010500, 0x02038000, 0x00020105,
    0x00000105, 0x820E0480, 0x05800200, 0x02008202,
    0x80030082, 0x01050406, 0x00820003, 0x04078002,
    0x00040105, 0x80020082, 0x0001FFFF, 0x00000000,
};

u32 D_09BDAF68_game_task[10] = {
    0x80030080, 0x01051601, 0x02800001, 0x01010506,
    0x02008200, 0x05040380, 0x05000002, 0x80000002,
    0x0001FFFF, 0x00000000,
};

u32 D_09BDAF90_game_task[2] = {
    0x00010105, 0x000001FF,
};

u32 D_09BDAF98_game_task[18] = {
    0x80080080, 0x00820501, 0x02028003, 0x80010082,
    0x00820403, 0x02010501, 0x0B048000, 0x00020105,
    0x05000580, 0x80000002, 0x01050006, 0x07800001,
    0x05008204, 0x05060880, 0x05000201, 0x80000201,
    0x0001FFFF, 0x00000000,
};

u32 D_09BDAFE0_game_task[114] = {
    0x70040070, 0x00800D01, 0x0201800B, 0x00030105,
    0x00000105, 0x05020280, 0x05000401, 0x80000001,
    0x01050203, 0x01050002, 0x04800000, 0x02008203,
    0x82030580, 0x00820200, 0x04068003, 0x00030105,
    0x80020082, 0x01050407, 0x00820004, 0x06088002,
    0x05010082, 0x80000201, 0x01050209, 0x0A800001,
    0x05008203, 0x82010B80, 0xFF800400, 0x80100170,
    0x01800D00, 0x03010501, 0x00010500, 0x01028000,
    0x00040105, 0x00000105, 0x05010380, 0x05000201,
    0x80000001, 0x00820304, 0x03058002, 0x82020082,
    0x06800300, 0x03010502, 0x02008200, 0x05020780,
    0x82000401, 0x08800200, 0x01008208, 0x00020105,
    0x05020980, 0x80000101, 0x0105030A, 0x00820001,
    0x020B8003, 0x80050082, 0x0082030C, 0x010D8003,
    0x80040082, 0x1E0170FF, 0x800B0080, 0x01050101,
    0x01050003, 0x02800000, 0x04010501, 0x00010500,
    0x07038000, 0x00020105, 0x00000105, 0x820B0480,
    0x05800600, 0x02008202, 0x80030082, 0x01050206,
    0x00820003, 0x02078002, 0x00040105, 0x80020082,
    0x00820208, 0x02010501, 0x02098000, 0x00010105,
    0x82010A80, 0x0B800500, 0x04008201, 0x0170FF80,
    0x0B008023, 0x05010180, 0x05000301, 0x80000001,
    0x01050102, 0x01050004, 0x03800000, 0x02010507,
    0x00010500, 0x0B048000, 0x80080082, 0x00820205,
    0x03008202, 0x05020680, 0x82000301, 0x07800200,
    0x04010502, 0x02008200, 0x82020880, 0x01050100,
    0x09800002, 0x01010502, 0x010A8000, 0x80050082,
    0x0082010B, 0x70FF8004, 0x00000502, 0xFF037000,
    0x00000001, 0x00000000,
};

u32 D_09BDB1A8_game_task[16] = {
    0x80060080, 0x06060801, 0x01050008, 0x02800001,
    0x08060606, 0x01010500, 0x02008200, 0x05030380,
    0x05000002, 0x80000002, 0x02050404, 0x05800000,
    0x0D000503, 0x08068000, 0x80040082, 0x0001FFFF,
};

u32 D_09BDB1E8_game_task[8] = {
    0x80030080, 0x06060A01, 0x01050008, 0x02800001,
    0x0D00050C, 0x0A038000, 0x80040082, 0x0001FFFF,
};

u32 D_09BDB208_game_task[10] = {
    0x80040080, 0x00821001, 0x08028003, 0x80010082,
    0x00820603, 0x02010501, 0x02048000, 0x00020105,
    0x01FFFF80, 0x00000000,
};

u32 D_09BDB230_game_task[22] = {
    0x80080080, 0x01050301, 0x01050003, 0x02800000,
    0x04010503, 0x00010500, 0x02038000, 0x00020105,
    0x00000105, 0x820C0480, 0x05800200, 0x02008202,
    0x80030082, 0x01050406, 0x00820003, 0x04078002,
    0x00040105, 0x80020082, 0x00820208, 0xFFFF8004,
    0x00000001, 0x00000000,
};

u32 D_09BDB288_game_task[12] = {
    0x80040080, 0x01050C01, 0x02800001, 0x01010506,
    0x02008200, 0x05040380, 0x05000002, 0x80000002,
    0x00820A04, 0xFFFF8004, 0x00000001, 0x00000000,
};

u32 D_09BDB2B8_game_task[18] = {
    0x2C04002C, 0x00800D01, 0x1E018002, 0x00000305,
    0x05020280, 0x80000703, 0x10012CFF, 0x00000305,
    0x801E012C, 0x01800200, 0x0003051E, 0x02028000,
    0x000C0305, 0x012CFF80, 0x00030523, 0xFF032C00,
    0x00000002, 0x00000000,
};

u32 D_09BDB300_game_task[14] = {
    0x2C04002C, 0x00800D01, 0x1C018002, 0x00020305,
    0x05040280, 0x80000803, 0x10012CFF, 0x00020305,
    0x051E012C, 0x2C000203, 0x03052301, 0x032C0002,
    0x000002FF, 0x00000000,
};

u32 D_09BDB338_game_task[14] = {
    0x2C04002C, 0x00800D01, 0x20018002, 0x00030305,
    0x05000280, 0x80000903, 0x10012CFF, 0x00030305,
    0x051E012C, 0x2C000303, 0x03052301, 0x032C0003,
    0x000002FF, 0x00000000,
};

u32 D_09BDB370_game_task[14] = {
    0x2C04002C, 0x00800D01, 0x18018002, 0x00050305,
    0x05080280, 0x80000A03, 0x10012CFF, 0x00050305,
    0x051E012C, 0x2C000503, 0x03052301, 0x032C0005,
    0x000002FF, 0x00000000,
};

u32 D_09BDB3A8_game_task[14] = {
    0x2C04002C, 0x00800D01, 0x20018002, 0x00060305,
    0x05000280, 0x80000B03, 0x10012CFF, 0x00060305,
    0x051E012C, 0x2C000603, 0x03052301, 0x032C0006,
    0x000002FF, 0x00000000,
};

u32 D_09BDB3E0_game_task[2] = {
    0x00040305, 0x000002FF,
};

u32 D_09BDB3E8_game_task[2] = {
    0x000D0305, 0x000002FF,
};

u32 D_09BDB3F0_game_task[2] = {
    0x000E0305, 0x000002FF,
};

u32 D_09BDB3F8_game_task[2] = {
    0x000F0305, 0x000002FF,
};

u32 D_09BDB400_game_task[2] = {
    0x00010510, 0x00FEFF00,
};

u32 D_09BDB408_game_task[2] = {
    0x00010510, 0x00FEFF00,
};

u32 D_09BDB410_game_task[2] = {
    0x00030005, 0x0000FFFF,
};

u32 D_09BDB418_game_task[4] = {
    0x00000105, 0x000D0005, 0x0000FDFF, 0x00000000,
};

u32 D_09BDB428_game_task[10] = {
    0x00003412, 0x08000507, 0x34023400, 0x05080000,
    0x34000800, 0x05012E02, 0x05000001, 0xFF000300,
    0x000000FC, 0x00000000,
};

u32 D_09BDB450_game_task[4] = {
    0x000D0005, 0x000D0005, 0x000003FF, 0x00000000,
};

u32 D_09BDB460_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BDB470_game_task[2] = {
    0x00010519, 0x00FBFF00,
};

u32 D_09BDB478_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BDB498_game_task[4] = {
    0x05012E31, 0xFF000001, 0x000000F9, 0x00000000,
};

u32 D_09BDB4A8_game_task[4] = {
    0x05050042, 0x42000001, 0x01010502, 0x0004FF00,
};

u32 D_09BDB4B8_game_task[4] = {
    0x05050042, 0x42000001, 0x00020502, 0x0004FF00,
};

void *D_09BDB4C8_game_task[12] = {
    D_09BDAA90_game_task, D_09BDAAD0_game_task, D_09BDAAE0_game_task, D_09BDAB18_game_task,
    D_09BDAB20_game_task, D_09BDAB40_game_task, D_09BDAB90_game_task, D_09BDABF8_game_task,
    D_09BDAC30_game_task, D_09BDAC40_game_task, D_09BDAC50_game_task, D_09BDAC88_game_task,
};

void *D_09BDB4F8_game_task[16] = {
    &D_09BDACA8_game_task, &D_09BDACF0_game_task, &D_09BDAE90_game_task, &D_09BDAED0_game_task,
    &D_09BDAEF0_game_task, &D_09BDAF18_game_task, &D_09BDAF68_game_task, &D_09BDAF90_game_task,
    &D_09BDAF98_game_task, &D_09BDAFE0_game_task, &D_09BDB1A8_game_task, &D_09BDB1E8_game_task,
    &D_09BDB208_game_task, &D_09BDB230_game_task, &D_09BDB288_game_task, 0,
};

void *D_09BDB538_game_task[4] = {
    &D_09BDB400_game_task, &D_09BDB408_game_task, &D_09BDB410_game_task, 0,
};

void *D_09BDB548_game_task[2] = {
    &D_09BDB418_game_task, 0,
};

void *D_09BDB550_game_task[2] = {
    &D_09BDB428_game_task, 0,
};

void *D_09BDB558_game_task[2] = {
    &D_09BDB460_game_task, 0,
};

void *D_09BDB560_game_task[2] = {
    &D_09BDB470_game_task, 0,
};

void *D_09BDB568_game_task[2] = {
    &D_09BDB478_game_task, 0,
};

void *D_09BDB570_game_task[2] = {
    &D_09BDB450_game_task, 0,
};

void *D_09BDB578_game_task[2] = {
    &D_09BDB498_game_task, 0,
};

void *D_09BDB580_game_task[2] = {
    D_09BDB4A8_game_task, D_09BDB4B8_game_task,
};

void *D_09BDB588_game_task[10] = {
    0, &D_09BDB2B8_game_task, &D_09BDB300_game_task, &D_09BDB338_game_task,
    &D_09BDB370_game_task, &D_09BDB3A8_game_task, &D_09BDB3E0_game_task, &D_09BDB3E8_game_task,
    &D_09BDB3F0_game_task, &D_09BDB3F8_game_task,
};

void *D_09BDB5B0_game_task[16] = {
    &D_09BDB4C8_game_task, &D_09BDB4F8_game_task, &D_09BDB538_game_task, &D_09BDB548_game_task,
    &D_09BDB550_game_task, &D_09BDB558_game_task, &D_09BDB560_game_task, &D_09BDB568_game_task,
    0, &D_09BDB570_game_task, &D_09BDB578_game_task, 0,
    &D_09BDB580_game_task, 0, 0, &D_09BDB588_game_task,
};

u32 D_09BDB5F0_game_task[4] = {
    0x27010027, 0x0107FF01, 0x02070227, 0x00FF0327,
};

u32 D_09BDB600_game_task[6] = {
    0x00010105, 0x00020005, 0x00020105, 0x00030105,
    0x000000FF, 0x00000000,
};

u32 D_09BDB618_game_task[4] = {
    0x00000105, 0x00020005, 0x000000FF, 0x00000000,
};

void *D_09BDB628_game_task[4] = {
    &D_09BDB5F0_game_task, &D_09BDB600_game_task, &D_09BDB618_game_task, 0,
};

void *D_09BDB638_game_task[16] = {
    &D_09BDB628_game_task, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
};

f32 D_09BDB678_game_task[4] = {
    0.8f, 1.2f, 2.8f, 0.0f,
};

u32 D_09BDB688_game_task[18] = {
    0x00000000, 0x00000000, 0x41200000, 0x41C00000,
    0x41A00000, 0x40F33333, 0x42200000, 0x40000000,
    0x42700000, 0x41100000, 0x42A00000, 0x41B00000,
    0x42C00000, 0x00000000, 0x42C40000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09BDB6D0_game_task[28] = {
    0x00000000, 0x43480000, 0x40800000, 0x43520000,
    0x40C00000, 0x43480000, 0x41200000, 0x43240000,
    0x41A00000, 0x42700000, 0x41D00000, 0x41600000,
    0x41F00000, 0x00000000, 0x42080000, 0x40A00000,
    0x42200000, 0x41C80000, 0x42380000, 0x42700000,
    0x42580000, 0x42E40000, 0x42700000, 0x431D0000,
    0x42880000, 0x43480000, 0x00000000, 0x00000000,
};

u32 D_09BDB740_game_task[20] = {
    0x00000000, 0x00000000, 0x40C00000, 0x00000000,
    0x41000000, 0x42740000, 0x41200000, 0x42BA0000,
    0x41400000, 0x42DC0000, 0x41800000, 0x42EA0000,
    0x41B00000, 0x42CE0000, 0x41D00000, 0x42980000,
    0x41E00000, 0x424C0000, 0x00000000, 0x00000000,
};

u32 D_09BDB790_game_task[20] = {
    0x00000000, 0x00000000, 0x40C00000, 0x43660000,
    0x41200000, 0x43500000, 0x41600000, 0x433A999A,
    0x41A00000, 0x43180000, 0x41C00000, 0x42C80000,
    0x41F00000, 0x41F00000, 0x42080000, 0x00000000,
    0x42900000, 0xC37A0000, 0x00000000, 0x00000000,
};

u32 D_09BDB7E0_game_task[14] = {
    0x00000000, 0x00000000, 0x40C00000, 0xC1600000,
    0x41200000, 0xC2240000, 0x41400000, 0xC2840000,
    0x41800000, 0xC2EA0000, 0x41900000, 0xC2EA0000,
    0x00000000, 0x00000000,
};

void *D_09BDB818_game_task[8] = {
    &D_09BDB688_game_task, &D_09BDB688_game_task, &D_09BDB6D0_game_task, &D_09BDB740_game_task,
    &D_09BDB790_game_task, &D_09BDB7E0_game_task, &D_09BDB688_game_task, 0,
};

u32 D_09BDB838_game_task[16] = {
    0x00000000, 0x00000000, 0x41200000, 0x42080000,
    0x41A00000, 0x42913333, 0x42200000, 0x43380000,
    0x42700000, 0x43AB8000, 0x42A00000, 0x43E48000,
    0x42C00000, 0x43FA0000, 0x00000000, 0x00000000,
};

u32 D_09BDB878_game_task[16] = {
    0x00000000, 0x00000000, 0x41200000, 0xC2080000,
    0x41A00000, 0xC2913333, 0x42200000, 0xC3380000,
    0x42700000, 0xC3AB8000, 0x42A00000, 0xC3E48000,
    0x42C00000, 0xC3FA0000, 0x00000000, 0x00000000,
};

u32 D_09BDB8B8_game_task[28] = {
    0x00000000, 0x00000000, 0x40800000, 0x42200000,
    0x40C00000, 0x42880000, 0x41200000, 0x430C0000,
    0x41A00000, 0x43AC0000, 0x41D00000, 0x43D40000,
    0x41F00000, 0x43F00000, 0x42080000, 0x44070000,
    0x42200000, 0x441A0000, 0x42380000, 0x442A0000,
    0x42580000, 0x443B8000, 0x42700000, 0x44418000,
    0x42880000, 0x44480000, 0x00000000, 0x00000000,
};

u32 D_09BDB928_game_task[18] = {
    0x40C00000, 0x00000000, 0x41000000, 0x42820000,
    0x41200000, 0x42D80000, 0x41400000, 0x430C0000,
    0x41800000, 0x43390000, 0x41B00000, 0x43868000,
    0x41D00000, 0x43A88000, 0x41E00000, 0x43BA8000,
    0x00000000, 0x00000000,
};

u32 D_09BDB970_game_task[20] = {
    0x00000000, 0x00000000, 0x40C00000, 0xC1100000,
    0x41200000, 0xC1D00000, 0x41600000, 0xC238CCCD,
    0x41A00000, 0xC2920000, 0x41C00000, 0xC2A60000,
    0x41F00000, 0xC2AA0000, 0x42080000, 0xC2AA0000,
    0x42900000, 0xC2AA0000, 0x00000000, 0x00000000,
};

u32 D_09BDB9C0_game_task[14] = {
    0x00000000, 0x00000000, 0x40C00000, 0x42A80000,
    0x41200000, 0x43180000, 0x41400000, 0x433C0000,
    0x41800000, 0xC3390000, 0x41900000, 0xC3390000,
    0x00000000, 0x00000000,
};

u32 D_09BDB9F8_game_task[16] = {
    0x00000000, 0x00000000, 0x3F800000, 0xBFD9999A,
    0x40000000, 0xC06851EB, 0x40800000, 0xC1133333,
    0x40C00000, 0xC1893333, 0x41000000, 0xC1B6CCCD,
    0x41200000, 0xC1C80000, 0x00000000, 0x00000000,
};

void *D_09BDBA38_game_task[8] = {
    &D_09BDB838_game_task, &D_09BDB878_game_task, &D_09BDB8B8_game_task, &D_09BDB928_game_task,
    &D_09BDB970_game_task, &D_09BDB9C0_game_task, &D_09BDB9F8_game_task, 0,
};

u32 D_09BDBA58_game_task[10] = {
    0x00090039, 0x00030205, 0x00050109, 0x02090001,
    0x023900FF, 0x0700000B, 0x07010B01, 0xFF020B02,
    0x00000000, 0x00000000,
};

u32 D_09BDBA80_game_task[12] = {
    0x2C02002C, 0x00081301, 0x00040205, 0x04070208,
    0x0850012C, 0x04020500, 0x07020800, 0x09022C05,
    0x06020500, 0x07020900, 0xFF032C03, 0x00000000,
};

u32 D_09BDBAB0_game_task[26] = {
    0x2C02002C, 0x00021301, 0x02050008, 0x01080004,
    0x02010079, 0x79010179, 0x79000100, 0x02810101,
    0x04810279, 0x02790379, 0x03790181, 0x01020208,
    0x02020107, 0x0250012C, 0x05000800, 0x08000402,
    0x08038101, 0x07010202, 0x2C020201, 0x09000202,
    0x06020500, 0x81010900, 0x02020900, 0x02010701,
    0xFF032C02, 0x00000000,
};

u32 D_09BDBB18_game_task[4] = {
    0x00010005, 0x00020005, 0x00000105, 0x000000FF,
};

u32 D_09BDBB28_game_task[14] = {
    0x80040080, 0x02050601, 0x02800003, 0x0002050C,
    0x0C038000, 0x00010205, 0x05020480, 0x05000802,
    0x80000802, 0x020080FF, 0x051A0180, 0x80000902,
    0x80840602, 0x0000FFFF,
};

u32 D_09BDBB60_game_task[10] = {
    0x02050008, 0x02080004, 0x00000206, 0x0500224D,
    0x00030205, 0x022200FF, 0x000C0205, 0x000D0205,
    0x00050205, 0x000000FF,
};

u32 D_09BDBB88_game_task[28] = {
    0x00141353, 0x0201051E, 0x83021400, 0x01830200,
    0x80020080, 0x00051001, 0x03050002, 0x02800003,
    0x02030510, 0x02030500, 0x02010500, 0x83FF8000,
    0x03008002, 0x05140180, 0x05000203, 0x05000203,
    0x80000201, 0x03050A02, 0x03800003, 0x02000502,
    0x83FF8000, 0x02008003, 0x05140180, 0x80000101,
    0x01050C02, 0xFF800000, 0x01FFFF83, 0x00000000,
};

u32 D_09BDBBF8_game_task[74] = {
    0x00271353, 0x00012701, 0x83030083, 0x04008001,
    0x820A0180, 0x02800301, 0x02018201, 0x820F0380,
    0x04800501, 0x04018206, 0x0283FF80, 0x80070080,
    0x01820801, 0x04028003, 0x00010205, 0x82060380,
    0x04800101, 0x02018201, 0x82070580, 0x06800501,
    0x05020502, 0x04078000, 0x80040182, 0x800383FF,
    0x01800300, 0x0301820A, 0x82100280, 0x03800101,
    0x05020506, 0x83FF8000, 0x03008004, 0x050E0180,
    0x80000502, 0x02050C02, 0x03800000, 0x08020506,
    0x83FF8000, 0x830227FF, 0x01830300, 0x80040080,
    0x01820A01, 0x03028003, 0x80020182, 0x01820D03,
    0x06048005, 0x80040182, 0x800283FF, 0x01800700,
    0x03018208, 0x05040280, 0x80000102, 0x01820603,
    0x02048001, 0x80020182, 0x01820605, 0x02068005,
    0x00050205, 0x82040780, 0xFF800401, 0x00800383,
    0x0A018003, 0x80030182, 0x01821002, 0x06038001,
    0x00050205, 0x0483FF80, 0x80030080, 0x02050E01,
    0x02800005, 0x0002050C, 0x06038000, 0x00080205,
    0xFF83FF80, 0x01FF0327,
};

u32 D_09BDBD20_game_task[2] = {
    0x00000305, 0x000002FF,
};

u32 D_09BDBD28_game_task[4] = {
    0x00050205, 0x00010305, 0x000002FF, 0x00000000,
};

u32 D_09BDBD38_game_task[4] = {
    0x00070205, 0x00080205, 0x00080205, 0x000002FF,
};

u32 D_09BDBD48_game_task[4] = {
    0x00080205, 0x00080205, 0x00080205, 0x000002FF,
};

u32 D_09BDBD58_game_task[4] = {
    0x00050205, 0x00040305, 0x000002FF, 0x00000000,
};

u32 D_09BDBD68_game_task[4] = {
    0x02050008, 0x02080004, 0x00050305, 0x000002FF,
};

u32 D_09BDBD78_game_task[4] = {
    0x00050205, 0x00070305, 0x000002FF, 0x00000000,
};

u32 D_09BDBD88_game_task[2] = {
    0x00000305, 0x000002FF,
};

u32 D_09BDBD90_game_task[4] = {
    0x000C0205, 0x000B0205, 0x00000305, 0x000002FF,
};

u32 D_09BDBDA0_game_task[4] = {
    0x000C0205, 0x000B0205, 0x00010305, 0x000002FF,
};

u32 D_09BDBDB0_game_task[4] = {
    0x000C0205, 0x000B0205, 0x00040305, 0x000002FF,
};

u32 D_09BDBDC0_game_task[4] = {
    0x00100205, 0x000C0205, 0x00000305, 0x000002FF,
};

u32 D_09BDBDD0_game_task[20] = {
    0x02050008, 0x02080004, 0x05005458, 0x79000A02,
    0x79010100, 0x00800101, 0x0C018003, 0x80090182,
    0x01820A02, 0x0A03800A, 0x800B0182, 0x050279FF,
    0x79000302, 0x09015403, 0x06020500, 0x05010900,
    0x09000100, 0xFF025402, 0x00000001, 0x00000000,
};

u32 D_09BDBE20_game_task[106] = {
    0x00080087, 0x80020080, 0x08860C01, 0x14028000,
    0x87FF8053, 0x02875301, 0x82007D13, 0x01FF0701,
    0x0035027D, 0x83030083, 0x07008001, 0x82030180,
    0x02800301, 0x02018205, 0x82050380, 0x04800501,
    0x04018204, 0x82040580, 0x06800601, 0x07018207,
    0x82040780, 0xFF800C01, 0x00800283, 0x02018009,
    0x80030182, 0x02050002, 0x03800001, 0x0C01820A,
    0x82030480, 0x05800201, 0x05018203, 0x05030680,
    0x80000502, 0x01820207, 0x03088004, 0x80060182,
    0x01820609, 0x83FF8007, 0x05008003, 0x82040180,
    0x02800301, 0x08018207, 0x05070380, 0x80000502,
    0x01820404, 0x0A058006, 0x800C0182, 0x800483FF,
    0x01800400, 0x0502050E, 0x0C028000, 0x00000205,
    0x05040380, 0x80000802, 0x01820204, 0x83FF8006,
    0x830135FF, 0x01830300, 0x80070080, 0x01820501,
    0x04028003, 0x80020182, 0x01820703, 0x05048005,
    0x80040182, 0x01820205, 0x06068006, 0x80070182,
    0x01820307, 0x83FF800C, 0x09008002, 0x82020180,
    0x02800301, 0x01020502, 0x07038000, 0x800C0182,
    0x01820304, 0x04058002, 0x80050182, 0x02050206,
    0x07800005, 0x04018203, 0x82030880, 0x09800601,
    0x07018206, 0x0383FF80, 0x80050080, 0x01820601,
    0x09028003, 0x80080182, 0x02050603, 0x04800005,
    0x06018202, 0x82090580, 0xFF800C01, 0x00800483,
    0x0E018004, 0x00050205, 0x050C0280, 0x80000002,
    0x02050403, 0x04800008, 0x06018202, 0xFF83FF80,
    0x01FF0235, 0x00000000,
};

u32 D_09BDBFC8_game_task[88] = {
    0x00080087, 0x80020080, 0x08860C01, 0x00801300,
    0x14018002, 0x80090182, 0x01820C02, 0xFFFF800B,
    0x14028001, 0x87FF8053, 0x02875301, 0x01002713,
    0x83000127, 0x01830300, 0x80050080, 0x01820501,
    0x02028003, 0x80020182, 0x01820D03, 0x06048005,
    0x80040182, 0x01820605, 0x83FF8001, 0x07008002,
    0x82050180, 0x02800301, 0x01020502, 0x09038000,
    0x80010182, 0x01820204, 0x0A058002, 0x80050182,
    0x02050206, 0x07800005, 0x04018202, 0x0383FF80,
    0x80030080, 0x01820401, 0x13028003, 0x80010182,
    0x02050903, 0xFF800005, 0x00800483, 0x0F018003,
    0x00050205, 0x050C0280, 0x80000002, 0x02050503,
    0xFF800008, 0x0227FF83, 0x83030083, 0x04008001,
    0x82050180, 0x02800301, 0x02018204, 0x82110380,
    0x04800501, 0x04018206, 0x0283FF80, 0x80070080,
    0x01820501, 0x02028003, 0x00010205, 0x82090380,
    0x04800101, 0x02018204, 0x82080580, 0x06800501,
    0x05020502, 0x02078000, 0x80040182, 0x800383FF,
    0x01800300, 0x03018204, 0x82130280, 0x03800101,
    0x05020509, 0x83FF8000, 0x03008004, 0x050F0180,
    0x80000502, 0x02050C02, 0x03800000, 0x08020505,
    0x83FF8000, 0xFF0327FF, 0x00000001, 0x00000000,
};

u32 D_09BDC128_game_task[2] = {
    0x00010510, 0x00FEFF00,
};

u32 D_09BDC130_game_task[2] = {
    0x00010510, 0x00FEFF00,
};

u32 D_09BDC138_game_task[2] = {
    0x00030205, 0x0000FFFF,
};

u32 D_09BDC140_game_task[2] = {
    0x0000FDFF, 0x00000000,
};

u32 D_09BDC148_game_task[6] = {
    0x00003412, 0x04000503, 0x34023400, 0x05040000,
    0x34000400, 0x00FCFF02,
};

u32 D_09BDC160_game_task[4] = {
    0x00030205, 0x00030205, 0x000003FF, 0x00000000,
};

u32 D_09BDC170_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BDC180_game_task[2] = {
    0x00010519, 0x00FBFF00,
};

u32 D_09BDC188_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BDC1A8_game_task[6] = {
    0x02050008, 0x02080004, 0x00000206, 0x0D02054D,
    0x05020500, 0x00F6FF00,
};

void *D_09BDC1C0_game_task[6] = {
    D_09BDBA58_game_task, D_09BDBA80_game_task, D_09BDBAB0_game_task, D_09BDBB18_game_task,
    D_09BDBB28_game_task, D_09BDBB60_game_task,
};

void *D_09BDC1D8_game_task[6] = {
    &D_09BDBB88_game_task, &D_09BDBBF8_game_task, &D_09BDBDD0_game_task, &D_09BDBE20_game_task,
    &D_09BDBFC8_game_task, 0,
};

void *D_09BDC1F0_game_task[4] = {
    &D_09BDC128_game_task, &D_09BDC130_game_task, &D_09BDC138_game_task, 0,
};

void *D_09BDC200_game_task[2] = {
    &D_09BDC140_game_task, 0,
};

void *D_09BDC208_game_task[2] = {
    &D_09BDC148_game_task, 0,
};

void *D_09BDC210_game_task[2] = {
    &D_09BDC160_game_task, 0,
};

void *D_09BDC218_game_task[2] = {
    &D_09BDC170_game_task, 0,
};

void *D_09BDC220_game_task[2] = {
    &D_09BDC180_game_task, 0,
};

void *D_09BDC228_game_task[2] = {
    &D_09BDC188_game_task, 0,
};

void *D_09BDC230_game_task[2] = {
    &D_09BDC1A8_game_task, 0,
};

void *D_09BDC238_game_task[14] = {
    0, &D_09BDBD20_game_task, &D_09BDBD28_game_task, &D_09BDBD38_game_task,
    &D_09BDBD48_game_task, &D_09BDBD58_game_task, &D_09BDBD68_game_task, &D_09BDBD78_game_task,
    &D_09BDBD88_game_task, &D_09BDBD90_game_task, &D_09BDBDA0_game_task, &D_09BDBDB0_game_task,
    &D_09BDBDC0_game_task, 0,
};

void *D_09BDC270_game_task[18] = {
    &D_09BDC1C0_game_task, &D_09BDC1D8_game_task, &D_09BDC1F0_game_task, &D_09BDC200_game_task,
    &D_09BDC208_game_task, &D_09BDC218_game_task, &D_09BDC220_game_task, &D_09BDC228_game_task,
    0, &D_09BDC210_game_task, 0, 0,
    0, &D_09BDC230_game_task, 0, &D_09C125B0_game_task,
    &D_09BDC238_game_task, 0,
};

UnkRecC_A D_09BDC2B8_game_task[4] = {
    { 8400.0f, 23.0f, 11100.0f },
    { 8500.0f, 23.0f, 9800.0f },
    { 9800.0f, 23.0f, 9200.0f },
    { 10400.0f, 23.0f, 10800.0f },
};

UnkRec40 D_09BDC2E8_game_task = {
    {
        { 10200.0f, 0.0f, 12100.0f },
        { 12500.0f, 0.0f, 12300.0f },
        { 15400.0f, 0.0f, 15600.0f },
        { 16900.0f, 0.0f, 17700.0f },
        { 16800.0f, 0.0f, 19700.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BDC328_game_task[4] = {
    { 7700.0f, 0.0f, 10600.0f },
    { 9300.0f, 0.0f, 11600.0f },
    { 9800.0f, 0.0f, 9200.0f },
    { 12000.0f, 0.0f, 9500.0f },
};

UnkRec40 D_09BDC358_game_task = {
    {
        { 12500.0f, 0.0f, 5500.0f },
        { 10400.0f, 0.0f, 7100.0f },
        { 9800.0f, 0.0f, 12500.0f },
        { 11700.0f, 0.0f, 13800.0f },
        { 9500.0f, 0.0f, 14100.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BDC398_game_task[4] = {
    { 13600.0f, 0.0f, 11500.0f },
    { 12300.0f, 0.0f, 13700.0f },
    { 14200.0f, 0.0f, 16600.0f },
    { 11700.0f, 0.0f, 18100.0f },
};

UnkRecC_A D_09BDC3C8_game_task[6] = {
    { 5912.0f, -146.0f, 11002.0f },
    { 7475.0f, 0.0f, 10403.0f },
    { 9785.0f, 0.0f, 9612.0f },
    { 9834.0f, 0.0f, 10235.0f },
    { 9989.0f, 240.0f, 10975.0f },
    { 9929.0f, 297.0f, 11533.0f },
};

UnkRec40 D_09BDC410_game_task = {
    {
        { 9287.0f, -585.0f, 6679.0f },
        { 9456.0f, -61.0f, 9052.0f },
        { 11219.0f, -58.0f, 10613.0f },
        { 7119.0f, -62.0f, 10012.0f },
        { 5082.0f, -183.0f, 9424.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BDC450_game_task[6] = {
    { 13874.0f, 0.0f, 4666.0f },
    { 14782.0f, 0.0f, 6597.0f },
    { 15172.0f, 0.0f, 8635.0f },
    { 15457.0f, 0.0f, 9465.0f },
    { 15283.0f, 1287.0f, 1467.0f },
    { 15168.0f, 1287.0f, 2650.0f },
};

UnkRec40 D_09BDC498_game_task = {
    {
        { 6640.0f, 181.0f, 14315.0f },
        { 6955.0f, 10.0f, 13147.0f },
        { 10020.0f, 0.0f, 9736.0f },
        { 10652.0f, -25.0f, 5451.0f },
        { 10893.0f, -367.0f, 3712.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BDC4D8_game_task[4] = {
    { 10976.0f, -151.0f, 6692.0f },
    { 10317.0f, -25.0f, 9245.0f },
    { 11886.0f, 0.0f, 11538.0f },
    { 11025.0f, 314.0f, 13925.0f },
};

UnkRecC_A D_09BDC508_game_task[6] = {
    { 10915.0f, -248.0f, 16290.0f },
    { 13467.0f, -159.0f, 16397.0f },
    { 16683.0f, -191.0f, 17376.0f },
    { 8383.0f, -521.0f, 10271.0f },
    { 6014.0f, -534.0f, 7147.0f },
    { 7727.0f, -534.0f, 1555.0f },
};

UnkRec28 D_09BDC550_game_task = {
    {
        { 5536.0f, 50.0f, 5778.0f },
        { 9591.0f, 50.0f, 9489.0f },
        { 6153.0f, 50.0f, 14128.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BDC578_game_task[2] = {
    { 12776.0f, -9.0f, 12068.0f },
    { 11621.0f, -4.0f, 8015.0f },
};

UnkRecC_A D_09BDC590_game_task[8] = {
    { 4266.0f, 586.0f, 10046.0f },
    { 7250.0f, 586.0f, 10108.0f },
    { 8030.0f, 47.0f, 10189.0f },
    { 8365.0f, 47.0f, 6604.0f },
    { 8005.0f, 46.0f, 4418.0f },
    { 10232.0f, 134.0f, 3312.0f },
    { 13264.0f, 383.0f, 2517.0f },
    { 15279.0f, 424.0f, 1939.0f },
};

UnkRecC_A D_09BDC5F0_game_task[2] = {
    { 18608.0f, -258.0f, 3715.0f },
    { 14760.0f, -254.0f, 4136.0f },
};

UnkRecC_A D_09BDC608_game_task[2] = {
    { 11299.0f, 6.0f, 9098.0f },
    { 11168.0f, 0.0f, 15263.0f },
};

UnkRecC_A D_09BDC620_game_task[4] = {
    { 4999.0f, 0.0f, 8579.0f },
    { 7841.0f, 0.0f, 8462.0f },
    { 11768.0f, -34.0f, 8212.0f },
    { 12602.0f, 4.0f, 7372.0f },
};

UnkRec40 D_09BDC650_game_task = {
    {
        { 12278.0f, 0.0f, -450.0f },
        { 13743.0f, 19.0f, 2862.0f },
        { 16611.0f, 4.0f, 5037.0f },
        { 19459.0f, -5.0f, 10119.0f },
        { 19789.0f, 70.0f, 16939.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BDC690_game_task[6] = {
    { 4668.0f, 49.0f, 15833.0f },
    { 6292.0f, 49.0f, 14032.0f },
    { 5438.0f, 50.0f, 10642.0f },
    { 5824.0f, 50.0f, 7225.0f },
    { 5125.0f, 50.0f, 5287.0f },
    { 2667.0f, 49.0f, 3107.0f },
};

UnkRec40 D_09BDC6D8_game_task = {
    {
        { 12756.0f, -6.0f, 6235.0f },
        { 12016.0f, -9.0f, 6965.0f },
        { 11421.0f, -4.0f, 8869.0f },
        { 12020.0f, -3.0f, 11456.0f },
        { 13630.0f, -31.0f, 12374.0f },
    },
    0x00000000,
};

UnkRec40 D_09BDC718_game_task = {
    {
        { 19391.0f, 0.0f, 8169.0f },
        { 18578.0f, -18.0f, 8438.0f },
        { 15529.0f, 21.0f, 6201.0f },
        { 12195.0f, 0.0f, 9087.0f },
        { 14689.0f, -4.0f, 11092.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BDC758_game_task[6] = {
    { 11494.0f, 51.0f, 5405.0f },
    { 11718.0f, -1.0f, 7231.0f },
    { 12478.0f, 0.0f, 9683.0f },
    { 13068.0f, 0.0f, 12134.0f },
    { 11082.0f, 8.0f, 14641.0f },
    { 11480.0f, 56.0f, 16505.0f },
};

UnkRecC_A D_09BDC7A0_game_task[6] = {
    { 3054.0f, -7.0f, 12117.0f },
    { 6059.0f, -7.0f, 9520.0f },
    { 10216.0f, -7.0f, 8124.0f },
    { 13986.0f, -7.0f, 9496.0f },
    { 16737.0f, -7.0f, 12407.0f },
    { 17508.0f, -7.0f, 12957.0f },
};

UnkRecC_A D_09BDC7E8_game_task[6] = {
    { 13551.0f, -193.0f, 10485.0f },
    { 11258.0f, -30.0f, 9244.0f },
    { 11835.0f, -42.0f, 6435.0f },
    { 12199.0f, 50.0f, 5085.0f },
    { 7425.0f, -19.0f, 9854.0f },
    { 6473.0f, 0.0f, 13212.0f },
};

UnkRec28 D_09BDC830_game_task = {
    {
        { 9481.0f, 1.0f, 5897.0f },
        { 9829.0f, 0.0f, 6550.0f },
        { 13569.0f, -64.0f, 9263.0f },
    },
    0x00000000,
};

UnkRec40 D_09BDC858_game_task = {
    {
        { 5242.0f, -7.0f, 11031.0f },
        { 7025.0f, -7.0f, 9242.0f },
        { 9206.0f, -7.0f, 9133.0f },
        { 11470.0f, -7.0f, 7585.0f },
        { 11408.0f, -7.0f, 6193.0f },
    },
    0x00000000,
};

UnkRec40 D_09BDC898_game_task = {
    {
        { 13785.0f, -259.0f, 14237.0f },
        { 11822.0f, -8.0f, 12886.0f },
        { 12452.0f, 2.0f, 9610.0f },
        { 13428.0f, 2.0f, 5676.0f },
        { 15535.0f, 421.0f, 4635.0f },
    },
    0x00000000,
};

UnkRec58 D_09BDC8D8_game_task = {
    {
        { 12561.0f, 151.0f, 4483.0f },
        { 11166.0f, -7.0f, 5312.0f },
        { 9540.0f, -105.0f, 7566.0f },
        { 8110.0f, -82.0f, 8476.0f },
        { 7307.0f, -78.0f, 7652.0f },
        { 5128.0f, -69.0f, 5583.0f },
        { 2131.0f, 105.0f, 4129.0f },
    },
    0x00000000,
};

UnkRec58 D_09BDC930_game_task = {
    {
        { 8392.0f, 134.0f, 3714.0f },
        { 8215.0f, 2.0f, 4794.0f },
        { 8332.0f, 2.0f, 7503.0f },
        { 9234.0f, 2.0f, 10529.0f },
        { 8935.0f, 2.0f, 12768.0f },
        { 9072.0f, 2.0f, 14899.0f },
        { 9253.0f, -275.0f, 16638.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BDC988_game_task[6] = {
    { 2063.0f, -923.0f, 16190.0f },
    { 2845.0f, -397.0f, 14460.0f },
    { 4329.0f, 0.0f, 12217.0f },
    { 8545.0f, 0.0f, 11180.0f },
    { 9483.0f, -483.0f, 15712.0f },
    { 9929.0f, -777.0f, 17344.0f },
};

UnkRec58 D_09BDC9D0_game_task = {
    {
        { 14007.0f, 0.0f, 11024.0f },
        { 12561.0f, 0.0f, 10632.0f },
        { 9419.0f, 0.0f, 11713.0f },
        { 10150.0f, 0.0f, 9264.0f },
        { 12327.0f, 6.0f, 7988.0f },
        { 12845.0f, 0.0f, 6196.0f },
        { 13246.0f, 61.0f, 5749.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BDCA28_game_task[8] = {
    { 15462.0f, 346.0f, 6204.0f },
    { 14975.0f, 380.0f, 6874.0f },
    { 13500.0f, 395.0f, 8134.0f },
    { 12304.0f, 316.0f, 9972.0f },
    { 10139.0f, 319.0f, 9538.0f },
    { 6860.0f, 277.0f, 10449.0f },
    { 6939.0f, 337.0f, 8781.0f },
    { 6791.0f, 229.0f, 7342.0f },
};

UnkRecC_A D_09BDCA88_game_task[10] = {
    { 5035.0f, 0.0f, 12304.0f },
    { 6054.0f, 0.0f, 12158.0f },
    { 8621.0f, 0.0f, 11843.0f },
    { 9867.0f, 0.0f, 10429.0f },
    { 7481.0f, 0.0f, 9316.0f },
    { 6681.0f, 0.0f, 7571.0f },
    { 8784.0f, 0.0f, 6455.0f },
    { 10953.0f, 0.0f, 5606.0f },
    { 10754.0f, 36.0f, 3344.0f },
    { 10683.0f, 111.0f, 2684.0f },
};

UnkRecC_A D_09BDCB00_game_task[12] = {
    { 5025.4f, 0.0f, 9743.9f },
    { 6629.2f, 0.0f, 9950.8f },
    { 7361.0f, 0.0f, 10856.9f },
    { 9592.0f, 0.0f, 11069.7f },
    { 12978.2f, 0.0f, 11204.6f },
    { 15274.6f, 0.0f, 9522.3f },
    { 7913.6f, 0.0f, 9033.8f },
    { 15554.0f, 0.0f, 9060.0f },
    { 7937.7f, 95.3f, 7901.1f },
    { 7946.0f, 96.3f, 8369.1f },
    { 9371.3f, 700.0f, 12060.0f },
    { 12749.3f, 700.0f, 12368.1f },
};

UnkRec40 D_09BDCB90_game_task = {
    {
        { 13052.1f, 0.0f, 15402.5f },
        { 13015.6f, 0.0f, 14145.5f },
        { 11685.6f, 0.0f, 11608.0f },
        { 9453.8f, -9.2f, 11846.3f },
        { 8155.7f, 0.0f, 8561.8f },
    },
    0x00000000,
};

UnkRecC_A D_09BDCBD0_game_task[6] = {
    { 10900.1f, -11.8f, 4776.0f },
    { 10682.6f, -6.1f, 5566.4f },
    { 10548.7f, -1.6f, 8068.7f },
    { 8107.2f, 0.0f, 10862.9f },
    { 7489.9f, 0.0f, 8688.4f },
    { 9860.0f, 0.0f, 12930.0f },
};

UnkRec70 D_09BDCC18_game_task = {
    {
        { 5272.9f, 0.0f, 13217.1f },
        { 7011.3f, 0.0f, 11842.3f },
        { 6793.1f, 0.0f, 9773.1f },
        { 8251.2f, 0.0f, 8471.3f },
        { 11021.3f, 0.0f, 8683.5f },
        { 12727.4f, 0.0f, 10373.6f },
        { 13212.1f, 0.0f, 12590.3f },
        { 9835.7f, 0.0f, 12136.9f },
        { 14447.7f, 0.0f, 13957.9f },
    },
    0x00000000,
};

UnkRecC_A D_09BDCC88_game_task[6] = {
    { 4475.1f, 38.0f, 9252.3f },
    { 5109.7f, 38.0f, 8696.4f },
    { 4787.8f, 38.0f, 6464.0f },
    { 5419.4f, 38.0f, 3999.9f },
    { 7547.3f, 38.0f, 4825.1f },
    { 6959.3f, 38.0f, 6852.9f },
};

UnkRec70 D_09BDCCD0_game_task = {
    {
        { 13662.3f, 0.0f, 6931.3f },
        { 12838.5f, 0.0f, 8443.0f },
        { 12511.3f, 0.0f, 10568.6f },
        { 13610.5f, 0.0f, 11699.3f },
        { 9282.0f, 0.0f, 11921.2f },
        { 6252.5f, 0.0f, 11362.7f },
        { 4578.6f, 0.0f, 10283.4f },
        { 9371.2f, 0.0f, 9840.9f },
        { 3380.3f, 0.0f, 9553.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BDCD40_game_task[8] = {
    { 98.0f, 0.0f, 7185.3f },
    { 3282.0f, 0.0f, 6774.2f },
    { 6583.5f, 0.3f, 11120.4f },
    { 12231.5f, 21.1f, 15036.1f },
    { 8910.3f, 0.6f, 9981.2f },
    { 10121.8f, 0.0f, 98.0f },
    { 3282.0f, 0.0f, 6774.2f },
    { 98.0f, 0.0f, 7185.3f },
};

UnkRec58 D_09BDCDA0_game_task = {
    {
        { 3975.4f, 84.9f, 17943.7f },
        { 3949.4f, 0.0f, 16337.9f },
        { 5947.9f, 0.0f, 14765.6f },
        { 7739.6f, 0.0f, 12164.7f },
        { 7934.7f, 0.0f, 8033.4f },
        { 9717.0f, 0.0f, 6048.5f },
        { 11323.7f, 0.0f, 5596.2f },
    },
    0x00000000,
};

UnkRec58 D_09BDCDF8_game_task = {
    {
        { 9886.5f, 10.0f, 5850.8f },
        { 8026.6f, 10.0f, 8762.6f },
        { 9564.2f, 10.0f, 10630.7f },
        { 10796.3f, 10.0f, 11965.0f },
        { 11860.4f, 10.0f, 9670.7f },
        { 9407.6f, 10.0f, 7675.0f },
        { 7316.6f, 10.0f, 7464.2f },
    },
    0x00000000,
};

UnkRec70 D_09BDCE50_game_task = {
    {
        { 9491.1f, 50.0f, 14550.6f },
        { 8504.6f, 50.0f, 12614.5f },
        { 9583.4f, 50.0f, 10123.2f },
        { 11765.0f, 50.0f, 12206.2f },
        { 12903.2f, 50.0f, 13918.5f },
        { 9481.2f, 50.0f, 14735.5f },
        { 9687.9f, 50.0f, 13276.3f },
        { 8504.6f, 50.0f, 12614.5f },
        { 7228.0f, 50.0f, 13395.6f },
    },
    0x00000000,
};

UnkRecC_A D_09BDCEC0_game_task[10] = {
    { 9334.4f, 10.0f, 8974.1f },
    { 9334.4f, 10.0f, 8974.1f },
    { 9851.5f, 10.0f, 6510.7f },
    { 10652.1f, 10.0f, 8761.2f },
    { 13785.1f, 50.0f, 9921.3f },
    { 9334.4f, 10.0f, 8974.1f },
    { 10691.8f, 10.0f, 10241.6f },
    { 8371.3f, 10.0f, 9889.2f },
    { 9810.4f, 10.0f, 11587.7f },
    { 9986.7f, 10.0f, 12846.6f },
};

UnkRecA0 D_09BDCF38_game_task = {
    {
        { 15543.2f, 16.6f, 361.5f },
        { 15218.4f, 47.5f, 3404.6f },
        { 8541.2f, 0.0f, 6369.2f },
        { 7085.7f, 14.9f, 9301.2f },
        { 7215.6f, 5.0f, 13504.4f },
        { 12584.2f, 54.5f, 14475.1f },
        { 12699.0f, 9.3f, 18884.7f },
        { 12699.0f, 9.3f, 18884.7f },
        { 12584.2f, 54.5f, 14475.1f },
        { 16861.1f, 0.0f, 7791.5f },
        { 16365.8f, 5.6f, 4895.8f },
        { 15218.4f, 47.5f, 3404.6f },
        { 15543.2f, 16.6f, 361.5f },
    },
    0x00000000,
};

UnkRec58 D_09BDCFD8_game_task = {
    {
        { 14302.2f, 0.0f, 13189.0f },
        { 11766.4f, 0.0f, 12260.7f },
        { 10341.3f, 54.2f, 11720.3f },
        { 7097.0f, 0.0f, 11027.0f },
        { 11796.5f, 0.0f, 9370.6f },
        { 13170.1f, 0.0f, 7212.0f },
        { 8369.6f, 0.0f, 11706.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BDD030_game_task[8] = {
    { 10882.3f, -80.0f, 12138.7f },
    { 8840.9f, -80.0f, 9940.8f },
    { 5156.7f, -80.0f, 9265.5f },
    { 4383.0f, -99.3f, 7748.6f },
    { 7548.4f, -80.0f, 4532.2f },
    { 9539.5f, -80.0f, 4253.6f },
    { 10330.9f, -80.0f, 2269.9f },
    { 11069.9f, -80.0f, 1531.1f },
};

UnkRecC_A D_09BDD090_game_task[8] = {
    { 6260.3f, -120.0f, 16377.6f },
    { 5277.1f, -120.0f, 11567.4f },
    { 3106.5f, -120.0f, 7948.0f },
    { 3478.4f, -120.0f, 4628.4f },
    { 5905.1f, -120.0f, 5861.8f },
    { 8162.3f, -120.0f, 7221.4f },
    { 9776.9f, -120.0f, 10399.9f },
    { 11638.4f, -120.0f, 12292.1f },
};

UnkRecC_A D_09BDD0F0_game_task[10] = {
    { 7379.5f, -34.0f, 5236.0f },
    { 12840.3f, 0.0f, 6130.0f },
    { 10525.4f, 0.0f, 6588.7f },
    { 8537.2f, 0.0f, 6761.5f },
    { 7665.9f, 0.0f, 8434.6f },
    { 9213.5f, 0.0f, 10666.0f },
    { 11925.0f, 0.0f, 11321.1f },
    { 12507.9f, 0.0f, 9528.3f },
    { 14984.9f, 0.0f, 9323.3f },
    { 15303.4f, 17.8f, 8571.8f },
};

UnkRecC_A D_09BDD168_game_task[8] = {
    { 8336.6f, 0.0f, 5201.2f },
    { 10002.8f, 0.0f, 7422.8f },
    { 7476.3f, 0.0f, 9184.1f },
    { 9013.3f, 0.0f, 12488.5f },
    { 11524.8f, 0.0f, 13820.7f },
    { 11583.5f, 0.0f, 15321.0f },
    { 11605.0f, 0.0f, 9628.9f },
    { 10410.2f, 0.0f, 15795.2f },
};

UnkRec58 D_09BDD1C8_game_task = {
    {
        { 6954.0f, 0.0f, 13706.7f },
        { 8167.5f, 0.0f, 12511.8f },
        { 9899.9f, 0.0f, 11076.4f },
        { 12149.9f, 0.0f, 9817.9f },
        { 10087.3f, 0.0f, 9497.0f },
        { 7736.4f, 0.0f, 10049.1f },
        { 6057.5f, 0.0f, 9145.4f },
    },
    0x00000000,
};

UnkRec70 D_09BDD220_game_task = {
    {
        { 13618.2f, 0.0f, 9522.0f },
        { 11710.7f, 0.0f, 8814.2f },
        { 11136.3f, 0.0f, 10670.0f },
        { 10011.1f, 0.0f, 11817.4f },
        { 9407.1f, 0.0f, 9392.8f },
        { 10068.0f, 0.0f, 8325.1f },
        { 9757.4f, 0.0f, 7013.3f },
        { 9066.0f, 0.0f, 4764.4f },
        { 11929.3f, 0.0f, 15326.3f },
    },
    0x00000000,
};

UnkRec70 D_09BDD290_game_task = {
    {
        { 12132.5f, 30.3f, 12827.9f },
        { 10152.9f, 29.0f, 12652.5f },
        { 7922.7f, 29.0f, 10542.0f },
        { 8981.8f, 29.0f, 7671.2f },
        { 10708.6f, 29.0f, 6726.3f },
        { 13263.3f, 31.7f, 7450.7f },
        { 13843.1f, 29.0f, 9936.5f },
        { 12949.4f, 29.0f, 11601.4f },
        { 10797.0f, 39.5f, 5167.5f },
    },
    0x00000000,
};

UnkRec8_A D_09BDD300_game_task[54] = {
    { 0x20, 0x4, &D_09BDC2B8_game_task },
    { 0x21, 0x5, &D_09BDC2E8_game_task },
    { 0x22, 0x4, &D_09BDC328_game_task },
    { 0x24, 0x5, &D_09BDC358_game_task },
    { 0x26, 0x4, &D_09BDC398_game_task },
    { 0x71, 0x6, &D_09BDC3C8_game_task },
    { 0x73, 0x5, &D_09BDC410_game_task },
    { 0x75, 0x6, &D_09BDC450_game_task },
    { 0x76, 0x5, &D_09BDC498_game_task },
    { 0x77, 0x4, &D_09BDC4D8_game_task },
    { 0x8D, 0x6, &D_09BDC508_game_task },
    { 0x8E, 0x3, &D_09BDC550_game_task },
    { 0x8F, 0x2, &D_09BDC578_game_task },
    { 0x90, 0x8, &D_09BDC590_game_task },
    { 0x91, 0x2, &D_09BDC5F0_game_task },
    { 0x92, 0x2, &D_09BDC608_game_task },
    { 0x93, 0x4, &D_09BDC620_game_task },
    { 0x2F, 0x5, &D_09BDC650_game_task },
    { 0x30, 0x6, &D_09BDC690_game_task },
    { 0x31, 0x5, &D_09BDC6D8_game_task },
    { 0x33, 0x5, &D_09BDC718_game_task },
    { 0x34, 0x6, &D_09BDC758_game_task },
    { 0x9C, 0x6, &D_09BDC7A0_game_task },
    { 0x9D, 0x6, &D_09BDC7E8_game_task },
    { 0x9E, 0x3, &D_09BDC830_game_task },
    { 0xA0, 0x5, &D_09BDC858_game_task },
    { 0xA3, 0x5, &D_09BDC898_game_task },
    { 0xA6, 0x7, &D_09BDC8D8_game_task },
    { 0xA7, 0x7, &D_09BDC930_game_task },
    { 0xA8, 0x6, &D_09BDC988_game_task },
    { 0x60, 0x7, &D_09BDC9D0_game_task },
    { 0x61, 0x8, &D_09BDCA28_game_task },
    { 0x64, 0xA, &D_09BDCA88_game_task },
    { 0xC9, 0xC, &D_09BDCB00_game_task },
    { 0xCA, 0x5, &D_09BDCB90_game_task },
    { 0xCB, 0x6, &D_09BDCBD0_game_task },
    { 0xE5, 0x9, &D_09BDCC18_game_task },
    { 0xD2, 0x6, &D_09BDCC88_game_task },
    { 0xE4, 0x9, &D_09BDCCD0_game_task },
    { 0xD4, 0x8, &D_09BDCD40_game_task },
    { 0xD3, 0x7, &D_09BDCDA0_game_task },
    { 0xD9, 0x7, &D_09BDCDF8_game_task },
    { 0xDA, 0x9, &D_09BDCE50_game_task },
    { 0xDB, 0xA, &D_09BDCEC0_game_task },
    { 0xDE, 0xD, &D_09BDCF38_game_task },
    { 0xDF, 0x7, &D_09BDCFD8_game_task },
    { 0xEF, 0x8, &D_09BDD030_game_task },
    { 0xF0, 0x8, &D_09BDD090_game_task },
    { 0xF3, 0xA, &D_09BDD0F0_game_task },
    { 0xF4, 0x8, &D_09BDD168_game_task },
    { 0xE6, 0x7, &D_09BDD1C8_game_task },
    { 0xE7, 0x9, &D_09BDD220_game_task },
    { 0xE8, 0x9, &D_09BDD290_game_task },
    { -1, 0x0, 0 },
};

UnkRec8_A D_09BDD4B0_game_task[1] = {
    { -1, 0x0, 0 },
};

UnkRec8_A D_09BDD4B8_game_task[1] = {
    { -1, 0x0, 0 },
};

UnkRec8_A D_09BDD4C0_game_task[1] = {
    { -1, 0x0, 0 },
};

UnkRec14_A D_09BDD4C8_game_task[10] = {
    { 8160.0f, -186.0f, 12500.0f, 500.0f, 0x1, 0x0 },
    { 9180.0f, -71.0f, 12180.0f, 500.0f, 0x0, 0x0 },
    { 9800.0f, 1.0f, 12050.0f, 500.0f, 0x1, 0x0 },
    { 11000.0f, 0.0f, 12000.0f, 500.0f, 0x1, 0x0 },
    { 11500.0f, 0.0f, 13100.0f, 500.0f, 0x1, 0x0 },
    { 11890.0f, 0.0f, 14100.0f, 500.0f, 0x1, 0x0 },
    { 11750.0f, 0.0f, 15200.0f, 700.0f, 0x1, 0x0 },
    { 13800.0f, 0.0f, 13600.0f, 500.0f, 0x1, 0x0 },
    { 15770.0f, 0.0f, 15800.0f, 500.0f, 0x1, 0x0 },
    { 17270.0f, 0.0f, 17200.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BDD590_game_task[6] = {
    { 16700.0f, 0.0f, 21500.0f, 700.0f, 0x1, 0x0 },
    { 16700.0f, 0.0f, 20300.0f, 700.0f, 0x1, 0x0 },
    { 17190.0f, 0.0f, 19400.0f, 500.0f, 0x1, 0x0 },
    { 17270.0f, 0.0f, 17200.0f, 500.0f, 0x1, 0x0 },
    { 15770.0f, 0.0f, 15800.0f, 500.0f, 0x1, 0x0 },
    { 12500.0f, 0.0f, 12300.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDD608_game_task[2] = {
    { 0x22, 0xA, &D_09BDD4C8_game_task, 13000.0f, 125.0f, 8000.0f, 0xD555, 0x0 },
    { 0x26, 0x6, &D_09BDD590_game_task, 13900.0f, 0.0f, 10600.0f, 0x1, 0x0 },
};

UnkRec68 D_09BDD638_game_task = {
    {
        { 14500.0f, 150.0f, 7500.0f, 500.0f, 0x1, 0x0 },
        { 12500.0f, 0.0f, 8400.0f, 200.0f, 0x1, 0x0 },
        { 11400.0f, 0.0f, 8600.0f, 200.0f, 0x1, 0x0 },
        { 9840.0f, 0.0f, 10700.0f, 500.0f, 0x1, 0x0 },
        { 8340.0f, 0.0f, 11200.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDD6A0_game_task[1] = {
    { 0x21, 0x5, &D_09BDD638_game_task, 10400.0f, 0.0f, 12000.0f, 0x4000, 0x0 },
};

UnkRec90 D_09BDD6B8_game_task = {
    {
        { 14300.0f, 0.0f, 8500.0f, 500.0f, 0x1, 0x0 },
        { 14600.0f, 0.0f, 9400.0f, 500.0f, 0x1, 0x0 },
        { 14200.0f, 0.0f, 10400.0f, 500.0f, 0x1, 0x0 },
        { 13670.0f, 0.0f, 11880.0f, 500.0f, 0x1, 0x0 },
        { 13600.0f, 0.0f, 14200.0f, 500.0f, 0x1, 0x0 },
        { 12600.0f, 0.0f, 17300.0f, 500.0f, 0x1, 0x0 },
        { 11580.0f, 0.0f, 18100.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDD748_game_task[1] = {
    { 0x21, 0x7, &D_09BDD6B8_game_task, 17000.0f, 0.0f, 20000.0f, 0x8000, 0x0 },
};

UnkRec68 D_09BDD760_game_task = {
    {
        { 9989.0f, 0.0f, 10975.0f, 500.0f, 0x1, 0x1 },
        { 9834.0f, 0.0f, 10235.0f, 500.0f, 0x1, 0x0 },
        { 9785.0f, 0.0f, 9612.0f, 500.0f, 0x1, 0x0 },
        { 7475.0f, 0.0f, 10403.0f, 500.0f, 0x1, 0x0 },
        { 5912.0f, -146.0f, 11002.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec14_A D_09BDD7C8_game_task[4] = {
    { 5912.0f, -146.0f, 11002.0f, 500.0f, 0x1, 0x0 },
    { 7475.0f, 0.0f, 10403.0f, 500.0f, 0x1, 0x0 },
    { 9785.0f, 0.0f, 9612.0f, 500.0f, 0x1, 0x0 },
    { 9834.0f, 0.0f, 10235.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDD818_game_task[2] = {
    { 0x75, 0x5, &D_09BDD760_game_task, 15199.0f, 1287.0f, 2029.0f, 0xF800, 0x0 },
    { 0x76, 0x4, &D_09BDD7C8_game_task, 10893.0f, -367.0f, 3712.0f, 0x238E, 0x0 },
};

UnkRec14_A D_09BDD848_game_task[4] = {
    { 5082.0f, -183.0f, 9424.0f, 500.0f, 0x1, 0x0 },
    { 7119.0f, -62.0f, 10012.0f, 500.0f, 0x1, 0x0 },
    { 9456.0f, -61.0f, 9052.0f, 500.0f, 0x1, 0x0 },
    { 11219.0f, -58.0f, 10613.0f, 500.0f, 0x1, 0x0 },
};

UnkRec40_2 D_09BDD898_game_task = {
    {
        { 9287.0f, -585.0f, 6679.0f, 500.0f, 0x1, 0x0 },
        { 9456.0f, -61.0f, 9052.0f, 500.0f, 0x1, 0x0 },
        { 7119.0f, -62.0f, 10012.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDD8D8_game_task[2] = {
    { 0x76, 0x4, &D_09BDD848_game_task, 6640.0f, 181.0f, 14315.0f, 0x6000, 0x0 },
    { 0x77, 0x3, &D_09BDD898_game_task, 11025.0f, 314.0f, 13925.0f, 0x238E, 0x0 },
};

UnkRec14_A D_09BDD908_game_task[4] = {
    { 15457.0f, 0.0f, 9465.0f, 500.0f, 0x1, 0x0 },
    { 15172.0f, 0.0f, 8635.0f, 500.0f, 0x1, 0x0 },
    { 14782.0f, 0.0f, 6597.0f, 500.0f, 0x1, 0x0 },
    { 13874.0f, 0.0f, 4666.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDD958_game_task[1] = {
    { 0x77, 0x4, &D_09BDD908_game_task, 10976.0f, -151.0f, 6692.0f, 0x238E, 0x0 },
};

UnkRec68 D_09BDD970_game_task = {
    {
        { 10893.0f, -367.0f, 3712.0f, 500.0f, 0x1, 0x0 },
        { 10652.0f, -25.0f, 5451.0f, 500.0f, 0x1, 0x0 },
        { 10020.0f, 0.0f, 9736.0f, 500.0f, 0x1, 0x0 },
        { 6955.0f, 10.0f, 13147.0f, 500.0f, 0x1, 0x0 },
        { 6640.0f, 181.0f, 14315.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec68 D_09BDD9D8_game_task = {
    {
        { 6640.0f, 181.0f, 14315.0f, 500.0f, 0x1, 0x0 },
        { 6955.0f, 10.0f, 13147.0f, 500.0f, 0x1, 0x0 },
        { 10020.0f, 0.0f, 9736.0f, 500.0f, 0x1, 0x0 },
        { 10652.0f, -25.0f, 5451.0f, 500.0f, 0x1, 0x0 },
        { 10893.0f, -367.0f, 3712.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDDA40_game_task[2] = {
    { 0x71, 0x5, &D_09BDD970_game_task, 5912.0f, -146.0f, 11002.0f, 0x6000, 0x0 },
    { 0x73, 0x5, &D_09BDD9D8_game_task, 5082.0f, -183.0f, 9424.0f, 0x238E, 0x0 },
};

UnkRec14_A D_09BDDA70_game_task[4] = {
    { 11025.0f, 314.0f, 13925.0f, 500.0f, 0x1, 0x0 },
    { 11886.0f, 0.0f, 11538.0f, 500.0f, 0x1, 0x0 },
    { 10317.0f, -25.0f, 9245.0f, 500.0f, 0x1, 0x0 },
    { 10976.0f, -151.0f, 6692.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BDDAC0_game_task[4] = {
    { 10976.0f, -151.0f, 6692.0f, 500.0f, 0x1, 0x0 },
    { 10317.0f, -25.0f, 9245.0f, 500.0f, 0x1, 0x0 },
    { 11886.0f, 0.0f, 11538.0f, 500.0f, 0x1, 0x0 },
    { 11025.0f, 314.0f, 13925.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDDB10_game_task[2] = {
    { 0x73, 0x4, &D_09BDDA70_game_task, 9287.0f, -585.0f, 6679.0f, 0x6000, 0x0 },
    { 0x75, 0x4, &D_09BDDAC0_game_task, 15457.0f, 0.0f, 9465.0f, 0x238E, 0x0 },
};

UnkRec14_A D_09BDDB40_game_task[4] = {
    { 7389.0f, -248.0f, 491.0f, 500.0f, 0x1, 0x0 },
    { 7727.0f, -534.0f, 1555.0f, 500.0f, 0x1, 0x0 },
    { 6014.0f, -534.0f, 7147.0f, 500.0f, 0x1, 0x0 },
    { 8383.0f, -521.0f, 10271.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BDDB90_game_task[4] = {
    { 19789.0f, 70.0f, 16939.0f, 500.0f, 0x1, 0x0 },
    { 16683.0f, -191.0f, 17376.0f, 500.0f, 0x1, 0x0 },
    { 13467.0f, -159.0f, 16397.0f, 500.0f, 0x1, 0x0 },
    { 10915.0f, -248.0f, 16290.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDDBE0_game_task[2] = {
    { 0x8F, 0x4, &D_09BDDB40_game_task, 13724.0f, -35.0f, 12454.0f, 0xB000, 0x0 },
    { 0x92, 0x4, &D_09BDDB90_game_task, 11389.0f, 66.0f, 5174.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BDDC10_game_task[4] = {
    { 4706.0f, 50.0f, 15866.0f, 500.0f, 0x1, 0x0 },
    { 6153.0f, 50.0f, 14128.0f, 500.0f, 0x1, 0x0 },
    { 5241.0f, 50.0f, 9423.0f, 500.0f, 0x1, 0x0 },
    { 8387.12f, 50.0f, 5925.57f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDDC60_game_task[1] = {
    { 0x90, 0x4, &D_09BDDC10_game_task, 4267.0f, 586.0f, 8071.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BDDC78_game_task[2] = {
    { 12919.0f, 4.0f, 6142.0f, 500.0f, 0x1, 0x0 },
    { 11621.0f, -4.0f, 8015.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDDCA0_game_task[1] = {
    { 0x8E, 0x2, &D_09BDDC78_game_task, 2916.0f, 49.0f, 3029.0f, 0x1800, 0x0 },
};

UnkRecB8 D_09BDDCB8_game_task = {
    {
        { 15852.0f, 424.0f, 833.0f, 500.0f, 0x1, 0x0 },
        { 15279.0f, 424.0f, 1939.0f, 500.0f, 0x1, 0x0 },
        { 13264.0f, 383.0f, 2517.0f, 500.0f, 0x1, 0x0 },
        { 10232.0f, 134.0f, 3312.0f, 500.0f, 0x1, 0x0 },
        { 8005.0f, 46.0f, 4418.0f, 500.0f, 0x1, 0x0 },
        { 8365.0f, 47.0f, 6604.0f, 500.0f, 0x1, 0x0 },
        { 8030.0f, 47.0f, 10189.0f, 500.0f, 0x1, 0x1 },
        { 7250.0f, 586.0f, 10108.0f, 500.0f, 0x1, 0x0 },
        { 4266.0f, 586.0f, 10046.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDDD70_game_task[1] = {
    { 0x93, 0x9, &D_09BDDCB8_game_task, 3052.0f, 0.0f, 7465.0f, 0x1C00, 0x0 },
};

UnkRec14_A D_09BDDD88_game_task[4] = {
    { 14192.0f, -856.0f, 573.0f, 500.0f, 0x1, 0x0 },
    { 14760.0f, -254.0f, 4136.0f, 500.0f, 0x1, 0x0 },
    { 8917.97f, 38.25f, 7886.07f, 500.0f, 0x1, 0x0 },
    { 4578.94f, 0.0f, 6899.72f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDDDD8_game_task[1] = {
    { 0x90, 0x4, &D_09BDDD88_game_task, 4283.0f, 586.0f, 11759.0f, 0x8800, 0x0 },
};

UnkRec40_2 D_09BDDDF0_game_task = {
    {
        { 11354.0f, 112.0f, 17111.0f, 500.0f, 0x1, 0x0 },
        { 11168.0f, 0.0f, 15263.0f, 500.0f, 0x1, 0x0 },
        { 11299.0f, 6.0f, 9098.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDDE30_game_task[1] = {
    { 0x91, 0x3, &D_09BDDDF0_game_task, 19391.0f, 0.0f, 8169.0f, 0xBC00, 0x0 },
};

UnkRec14_A D_09BDDE48_game_task[4] = {
    { 12671.0f, 67.0f, 6976.0f, 500.0f, 0x1, 0x0 },
    { 12602.0f, 4.0f, 7372.0f, 500.0f, 0x1, 0x0 },
    { 11768.0f, -34.0f, 8212.0f, 500.0f, 0x1, 0x0 },
    { 7841.0f, 0.0f, 8462.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDDE98_game_task[1] = {
    { 0x8D, 0x4, &D_09BDDE48_game_task, 11146.0f, -275.0f, 17805.0f, 0x8800, 0x0 },
};

UnkRec14_A D_09BDDEB0_game_task[4] = {
    { 12813.0f, 0.0f, 492.0f, 500.0f, 0x1, 0x0 },
    { 13743.0f, 19.0f, 2862.0f, 500.0f, 0x1, 0x0 },
    { 16611.0f, 4.0f, 5037.0f, 500.0f, 0x1, 0x0 },
    { 19459.0f, -5.0f, 10119.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BDDF00_game_task[4] = {
    { 19498.0f, 70.0f, 10190.0f, 500.0f, 0x1, 0x0 },
    { 19459.0f, -5.0f, 10119.0f, 500.0f, 0x1, 0x0 },
    { 16611.0f, 4.0f, 5037.0f, 500.0f, 0x1, 0x0 },
    { 13743.0f, 19.0f, 2862.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDDF50_game_task[2] = {
    { 0x31, 0x4, &D_09BDDEB0_game_task, 13724.0f, -35.0f, 12454.0f, 0xB000, 0x0 },
    { 0x34, 0x4, &D_09BDDF00_game_task, 11389.0f, 66.0f, 5174.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BDDF80_game_task[4] = {
    { 2667.0f, 49.0f, 3107.0f, 500.0f, 0x1, 0x0 },
    { 5125.0f, 50.0f, 5287.0f, 500.0f, 0x1, 0x0 },
    { 5824.0f, 50.0f, 7225.0f, 500.0f, 0x1, 0x0 },
    { 5438.0f, 50.0f, 10642.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDDFD0_game_task[1] = {
    { 0x31, 0x4, &D_09BDDF80_game_task, 12756.0f, -6.0f, 6235.0f, 0xE400, 0x0 },
};

UnkRec40_2 D_09BDDFE8_game_task = {
    {
        { 13630.0f, -31.0f, 12374.0f, 500.0f, 0x1, 0x0 },
        { 12020.0f, -3.0f, 11456.0f, 500.0f, 0x1, 0x0 },
        { 11421.0f, -4.0f, 8869.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BDE028_game_task = {
    {
        { 12756.0f, -6.0f, 6235.0f, 500.0f, 0x1, 0x0 },
        { 12016.0f, -9.0f, 6965.0f, 500.0f, 0x1, 0x0 },
        { 11421.0f, -4.0f, 8869.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDE068_game_task[2] = {
    { 0x2F, 0x3, &D_09BDDFE8_game_task, 12813.0f, 0.0f, 492.0f, 0x1800, 0x0 },
    { 0x30, 0x3, &D_09BDE028_game_task, 2667.0f, 49.0f, 3107.0f, 0x1800, 0x0 },
};

UnkRec68 D_09BDE098_game_task = {
    {
        { 19391.0f, 0.0f, 8169.0f, 500.0f, 0x1, 0x0 },
        { 18578.0f, -18.0f, 8438.0f, 500.0f, 0x1, 0x0 },
        { 12195.0f, 0.0f, 9087.0f, 500.0f, 0x1, 0x0 },
        { 8917.97f, 38.25f, 7886.07f, 500.0f, 0x1, 0x0 },
        { 4578.94f, 0.0f, 6899.72f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDE100_game_task[1] = {
    { 0x34, 0x5, &D_09BDE098_game_task, 11480.0f, 56.0f, 16505.0f, 0x8800, 0x0 },
};

UnkRec40_2 D_09BDE118_game_task = {
    {
        { 11494.0f, 51.0f, 5405.0f, 500.0f, 0x1, 0x0 },
        { 11718.0f, -1.0f, 7231.0f, 500.0f, 0x1, 0x0 },
        { 13068.0f, 0.0f, 12134.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BDE158_game_task = {
    {
        { 11480.0f, 56.0f, 16505.0f, 500.0f, 0x1, 0x0 },
        { 13068.0f, 0.0f, 12134.0f, 500.0f, 0x1, 0x0 },
        { 12478.0f, 0.0f, 9683.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDE198_game_task[2] = {
    { 0x2F, 0x3, &D_09BDE118_game_task, 19498.0f, 70.0f, 10190.0f, 0xE000, 0x0 },
    { 0x33, 0x3, &D_09BDE158_game_task, 19391.0f, 0.0f, 8169.0f, 0xBC00, 0x0 },
};

UnkRec14_A D_09BDE1C8_game_task[4] = {
    { 3054.0f, -7.0f, 12117.0f, 500.0f, 0x1, 0x0 },
    { 6059.0f, -7.0f, 9520.0f, 500.0f, 0x1, 0x0 },
    { 10216.0f, -7.0f, 8124.0f, 500.0f, 0x1, 0x0 },
    { 13986.0f, -7.0f, 9496.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BDE218_game_task[4] = {
    { 17508.0f, -7.0f, 12957.0f, 500.0f, 0x1, 0x0 },
    { 16737.0f, -7.0f, 12407.0f, 500.0f, 0x1, 0x0 },
    { 13986.0f, -7.0f, 9496.0f, 500.0f, 0x1, 0x0 },
    { 10216.0f, -7.0f, 8124.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDE268_game_task[2] = {
    { 0x9D, 0x4, &D_09BDE1C8_game_task, 12199.0f, 50.0f, 5085.0f, 0xF800, 0x0 },
    { 0xA0, 0x4, &D_09BDE218_game_task, 11408.0f, -7.0f, 6193.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BDE298_game_task[4] = {
    { 12199.0f, 50.0f, 5085.0f, 500.0f, 0x1, 0x0 },
    { 11835.0f, -42.0f, 6435.0f, 500.0f, 0x1, 0x0 },
    { 11258.0f, -30.0f, 9244.0f, 500.0f, 0x1, 0x0 },
    { 8842.0f, 0.0f, 8727.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BDE2E8_game_task[4] = {
    { 6473.0f, 0.0f, 13212.0f, 500.0f, 0x1, 0x0 },
    { 7425.0f, -19.0f, 9854.0f, 500.0f, 0x1, 0x0 },
    { 11258.0f, -30.0f, 9244.0f, 500.0f, 0x1, 0x0 },
    { 8842.0f, 0.0f, 8727.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDE338_game_task[2] = {
    { 0x9C, 0x4, &D_09BDE298_game_task, 3054.0f, -7.0f, 12117.0f, 0x6000, 0x0 },
    { 0x9E, 0x4, &D_09BDE2E8_game_task, 9481.0f, 1.0f, 5897.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BDE368_game_task[2] = {
    { 9481.0f, 1.0f, 5897.0f, 500.0f, 0x1, 0x0 },
    { 9829.0f, 0.0f, 6550.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BDE390_game_task[2] = {
    { 13569.0f, -64.0f, 9263.0f, 500.0f, 0x1, 0x0 },
    { 9829.0f, 0.0f, 6550.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDE3B8_game_task[2] = {
    { 0x9D, 0x2, &D_09BDE368_game_task, 6473.0f, 0.0f, 13212.0f, 0x7000, 0x0 },
    { 0xA0, 0x2, &D_09BDE390_game_task, 5242.0f, -7.0f, 11031.0f, 0x4000, 0x0 },
};

UnkRec40_2 D_09BDE3E8_game_task = {
    {
        { 11408.0f, -7.0f, 6193.0f, 500.0f, 0x1, 0x0 },
        { 11470.0f, -7.0f, 7585.0f, 500.0f, 0x1, 0x0 },
        { 9206.0f, -7.0f, 9133.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec14_A D_09BDE428_game_task[4] = {
    { 5242.0f, -7.0f, 11031.0f, 500.0f, 0x1, 0x0 },
    { 7025.0f, -7.0f, 9242.0f, 500.0f, 0x1, 0x0 },
    { 9206.0f, -7.0f, 9133.0f, 500.0f, 0x1, 0x0 },
    { 11419.0f, -7.0f, 9495.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDE478_game_task[2] = {
    { 0x9C, 0x3, &D_09BDE3E8_game_task, 17508.0f, -7.0f, 12957.0f, 0x9800, 0x0 },
    { 0x9E, 0x4, &D_09BDE428_game_task, 13569.0f, -64.0f, 9263.0f, 0xC800, 0x0 },
};

UnkRec40_2 D_09BDE4A8_game_task = {
    {
        { 13785.0f, -259.0f, 14237.0f, 500.0f, 0x1, 0x0 },
        { 11822.0f, -8.0f, 12886.0f, 500.0f, 0x1, 0x0 },
        { 12452.0f, 2.0f, 9610.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec14_A D_09BDE4E8_game_task[4] = {
    { 15535.0f, 421.0f, 4635.0f, 500.0f, 0x1, 0x0 },
    { 13428.0f, 2.0f, 5676.0f, 500.0f, 0x1, 0x0 },
    { 12452.0f, 2.0f, 9610.0f, 500.0f, 0x1, 0x0 },
    { 11822.0f, -8.0f, 12886.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDE538_game_task[2] = {
    { 0xA6, 0x3, &D_09BDE4A8_game_task, 2131.0f, 105.0f, 4129.0f, 0x3000, 0x0 },
    { 0xA8, 0x4, &D_09BDE4E8_game_task, 2063.0f, -923.0f, 16190.0f, 0x7000, 0x0 },
};

UnkRec68 D_09BDE568_game_task = {
    {
        { 2131.0f, 105.0f, 4129.0f, 500.0f, 0x1, 0x0 },
        { 5128.0f, -69.0f, 5583.0f, 500.0f, 0x1, 0x0 },
        { 7307.0f, -78.0f, 7652.0f, 500.0f, 0x1, 0x0 },
        { 8110.0f, -82.0f, 8476.0f, 500.0f, 0x1, 0x0 },
        { 9540.0f, -105.0f, 7566.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec14_A D_09BDE5D0_game_task[4] = {
    { 12561.0f, 151.0f, 4483.0f, 500.0f, 0x1, 0x0 },
    { 11166.0f, -7.0f, 5312.0f, 500.0f, 0x1, 0x0 },
    { 9540.0f, -105.0f, 7566.0f, 500.0f, 0x1, 0x0 },
    { 8110.0f, -82.0f, 8476.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDE620_game_task[2] = {
    { 0xA3, 0x5, &D_09BDE568_game_task, 13785.0f, -259.0f, 14237.0f, 0xA800, 0x0 },
    { 0xA7, 0x4, &D_09BDE5D0_game_task, 9253.0f, -275.0f, 16638.0f, 0x8000, 0x0 },
};

UnkRec14_A D_09BDE650_game_task[4] = {
    { 9253.0f, -275.0f, 16638.0f, 500.0f, 0x1, 0x0 },
    { 9072.0f, 2.0f, 14899.0f, 500.0f, 0x1, 0x0 },
    { 8935.0f, 2.0f, 12768.0f, 500.0f, 0x1, 0x0 },
    { 9234.0f, 2.0f, 10529.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BDE6A0_game_task[4] = {
    { 8392.0f, 134.0f, 3714.0f, 500.0f, 0x1, 0x0 },
    { 8215.0f, 2.0f, 4794.0f, 500.0f, 0x1, 0x0 },
    { 8332.0f, 2.0f, 7503.0f, 500.0f, 0x1, 0x0 },
    { 9234.0f, 2.0f, 10529.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDE6F0_game_task[2] = {
    { 0xA6, 0x4, &D_09BDE650_game_task, 12561.0f, 151.0f, 4483.0f, 0xD800, 0x0 },
    { 0xA8, 0x4, &D_09BDE6A0_game_task, 9929.0f, -777.0f, 17344.0f, 0x9000, 0x0 },
};

UnkRec14_A D_09BDE720_game_task[4] = {
    { 2063.0f, -923.0f, 16190.0f, 500.0f, 0x1, 0x0 },
    { 2845.0f, -397.0f, 14460.0f, 500.0f, 0x1, 0x0 },
    { 4329.0f, 0.0f, 12217.0f, 500.0f, 0x1, 0x0 },
    { 8545.0f, 0.0f, 11180.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BDE770_game_task[4] = {
    { 9929.0f, -777.0f, 17344.0f, 500.0f, 0x1, 0x0 },
    { 9483.0f, -483.0f, 15712.0f, 500.0f, 0x1, 0x0 },
    { 8545.0f, 0.0f, 11180.0f, 500.0f, 0x1, 0x0 },
    { 4329.0f, 0.0f, 12217.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDE7C0_game_task[2] = {
    { 0xA3, 0x4, &D_09BDE720_game_task, 15535.0f, 421.0f, 4635.0f, 0xD000, 0x0 },
    { 0xA7, 0x4, &D_09BDE770_game_task, 8392.0f, 134.0f, 3714.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BDE7F0_game_task[6] = {
    { 13246.0f, 61.0f, 5749.0f, 500.0f, 0x1, 0x0 },
    { 12845.0f, 0.0f, 6196.0f, 500.0f, 0x1, 0x0 },
    { 12327.0f, 6.0f, 7988.0f, 500.0f, 0x1, 0x0 },
    { 10150.0f, 0.0f, 9264.0f, 500.0f, 0x1, 0x0 },
    { 9419.0f, 0.0f, 11713.0f, 500.0f, 0x1, 0x0 },
    { 12561.0f, 0.0f, 10632.0f, 500.0f, 0x1, 0x0 },
};

UnkRec90 D_09BDE868_game_task = {
    {
        { 14007.0f, 0.0f, 11024.0f, 500.0f, 0x1, 0x0 },
        { 12561.0f, 0.0f, 10632.0f, 500.0f, 0x1, 0x0 },
        { 9419.0f, 0.0f, 11713.0f, 500.0f, 0x1, 0x0 },
        { 10150.0f, 0.0f, 9264.0f, 500.0f, 0x1, 0x0 },
        { 12327.0f, 6.0f, 7988.0f, 500.0f, 0x1, 0x0 },
        { 12845.0f, 0.0f, 6196.0f, 500.0f, 0x1, 0x0 },
        { 8891.0f, 0.0f, 14706.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDE8F8_game_task[2] = {
    { 0x61, 0x6, &D_09BDE7F0_game_task, 6791.0f, 229.0f, 7342.0f, 0x1000, 0x0 },
    { 0x64, 0x7, &D_09BDE868_game_task, 5035.0f, 0.0f, 12304.0f, 0x5000, 0x0 },
};

UnkRec90 D_09BDE928_game_task = {
    {
        { 6791.0f, 229.0f, 7342.0f, 500.0f, 0x1, 0x0 },
        { 6939.0f, 337.0f, 8781.0f, 500.0f, 0x1, 0x0 },
        { 6860.0f, 277.0f, 10449.0f, 500.0f, 0x1, 0x0 },
        { 10139.0f, 319.0f, 9538.0f, 500.0f, 0x1, 0x0 },
        { 12304.0f, 316.0f, 9972.0f, 500.0f, 0x1, 0x0 },
        { 13500.0f, 395.0f, 8134.0f, 500.0f, 0x1, 0x0 },
        { 14975.0f, 380.0f, 6874.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec90 D_09BDE9B8_game_task = {
    {
        { 15462.0f, 346.0f, 6204.0f, 500.0f, 0x1, 0x0 },
        { 14975.0f, 380.0f, 6874.0f, 500.0f, 0x1, 0x0 },
        { 13500.0f, 395.0f, 8134.0f, 500.0f, 0x1, 0x0 },
        { 12304.0f, 316.0f, 9972.0f, 500.0f, 0x1, 0x0 },
        { 10139.0f, 319.0f, 9538.0f, 500.0f, 0x1, 0x0 },
        { 6860.0f, 277.0f, 10449.0f, 500.0f, 0x1, 0x0 },
        { 6939.0f, 337.0f, 8781.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDEA48_game_task[2] = {
    { 0x60, 0x7, &D_09BDE928_game_task, 13246.0f, 61.0f, 5749.0f, 0xF600, 0x0 },
    { 0x64, 0x7, &D_09BDE9B8_game_task, 10754.0f, 36.0f, 3344.0f, 0xFE00, 0x0 },
};

UnkRecB8 D_09BDEA78_game_task = {
    {
        { 5035.0f, 0.0f, 12304.0f, 500.0f, 0x1, 0x0 },
        { 6054.0f, 0.0f, 12158.0f, 500.0f, 0x1, 0x0 },
        { 8621.0f, 0.0f, 11843.0f, 500.0f, 0x1, 0x0 },
        { 9867.0f, 0.0f, 10429.0f, 500.0f, 0x1, 0x0 },
        { 7481.0f, 0.0f, 9316.0f, 500.0f, 0x1, 0x0 },
        { 6681.0f, 0.0f, 7571.0f, 500.0f, 0x1, 0x0 },
        { 8784.0f, 0.0f, 6455.0f, 500.0f, 0x1, 0x0 },
        { 10953.0f, 0.0f, 5606.0f, 500.0f, 0x1, 0x0 },
        { 10754.0f, 36.0f, 3344.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRecB8 D_09BDEB30_game_task = {
    {
        { 10683.0f, 111.0f, 2684.0f, 500.0f, 0x1, 0x0 },
        { 10754.0f, 36.0f, 3344.0f, 500.0f, 0x1, 0x0 },
        { 10953.0f, 0.0f, 5606.0f, 500.0f, 0x1, 0x0 },
        { 8784.0f, 0.0f, 6455.0f, 500.0f, 0x1, 0x0 },
        { 6681.0f, 0.0f, 7571.0f, 500.0f, 0x1, 0x0 },
        { 7481.0f, 0.0f, 9316.0f, 500.0f, 0x1, 0x0 },
        { 9867.0f, 0.0f, 10429.0f, 500.0f, 0x1, 0x0 },
        { 8621.0f, 0.0f, 11843.0f, 500.0f, 0x1, 0x0 },
        { 6054.0f, 0.0f, 12158.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDEBE8_game_task[2] = {
    { 0x60, 0x9, &D_09BDEA78_game_task, 14007.0f, 0.0f, 11024.0f, 0xB400, 0x0 },
    { 0x61, 0x9, &D_09BDEB30_game_task, 15462.0f, 346.0f, 6204.0f, 0xE000, 0x0 },
};

UnkRec14_A D_09BDEC18_game_task[4] = {
    { 5025.4f, 0.0f, 9743.9f, 500.0f, 0x1, 0x0 },
    { 6629.2f, 0.0f, 9950.8f, 500.0f, 0x1, 0x0 },
    { 7361.0f, 0.0f, 10856.9f, 500.0f, 0x1, 0x0 },
    { 9592.0f, 0.0f, 11069.7f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BDEC68_game_task[4] = {
    { 15989.1f, 0.0f, 9108.0f, 500.0f, 0x1, 0x0 },
    { 15274.6f, 0.0f, 9522.3f, 500.0f, 0x1, 0x0 },
    { 12978.2f, 0.0f, 11204.6f, 500.0f, 0x1, 0x0 },
    { 9592.0f, 0.0f, 11069.7f, 500.0f, 0x1, 0x0 },
};

UnkRec68 D_09BDECB8_game_task = {
    {
        { 7937.7f, 95.3f, 7901.1f, 500.0f, 0x1, 0x1 },
        { 7946.0f, 96.3f, 8369.1f, 500.0f, 0x1, 0x1 },
        { 7913.6f, 0.0f, 9033.8f, 500.0f, 0x1, 0x0 },
        { 7361.0f, 0.0f, 10856.9f, 500.0f, 0x1, 0x0 },
        { 6629.2f, 0.0f, 9950.8f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDED20_game_task[3] = {
    { 0xCA, 0x4, &D_09BDEC18_game_task, 13052.1f, 0.0f, 15402.5f, 0x9555, 0x0 },
    { 0xCB, 0x4, &D_09BDEC68_game_task, 10953.4f, -14.7f, 4659.6f, 0xF60B, 0x0 },
    { 0xD3, 0x5, &D_09BDECB8_game_task, 3975.0f, 84.9f, 17943.4f, 0x7BBC, 0x0 },
};

UnkRec68 D_09BDED68_game_task = {
    {
        { 13052.1f, 0.0f, 15402.5f, 500.0f, 0x1, 0x0 },
        { 13015.6f, 0.0f, 14145.5f, 500.0f, 0x1, 0x0 },
        { 11685.6f, 0.0f, 11608.0f, 500.0f, 0x1, 0x0 },
        { 9453.8f, -9.2f, 11846.3f, 500.0f, 0x1, 0x0 },
        { 8155.7f, 0.0f, 8561.8f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDEDD0_game_task[1] = {
    { 0xC9, 0x5, &D_09BDED68_game_task, 5025.4f, 0.0f, 9743.9f, 0x4000, 0x0 },
};

UnkRec68 D_09BDEDE8_game_task = {
    {
        { 10869.1f, -10.1f, 4645.0f, 500.0f, 0x1, 0x0 },
        { 10900.1f, -11.8f, 4776.0f, 500.0f, 0x1, 0x0 },
        { 10682.6f, -6.1f, 5566.4f, 500.0f, 0x1, 0x0 },
        { 10548.7f, -1.6f, 8068.7f, 500.0f, 0x1, 0x0 },
        { 8107.2f, 0.0f, 10862.9f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec14_A D_09BDEE50_game_task[4] = {
    { 9837.8f, 11.4f, 13455.4f, 500.0f, 0x1, 0x0 },
    { 8107.2f, 0.0f, 10862.9f, 500.0f, 0x1, 0x0 },
    { 7489.9f, 0.0f, 8688.4f, 500.0f, 0x1, 0x0 },
    { 10682.6f, -6.1f, 5566.4f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDEEA0_game_task[2] = {
    { 0xC9, 0x5, &D_09BDEDE8_game_task, 15989.1f, 0.0f, 9108.0f, 0xC71C, 0x0 },
    { 0xD2, 0x4, &D_09BDEE50_game_task, 4656.0f, 38.0f, 8999.0f, 0x6000, 0x0 },
};

UnkRec90 D_09BDEED0_game_task = {
    {
        { 14447.7f, 0.0f, 13957.9f, 500.0f, 0x1, 0x0 },
        { 13212.1f, 0.0f, 12590.3f, 500.0f, 0x1, 0x0 },
        { 12727.4f, 0.0f, 10373.6f, 500.0f, 0x1, 0x0 },
        { 11021.3f, 0.0f, 8683.5f, 500.0f, 0x1, 0x0 },
        { 8251.2f, 0.0f, 8471.3f, 500.0f, 0x1, 0x0 },
        { 6793.1f, 0.0f, 9773.1f, 500.0f, 0x1, 0x0 },
        { 7011.3f, 0.0f, 11842.3f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec68 D_09BDEF60_game_task = {
    {
        { 5272.9f, 0.0f, 13217.1f, 500.0f, 0x1, 0x0 },
        { 7011.3f, 0.0f, 11842.3f, 500.0f, 0x1, 0x0 },
        { 9835.7f, 0.0f, 12136.9f, 500.0f, 0x1, 0x0 },
        { 12727.4f, 0.0f, 10373.6f, 500.0f, 0x1, 0x0 },
        { 13212.1f, 0.0f, 12590.3f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDEFC8_game_task[2] = {
    { 0xE6, 0x7, &D_09BDEED0_game_task, 5795.5f, 0.0f, 8913.4f, 0x4000, 0x0 },
    { 0xE7, 0x5, &D_09BDEF60_game_task, 9066.0f, 0.0f, 4764.4f, 0xB61, 0x0 },
};

UnkRec14_A D_09BDEFF8_game_task[4] = {
    { 4475.1f, 38.0f, 9252.3f, 500.0f, 0x1, 0x0 },
    { 5109.7f, 38.0f, 8696.4f, 500.0f, 0x1, 0x0 },
    { 6959.3f, 38.0f, 6852.9f, 500.0f, 0x1, 0x0 },
    { 7547.3f, 38.0f, 4825.1f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDF048_game_task[1] = {
    { 0xCB, 0x4, &D_09BDEFF8_game_task, 9837.8f, 11.4f, 13455.4f, 0x871C, 0x0 },
};

UnkRec68 D_09BDF060_game_task = {
    {
        { 13803.3f, 0.0f, 6252.3f, 500.0f, 0x1, 0x0 },
        { 13662.3f, 0.0f, 6931.3f, 500.0f, 0x1, 0x0 },
        { 12838.5f, 0.0f, 8443.0f, 500.0f, 0x1, 0x0 },
        { 9371.2f, 0.0f, 9840.9f, 500.0f, 0x1, 0x0 },
        { 4578.6f, 0.0f, 10283.4f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec90 D_09BDF0C8_game_task = {
    {
        { 3380.3f, 0.0f, 9553.0f, 500.0f, 0x1, 0x0 },
        { 4578.6f, 0.0f, 10283.4f, 500.0f, 0x1, 0x0 },
        { 6252.5f, 0.0f, 11362.7f, 500.0f, 0x1, 0x0 },
        { 9282.0f, 0.0f, 11921.2f, 500.0f, 0x1, 0x0 },
        { 13610.5f, 0.0f, 11699.3f, 500.0f, 0x1, 0x0 },
        { 12511.3f, 0.0f, 10568.6f, 500.0f, 0x1, 0x0 },
        { 12838.5f, 0.0f, 8443.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDF158_game_task[2] = {
    { 0xE6, 0x5, &D_09BDF060_game_task, 6954.0f, 0.0f, 13706.0f, 0x6000, 0x0 },
    { 0xE7, 0x7, &D_09BDF0C8_game_task, 14381.2f, 0.0f, 9755.0f, 0xB1C7, 0x0 },
};

UnkRec40_2 D_09BDF188_game_task = {
    {
        { 98.0f, 0.0f, 7185.3f, 500.0f, 0x1, 0x0 },
        { 3282.0f, 0.0f, 6774.2f, 500.0f, 0x1, 0x0 },
        { 10121.8f, 0.0f, 98.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDF1C8_game_task[1] = {
    { 0xDE, 0x3, &D_09BDF188_game_task, 12699.0f, 9.3f, 18884.7f, 0x8000, 0x0 },
};

UnkRec90 D_09BDF1E0_game_task = {
    {
        { 3975.4f, 84.9f, 17943.7f, 500.0f, 0x1, 0x0 },
        { 3949.4f, 0.0f, 16337.9f, 500.0f, 0x1, 0x0 },
        { 5947.9f, 0.0f, 14765.6f, 500.0f, 0x1, 0x0 },
        { 7739.6f, 0.0f, 12164.7f, 500.0f, 0x1, 0x0 },
        { 7934.7f, 0.0f, 8033.4f, 500.0f, 0x1, 0x0 },
        { 9717.0f, 0.0f, 6048.5f, 500.0f, 0x1, 0x0 },
        { 11323.7f, 0.0f, 5596.2f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDF270_game_task[1] = {
    { 0xC9, 0x7, &D_09BDF1E0_game_task, 7937.7f, 95.3f, 7901.1f, 0x0, 0x0 },
};

UnkRec90 D_09BDF288_game_task = {
    {
        { 7030.6f, 10.0f, 7213.2f, 500.0f, 0x1, 0x0 },
        { 9407.6f, 10.0f, 7675.0f, 500.0f, 0x1, 0x0 },
        { 11860.4f, 10.0f, 9670.7f, 500.0f, 0x1, 0x0 },
        { 10796.3f, 10.0f, 11965.0f, 500.0f, 0x1, 0x0 },
        { 9564.2f, 10.0f, 10630.7f, 500.0f, 0x1, 0x0 },
        { 8026.6f, 10.0f, 8762.6f, 500.0f, 0x1, 0x0 },
        { 9886.5f, 10.0f, 5850.8f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDF318_game_task[1] = {
    { 0xDF, 0x7, &D_09BDF288_game_task, 14100.0f, 0.0f, 12900.0f, 0xA5B0, 0x0 },
};

UnkRecB8 D_09BDF330_game_task = {
    {
        { 13058.2f, 50.0f, 14193.5f, 500.0f, 0x1, 0x0 },
        { 11765.0f, 50.0f, 12206.2f, 500.0f, 0x1, 0x0 },
        { 9583.4f, 50.0f, 10123.2f, 500.0f, 0x1, 0x0 },
        { 8504.6f, 50.0f, 12614.5f, 500.0f, 0x1, 0x0 },
        { 9491.1f, 50.0f, 14550.6f, 500.0f, 0x1, 0x0 },
        { 9700.0f, 50.0f, 12000.0f, 500.0f, 0x1, 0x0 },
        { 10320.0f, 50.0f, 6800.0f, 500.0f, 0x1, 0x0 },
        { 8400.0f, 50.0f, 5000.0f, 500.0f, 0x1, 0x0 },
        { 10320.0f, 50.0f, 6800.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec14_A D_09BDF3E8_game_task[8] = {
    { 6747.0f, 50.0f, 13574.6f, 500.0f, 0x1, 0x0 },
    { 8504.6f, 50.0f, 12614.5f, 500.0f, 0x1, 0x0 },
    { 9687.9f, 50.0f, 13276.3f, 500.0f, 0x1, 0x0 },
    { 9481.2f, 50.0f, 14735.5f, 500.0f, 0x1, 0x0 },
    { 9700.0f, 50.0f, 12000.0f, 500.0f, 0x1, 0x0 },
    { 10320.0f, 50.0f, 6800.0f, 500.0f, 0x1, 0x0 },
    { 8400.0f, 50.0f, 5000.0f, 500.0f, 0x1, 0x0 },
    { 10320.0f, 50.0f, 6800.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDF488_game_task[2] = {
    { 0xD9, 0x9, &D_09BDF330_game_task, 9830.0f, 10.0f, 5700.0f, 0xEE39, 0x0 },
    { 0xDB, 0x8, &D_09BDF3E8_game_task, 14067.0f, 50.0f, 9910.0f, 0xC000, 0x0 },
};

UnkRec14_A D_09BDF4B8_game_task[4] = {
    { 13785.1f, 50.0f, 9921.3f, 500.0f, 0x1, 0x0 },
    { 10652.1f, 10.0f, 8761.2f, 500.0f, 0x1, 0x0 },
    { 9851.5f, 10.0f, 6510.7f, 500.0f, 0x1, 0x0 },
    { 9334.4f, 10.0f, 8974.1f, 500.0f, 0x1, 0x0 },
};

UnkRec68 D_09BDF508_game_task = {
    {
        { 10060.7f, 10.0f, 13259.6f, 500.0f, 0x1, 0x0 },
        { 9810.4f, 10.0f, 11587.7f, 500.0f, 0x1, 0x0 },
        { 8371.3f, 10.0f, 9889.2f, 500.0f, 0x1, 0x0 },
        { 10691.8f, 10.0f, 10241.6f, 500.0f, 0x1, 0x0 },
        { 9334.4f, 10.0f, 8974.1f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDF570_game_task[2] = {
    { 0xDA, 0x4, &D_09BDF4B8_game_task, 6800.0f, 50.0f, 13500.0f, 0x4FA5, 0x0 },
    { 0xDE, 0x5, &D_09BDF508_game_task, 15500.0f, 16.0f, 360.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BDF5A0_game_task[6] = {
    { 12699.0f, 9.3f, 18884.7f, 500.0f, 0x1, 0x0 },
    { 12584.2f, 54.5f, 14475.1f, 500.0f, 0x1, 0x0 },
    { 16861.1f, 0.0f, 7791.5f, 500.0f, 0x1, 0x0 },
    { 16365.8f, 5.6f, 4895.8f, 500.0f, 0x1, 0x0 },
    { 15218.4f, 47.5f, 3404.6f, 500.0f, 0x1, 0x0 },
    { 15543.2f, 16.6f, 361.5f, 500.0f, 0x1, 0x0 },
};

UnkRec90 D_09BDF618_game_task = {
    {
        { 15543.2f, 16.6f, 361.5f, 500.0f, 0x1, 0x0 },
        { 15218.4f, 47.5f, 3404.6f, 500.0f, 0x1, 0x0 },
        { 8541.2f, 0.0f, 6369.2f, 500.0f, 0x1, 0x0 },
        { 7085.7f, 14.9f, 9301.2f, 500.0f, 0x1, 0x0 },
        { 7215.6f, 5.0f, 13504.4f, 500.0f, 0x1, 0x0 },
        { 12584.2f, 54.5f, 14475.1f, 500.0f, 0x1, 0x0 },
        { 12699.0f, 9.3f, 18884.7f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDF6A8_game_task[2] = {
    { 0xD4, 0x6, &D_09BDF5A0_game_task, 100.0f, 0.0f, 7200.0f, 0x4000, 0x0 },
    { 0xDB, 0x7, &D_09BDF618_game_task, 9300.0f, 10.0f, 8900.0f, 0x4000, 0x0 },
};

UnkRec14_A D_09BDF6D8_game_task[6] = {
    { 13170.1f, 0.0f, 7212.0f, 500.0f, 0x1, 0x0 },
    { 11796.5f, 0.0f, 9370.6f, 500.0f, 0x1, 0x0 },
    { 7097.0f, 0.0f, 11027.0f, 500.0f, 0x1, 0x0 },
    { 10341.3f, 54.2f, 11720.3f, 500.0f, 0x1, 0x0 },
    { 11766.4f, 0.0f, 12260.7f, 500.0f, 0x1, 0x0 },
    { 14302.2f, 0.0f, 13189.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDF750_game_task[1] = {
    { 0xDA, 0x6, &D_09BDF6D8_game_task, 9480.0f, 50.0f, 14735.0f, 0x838E, 0x0 },
};

UnkRec14_A D_09BDF768_game_task[8] = {
    { 11313.9f, -80.0f, 1328.1f, 500.0f, 0x1, 0x0 },
    { 11069.9f, -80.0f, 1531.1f, 500.0f, 0x1, 0x0 },
    { 10330.9f, -80.0f, 2269.9f, 500.0f, 0x1, 0x0 },
    { 9539.5f, -80.0f, 4253.6f, 500.0f, 0x1, 0x0 },
    { 7548.4f, -80.0f, 4532.2f, 500.0f, 0x1, 0x0 },
    { 4383.0f, -99.3f, 7748.6f, 500.0f, 0x1, 0x0 },
    { 5156.7f, -80.0f, 9265.5f, 500.0f, 0x1, 0x0 },
    { 8840.9f, -80.0f, 9940.8f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BDF808_game_task[8] = {
    { 11104.0f, -80.0f, 12352.7f, 500.0f, 0x1, 0x0 },
    { 10882.3f, -80.0f, 12138.7f, 500.0f, 0x1, 0x0 },
    { 8840.9f, -80.0f, 9940.8f, 500.0f, 0x1, 0x0 },
    { 5156.7f, -80.0f, 9265.5f, 500.0f, 0x1, 0x0 },
    { 4383.0f, -99.3f, 7748.6f, 500.0f, 0x1, 0x0 },
    { 7548.4f, -80.0f, 4532.2f, 500.0f, 0x1, 0x0 },
    { 9539.5f, -80.0f, 4253.6f, 500.0f, 0x1, 0x0 },
    { 10330.9f, -80.0f, 2269.9f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDF8A8_game_task[2] = {
    { 0xF0, 0x8, &D_09BDF768_game_task, 6260.3f, -120.0f, 16377.6f, 0x8E39, 0x0 },
    { 0xF3, 0x8, &D_09BDF808_game_task, 7034.6f, -55.4f, 5103.0f, 0x1C72, 0x0 },
};

UnkRec68 D_09BDF8D8_game_task = {
    {
        { 6695.9f, -120.0f, 16731.6f, 500.0f, 0x1, 0x0 },
        { 6260.3f, -120.0f, 16377.6f, 500.0f, 0x1, 0x0 },
        { 5277.1f, -120.0f, 11567.4f, 500.0f, 0x1, 0x0 },
        { 3106.5f, -120.0f, 7948.0f, 500.0f, 0x1, 0x0 },
        { 3478.4f, -120.0f, 4628.4f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec90 D_09BDF940_game_task = {
    {
        { 13080.0f, -120.0f, 13474.0f, 500.0f, 0x1, 0x0 },
        { 12462.0f, -120.0f, 12715.0f, 500.0f, 0x1, 0x0 },
        { 11638.4f, -120.0f, 12292.1f, 500.0f, 0x1, 0x0 },
        { 9776.9f, -120.0f, 10399.9f, 500.0f, 0x1, 0x0 },
        { 8162.3f, -120.0f, 7221.4f, 500.0f, 0x1, 0x0 },
        { 5905.1f, -120.0f, 5861.8f, 500.0f, 0x1, 0x0 },
        { 3478.4f, -120.0f, 4628.4f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDF9D0_game_task[2] = {
    { 0xEF, 0x5, &D_09BDF8D8_game_task, 11069.0f, -80.0f, 1531.1f, 0xE38E, 0x0 },
    { 0xF4, 0x7, &D_09BDF940_game_task, 8336.6f, 0.0f, 5201.2f, 0x2AAB, 0x0 },
};

UnkRec14_A D_09BDFA00_game_task[10] = {
    { 7034.6f, -55.4f, 5103.0f, 500.0f, 0x1, 0x0 },
    { 8537.2f, 0.0f, 6761.5f, 500.0f, 0x1, 0x0 },
    { 10525.4f, 0.0f, 6588.7f, 500.0f, 0x1, 0x0 },
    { 12840.3f, 0.0f, 6130.0f, 500.0f, 0x1, 0x0 },
    { 11925.0f, 0.0f, 11321.1f, 500.0f, 0x1, 0x0 },
    { 12507.9f, 0.0f, 9528.3f, 500.0f, 0x1, 0x0 },
    { 14984.9f, 0.0f, 9323.3f, 500.0f, 0x1, 0x0 },
    { 11620.0f, 0.0f, 11520.0f, 500.0f, 0x1, 0x0 },
    { 10280.0f, 0.0f, 14310.0f, 500.0f, 0x1, 0x0 },
    { 8884.0f, 0.0f, 14571.0f, 500.0f, 0x1, 0x0 },
};

UnkRecE0 D_09BDFAC8_game_task = {
    {
        { 15236.0f, 46.0f, 8286.0f, 500.0f, 0x1, 0x0 },
        { 15303.4f, 17.8f, 8571.8f, 500.0f, 0x1, 0x0 },
        { 14984.9f, 0.0f, 9323.3f, 500.0f, 0x1, 0x0 },
        { 12507.9f, 0.0f, 9528.3f, 500.0f, 0x1, 0x0 },
        { 11925.0f, 0.0f, 11321.1f, 500.0f, 0x1, 0x0 },
        { 9213.5f, 0.0f, 10666.0f, 500.0f, 0x1, 0x0 },
        { 7665.9f, 0.0f, 8434.6f, 500.0f, 0x1, 0x0 },
        { 8537.2f, 0.0f, 6761.5f, 500.0f, 0x1, 0x0 },
        { 11620.0f, 0.0f, 11520.0f, 500.0f, 0x1, 0x0 },
        { 10280.0f, 0.0f, 14310.0f, 500.0f, 0x1, 0x0 },
        { 8884.0f, 0.0f, 14571.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDFBA8_game_task[2] = {
    { 0xEF, 0xA, &D_09BDFA00_game_task, 10882.3f, -80.0f, 12138.7f, 0x9C72, 0x0 },
    { 0xF4, 0xB, &D_09BDFAC8_game_task, 10350.2f, 0.0f, 15800.0f, 0x51C7, 0x0 },
};

UnkRec90 D_09BDFBD8_game_task = {
    {
        { 7128.6f, 0.0f, 5257.2f, 1000.0f, 0x1, 0x0 },
        { 7817.6f, 0.0f, 5131.2f, 500.0f, 0x1, 0x0 },
        { 8336.6f, 0.0f, 5201.2f, 500.0f, 0x1, 0x0 },
        { 10002.8f, 0.0f, 7422.8f, 500.0f, 0x1, 0x0 },
        { 11605.0f, 0.0f, 9628.9f, 500.0f, 0x1, 0x0 },
        { 11524.8f, 0.0f, 13820.7f, 500.0f, 0x1, 0x0 },
        { 11583.5f, 0.0f, 15321.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec90 D_09BDFC68_game_task = {
    {
        { 9891.0f, 0.0f, 16028.2f, 500.0f, 0x1, 0x0 },
        { 10410.2f, 0.0f, 15795.2f, 500.0f, 0x1, 0x0 },
        { 11583.5f, 0.0f, 15321.0f, 500.0f, 0x1, 0x0 },
        { 11524.8f, 0.0f, 13820.7f, 500.0f, 0x1, 0x0 },
        { 9013.3f, 0.0f, 12488.5f, 500.0f, 0x1, 0x0 },
        { 7476.3f, 0.0f, 9184.1f, 500.0f, 0x1, 0x0 },
        { 10002.8f, 0.0f, 7422.8f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BDFCF8_game_task[2] = {
    { 0xF0, 0x7, &D_09BDFBD8_game_task, 12117.0f, -120.0f, 12622.0f, 0xA000, 0x0 },
    { 0xF3, 0x7, &D_09BDFC68_game_task, 15303.0f, 17.8f, 8571.8f, 0xF1C7, 0x0 },
};

UnkRec14_A D_09BDFD28_game_task[4] = {
    { 5795.5f, 0.0f, 8913.4f, 500.0f, 0x1, 0x0 },
    { 7736.4f, 0.0f, 10049.1f, 500.0f, 0x1, 0x0 },
    { 9899.9f, 0.0f, 11076.4f, 500.0f, 0x1, 0x0 },
    { 8167.5f, 0.0f, 12511.8f, 500.0f, 0x1, 0x0 },
};

u32 D_09BDFD78_game_task[30] = {
    0x45D95000, 0x00000000, 0x46562ACD, 0x43FA0000,
    0x00000001, 0x45FF3C00, 0x00000000, 0x46437F33,
    0x43FA0000, 0x00000001, 0x461AAF9A, 0x00000000,
    0x462D119A, 0x43FA0000, 0x00000001, 0x463DD79A,
    0x00000000, 0x4619679A, 0x43FA0000, 0x00000001,
    0x461D9D33, 0x00000000, 0x46146400, 0x43FA0000,
    0x00000001, 0x45F1C333, 0x00000000, 0x461D0466,
    0x43FA0000, 0x00000001,
};

UnkRec18_A D_09BDFDF0_game_task[2] = {
    { 0xE2, 0x4, &D_09BDFD28_game_task, 14447.7f, 0.0f, 13957.9f, 0x9C72, 0x0 },
    { 0xE4, 0x9, &D_09BDFD78_game_task, 13662.3f, 0.0f, 6931.3f, 0xE000, 0x0 },
};

UnkRec14_A D_09BDFE20_game_task[6] = {
    { 9066.0f, 0.0f, 4764.4f, 500.0f, 0x1, 0x0 },
    { 9757.4f, 0.0f, 7013.3f, 500.0f, 0x1, 0x0 },
    { 10068.0f, 0.0f, 8325.1f, 500.0f, 0x1, 0x0 },
    { 9407.1f, 0.0f, 9392.8f, 500.0f, 0x1, 0x0 },
    { 10231.0f, 0.0f, 10420.0f, 500.0f, 0x1, 0x0 },
    { 9784.0f, 0.0f, 12713.8f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BDFE98_game_task[6] = {
    { 14381.2f, 0.0f, 9755.0f, 500.0f, 0x1, 0x0 },
    { 11925.3f, 0.0f, 8705.6f, 500.0f, 0x1, 0x0 },
    { 11710.7f, 0.0f, 8814.2f, 500.0f, 0x1, 0x0 },
    { 9407.1f, 0.0f, 9392.8f, 500.0f, 0x1, 0x0 },
    { 10231.0f, 0.0f, 10420.0f, 500.0f, 0x1, 0x0 },
    { 9784.0f, 0.0f, 12713.8f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDFF10_game_task[2] = {
    { 0xE2, 0x6, &D_09BDFE20_game_task, 5272.9f, 0.0f, 13217.1f, 0x6000, 0x0 },
    { 0xE4, 0x6, &D_09BDFE98_game_task, 3380.3f, 0.0f, 9553.0f, 0x238E, 0x0 },
};

UnkRec14_A D_09BDFF40_game_task[8] = {
    { 10800.9f, 107.1f, 4008.5f, 500.0f, 0x1, 0x0 },
    { 10708.6f, 29.0f, 6726.3f, 500.0f, 0x1, 0x0 },
    { 8981.8f, 29.0f, 7671.2f, 500.0f, 0x1, 0x0 },
    { 7922.7f, 29.0f, 10542.0f, 500.0f, 0x1, 0x0 },
    { 10152.9f, 29.0f, 12652.5f, 500.0f, 0x1, 0x0 },
    { 13263.3f, 31.7f, 7450.7f, 500.0f, 0x1, 0x0 },
    { 13843.1f, 29.0f, 9936.5f, 500.0f, 0x1, 0x0 },
    { 12949.4f, 29.0f, 11601.4f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BDFFE0_game_task[1] = {
    { 0xE7, 0x8, &D_09BDFF40_game_task, 11929.3f, 0.0f, 15326.3f, 0xA000, 0x0 },
};

UnkRec8_A D_09BDFFF8_game_task[52] = {
    { 0x21, 0x2, &D_09BDD608_game_task },
    { 0x22, 0x1, &D_09BDD6A0_game_task },
    { 0x26, 0x1, &D_09BDD748_game_task },
    { 0x71, 0x2, &D_09BDD818_game_task },
    { 0x73, 0x2, &D_09BDD8D8_game_task },
    { 0x75, 0x1, &D_09BDD958_game_task },
    { 0x76, 0x2, &D_09BDDA40_game_task },
    { 0x77, 0x2, &D_09BDDB10_game_task },
    { 0x8D, 0x2, &D_09BDDBE0_game_task },
    { 0x8E, 0x1, &D_09BDDC60_game_task },
    { 0x8F, 0x1, &D_09BDDCA0_game_task },
    { 0x90, 0x1, &D_09BDDD70_game_task },
    { 0x91, 0x1, &D_09BDDDD8_game_task },
    { 0x92, 0x1, &D_09BDDE30_game_task },
    { 0x93, 0x1, &D_09BDDE98_game_task },
    { 0x2F, 0x2, &D_09BDDF50_game_task },
    { 0x30, 0x1, &D_09BDDFD0_game_task },
    { 0x31, 0x2, &D_09BDE068_game_task },
    { 0x33, 0x1, &D_09BDE100_game_task },
    { 0x34, 0x2, &D_09BDE198_game_task },
    { 0x9C, 0x2, &D_09BDE268_game_task },
    { 0x9D, 0x2, &D_09BDE338_game_task },
    { 0x9E, 0x2, &D_09BDE3B8_game_task },
    { 0xA0, 0x2, &D_09BDE478_game_task },
    { 0xA3, 0x2, &D_09BDE538_game_task },
    { 0xA6, 0x2, &D_09BDE620_game_task },
    { 0xA7, 0x2, &D_09BDE6F0_game_task },
    { 0xA8, 0x2, &D_09BDE7C0_game_task },
    { 0x60, 0x2, &D_09BDE8F8_game_task },
    { 0x61, 0x2, &D_09BDEA48_game_task },
    { 0x64, 0x2, &D_09BDEBE8_game_task },
    { 0xC9, 0x3, &D_09BDED20_game_task },
    { 0xCA, 0x1, &D_09BDEDD0_game_task },
    { 0xCB, 0x2, &D_09BDEEA0_game_task },
    { 0xE2, 0x2, &D_09BDEFC8_game_task },
    { 0xD2, 0x1, &D_09BDF048_game_task },
    { 0xE4, 0x2, &D_09BDF158_game_task },
    { 0xD4, 0x1, &D_09BDF1C8_game_task },
    { 0xD3, 0x1, &D_09BDF270_game_task },
    { 0xD9, 0x1, &D_09BDF318_game_task },
    { 0xDA, 0x2, &D_09BDF488_game_task },
    { 0xDB, 0x2, &D_09BDF570_game_task },
    { 0xDE, 0x2, &D_09BDF6A8_game_task },
    { 0xDF, 0x1, &D_09BDF750_game_task },
    { 0xEF, 0x2, &D_09BDF8A8_game_task },
    { 0xF0, 0x2, &D_09BDF9D0_game_task },
    { 0xF3, 0x2, &D_09BDFBA8_game_task },
    { 0xF4, 0x2, &D_09BDFCF8_game_task },
    { 0xE6, 0x2, &D_09BDFDF0_game_task },
    { 0xE7, 0x2, &D_09BDFF10_game_task },
    { 0xE8, 0x1, &D_09BDFFE0_game_task },
    { -1, 0x0, 0 },
};

void *D_09BE0198_game_task[8] = {
    &D_09BC93F0_game_task, &D_09BDD300_game_task, &D_09BCA960_game_task, &D_09BDD4B0_game_task,
    &D_09BDD4B8_game_task, &D_09BDD4C0_game_task, &D_09BDFFF8_game_task, 0,
};

UnkRec8 D_09BE01B8_game_task = {
    {
        { -1, 0x708 },
    },
    0x00000000,
};

UnkRec50 D_09BE01C0_game_task = {
    {
        { 0x61, 0x1C20 },
        { 0x6F, 0x1518 },
        { 0x72, 0x1518 },
        { 0x73, 0x1518 },
        { 0x76, 0x1518 },
        { 0x78, 0xE10 },
        { 0x8D, 0x1518 },
        { 0x8E, 0x1518 },
        { 0x90, 0x1518 },
        { 0x91, 0x1518 },
        { 0x93, 0x1518 },
        { 0x9C, 0x1518 },
        { 0x9D, 0x1518 },
        { 0xA0, 0x1518 },
        { 0xA3, 0x1518 },
        { 0xA6, 0x1518 },
        { 0xA7, 0x1518 },
        { 0xA8, 0x1518 },
        { -1, 0x2328 },
    },
    0x00000000,
};

f32 D_09BE0210_game_task[1] = {
    6.7e+03f,
};

f32 D_09BE0214_game_task[1] = {
    7.5e+02f,
};

f32 D_09BE0218_game_task[1] = {
    1.08e+04f,
};

f32 D_09BE021C_game_task[1] = {
    7.4e+03f,
};

f32 D_09BE0220_game_task[1] = {
    0.0f,
};

f32 D_09BE0224_game_task[1] = {
    1.015e+04f,
};

f32 D_09BE0228_game_task[1] = {
    1.1e+04f,
};

f32 D_09BE022C_game_task[1] = {
    4.5e+03f,
};

f64 D_09BE0230_game_task[2] = {
    5.595489803419122e+29, 1.1042425150425592e+30,
};

f32 D_09BE0240_game_task[1] = {
    9.9e+03f,
};

f32 D_09BE0244_game_task[1] = {
    1e+03f,
};

f32 D_09BE0248_game_task[1] = {
    1.8e+04f,
};

f32 D_09BE024C_game_task[1] = {
    1.15e+04f,
};

f32 D_09BE0250_game_task[1] = {
    0.0f,
};

f32 D_09BE0254_game_task[7] = {
    1.8e+04f, 1.25e+04f, 1.15e+03f, 1.1e+04f,
    1.25e+04f, 0.0f, 1.175e+04f,
};

f32 D_09BE0270_game_task[1] = {
    8.3e+03f,
};

f32 D_09BE0274_game_task[1] = {
    5e+02f,
};

f32 D_09BE0278_game_task[1] = {
    1.144e+04f,
};

f32 D_09BE027C_game_task[1] = {
    10023.0f,
};

f32 D_09BE0280_game_task[1] = {
    0.0f,
};

f32 D_09BE0284_game_task[19] = {
    1.145e+04f, 8.3e+03f, 5e+02f, 9.33e+03f,
    9.58e+03f, 0.0f, 9.56e+03f, 1.06e+04f,
    0.0f, 1.19e+04f, 1.043e+04f, 0.0f,
    1.16e+04f, 1.127e+04f, 0.0f, 1.023e+04f,
    1.096e+04f, 0.0f, 9.93e+03f,
};

f32 D_09BE02D0_game_task[1] = {
    1.15e+04f,
};

f32 D_09BE02D4_game_task[1] = {
    1e+04f,
};

f64 D_09BE02D8_game_task[1] = {
    9.64974424669849e+29,
};

f32 D_09BE02E0_game_task[1] = {
    0.0f,
};

f32 D_09BE02E4_game_task[1] = {
    5661.0f,
};

f32 D_09BE02E8_game_task[1] = {
    8.2e+03f,
};

f32 D_09BE02EC_game_task[1] = {
    5e+03f,
};

f64 D_09BE02F0_game_task[1] = {
    1.178519081446577e+30,
};

f32 D_09BE02F8_game_task[1] = {
    2.0f,
};

f32 D_09BE02FC_game_task[1] = {
    7273.0f,
};

u32 D_09BE0300_game_task[7] = {
    0x41C00000, 0x42280000, 0x00000000, 0x00004000,
    0x00000000, 0x00000006, 0x00000007,
};

u32 D_09BE031C_game_task[7] = {
    0x41C00000, 0x42280000, 0x00000000, 0x00004000,
    0x00000000, 0x00000006, 0x00000007,
};

u32 D_09BE0338_game_task[20] = {
    0x00000000, 0x00000000, 0x41B00000, 0x00000000,
    0x41D00000, 0x430F8000, 0x42000000, 0x43200000,
    0x42180000, 0x43160000, 0x42280000, 0x43020000,
    0x42380000, 0x42D00000, 0x42580000, 0x4287999A,
    0x42600000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09BE0388_game_task[22] = {
    0x00000000, 0x00000000, 0x41B00000, 0x00000000,
    0x41C00000, 0x423C0000, 0x41E00000, 0x42FC0000,
    0x42080000, 0x43370000, 0x42200000, 0x43390000,
    0x42380000, 0x43270000, 0x42580000, 0x42E40000,
    0x42700000, 0x423C0000, 0x42840000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09BE03E0_game_task[14] = {
    0x00000000, 0x00000000, 0x41B00000, 0x42740000,
    0x41F00000, 0x42EA0000, 0x42100000, 0x43110000,
    0x42400000, 0x42CD0000, 0x42500000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09BE0418_game_task[16] = {
    0x00000000, 0x00000000, 0x41B00000, 0x42D00000,
    0x41D00000, 0x43230000, 0x42180000, 0x439D0000,
    0x42300000, 0x438A0000, 0x42480000, 0x43060000,
    0x42580000, 0x00000000, 0x00000000, 0x00000000,
};

void *D_09BE0458_game_task[4] = {
    D_09BE0338_game_task, D_09BE0388_game_task, D_09BE03E0_game_task, D_09BE0418_game_task,
};

u32 D_09BE0468_game_task[18] = {
    0x00000000, 0x00000000, 0x41B00000, 0x00000000,
    0x41D00000, 0x42060000, 0x42000000, 0x43200000,
    0x42180000, 0x43660000, 0x42280000, 0x438C0000,
    0x42380000, 0x43A48000, 0x42580000, 0x43CFE666,
    0x00000000, 0x00000000,
};

u32 D_09BE04B0_game_task[12] = {
    0x00000000, 0x00000000, 0x41B00000, 0x42F30000,
    0x41F00000, 0x43778000, 0x42100000, 0x43A94000,
    0x42400000, 0x43FE4000, 0x00000000, 0x00000000,
};

void *D_09BE04E0_game_task[4] = {
    &D_09BE0468_game_task, 0, &D_09BE04B0_game_task, 0,
};

u32 D_09BE04F0_game_task[10] = {
    0x00050039, 0x00FF0009, 0x001B0239, 0x81002901,
    0x2900FF03, 0x27021B02, 0x01270100, 0x27010700,
    0x27010702, 0x0000FF03,
};

u32 D_09BE0518_game_task[4] = {
    0x0700000B, 0x07010B02, 0xFF020B03, 0x00000000,
};

u32 D_09BE0528_game_task[20] = {
    0x000C0005, 0x15030015, 0x3E210001, 0x013E0200,
    0x010F2200, 0x01000205, 0x2600013E, 0x0305010F,
    0x023E0100, 0x0205010F, 0x033E0100, 0x01150081,
    0x010F2200, 0x01000404, 0x01150181, 0x010F2600,
    0x01000504, 0x02150281, 0x000C0005, 0x00FF0315,
};

u32 D_09BE0578_game_task[14] = {
    0x005E002A, 0xFFFF3F01, 0x5E00400A, 0x00020601,
    0x00010500, 0x00020500, 0xFF025E00, 0x02022A00,
    0x00545300, 0x01540507, 0x02540407, 0x04070102,
    0x00FF0202, 0x00000000,
};

u32 D_09BE05B0_game_task[2] = {
    0x000C0005, 0x000000FF,
};

u32 D_09BE05B8_game_task[8] = {
    0x00010513, 0x03008300, 0x04810183, 0x05810283,
    0x06810383, 0x07810483, 0x00FFFF83, 0x00000000,
};

u32 D_09BE05D8_game_task[8] = {
    0x3E02003E, 0x3F220001, 0x3E0A2600, 0x3F260001,
    0x3E0A2200, 0x22003F02, 0xFF033E0A, 0x00000001,
};

u32 D_09BE05F8_game_task[6] = {
    0x3E01003E, 0x3F210001, 0x3E0A2100, 0x21003F02,
    0xFF033E0A, 0x00000001,
};

u32 D_09BE0610_game_task[6] = {
    0x3E01003E, 0x3F210001, 0x3E0A2100, 0x21003F02,
    0xFF033E0A, 0x00000001,
};

u32 D_09BE0628_game_task[4] = {
    0x1D01001D, 0x03820101, 0xFF031D01, 0x00000001,
};

u32 D_09BE0638_game_task[36] = {
    0x2C02002C, 0x00801C01, 0x0C018005, 0x80030482,
    0x04820702, 0x07038001, 0x05010482, 0x80000201,
    0x01050204, 0x05800002, 0x05048204, 0x012CFF80,
    0x0600801F, 0x820A0180, 0x02800304, 0x01048206,
    0x82060380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0x04820406, 0x2CFF8006,
    0x05008002, 0x820C0180, 0x02800304, 0x01048207,
    0x82070380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0xFF032CFF, 0x00000001,
};

u32 D_09BE06C8_game_task[72] = {
    0x2C02002C, 0x00801C01, 0x04018009, 0x00030105,
    0x00000105, 0x05040280, 0x05000401, 0x80000001,
    0x01050403, 0x01050002, 0x04800000, 0x02048204,
    0x82060580, 0x01050204, 0x06800002, 0x03010503,
    0x02048200, 0x05030780, 0x82000401, 0x08800204,
    0x0C000501, 0x03098000, 0x80050482, 0x1F012CFF,
    0x800A0080, 0x01050401, 0x01050003, 0x02800000,
    0x04010504, 0x00010500, 0x05038000, 0x00020105,
    0x00000105, 0x82030480, 0x05800204, 0x02048204,
    0x00020105, 0x05030680, 0x82000301, 0x07800204,
    0x04010503, 0x02048200, 0x05000880, 0x80000C00,
    0x04820209, 0x040A8005, 0x80060482, 0x80022CFF,
    0x01800900, 0x03010505, 0x00010500, 0x05028000,
    0x00040105, 0x00000105, 0x05030380, 0x05000201,
    0x80000001, 0x04820404, 0x05058002, 0x05020482,
    0x80000201, 0x01050306, 0x04820003, 0x03078002,
    0x00040105, 0x80020482, 0x00050208, 0x0980000C,
    0x05048202, 0x032CFF80, 0x000001FF, 0x00000000,
};

u32 D_09BE07E8_game_task[46] = {
    0x2C02002C, 0x00801C01, 0x0E018007, 0x00010105,
    0x05060280, 0x82000101, 0x03800204, 0x00020502,
    0x02048000, 0x000C0005, 0x05000580, 0x80000200,
    0x04820606, 0x02078004, 0x80020482, 0x1F012CFF,
    0x80070080, 0x01050E01, 0x02800001, 0x01010506,
    0x02048200, 0x05020380, 0x80000002, 0x00050104,
    0x0580000C, 0x02000500, 0x05068000, 0x80040482,
    0x04820407, 0x2CFF8006, 0x07008002, 0x050C0180,
    0x80000101, 0x01050602, 0x04820001, 0x02038002,
    0x00000205, 0x05060480, 0x80000C00, 0x00050005,
    0x06800002, 0x04048204, 0x82020780, 0xFF800204,
    0x01FF032C, 0x00000000,
};

u32 D_09BE08A0_game_task[46] = {
    0x2C02002C, 0x00801C01, 0x10018006, 0x00010105,
    0x05060280, 0x80000C00, 0x00050003, 0x04800002,
    0x03010504, 0x00010500, 0x04058000, 0x00040105,
    0x00000105, 0x05020680, 0x80000002, 0x1F012CFF,
    0x80060080, 0x01050E01, 0x02800001, 0x0C000504,
    0x00038000, 0x00020005, 0x82080480, 0x05800404,
    0x03010503, 0x00010500, 0x03068000, 0x00040105,
    0x00000105, 0x022CFF80, 0x80060080, 0x01050E01,
    0x02800001, 0x0C000508, 0x00038000, 0x00020005,
    0x05040480, 0x05000301, 0x80000001, 0x01050405,
    0x01050004, 0x06800000, 0x00020502, 0x2CFF8000,
    0x0001FF03, 0x00000000,
};

u32 D_09BE0958_game_task[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09BE0960_game_task[12] = {
    0x005E0028, 0xFFFF3F01, 0x4000410A, 0x015E1E00,
    0x00000206, 0x00000105, 0x00000205, 0x0128025E,
    0x0AFFFF3F, 0x00400041, 0xFF02281E, 0x00000002,
};

u32 D_09BE0990_game_task[16] = {
    0x2C03002C, 0x03051B01, 0x012C0000, 0x0200801C,
    0x05180180, 0x80000003, 0x03050802, 0xFF800007,
    0x801F012C, 0x01800200, 0x00030518, 0x08028000,
    0x000D0305, 0x032CFF80, 0x000002FF, 0x00000000,
};

u32 D_09BE09D0_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0002, 0x0200801C,
    0x05180180, 0x80000203, 0x03050802, 0xFF800008,
    0x051F012C, 0x2C000203, 0x0002FF03, 0x00000000,
};

u32 D_09BE0A00_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0003, 0x0200801C,
    0x05200180, 0x80000303, 0x03050002, 0xFF800009,
    0x051F012C, 0x2C000303, 0x0002FF03, 0x00000000,
};

u32 D_09BE0A30_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0004, 0x0200801C,
    0x05100180, 0x80000403, 0x03051002, 0xFF80000A,
    0x051F012C, 0x2C000403, 0x0002FF03, 0x00000000,
};

u32 D_09BE0A60_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0005, 0x0200801C,
    0x05200180, 0x80000503, 0x03050002, 0xFF80000B,
    0x051F012C, 0x2C000503, 0x0002FF03, 0x00000000,
};

u32 D_09BE0A90_game_task[2] = {
    0x00060305, 0x000002FF,
};

u32 D_09BE0A98_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BE0AA8_game_task[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09BE0AB0_game_task[2] = {
    0x03020100, 0x00000004,
};

u32 D_09BE0AB8_game_task[2] = {
    0x01020304, 0x00000000,
};

u32 D_09BE0AC0_game_task[2] = {
    0x03020100, 0x00000000,
};

u32 D_09BE0AC8_game_task[2] = {
    0x03020100, 0x00000000,
};

u32 D_09BE0AD0_game_task[4] = {
    0x00000105, 0x000C0005, 0x0000FDFF, 0x00000000,
};

u32 D_09BE0AE0_game_task[10] = {
    0x00003412, 0x08000507, 0x34023400, 0x05080000,
    0x34000800, 0x05012E02, 0x05000001, 0xFF000300,
    0x000000FC, 0x00000000,
};

u32 D_09BE0B08_game_task[4] = {
    0x000C0005, 0x000C0005, 0x000003FF, 0x00000000,
};

u32 D_09BE0B18_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BE0B28_game_task[2] = {
    0x00010519, 0x00FBFF00,
};

u32 D_09BE0B30_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BE0B50_game_task[4] = {
    0x05012E31, 0xFF000001, 0x000000F9, 0x00000000,
};

u32 D_09BE0B60_game_task[4] = {
    0x00000105, 0x00010105, 0x000004FF, 0x00000000,
};

u32 D_09BE0B70_game_task[4] = {
    0x00000105, 0x00000205, 0x000004FF, 0x00000000,
};

u32 D_09BE0B80_game_task[4] = {
    0x00000206, 0x00000105, 0x000C0305, 0x0000F6FF,
};

void *D_09BE0B90_game_task[6] = {
    D_09BE04F0_game_task, D_09BE0518_game_task, D_09BE0528_game_task, D_09BE0578_game_task,
    D_09BE05B0_game_task, D_09BE05B8_game_task,
};

void *D_09BE0BA8_game_task[8] = {
    D_09BE05D8_game_task, D_09BE05F8_game_task, D_09BE0610_game_task, D_09BE0628_game_task,
    D_09BE0638_game_task, D_09BE06C8_game_task, D_09BE07E8_game_task, D_09BE08A0_game_task,
};

void *D_09BE0BC8_game_task[6] = {
    D_09BE0A98_game_task, D_09BE0AA8_game_task, D_09BE0AB0_game_task, D_09BE0AB8_game_task,
    D_09BE0AC0_game_task, D_09BE0AC8_game_task,
};

void *D_09BE0BE0_game_task[2] = {
    &D_09BE0AD0_game_task, 0,
};

void *D_09BE0BE8_game_task[2] = {
    &D_09BE0AE0_game_task, 0,
};

void *D_09BE0BF0_game_task[2] = {
    &D_09BE0B18_game_task, 0,
};

void *D_09BE0BF8_game_task[2] = {
    &D_09BE0B28_game_task, 0,
};

void *D_09BE0C00_game_task[2] = {
    &D_09BE0B30_game_task, 0,
};

void *D_09BE0C08_game_task[2] = {
    &D_09BE0B08_game_task, 0,
};

void *D_09BE0C10_game_task[2] = {
    &D_09BE0B50_game_task, 0,
};

void *D_09BE0C18_game_task[2] = {
    D_09BE0B60_game_task, D_09BE0B70_game_task,
};

void *D_09BE0C20_game_task[2] = {
    &D_09BE0B80_game_task, 0,
};

void *D_09BE0C28_game_task[2] = {
    0, &D_09BE0958_game_task,
};

void *D_09BE0C30_game_task[2] = {
    0, &D_09BE0960_game_task,
};

void *D_09BE0C38_game_task[8] = {
    0, &D_09BE0990_game_task, &D_09BE09D0_game_task, &D_09BE0A00_game_task,
    &D_09BE0A30_game_task, &D_09BE0A60_game_task, &D_09BE0A90_game_task, 0,
};

void *D_09BE0C58_game_task[20] = {
    &D_09BE0B90_game_task, &D_09BE0BA8_game_task, &D_09BE0BC8_game_task, &D_09BE0BE0_game_task,
    &D_09BE0BE8_game_task, &D_09BE0BF0_game_task, &D_09BE0BF8_game_task, &D_09BE0C00_game_task,
    0, &D_09BE0C08_game_task, &D_09BE0C10_game_task, 0,
    &D_09BE0C18_game_task, &D_09BE0C20_game_task, 0, &D_09BE0C28_game_task,
    0, 0, &D_09BE0C30_game_task, &D_09BE0C38_game_task,
};

u32 D_09BE0CA8_game_task[10] = {
    0x00050039, 0x00FF0009, 0x00290239, 0x8101001B,
    0x1B00FF00, 0x27022902, 0x01270100, 0x27010700,
    0x27010702, 0x0000FF03,
};

u32 D_09BE0CD0_game_task[4] = {
    0x0700000B, 0x07010B02, 0xFF020B03, 0x00000000,
};

u32 D_09BE0CE0_game_task[28] = {
    0x000C0005, 0x00150077, 0x00011507, 0x1508818D,
    0x818E0001, 0x00011509, 0x150A818F, 0x81900001,
    0x0001150B, 0x150C8191, 0x81920001, 0x0001150D,
    0x150E8193, 0x0C000502, 0x77031500, 0x06001501,
    0x2F000115, 0x01150F81, 0x10813000, 0x31000115,
    0x01151181, 0x12813200, 0x33000115, 0x01151381,
    0x14813400, 0x00050215, 0x0315000C, 0x00FF0277,
};

u32 D_09BE0D50_game_task[20] = {
    0x002A0029, 0x7701005E, 0x00000E00, 0x93003F90,
    0x3F010E0A, 0x0E0AFFFF, 0x3F017702, 0x770AFFFF,
    0x5E004002, 0x00020601, 0x00010500, 0x00020500,
    0xFF025E00, 0x29022A00, 0x53000202, 0x05070054,
    0x04070154, 0x01020254, 0x02020407, 0x000000FF,
};

u32 D_09BE0DA0_game_task[2] = {
    0x000C0005, 0x000000FF,
};

u32 D_09BE0DA8_game_task[10] = {
    0x1E001413, 0x00000105, 0x00830214, 0x81018303,
    0x81028304, 0x81038305, 0x81048306, 0xFFFF8307,
    0x00000000, 0x00000000,
};

u32 D_09BE0DD0_game_task[4] = {
    0x1D01001D, 0x00820101, 0xFF031D01, 0x00000001,
};

u32 D_09BE0DE0_game_task[36] = {
    0x2C02002C, 0x00801C01, 0x0C018005, 0x80030482,
    0x04820702, 0x07038001, 0x05010482, 0x80000201,
    0x01050204, 0x05800002, 0x05048204, 0x012CFF80,
    0x0600801F, 0x820A0180, 0x02800304, 0x01048206,
    0x82060380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0x04820406, 0x2CFF8006,
    0x05008002, 0x820C0180, 0x02800304, 0x01048207,
    0x82070380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0xFF032CFF, 0x00000001,
};

u32 D_09BE0E70_game_task[72] = {
    0x2C02002C, 0x00801C01, 0x04018009, 0x00030105,
    0x00000105, 0x05040280, 0x05000401, 0x80000001,
    0x01050403, 0x01050002, 0x04800000, 0x02048204,
    0x82060580, 0x01050204, 0x06800002, 0x03010503,
    0x02048200, 0x05030780, 0x82000401, 0x08800204,
    0x0C000501, 0x03098000, 0x80050482, 0x1F012CFF,
    0x800A0080, 0x01050401, 0x01050003, 0x02800000,
    0x04010504, 0x00010500, 0x05038000, 0x00020105,
    0x00000105, 0x82030480, 0x05800204, 0x02048204,
    0x00020105, 0x05030680, 0x82000301, 0x07800204,
    0x04010503, 0x02048200, 0x05000880, 0x80000C00,
    0x04820209, 0x040A8005, 0x80060482, 0x80022CFF,
    0x01800900, 0x03010505, 0x00010500, 0x05028000,
    0x00040105, 0x00000105, 0x05030380, 0x05000201,
    0x80000001, 0x04820404, 0x05058002, 0x05020482,
    0x80000201, 0x01050306, 0x04820003, 0x03078002,
    0x00040105, 0x80020482, 0x00050208, 0x0980000C,
    0x05048202, 0x032CFF80, 0x000001FF, 0x00000000,
};

u32 D_09BE0F90_game_task[46] = {
    0x2C02002C, 0x00801C01, 0x0E018007, 0x00010105,
    0x05060280, 0x82000101, 0x03800204, 0x00020502,
    0x02048000, 0x000C0005, 0x05000580, 0x80000200,
    0x04820606, 0x02078004, 0x80020482, 0x1F012CFF,
    0x80070080, 0x01050E01, 0x02800001, 0x01010506,
    0x02048200, 0x05020380, 0x80000002, 0x00050104,
    0x0580000C, 0x02000500, 0x05068000, 0x80040482,
    0x04820407, 0x2CFF8006, 0x07008002, 0x050C0180,
    0x80000101, 0x01050602, 0x04820001, 0x02038002,
    0x00000205, 0x05060480, 0x80000C00, 0x00050005,
    0x06800002, 0x04048204, 0x82020780, 0xFF800204,
    0x01FF032C, 0x00000000,
};

u32 D_09BE1048_game_task[46] = {
    0x2C02002C, 0x00801C01, 0x10018006, 0x00010105,
    0x05060280, 0x80000C00, 0x00050003, 0x04800002,
    0x03010504, 0x00010500, 0x04058000, 0x00040105,
    0x00000105, 0x05020680, 0x80000002, 0x1F012CFF,
    0x80060080, 0x01050E01, 0x02800001, 0x0C000504,
    0x00038000, 0x00020005, 0x82080480, 0x05800404,
    0x03010503, 0x00010500, 0x03068000, 0x00040105,
    0x00000105, 0x022CFF80, 0x80060080, 0x01050E01,
    0x02800001, 0x0C000508, 0x00038000, 0x00020005,
    0x05040480, 0x05000301, 0x80000001, 0x01050405,
    0x01050004, 0x06800000, 0x00020502, 0x2CFF8000,
    0x0001FF03, 0x00000000,
};

u32 D_09BE1100_game_task[10] = {
    0x80020080, 0x010F1601, 0x01000303, 0x0A92003F,
    0x0F0A0280, 0x00040301, 0x8F003F01, 0xFFFF800A,
    0x00000001, 0x00000000,
};

u32 D_09BE1128_game_task[4] = {
    0x0503010F, 0x003F0100, 0x01FF0A90, 0x00000000,
};

u32 D_09BE1138_game_task[4] = {
    0x0602010F, 0x003F0100, 0x01FF0A8E, 0x00000000,
};

u32 D_09BE1148_game_task[2] = {
    0x0A93003F, 0x000001FF,
};

u32 D_09BE1150_game_task[4] = {
    0x0802010F, 0x003F0100, 0x01FF0A90, 0x00000000,
};

u32 D_09BE1160_game_task[4] = {
    0x0902010F, 0x003F0100, 0x01FF0A91, 0x00000000,
};

u32 D_09BE1170_game_task[4] = {
    0x0A04010F, 0x003F0100, 0x01FF0A8D, 0x00000000,
};

u32 D_09BE1180_game_task[18] = {
    0x3E02003E, 0x0F310001, 0x000C0301, 0x34003F01,
    0x00013E0A, 0x03010F34, 0x3F01000B, 0x3E0A3100,
    0x02008002, 0x0F100180, 0x000C0301, 0x34003F01,
    0x1002800A, 0x0B03010F, 0x003F0100, 0xFF800A31,
    0x01FF033E, 0x00000000,
};

u32 D_09BE11C8_game_task[4] = {
    0x0D07010F, 0x003F0100, 0x01FF0A31, 0x00000000,
};

u32 D_09BE11D8_game_task[18] = {
    0x3E02003E, 0x0F2F0001, 0x000E0301, 0x30003F01,
    0x00013E0A, 0x03010F30, 0x3F01000F, 0x3E0A2F00,
    0x02008002, 0x0F100180, 0x000E0301, 0x30003F01,
    0x1002800A, 0x0F03010F, 0x003F0100, 0xFF800A2F,
    0x01FF033E, 0x00000000,
};

u32 D_09BE1220_game_task[2] = {
    0x0A30003F, 0x000001FF,
};

u32 D_09BE1228_game_task[4] = {
    0x1004010F, 0x003F0100, 0x01FF0A34, 0x00000000,
};

u32 D_09BE1238_game_task[18] = {
    0x3E02003E, 0x0F2F0001, 0x00110401, 0x33003F01,
    0x00013E0A, 0x04010F33, 0x3F010012, 0x3E0A2F00,
    0x02008002, 0x0F100180, 0x00110401, 0x33003F01,
    0x1002800A, 0x1204010F, 0x003F0100, 0xFF800A2F,
    0x01FF033E, 0x00000000,
};

u32 D_09BE1280_game_task[24] = {
    0x005E0028, 0x0E007701, 0x3F900000, 0x0E0A9300,
    0xFFFF3F01, 0x77020E0A, 0xFFFF3F01, 0x4102770A,
    0x1E004000, 0x0206015E, 0x01050000, 0x02050000,
    0x025E0000, 0x00770128, 0x9000000E, 0x0A93003F,
    0xFF3F010E, 0x020E0AFF, 0xFF3F0177, 0x02770AFF,
    0x00400041, 0xFF02281E, 0x00000002, 0x00000000,
};

u32 D_09BE12E0_game_task[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09BE12E8_game_task[16] = {
    0x2C03002C, 0x03051B01, 0x012C0000, 0x0200801C,
    0x05180180, 0x80000003, 0x03050802, 0xFF800007,
    0x801F012C, 0x01800200, 0x00030518, 0x08028000,
    0x000D0305, 0x032CFF80, 0x000002FF, 0x00000000,
};

u32 D_09BE1328_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0002, 0x0200801C,
    0x05180180, 0x80000203, 0x03050802, 0xFF800008,
    0x051F012C, 0x2C000203, 0x0002FF03, 0x00000000,
};

u32 D_09BE1358_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0003, 0x0200801C,
    0x05200180, 0x80000303, 0x03050002, 0xFF800009,
    0x051F012C, 0x2C000303, 0x0002FF03, 0x00000000,
};

u32 D_09BE1388_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0004, 0x0200801C,
    0x05100180, 0x80000403, 0x03051002, 0xFF80000A,
    0x051F012C, 0x2C000403, 0x0002FF03, 0x00000000,
};

u32 D_09BE13B8_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0005, 0x0200801C,
    0x05200180, 0x80000503, 0x03050002, 0xFF80000B,
    0x051F012C, 0x2C000503, 0x0002FF03, 0x00000000,
};

u32 D_09BE13E8_game_task[2] = {
    0x00060305, 0x000002FF,
};

u32 D_09BE13F0_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BE1400_game_task[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09BE1408_game_task[10] = {
    0x01005E10, 0x00000105, 0x00010105, 0x0028015E,
    0x00000105, 0x00000205, 0x01050128, 0x01050000,
    0x02280001, 0xFEFF025E,
};

u32 D_09BE1430_game_task[2] = {
    0x00020100, 0x00000000,
};

u32 D_09BE1438_game_task[2] = {
    0x00050403, 0x00000000,
};

u32 D_09BE1440_game_task[2] = {
    0x00020100, 0x00000000,
};

u32 D_09BE1448_game_task[2] = {
    0x00000100, 0x00000000,
};

u32 D_09BE1450_game_task[2] = {
    0x06050403, 0x00000007,
};

u32 D_09BE1458_game_task[2] = {
    0x00000100, 0x00000000,
};

u32 D_09BE1460_game_task[2] = {
    0x00000100, 0x00000000,
};

u32 D_09BE1468_game_task[2] = {
    0x03020100, 0x00000000,
};

u32 D_09BE1470_game_task[2] = {
    0x00010203, 0x00000000,
};

u32 D_09BE1478_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BE1480_game_task[2] = {
    0x01020304, 0x00040302,
};

u32 D_09BE1488_game_task[2] = {
    0x00010203, 0x00000000,
};

u32 D_09BE1490_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BE1498_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BE14A0_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BE14A8_game_task[2] = {
    0x01020304, 0x00000000,
};

u32 D_09BE14B0_game_task[4] = {
    0x00000105, 0x000C0005, 0x0000FDFF, 0x00000000,
};

u32 D_09BE14C0_game_task[10] = {
    0x00003412, 0x08000507, 0x34023400, 0x05080000,
    0x34000800, 0x05012E02, 0x05000001, 0xFF000300,
    0x000000FC, 0x00000000,
};

u32 D_09BE14E8_game_task[4] = {
    0x000C0005, 0x000C0005, 0x000003FF, 0x00000000,
};

u32 D_09BE14F8_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BE1508_game_task[2] = {
    0x00010519, 0x00FBFF00,
};

u32 D_09BE1510_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BE1530_game_task[4] = {
    0x05012E31, 0xFF000001, 0x000000F9, 0x00000000,
};

u32 D_09BE1540_game_task[4] = {
    0x00000105, 0x00010105, 0x000004FF, 0x00000000,
};

u32 D_09BE1550_game_task[4] = {
    0x00000105, 0x00020305, 0x000004FF, 0x00000000,
};

u32 D_09BE1560_game_task[18] = {
    0x005E0028, 0x05010F01, 0x3F010007, 0x5E0A9300,
    0x01020601, 0x00010500, 0x01010500, 0x01020600,
    0x00010501, 0x01010500, 0x01020600, 0x00010502,
    0x02030500, 0x28025E00, 0x93003F01, 0xFF02280A,
    0x00000004, 0x00000000,
};

u32 D_09BE15A8_game_task[4] = {
    0x00000206, 0x00000105, 0x000C0305, 0x0000F6FF,
};

void *D_09BE15B8_game_task[6] = {
    D_09BE0CA8_game_task, D_09BE0CD0_game_task, D_09BE0CE0_game_task, D_09BE0D50_game_task,
    D_09BE0DA0_game_task, D_09BE0DA8_game_task,
};

void *D_09BE15D0_game_task[22] = {
    &D_09BE0DD0_game_task, 0, 0, 0,
    &D_09BE0DE0_game_task, &D_09BE0E70_game_task, &D_09BE0F90_game_task, &D_09BE1048_game_task,
    &D_09BE1100_game_task, &D_09BE1128_game_task, &D_09BE1138_game_task, &D_09BE1148_game_task,
    &D_09BE1150_game_task, &D_09BE1160_game_task, &D_09BE1170_game_task, &D_09BE1180_game_task,
    &D_09BE11C8_game_task, &D_09BE11D8_game_task, &D_09BE1220_game_task, &D_09BE1228_game_task,
    &D_09BE1238_game_task, 0,
};

void *D_09BE1628_game_task[20] = {
    &D_09BE13F0_game_task, &D_09BE1400_game_task, &D_09BE1408_game_task, &D_09BE1430_game_task,
    &D_09BE1438_game_task, &D_09BE1440_game_task, &D_09BE1448_game_task, &D_09BE1450_game_task,
    &D_09BE1458_game_task, &D_09BE1460_game_task, &D_09BE1468_game_task, &D_09BE1470_game_task,
    &D_09BE1478_game_task, &D_09BE1480_game_task, &D_09BE1488_game_task, &D_09BE1490_game_task,
    &D_09BE1498_game_task, &D_09BE14A0_game_task, &D_09BE14A8_game_task, 0,
};

void *D_09BE1678_game_task[2] = {
    &D_09BE14B0_game_task, 0,
};

void *D_09BE1680_game_task[2] = {
    &D_09BE14C0_game_task, 0,
};

void *D_09BE1688_game_task[2] = {
    &D_09BE14F8_game_task, 0,
};

void *D_09BE1690_game_task[2] = {
    &D_09BE1508_game_task, 0,
};

void *D_09BE1698_game_task[2] = {
    &D_09BE1510_game_task, 0,
};

void *D_09BE16A0_game_task[2] = {
    &D_09BE14E8_game_task, 0,
};

void *D_09BE16A8_game_task[2] = {
    &D_09BE1530_game_task, 0,
};

void *D_09BE16B0_game_task[4] = {
    &D_09BE1540_game_task, &D_09BE1550_game_task, &D_09BE1560_game_task, 0,
};

void *D_09BE16C0_game_task[2] = {
    &D_09BE15A8_game_task, 0,
};

void *D_09BE16C8_game_task[2] = {
    0, &D_09BE1280_game_task,
};

void *D_09BE16D0_game_task[2] = {
    0, &D_09BE12E0_game_task,
};

void *D_09BE16D8_game_task[8] = {
    0, &D_09BE12E8_game_task, &D_09BE1328_game_task, &D_09BE1358_game_task,
    &D_09BE1388_game_task, &D_09BE13B8_game_task, &D_09BE13E8_game_task, 0,
};

void *D_09BE16F8_game_task[20] = {
    &D_09BE15B8_game_task, &D_09BE15D0_game_task, &D_09BE1628_game_task, &D_09BE1678_game_task,
    &D_09BE1680_game_task, &D_09BE1688_game_task, &D_09BE1690_game_task, &D_09BE1698_game_task,
    0, &D_09BE16A0_game_task, &D_09BE16A8_game_task, 0,
    &D_09BE16B0_game_task, &D_09BE16C0_game_task, 0, &D_09BE16C8_game_task,
    0, 0, &D_09BE16D0_game_task, &D_09BE16D8_game_task,
};

u32 D_09BE1748_game_task[10] = {
    0x00050039, 0x00FF0009, 0x00290239, 0x8101001B,
    0x1B00FF00, 0x27022902, 0x01270100, 0x27010700,
    0x27010702, 0x0000FF03,
};

u32 D_09BE1770_game_task[4] = {
    0x0700000B, 0x07010B02, 0xFF020B03, 0x00000000,
};

u32 D_09BE1780_game_task[12] = {
    0x000C0005, 0x15040015, 0x819C0001, 0x00011501,
    0x1502819D, 0x819E0001, 0x00011503, 0x150881A0,
    0x0C000502, 0xFF031500, 0x00000000, 0x00000000,
};

u32 D_09BE17B0_game_task[14] = {
    0x002A0029, 0x3F01005E, 0x400AFFFF, 0x06015E00,
    0x05000002, 0x05000001, 0x5E000002, 0x2A00FF02,
    0x02022902, 0x00545300, 0x01540507, 0x02540407,
    0x04070102, 0x00FF0202,
};

u32 D_09BE17E8_game_task[2] = {
    0x000C0005, 0x000000FF,
};

u32 D_09BE17F0_game_task[8] = {
    0x00010513, 0x03008300, 0x04810183, 0x05810283,
    0x06810383, 0x07810483, 0x00FFFF83, 0x00000000,
};

u32 D_09BE1810_game_task[4] = {
    0x1D01001D, 0x00820101, 0xFF031D01, 0x00000001,
};

u32 D_09BE1820_game_task[12] = {
    0x3E02003E, 0x0F9D0001, 0x00020401, 0xA0003F01,
    0x00013E0A, 0x04010FA0, 0x3F010003, 0x3E0A9D00,
    0x9D003F02, 0xFF033E0A, 0x00000001, 0x00000000,
};

u32 D_09BE1850_game_task[28] = {
    0x76020076, 0x00800001, 0x16018002, 0x0402010F,
    0x003F0100, 0x02800A9C, 0x02010F0A, 0x3F010005,
    0x800A9E00, 0x010176FF, 0x80020080, 0x010F0A01,
    0x01000402, 0x0A9C003F, 0x0F160280, 0x00050201,
    0x9E003F01, 0x76FF800A, 0x02008002, 0x0F100180,
    0x00040201, 0x9C003F01, 0x1002800A, 0x0502010F,
    0x003F0100, 0xFF800A9E, 0x01FF0376, 0x00000000,
};

u32 D_09BE18C0_game_task[8] = {
    0x3E02003E, 0x3F9D0001, 0x3E0AA000, 0x3F2C0001,
    0x3E0A9D00, 0x9D003F02, 0xFF033E0A, 0x00000001,
};

u32 D_09BE18E0_game_task[36] = {
    0x2C02002C, 0x00801C01, 0x0C018005, 0x80030482,
    0x04820702, 0x07038001, 0x05010482, 0x80000201,
    0x01050204, 0x05800002, 0x05048204, 0x012CFF80,
    0x0600801F, 0x820A0180, 0x02800304, 0x01048206,
    0x82060380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0x04820406, 0x2CFF8006,
    0x05008002, 0x820C0180, 0x02800304, 0x01048207,
    0x82070380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0xFF032CFF, 0x00000001,
};

u32 D_09BE1970_game_task[72] = {
    0x2C02002C, 0x00801C01, 0x04018009, 0x00030105,
    0x00000105, 0x05040280, 0x05000401, 0x80000001,
    0x01050403, 0x01050002, 0x04800000, 0x02048204,
    0x82060580, 0x01050204, 0x06800002, 0x03010503,
    0x02048200, 0x05030780, 0x82000401, 0x08800204,
    0x0C000501, 0x03098000, 0x80050482, 0x1F012CFF,
    0x800A0080, 0x01050401, 0x01050003, 0x02800000,
    0x04010504, 0x00010500, 0x05038000, 0x00020105,
    0x00000105, 0x82030480, 0x05800204, 0x02048204,
    0x00020105, 0x05030680, 0x82000301, 0x07800204,
    0x04010503, 0x02048200, 0x05000880, 0x80000C00,
    0x04820209, 0x040A8005, 0x80060482, 0x80022CFF,
    0x01800900, 0x03010505, 0x00010500, 0x05028000,
    0x00040105, 0x00000105, 0x05030380, 0x05000201,
    0x80000001, 0x04820404, 0x05058002, 0x05020482,
    0x80000201, 0x01050306, 0x04820003, 0x03078002,
    0x00040105, 0x80020482, 0x00050208, 0x0980000C,
    0x05048202, 0x032CFF80, 0x000001FF, 0x00000000,
};

u32 D_09BE1A90_game_task[46] = {
    0x2C02002C, 0x00801C01, 0x0E018007, 0x00010105,
    0x05060280, 0x82000101, 0x03800204, 0x00020502,
    0x02048000, 0x000C0005, 0x05000580, 0x80000200,
    0x04820606, 0x02078004, 0x80020482, 0x1F012CFF,
    0x80070080, 0x01050E01, 0x02800001, 0x01010506,
    0x02048200, 0x05020380, 0x80000002, 0x00050104,
    0x0580000C, 0x02000500, 0x05068000, 0x80040482,
    0x04820407, 0x2CFF8006, 0x07008002, 0x050C0180,
    0x80000101, 0x01050602, 0x04820001, 0x02038002,
    0x00000205, 0x05060480, 0x80000C00, 0x00050005,
    0x06800002, 0x04048204, 0x82020780, 0xFF800204,
    0x01FF032C, 0x00000000,
};

u32 D_09BE1B48_game_task[46] = {
    0x2C02002C, 0x00801C01, 0x10018006, 0x00010105,
    0x05060280, 0x80000C00, 0x00050003, 0x04800002,
    0x03010504, 0x00010500, 0x04058000, 0x00040105,
    0x00000105, 0x05020680, 0x80000002, 0x1F012CFF,
    0x80060080, 0x01050E01, 0x02800001, 0x0C000504,
    0x00038000, 0x00020005, 0x82080480, 0x05800404,
    0x03010503, 0x00010500, 0x03068000, 0x00040105,
    0x00000105, 0x022CFF80, 0x80060080, 0x01050E01,
    0x02800001, 0x0C000508, 0x00038000, 0x00020005,
    0x05040480, 0x05000301, 0x80000001, 0x01050405,
    0x01050004, 0x06800000, 0x00020502, 0x2CFF8000,
    0x0001FF03, 0x00000000,
};

u32 D_09BE1C00_game_task[12] = {
    0x3E02003E, 0x0F9C0001, 0x00080301, 0x9E003F01,
    0x00013E0A, 0x03010F9E, 0x3F010009, 0x3E0A9C00,
    0x9E003F02, 0xFF033E0A, 0x00000001, 0x00000000,
};

u32 D_09BE1C30_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BE1C38_game_task[12] = {
    0x005E0028, 0xFFFF3F01, 0x4000410A, 0x015E1E00,
    0x00000206, 0x00000105, 0x00000205, 0x0128025E,
    0x0AFFFF3F, 0x00400041, 0xFF02281E, 0x00000002,
};

u32 D_09BE1C68_game_task[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09BE1C70_game_task[16] = {
    0x2C03002C, 0x03051B01, 0x012C0000, 0x0200801C,
    0x05180180, 0x80000003, 0x03050802, 0xFF800007,
    0x801F012C, 0x01800200, 0x00030518, 0x08028000,
    0x000D0305, 0x032CFF80, 0x000002FF, 0x00000000,
};

u32 D_09BE1CB0_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0002, 0x0200801C,
    0x05180180, 0x80000203, 0x03050802, 0xFF800008,
    0x051F012C, 0x2C000203, 0x0002FF03, 0x00000000,
};

u32 D_09BE1CE0_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0003, 0x0200801C,
    0x05200180, 0x80000303, 0x03050002, 0xFF800009,
    0x051F012C, 0x2C000303, 0x0002FF03, 0x00000000,
};

u32 D_09BE1D10_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0004, 0x0200801C,
    0x05100180, 0x80000403, 0x03051002, 0xFF80000A,
    0x051F012C, 0x2C000403, 0x0002FF03, 0x00000000,
};

u32 D_09BE1D40_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0005, 0x0200801C,
    0x05200180, 0x80000503, 0x03050002, 0xFF80000B,
    0x051F012C, 0x2C000503, 0x0002FF03, 0x00000000,
};

u32 D_09BE1D70_game_task[2] = {
    0x00060305, 0x000002FF,
};

u32 D_09BE1D78_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BE1D88_game_task[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09BE1D90_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BE1D98_game_task[2] = {
    0x01020304, 0x00000000,
};

u32 D_09BE1DA0_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BE1DA8_game_task[2] = {
    0x00000401, 0x00000000,
};

u32 D_09BE1DB0_game_task[2] = {
    0x00000001, 0x00000000,
};

u32 D_09BE1DB8_game_task[2] = {
    0x00000001, 0x00000000,
};

u32 D_09BE1DC0_game_task[2] = {
    0x00010203, 0x00000000,
};

u32 D_09BE1DC8_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BE1DD0_game_task[4] = {
    0x00000105, 0x000C0005, 0x0000FDFF, 0x00000000,
};

u32 D_09BE1DE0_game_task[10] = {
    0x00003412, 0x08000507, 0x34023400, 0x05080000,
    0x34000800, 0x05012E02, 0x05000001, 0xFF000300,
    0x000000FC, 0x00000000,
};

u32 D_09BE1E08_game_task[4] = {
    0x000C0005, 0x000C0005, 0x000003FF, 0x00000000,
};

u32 D_09BE1E18_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BE1E28_game_task[2] = {
    0x00010519, 0x00FBFF00,
};

u32 D_09BE1E30_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BE1E50_game_task[4] = {
    0x05012E31, 0xFF000001, 0x000000F9, 0x00000000,
};

u32 D_09BE1E60_game_task[4] = {
    0x00000105, 0x00010105, 0x000004FF, 0x00000000,
};

u32 D_09BE1E70_game_task[4] = {
    0x00000105, 0x00000205, 0x000004FF, 0x00000000,
};

u32 D_09BE1E80_game_task[4] = {
    0x00000206, 0x00000105, 0x000C0305, 0x0000F6FF,
};

void *D_09BE1E90_game_task[6] = {
    D_09BE1748_game_task, D_09BE1770_game_task, D_09BE1780_game_task, D_09BE17B0_game_task,
    D_09BE17E8_game_task, D_09BE17F0_game_task,
};

void *D_09BE1EA8_game_task[10] = {
    D_09BE1810_game_task, D_09BE1820_game_task, D_09BE1850_game_task, D_09BE18C0_game_task,
    D_09BE18E0_game_task, D_09BE1970_game_task, D_09BE1A90_game_task, D_09BE1B48_game_task,
    D_09BE1C00_game_task, D_09BE1C30_game_task,
};

void *D_09BE1ED0_game_task[10] = {
    D_09BE1D78_game_task, D_09BE1D88_game_task, D_09BE1D90_game_task, D_09BE1D98_game_task,
    D_09BE1DA0_game_task, D_09BE1DA8_game_task, D_09BE1DB0_game_task, D_09BE1DB8_game_task,
    D_09BE1DC0_game_task, D_09BE1DC8_game_task,
};

void *D_09BE1EF8_game_task[2] = {
    &D_09BE1DD0_game_task, 0,
};

void *D_09BE1F00_game_task[2] = {
    &D_09BE1DE0_game_task, 0,
};

void *D_09BE1F08_game_task[2] = {
    &D_09BE1E18_game_task, 0,
};

void *D_09BE1F10_game_task[2] = {
    &D_09BE1E28_game_task, 0,
};

void *D_09BE1F18_game_task[2] = {
    &D_09BE1E30_game_task, 0,
};

void *D_09BE1F20_game_task[2] = {
    &D_09BE1E08_game_task, 0,
};

void *D_09BE1F28_game_task[2] = {
    &D_09BE1E50_game_task, 0,
};

void *D_09BE1F30_game_task[2] = {
    D_09BE1E60_game_task, D_09BE1E70_game_task,
};

void *D_09BE1F38_game_task[2] = {
    &D_09BE1E80_game_task, 0,
};

void *D_09BE1F40_game_task[2] = {
    0, &D_09BE1C38_game_task,
};

void *D_09BE1F48_game_task[2] = {
    0, &D_09BE1C68_game_task,
};

void *D_09BE1F50_game_task[8] = {
    0, &D_09BE1C70_game_task, &D_09BE1CB0_game_task, &D_09BE1CE0_game_task,
    &D_09BE1D10_game_task, &D_09BE1D40_game_task, &D_09BE1D70_game_task, 0,
};

void *D_09BE1F70_game_task[20] = {
    &D_09BE1E90_game_task, &D_09BE1EA8_game_task, &D_09BE1ED0_game_task, &D_09BE1EF8_game_task,
    &D_09BE1F00_game_task, &D_09BE1F08_game_task, &D_09BE1F10_game_task, &D_09BE1F18_game_task,
    0, &D_09BE1F20_game_task, &D_09BE1F28_game_task, 0,
    &D_09BE1F30_game_task, &D_09BE1F38_game_task, 0, &D_09BE1F40_game_task,
    0, 0, &D_09BE1F48_game_task, &D_09BE1F50_game_task,
};

u32 D_09BE1FC0_game_task[10] = {
    0x00050039, 0x00FF0009, 0x00290239, 0x8101001B,
    0x1B00FF00, 0x27022902, 0x01270100, 0x27010700,
    0x27010702, 0x0000FF03,
};

u32 D_09BE1FE8_game_task[4] = {
    0x0700000B, 0x07010B02, 0xFF020B03, 0x00000000,
};

u32 D_09BE1FF8_game_task[12] = {
    0x000C0005, 0x15040015, 0x81A30001, 0x00011501,
    0x150281A6, 0x81A70001, 0x00011503, 0x150881A8,
    0x0C000502, 0xFF031500, 0x00000000, 0x00000000,
};

u32 D_09BE2028_game_task[14] = {
    0x002A0029, 0x3F01005E, 0x400AFFFF, 0x06015E00,
    0x05000002, 0x05000001, 0x5E000002, 0x2A00FF02,
    0x02022902, 0x00545300, 0x01540507, 0x02540407,
    0x04070102, 0x00FF0202,
};

u32 D_09BE2060_game_task[2] = {
    0x000C0005, 0x000000FF,
};

u32 D_09BE2068_game_task[8] = {
    0x00010513, 0x03008300, 0x04810183, 0x05810283,
    0x06810383, 0x07810483, 0x00FFFF83, 0x00000000,
};

u32 D_09BE2088_game_task[4] = {
    0x1D01001D, 0x00820101, 0xFF031D01, 0x00000001,
};

u32 D_09BE2098_game_task[18] = {
    0x3E02003E, 0x0FA60001, 0x00020301, 0xA8003F01,
    0x00013E0A, 0x03010FA8, 0x3F010003, 0x3E0AA600,
    0x02008002, 0x0F100180, 0x00020301, 0xA8003F01,
    0x1002800A, 0x0303010F, 0x003F0100, 0xFF800AA6,
    0x01FF033E, 0x00000000,
};

u32 D_09BE20E0_game_task[18] = {
    0x3E02003E, 0x0FA30001, 0x00040401, 0xA7003F01,
    0x00013E0A, 0x04010FA7, 0x3F010005, 0x3E0AA300,
    0x02008002, 0x0F100180, 0x00040401, 0xA7003F01,
    0x1002800A, 0x0504010F, 0x003F0100, 0xFF800AA3,
    0x01FF033E, 0x00000000,
};

u32 D_09BE2128_game_task[10] = {
    0x80020080, 0x010F1A01, 0x01000602, 0x0AA6003F,
    0x0F060280, 0x00070201, 0xA8003F01, 0xFFFF800A,
    0x00000001, 0x00000000,
};

u32 D_09BE2150_game_task[36] = {
    0x2C02002C, 0x00801C01, 0x0C018005, 0x80030482,
    0x04820702, 0x07038001, 0x05010482, 0x80000201,
    0x01050204, 0x05800002, 0x05048204, 0x012CFF80,
    0x0600801F, 0x820A0180, 0x02800304, 0x01048206,
    0x82060380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0x04820406, 0x2CFF8006,
    0x05008002, 0x820C0180, 0x02800304, 0x01048207,
    0x82070380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0xFF032CFF, 0x00000001,
};

u32 D_09BE21E0_game_task[72] = {
    0x2C02002C, 0x00801C01, 0x04018009, 0x00030105,
    0x00000105, 0x05040280, 0x05000401, 0x80000001,
    0x01050403, 0x01050002, 0x04800000, 0x02048204,
    0x82060580, 0x01050204, 0x06800002, 0x03010503,
    0x02048200, 0x05030780, 0x82000401, 0x08800204,
    0x0C000501, 0x03098000, 0x80050482, 0x1F012CFF,
    0x800A0080, 0x01050401, 0x01050003, 0x02800000,
    0x04010504, 0x00010500, 0x05038000, 0x00020105,
    0x00000105, 0x82030480, 0x05800204, 0x02048204,
    0x00020105, 0x05030680, 0x82000301, 0x07800204,
    0x04010503, 0x02048200, 0x05000880, 0x80000C00,
    0x04820209, 0x040A8005, 0x80060482, 0x80022CFF,
    0x01800900, 0x03010505, 0x00010500, 0x05028000,
    0x00040105, 0x00000105, 0x05030380, 0x05000201,
    0x80000001, 0x04820404, 0x05058002, 0x05020482,
    0x80000201, 0x01050306, 0x04820003, 0x03078002,
    0x00040105, 0x80020482, 0x00050208, 0x0980000C,
    0x05048202, 0x032CFF80, 0x000001FF, 0x00000000,
};

u32 D_09BE2300_game_task[46] = {
    0x2C02002C, 0x00801C01, 0x0E018007, 0x00010105,
    0x05060280, 0x82000101, 0x03800204, 0x00020502,
    0x02048000, 0x000C0005, 0x05000580, 0x80000200,
    0x04820606, 0x02078004, 0x80020482, 0x1F012CFF,
    0x80070080, 0x01050E01, 0x02800001, 0x01010506,
    0x02048200, 0x05020380, 0x80000002, 0x00050104,
    0x0580000C, 0x02000500, 0x05068000, 0x80040482,
    0x04820407, 0x2CFF8006, 0x07008002, 0x050C0180,
    0x80000101, 0x01050602, 0x04820001, 0x02038002,
    0x00000205, 0x05060480, 0x80000C00, 0x00050005,
    0x06800002, 0x04048204, 0x82020780, 0xFF800204,
    0x01FF032C, 0x00000000,
};

u32 D_09BE23B8_game_task[46] = {
    0x2C02002C, 0x00801C01, 0x10018006, 0x00010105,
    0x05060280, 0x80000C00, 0x00050003, 0x04800002,
    0x03010504, 0x00010500, 0x04058000, 0x00040105,
    0x00000105, 0x05020680, 0x80000002, 0x1F012CFF,
    0x80060080, 0x01050E01, 0x02800001, 0x0C000504,
    0x00038000, 0x00020005, 0x82080480, 0x05800404,
    0x03010503, 0x00010500, 0x03068000, 0x00040105,
    0x00000105, 0x022CFF80, 0x80060080, 0x01050E01,
    0x02800001, 0x0C000508, 0x00038000, 0x00020005,
    0x05040480, 0x05000301, 0x80000001, 0x01050405,
    0x01050004, 0x06800000, 0x00020502, 0x2CFF8000,
    0x0001FF03, 0x00000000,
};

u32 D_09BE2470_game_task[18] = {
    0x3E02003E, 0x0FA30001, 0x00080401, 0xA7003F01,
    0x00013E0A, 0x04010FA7, 0x3F010009, 0x3E0AA300,
    0x02008002, 0x0F100180, 0x00080401, 0xA7003F01,
    0x1002800A, 0x0904010F, 0x003F0100, 0xFF800AA3,
    0x01FF033E, 0x00000000,
};

u32 D_09BE24B8_game_task[12] = {
    0x005E0028, 0xFFFF3F01, 0x4000410A, 0x015E1E00,
    0x00000206, 0x00000105, 0x00000205, 0x0128025E,
    0x0AFFFF3F, 0x00400041, 0xFF02281E, 0x00000002,
};

u32 D_09BE24E8_game_task[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09BE24F0_game_task[16] = {
    0x2C03002C, 0x03051B01, 0x012C0000, 0x0200801C,
    0x05180180, 0x80000003, 0x03050802, 0xFF800007,
    0x801F012C, 0x01800200, 0x00030518, 0x08028000,
    0x000D0305, 0x032CFF80, 0x000002FF, 0x00000000,
};

u32 D_09BE2530_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0002, 0x0200801C,
    0x05180180, 0x80000203, 0x03050802, 0xFF800008,
    0x051F012C, 0x2C000203, 0x0002FF03, 0x00000000,
};

u32 D_09BE2560_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0003, 0x0200801C,
    0x05200180, 0x80000303, 0x03050002, 0xFF800009,
    0x051F012C, 0x2C000303, 0x0002FF03, 0x00000000,
};

u32 D_09BE2590_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0004, 0x0200801C,
    0x05100180, 0x80000403, 0x03051002, 0xFF80000A,
    0x051F012C, 0x2C000403, 0x0002FF03, 0x00000000,
};

u32 D_09BE25C0_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0005, 0x0200801C,
    0x05200180, 0x80000503, 0x03050002, 0xFF80000B,
    0x051F012C, 0x2C000503, 0x0002FF03, 0x00000000,
};

u32 D_09BE25F0_game_task[2] = {
    0x00060305, 0x000002FF,
};

u32 D_09BE25F8_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BE2608_game_task[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09BE2610_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BE2618_game_task[2] = {
    0x00010203, 0x00000000,
};

u32 D_09BE2620_game_task[2] = {
    0x01020304, 0x00000000,
};

u32 D_09BE2628_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BE2630_game_task[2] = {
    0x00000403, 0x00000000,
};

u32 D_09BE2638_game_task[2] = {
    0x00000203, 0x00000000,
};

u32 D_09BE2640_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BE2648_game_task[2] = {
    0x01020304, 0x00000000,
};

u32 D_09BE2650_game_task[4] = {
    0x00000105, 0x000C0005, 0x0000FDFF, 0x00000000,
};

u32 D_09BE2660_game_task[10] = {
    0x00003412, 0x08000507, 0x34023400, 0x05080000,
    0x34000800, 0x05012E02, 0x05000001, 0xFF000300,
    0x000000FC, 0x00000000,
};

u32 D_09BE2688_game_task[4] = {
    0x000C0005, 0x000C0005, 0x000003FF, 0x00000000,
};

u32 D_09BE2698_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BE26A8_game_task[2] = {
    0x00010519, 0x00FBFF00,
};

u32 D_09BE26B0_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BE26D0_game_task[4] = {
    0x05012E31, 0xFF000001, 0x000000F9, 0x00000000,
};

u32 D_09BE26E0_game_task[4] = {
    0x00000105, 0x00010105, 0x000004FF, 0x00000000,
};

u32 D_09BE26F0_game_task[4] = {
    0x00000105, 0x00000205, 0x000004FF, 0x00000000,
};

u32 D_09BE2700_game_task[4] = {
    0x00000206, 0x00000105, 0x000C0305, 0x0000F6FF,
};

void *D_09BE2710_game_task[6] = {
    D_09BE1FC0_game_task, D_09BE1FE8_game_task, D_09BE1FF8_game_task, D_09BE2028_game_task,
    D_09BE2060_game_task, D_09BE2068_game_task,
};

void *D_09BE2728_game_task[10] = {
    &D_09BE2088_game_task, &D_09BE2098_game_task, &D_09BE20E0_game_task, &D_09BE2128_game_task,
    &D_09BE2150_game_task, &D_09BE21E0_game_task, &D_09BE2300_game_task, &D_09BE23B8_game_task,
    &D_09BE2470_game_task, 0,
};

void *D_09BE2750_game_task[10] = {
    D_09BE25F8_game_task, D_09BE2608_game_task, D_09BE2610_game_task, D_09BE2618_game_task,
    D_09BE2620_game_task, D_09BE2628_game_task, D_09BE2630_game_task, D_09BE2638_game_task,
    D_09BE2640_game_task, D_09BE2648_game_task,
};

void *D_09BE2778_game_task[2] = {
    &D_09BE2650_game_task, 0,
};

void *D_09BE2780_game_task[2] = {
    &D_09BE2660_game_task, 0,
};

void *D_09BE2788_game_task[2] = {
    &D_09BE2698_game_task, 0,
};

void *D_09BE2790_game_task[2] = {
    &D_09BE26A8_game_task, 0,
};

void *D_09BE2798_game_task[2] = {
    &D_09BE26B0_game_task, 0,
};

void *D_09BE27A0_game_task[2] = {
    &D_09BE2688_game_task, 0,
};

void *D_09BE27A8_game_task[2] = {
    &D_09BE26D0_game_task, 0,
};

void *D_09BE27B0_game_task[2] = {
    D_09BE26E0_game_task, D_09BE26F0_game_task,
};

void *D_09BE27B8_game_task[2] = {
    &D_09BE2700_game_task, 0,
};

void *D_09BE27C0_game_task[2] = {
    0, &D_09BE24B8_game_task,
};

void *D_09BE27C8_game_task[2] = {
    0, &D_09BE24E8_game_task,
};

void *D_09BE27D0_game_task[8] = {
    0, &D_09BE24F0_game_task, &D_09BE2530_game_task, &D_09BE2560_game_task,
    &D_09BE2590_game_task, &D_09BE25C0_game_task, &D_09BE25F0_game_task, 0,
};

void *D_09BE27F0_game_task[20] = {
    &D_09BE2710_game_task, &D_09BE2728_game_task, &D_09BE2750_game_task, &D_09BE2778_game_task,
    &D_09BE2780_game_task, &D_09BE2788_game_task, &D_09BE2790_game_task, &D_09BE2798_game_task,
    0, &D_09BE27A0_game_task, &D_09BE27A8_game_task, 0,
    &D_09BE27B0_game_task, &D_09BE27B8_game_task, 0, &D_09BE27C0_game_task,
    0, 0, &D_09BE27C8_game_task, &D_09BE27D0_game_task,
};

u32 D_09BE2840_game_task[10] = {
    0x00050039, 0x00FF0009, 0x00290239, 0x8101001B,
    0x1B00FF00, 0x27022902, 0x01270100, 0x27010700,
    0x27010702, 0x0000FF03,
};

u32 D_09BE2868_game_task[4] = {
    0x0700000B, 0x07010B02, 0xFF020B03, 0x00000000,
};

u32 D_09BE2878_game_task[12] = {
    0x000C0005, 0x15050015, 0x81710001, 0x00011501,
    0x15028173, 0x81750001, 0x00011503, 0x15088176,
    0x81770001, 0x05021509, 0x15000C00, 0x0000FF03,
};

u32 D_09BE28A8_game_task[14] = {
    0x002A0029, 0x3F01005E, 0x4005FFFF, 0x06015E00,
    0x05000002, 0x05000001, 0x5E000002, 0x2A00FF02,
    0x02022902, 0x00545300, 0x01540507, 0x02540407,
    0x04070102, 0x00FF0202,
};

u32 D_09BE28E0_game_task[2] = {
    0x000C0005, 0x000000FF,
};

u32 D_09BE28E8_game_task[10] = {
    0x1E001413, 0x00000105, 0x00830214, 0x81018303,
    0x81028304, 0x81038305, 0x81048306, 0xFFFF8307,
    0x00000000, 0x00000000,
};

u32 D_09BE2910_game_task[4] = {
    0x1D01001D, 0x00820101, 0xFF031D01, 0x00000001,
};

u32 D_09BE2920_game_task[8] = {
    0x3E01003E, 0x0F760001, 0x00080301, 0x75003F01,
    0x3F023E05, 0x3E057600, 0x0001FF03, 0x00000000,
};

u32 D_09BE2940_game_task[4] = {
    0x0303010F, 0x003F0100, 0x01FF0A76, 0x00000000,
};

u32 D_09BE2950_game_task[4] = {
    0x0402010F, 0x003F0102, 0x01FF0A77, 0x00000000,
};

u32 D_09BE2960_game_task[36] = {
    0x2C02002C, 0x00801C01, 0x0C018005, 0x80030482,
    0x04820702, 0x07038001, 0x05010482, 0x80000201,
    0x01050204, 0x05800002, 0x05048204, 0x012CFF80,
    0x0600801F, 0x820A0180, 0x02800304, 0x01048206,
    0x82060380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0x04820406, 0x2CFF8006,
    0x05008002, 0x820C0180, 0x02800304, 0x01048207,
    0x82070380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0xFF032CFF, 0x00000001,
};

u32 D_09BE29F0_game_task[72] = {
    0x2C02002C, 0x00801C01, 0x04018009, 0x00030105,
    0x00000105, 0x05040280, 0x05000401, 0x80000001,
    0x01050403, 0x01050002, 0x04800000, 0x02048204,
    0x82060580, 0x01050204, 0x06800002, 0x03010503,
    0x02048200, 0x05030780, 0x82000401, 0x08800204,
    0x0C000501, 0x03098000, 0x80050482, 0x1F012CFF,
    0x800A0080, 0x01050401, 0x01050003, 0x02800000,
    0x04010504, 0x00010500, 0x05038000, 0x00020105,
    0x00000105, 0x82030480, 0x05800204, 0x02048204,
    0x00020105, 0x05030680, 0x82000301, 0x07800204,
    0x04010503, 0x02048200, 0x05000880, 0x80000C00,
    0x04820209, 0x040A8005, 0x80060482, 0x80022CFF,
    0x01800900, 0x03010505, 0x00010500, 0x05028000,
    0x00040105, 0x00000105, 0x05030380, 0x05000201,
    0x80000001, 0x04820404, 0x05058002, 0x05020482,
    0x80000201, 0x01050306, 0x04820003, 0x03078002,
    0x00040105, 0x80020482, 0x00050208, 0x0980000C,
    0x05048202, 0x032CFF80, 0x000001FF, 0x00000000,
};

u32 D_09BE2B10_game_task[46] = {
    0x2C02002C, 0x00801C01, 0x0E018007, 0x00010105,
    0x05060280, 0x82000101, 0x03800204, 0x00020502,
    0x02048000, 0x000C0005, 0x05000580, 0x80000200,
    0x04820606, 0x02078004, 0x80020482, 0x1F012CFF,
    0x80070080, 0x01050E01, 0x02800001, 0x01010506,
    0x02048200, 0x05020380, 0x80000002, 0x00050104,
    0x0580000C, 0x02000500, 0x05068000, 0x80040482,
    0x04820407, 0x2CFF8006, 0x07008002, 0x050C0180,
    0x80000101, 0x01050602, 0x04820001, 0x02038002,
    0x00000205, 0x05060480, 0x80000C00, 0x00050005,
    0x06800002, 0x04048204, 0x82020780, 0xFF800204,
    0x01FF032C, 0x00000000,
};

u32 D_09BE2BC8_game_task[46] = {
    0x2C02002C, 0x00801C01, 0x10018006, 0x00010105,
    0x05060280, 0x80000C00, 0x00050003, 0x04800002,
    0x03010504, 0x00010500, 0x04058000, 0x00040105,
    0x00000105, 0x05020680, 0x80000002, 0x1F012CFF,
    0x80060080, 0x01050E01, 0x02800001, 0x0C000504,
    0x00038000, 0x00020005, 0x82080480, 0x05800404,
    0x03010503, 0x00010500, 0x03068000, 0x00040105,
    0x00000105, 0x022CFF80, 0x80060080, 0x01050E01,
    0x02800001, 0x0C000508, 0x00038000, 0x00020005,
    0x05040480, 0x05000301, 0x80000001, 0x01050405,
    0x01050004, 0x06800000, 0x00020502, 0x2CFF8000,
    0x0001FF03, 0x00000000,
};

u32 D_09BE2C80_game_task[4] = {
    0x0503010F, 0x003F0100, 0x01FF0A71, 0x00000000,
};

u32 D_09BE2C90_game_task[8] = {
    0x3E01003E, 0x0F750001, 0x00060201, 0x73003F01,
    0x3F023E0A, 0x3E057500, 0x0001FF03, 0x00000000,
};

u32 D_09BE2CB0_game_task[18] = {
    0x005E0028, 0x00000E01, 0x77003F75, 0x3F010E0A,
    0x0E05FFFF, 0x40004102, 0x015E1E00, 0x00000206,
    0x00000105, 0x00000205, 0x0128025E, 0x7500000E,
    0x0A77003F, 0xFF3F010E, 0x020E05FF, 0x00400041,
    0xFF02281E, 0x00000002,
};

u32 D_09BE2CF8_game_task[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09BE2D00_game_task[16] = {
    0x2C03002C, 0x03051B01, 0x012C0000, 0x0200801C,
    0x05180180, 0x80000003, 0x03050802, 0xFF800007,
    0x801F012C, 0x01800200, 0x00030518, 0x08028000,
    0x000D0305, 0x032CFF80, 0x000002FF, 0x00000000,
};

u32 D_09BE2D40_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0002, 0x0200801C,
    0x05180180, 0x80000203, 0x03050802, 0xFF800008,
    0x051F012C, 0x2C000203, 0x0002FF03, 0x00000000,
};

u32 D_09BE2D70_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0003, 0x0200801C,
    0x05200180, 0x80000303, 0x03050002, 0xFF800009,
    0x051F012C, 0x2C000303, 0x0002FF03, 0x00000000,
};

u32 D_09BE2DA0_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0004, 0x0200801C,
    0x05100180, 0x80000403, 0x03051002, 0xFF80000A,
    0x051F012C, 0x2C000403, 0x0002FF03, 0x00000000,
};

u32 D_09BE2DD0_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0005, 0x0200801C,
    0x05200180, 0x80000503, 0x03050002, 0xFF80000B,
    0x051F012C, 0x2C000503, 0x0002FF03, 0x00000000,
};

u32 D_09BE2E00_game_task[2] = {
    0x00060305, 0x000002FF,
};

u32 D_09BE2E08_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BE2E18_game_task[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09BE2E20_game_task[10] = {
    0x01005E10, 0x00000105, 0x00010105, 0x0028015E,
    0x00000105, 0x00000205, 0x01050128, 0x01050000,
    0x02280001, 0xFEFF025E,
};

u32 D_09BE2E48_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BE2E50_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BE2E58_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BE2E60_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BE2E68_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BE2E70_game_task[4] = {
    0x04030201, 0x03040605, 0x00000102, 0x00000000,
};

u32 D_09BE2E80_game_task[2] = {
    0x02030405, 0x00000001,
};

u32 D_09BE2E88_game_task[2] = {
    0x04030405, 0x00000705,
};

u32 D_09BE2E90_game_task[2] = {
    0x02030206, 0x00000001,
};

u32 D_09BE2E98_game_task[2] = {
    0x04030206, 0x00000705,
};

u32 D_09BE2EA0_game_task[4] = {
    0x00000105, 0x000C0005, 0x0000FDFF, 0x00000000,
};

u32 D_09BE2EB0_game_task[10] = {
    0x00003412, 0x08000507, 0x34023400, 0x05080000,
    0x34000800, 0x05012E02, 0x05000001, 0xFF000300,
    0x000000FC, 0x00000000,
};

u32 D_09BE2ED8_game_task[4] = {
    0x000C0005, 0x000C0005, 0x000003FF, 0x00000000,
};

u32 D_09BE2EE8_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BE2EF8_game_task[2] = {
    0x00010519, 0x00FBFF00,
};

u32 D_09BE2F00_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BE2F20_game_task[4] = {
    0x05012E31, 0xFF000001, 0x000000F9, 0x00000000,
};

u32 D_09BE2F30_game_task[4] = {
    0x00000105, 0x00010105, 0x000004FF, 0x00000000,
};

u32 D_09BE2F40_game_task[4] = {
    0x00000105, 0x00020305, 0x000004FF, 0x00000000,
};

u32 D_09BE2F50_game_task[4] = {
    0x00000206, 0x00000105, 0x000C0305, 0x0000F6FF,
};

void *D_09BE2F60_game_task[6] = {
    D_09BE2840_game_task, D_09BE2868_game_task, D_09BE2878_game_task, D_09BE28A8_game_task,
    D_09BE28E0_game_task, D_09BE28E8_game_task,
};

void *D_09BE2F78_game_task[10] = {
    D_09BE2910_game_task, D_09BE2920_game_task, D_09BE2940_game_task, D_09BE2950_game_task,
    D_09BE2960_game_task, D_09BE29F0_game_task, D_09BE2B10_game_task, D_09BE2BC8_game_task,
    D_09BE2C80_game_task, D_09BE2C90_game_task,
};

void *D_09BE2FA0_game_task[14] = {
    D_09BE2E08_game_task, D_09BE2E18_game_task, D_09BE2E20_game_task, D_09BE2E48_game_task,
    D_09BE2E50_game_task, D_09BE2E58_game_task, D_09BE2E60_game_task, D_09C125B8_game_task,
    D_09BE2E68_game_task, D_09BE2E70_game_task, D_09BE2E80_game_task, D_09BE2E88_game_task,
    D_09BE2E90_game_task, D_09BE2E98_game_task,
};

void *D_09BE2FD8_game_task[2] = {
    &D_09BE2EA0_game_task, 0,
};

void *D_09BE2FE0_game_task[2] = {
    &D_09BE2EB0_game_task, 0,
};

void *D_09BE2FE8_game_task[2] = {
    &D_09BE2EE8_game_task, 0,
};

void *D_09BE2FF0_game_task[2] = {
    &D_09BE2EF8_game_task, 0,
};

void *D_09BE2FF8_game_task[2] = {
    &D_09BE2F00_game_task, 0,
};

void *D_09BE3000_game_task[2] = {
    &D_09BE2ED8_game_task, 0,
};

void *D_09BE3008_game_task[2] = {
    &D_09BE2F20_game_task, 0,
};

void *D_09BE3010_game_task[2] = {
    D_09BE2F30_game_task, D_09BE2F40_game_task,
};

void *D_09BE3018_game_task[2] = {
    &D_09BE2F50_game_task, 0,
};

void *D_09BE3020_game_task[2] = {
    0, &D_09BE2CB0_game_task,
};

void *D_09BE3028_game_task[2] = {
    0, &D_09BE2CF8_game_task,
};

void *D_09BE3030_game_task[8] = {
    0, &D_09BE2D00_game_task, &D_09BE2D40_game_task, &D_09BE2D70_game_task,
    &D_09BE2DA0_game_task, &D_09BE2DD0_game_task, &D_09BE2E00_game_task, 0,
};

void *D_09BE3050_game_task[20] = {
    &D_09BE2F60_game_task, &D_09BE2F78_game_task, &D_09BE2FA0_game_task, &D_09BE2FD8_game_task,
    &D_09BE2FE0_game_task, &D_09BE2FE8_game_task, &D_09BE2FF0_game_task, &D_09BE2FF8_game_task,
    0, &D_09BE3000_game_task, &D_09BE3008_game_task, 0,
    &D_09BE3010_game_task, &D_09BE3018_game_task, 0, &D_09BE3020_game_task,
    0, 0, &D_09BE3028_game_task, &D_09BE3030_game_task,
};

u32 D_09BE30A0_game_task[8] = {
    0x00050039, 0x00FF0009, 0x00270239, 0x00012701,
    0x02270107, 0x03270107, 0x000000FF, 0x00000000,
};

u32 D_09BE30C0_game_task[4] = {
    0x0700000B, 0x07010B02, 0xFF020B03, 0x00000000,
};

u32 D_09BE30D0_game_task[2] = {
    0x000C0005, 0x000000FF,
};

u32 D_09BE30D8_game_task[6] = {
    0x54530002, 0x54050700, 0x54040701, 0x07010202,
    0xFF020204, 0x00000000,
};

u32 D_09BE30F0_game_task[2] = {
    0x000C0005, 0x000000FF,
};

u32 D_09BE30F8_game_task[8] = {
    0x00010513, 0x03008300, 0x04810183, 0x05810283,
    0x06810383, 0x07810483, 0x00FFFF83, 0x00000000,
};

u32 D_09BE3118_game_task[6] = {
    0x83030083, 0x83048101, 0x83058102, 0x83068103,
    0x83078104, 0x0000FFFF,
};

u32 D_09BE3130_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BE3138_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BE3140_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BE3148_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BE3150_game_task[36] = {
    0x2C02002C, 0x00801C01, 0x0C018005, 0x80030482,
    0x04820702, 0x07038001, 0x05010482, 0x80000201,
    0x01050204, 0x05800002, 0x05048204, 0x012CFF80,
    0x0600801F, 0x820A0180, 0x02800304, 0x01048206,
    0x82060380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0x04820406, 0x2CFF8006,
    0x05008002, 0x820C0180, 0x02800304, 0x01048207,
    0x82070380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0xFF032CFF, 0x00000001,
};

u32 D_09BE31E0_game_task[72] = {
    0x2C02002C, 0x00801C01, 0x04018009, 0x00030105,
    0x00000105, 0x05040280, 0x05000401, 0x80000001,
    0x01050403, 0x01050002, 0x04800000, 0x02048204,
    0x82060580, 0x01050204, 0x06800002, 0x03010503,
    0x02048200, 0x05030780, 0x82000401, 0x08800204,
    0x0C000501, 0x03098000, 0x80050482, 0x1F012CFF,
    0x800A0080, 0x01050401, 0x01050003, 0x02800000,
    0x04010504, 0x00010500, 0x05038000, 0x00020105,
    0x00000105, 0x82030480, 0x05800204, 0x02048204,
    0x00020105, 0x05030680, 0x82000301, 0x07800204,
    0x04010503, 0x02048200, 0x05000880, 0x80000C00,
    0x04820209, 0x040A8005, 0x80060482, 0x80022CFF,
    0x01800900, 0x03010505, 0x00010500, 0x05028000,
    0x00040105, 0x00000105, 0x05030380, 0x05000201,
    0x80000001, 0x04820404, 0x05058002, 0x05020482,
    0x80000201, 0x01050306, 0x04820003, 0x03078002,
    0x00040105, 0x80020482, 0x00050208, 0x0980000C,
    0x05048202, 0x032CFF80, 0x000001FF, 0x00000000,
};

u32 D_09BE3300_game_task[46] = {
    0x2C02002C, 0x00801C01, 0x0E018007, 0x00010105,
    0x05060280, 0x82000101, 0x03800204, 0x00020502,
    0x02048000, 0x000C0005, 0x05000580, 0x80000200,
    0x04820606, 0x02078004, 0x80020482, 0x1F012CFF,
    0x80070080, 0x01050E01, 0x02800001, 0x01010506,
    0x02048200, 0x05020380, 0x80000002, 0x00050104,
    0x0580000C, 0x02000500, 0x05068000, 0x80040482,
    0x04820407, 0x2CFF8006, 0x07008002, 0x050C0180,
    0x80000101, 0x01050602, 0x04820001, 0x02038002,
    0x00000205, 0x05060480, 0x80000C00, 0x00050005,
    0x06800002, 0x04048204, 0x82020780, 0xFF800204,
    0x01FF032C, 0x00000000,
};

u32 D_09BE33B8_game_task[46] = {
    0x2C02002C, 0x00801C01, 0x10018006, 0x00010105,
    0x05060280, 0x80000C00, 0x00050003, 0x04800002,
    0x03010504, 0x00010500, 0x04058000, 0x00040105,
    0x00000105, 0x05020680, 0x80000002, 0x1F012CFF,
    0x80060080, 0x01050E01, 0x02800001, 0x0C000504,
    0x00038000, 0x00020005, 0x82080480, 0x05800404,
    0x03010503, 0x00010500, 0x03068000, 0x00040105,
    0x00000105, 0x022CFF80, 0x80060080, 0x01050E01,
    0x02800001, 0x0C000508, 0x00038000, 0x00020005,
    0x05040480, 0x05000301, 0x80000001, 0x01050405,
    0x01050004, 0x06800000, 0x00020502, 0x2CFF8000,
    0x0001FF03, 0x00000000,
};

u32 D_09BE3470_game_task[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09BE3478_game_task[12] = {
    0x005E0028, 0xFFFF3F01, 0x4000410A, 0x015E1E00,
    0x00000206, 0x00000105, 0x00000205, 0x0128025E,
    0x0AFFFF3F, 0x00400041, 0xFF02281E, 0x00000002,
};

u32 D_09BE34A8_game_task[16] = {
    0x2C03002C, 0x03051B01, 0x012C0000, 0x0200801C,
    0x05180180, 0x80000003, 0x03050802, 0xFF800007,
    0x801F012C, 0x01800200, 0x00030518, 0x08028000,
    0x000D0305, 0x032CFF80, 0x000002FF, 0x00000000,
};

u32 D_09BE34E8_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0002, 0x0200801C,
    0x05180180, 0x80000203, 0x03050802, 0xFF800008,
    0x051F012C, 0x2C000203, 0x0002FF03, 0x00000000,
};

u32 D_09BE3518_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0003, 0x0200801C,
    0x05200180, 0x80000303, 0x03050002, 0xFF800009,
    0x051F012C, 0x2C000303, 0x0002FF03, 0x00000000,
};

u32 D_09BE3548_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0004, 0x0200801C,
    0x05100180, 0x80000403, 0x03051002, 0xFF80000A,
    0x051F012C, 0x2C000403, 0x0002FF03, 0x00000000,
};

u32 D_09BE3578_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0005, 0x0200801C,
    0x05200180, 0x80000503, 0x03050002, 0xFF80000B,
    0x051F012C, 0x2C000503, 0x0002FF03, 0x00000000,
};

u32 D_09BE35A8_game_task[2] = {
    0x00060305, 0x000002FF,
};

u32 D_09BE35B0_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BE35C0_game_task[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09BE35C8_game_task[2] = {
    0x03020100, 0x00000004,
};

u32 D_09BE35D0_game_task[2] = {
    0x01020304, 0x00000000,
};

u32 D_09BE35D8_game_task[2] = {
    0x03020100, 0x00000000,
};

u32 D_09BE35E0_game_task[2] = {
    0x03020100, 0x00000000,
};

u32 D_09BE35E8_game_task[4] = {
    0x00000105, 0x000C0005, 0x0000FDFF, 0x00000000,
};

u32 D_09BE35F8_game_task[10] = {
    0x00003412, 0x08000507, 0x34023400, 0x05080000,
    0x34000800, 0x05012E02, 0x05000001, 0xFF000300,
    0x000000FC, 0x00000000,
};

u32 D_09BE3620_game_task[4] = {
    0x000C0005, 0x000C0005, 0x000003FF, 0x00000000,
};

u32 D_09BE3630_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BE3640_game_task[2] = {
    0x00010519, 0x00FBFF00,
};

u32 D_09BE3648_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BE3668_game_task[4] = {
    0x05012E31, 0xFF000001, 0x000000F9, 0x00000000,
};

u32 D_09BE3678_game_task[4] = {
    0x00000105, 0x00010105, 0x000004FF, 0x00000000,
};

u32 D_09BE3688_game_task[4] = {
    0x00000105, 0x00000205, 0x000004FF, 0x00000000,
};

u32 D_09BE3698_game_task[4] = {
    0x00000206, 0x00000105, 0x000C0305, 0x0000F6FF,
};

void *D_09BE36A8_game_task[8] = {
    &D_09BE30A0_game_task, &D_09BE30C0_game_task, &D_09BE30D0_game_task, &D_09BE30D8_game_task,
    &D_09BE30F0_game_task, &D_09BE30F8_game_task, &D_09BE3118_game_task, 0,
};

void *D_09BE36C8_game_task[8] = {
    D_09BE3130_game_task, D_09BE3138_game_task, D_09BE3140_game_task, D_09BE3148_game_task,
    D_09BE3150_game_task, D_09BE31E0_game_task, D_09BE3300_game_task, D_09BE33B8_game_task,
};

void *D_09BE36E8_game_task[6] = {
    D_09BE35B0_game_task, D_09BE35C0_game_task, D_09BE35C8_game_task, D_09BE35D0_game_task,
    D_09BE35D8_game_task, D_09BE35E0_game_task,
};

void *D_09BE3700_game_task[2] = {
    &D_09BE35E8_game_task, 0,
};

void *D_09BE3708_game_task[2] = {
    &D_09BE35F8_game_task, 0,
};

void *D_09BE3710_game_task[2] = {
    &D_09BE3630_game_task, 0,
};

void *D_09BE3718_game_task[2] = {
    &D_09BE3640_game_task, 0,
};

void *D_09BE3720_game_task[2] = {
    &D_09BE3648_game_task, 0,
};

void *D_09BE3728_game_task[2] = {
    &D_09BE3620_game_task, 0,
};

void *D_09BE3730_game_task[2] = {
    &D_09BE3668_game_task, 0,
};

void *D_09BE3738_game_task[2] = {
    D_09BE3678_game_task, D_09BE3688_game_task,
};

void *D_09BE3740_game_task[2] = {
    &D_09BE3698_game_task, 0,
};

void *D_09BE3748_game_task[2] = {
    0, &D_09BE3470_game_task,
};

void *D_09BE3750_game_task[2] = {
    0, &D_09BE3478_game_task,
};

void *D_09BE3758_game_task[8] = {
    0, &D_09BE34A8_game_task, &D_09BE34E8_game_task, &D_09BE3518_game_task,
    &D_09BE3548_game_task, &D_09BE3578_game_task, &D_09BE35A8_game_task, 0,
};

void *D_09BE3778_game_task[20] = {
    &D_09BE36A8_game_task, &D_09BE36C8_game_task, &D_09BE36E8_game_task, &D_09BE3700_game_task,
    &D_09BE3708_game_task, &D_09BE3710_game_task, &D_09BE3718_game_task, &D_09BE3720_game_task,
    0, &D_09BE3728_game_task, &D_09BE3730_game_task, 0,
    &D_09BE3738_game_task, &D_09BE3740_game_task, 0, &D_09BE3748_game_task,
    0, 0, &D_09BE3750_game_task, &D_09BE3758_game_task,
};

u32 D_09BE37C8_game_task[10] = {
    0x00050039, 0x00FF0009, 0x00290239, 0x8101001B,
    0x1B00FF00, 0x27022902, 0x01270100, 0x27010700,
    0x27010702, 0x0000FF03,
};

u32 D_09BE37F0_game_task[4] = {
    0x0700000B, 0x07010B02, 0xFF020B03, 0x00000000,
};

u32 D_09BE3800_game_task[10] = {
    0x000C0005, 0x15030015, 0x81600001, 0x00011501,
    0x15028161, 0x81640001, 0x05021503, 0x15000C00,
    0x0000FF03, 0x00000000,
};

u32 D_09BE3828_game_task[14] = {
    0x002A0029, 0x3F01005E, 0x4005FFFF, 0x06015E00,
    0x05000002, 0x05000001, 0x5E000002, 0x2A00FF02,
    0x02022902, 0x00545300, 0x01540507, 0x02540407,
    0x04070102, 0x00FF0202,
};

u32 D_09BE3860_game_task[2] = {
    0x000C0005, 0x000000FF,
};

u32 D_09BE3868_game_task[10] = {
    0x1E001413, 0x00000105, 0x00830214, 0x81018303,
    0x81028304, 0x81038305, 0x81048306, 0xFFFF8307,
    0x00000000, 0x00000000,
};

u32 D_09BE3890_game_task[4] = {
    0x1D01001D, 0x00820101, 0xFF031D01, 0x00000001,
};

u32 D_09BE38A0_game_task[10] = {
    0x3E01003E, 0x0F610001, 0x00040501, 0x64003F01,
    0x0F023E05, 0x00030501, 0x61003F01, 0xFF033E05,
    0x00000001, 0x00000000,
};

u32 D_09BE38C8_game_task[14] = {
    0x3E02003E, 0x0F600001, 0x00060601, 0x64003F01,
    0x00013E05, 0x06010F64, 0x3F010005, 0x3E056000,
    0x02008002, 0x3F190180, 0x800A6000, 0x003F0702,
    0xFF800A64, 0x01FF033E,
};

u32 D_09BE3900_game_task[10] = {
    0x3E01003E, 0x0F600001, 0x00080801, 0x61003F01,
    0x0F023E05, 0x00070801, 0x60003F01, 0xFF033E05,
    0x00000001, 0x00000000,
};

u32 D_09BE3928_game_task[46] = {
    0x2C03002C, 0x00801C01, 0x0C018005, 0x80030482,
    0x04820702, 0x07038001, 0x05010482, 0x80000201,
    0x01050204, 0x05800002, 0x05048204, 0x012CFF80,
    0x0600801F, 0x820A0180, 0x02800304, 0x01048206,
    0x82060380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0x04820406, 0x2CFF8006,
    0x00804D01, 0x0C018005, 0x80030482, 0x04820702,
    0x07038001, 0x05010482, 0x80000201, 0x01050204,
    0x05800002, 0x05048204, 0x022CFF80, 0x80050080,
    0x04820C01, 0x07028003, 0x80010482, 0x04820703,
    0x02010501, 0x02048000, 0x00020105, 0x82040580,
    0xFF800504, 0x01FF032C,
};

u32 D_09BE39E0_game_task[96] = {
    0x2C03002C, 0x00801C01, 0x04018009, 0x00030105,
    0x00000105, 0x05040280, 0x05000401, 0x80000001,
    0x01050403, 0x01050002, 0x04800000, 0x02048204,
    0x82060580, 0x01050204, 0x06800002, 0x03010503,
    0x02048200, 0x05030780, 0x82000401, 0x08800204,
    0x0C000501, 0x03098000, 0x80050482, 0x1F012CFF,
    0x800A0080, 0x01050401, 0x01050003, 0x02800000,
    0x04010504, 0x00010500, 0x05038000, 0x00020105,
    0x00000105, 0x82030480, 0x05800204, 0x02048204,
    0x00020105, 0x05030680, 0x82000301, 0x07800204,
    0x04010503, 0x02048200, 0x05000880, 0x80000C00,
    0x04820209, 0x040A8005, 0x80060482, 0x4D012CFF,
    0x800A0080, 0x01050401, 0x01050003, 0x02800000,
    0x04010504, 0x00010500, 0x05038000, 0x00020105,
    0x00000105, 0x82030480, 0x05800204, 0x02048204,
    0x00020105, 0x05030680, 0x82000301, 0x07800204,
    0x04010503, 0x02048200, 0x05000880, 0x80000C00,
    0x04820209, 0x040A8005, 0x80070482, 0x80022CFF,
    0x01800900, 0x03010505, 0x00010500, 0x05028000,
    0x00040105, 0x00000105, 0x05030380, 0x05000201,
    0x80000001, 0x04820404, 0x05058002, 0x05020482,
    0x80000201, 0x01050306, 0x04820003, 0x03078002,
    0x00040105, 0x80020482, 0x00050208, 0x0980000C,
    0x05048202, 0x032CFF80, 0x000001FF, 0x00000000,
};

u32 D_09BE3B60_game_task[60] = {
    0x2C03002C, 0x00801C01, 0x0E018007, 0x00010105,
    0x05060280, 0x82000101, 0x03800204, 0x00020502,
    0x02048000, 0x000C0005, 0x05000580, 0x80000200,
    0x04820606, 0x02078004, 0x80020482, 0x1F012CFF,
    0x80070080, 0x01050E01, 0x02800001, 0x01010506,
    0x02048200, 0x05020380, 0x80000002, 0x00050104,
    0x0580000C, 0x02000500, 0x05068000, 0x80040482,
    0x04820407, 0x2CFF8006, 0x00804D01, 0x0E018007,
    0x00010105, 0x05060280, 0x82000101, 0x03800204,
    0x00020502, 0x01048000, 0x000C0005, 0x05000580,
    0x80000200, 0x04820506, 0x04078004, 0x80070482,
    0x80022CFF, 0x01800700, 0x0101050C, 0x06028000,
    0x00010105, 0x80020482, 0x02050203, 0x04800000,
    0x0C000506, 0x00058000, 0x00020005, 0x82040680,
    0x07800404, 0x02048202, 0x032CFF80, 0x000001FF,
};

u32 D_09BE3C50_game_task[60] = {
    0x2C03002C, 0x00801C01, 0x10018006, 0x00010105,
    0x05060280, 0x80000C00, 0x00050003, 0x04800002,
    0x03010504, 0x00010500, 0x04058000, 0x00040105,
    0x00000105, 0x05020680, 0x80000002, 0x1F012CFF,
    0x80060080, 0x01050E01, 0x02800001, 0x0C000504,
    0x00038000, 0x00020005, 0x82080480, 0x05800404,
    0x03010503, 0x00010500, 0x03068000, 0x00040105,
    0x00000105, 0x012CFF80, 0x0600804D, 0x050E0180,
    0x80000101, 0x00050402, 0x0380000C, 0x02000500,
    0x08048000, 0x80040482, 0x01050305, 0x01050003,
    0x06800000, 0x04010503, 0x00010500, 0x2CFF8000,
    0x06008002, 0x050E0180, 0x80000101, 0x00050802,
    0x0380000C, 0x02000500, 0x04048000, 0x00030105,
    0x00000105, 0x05040580, 0x05000401, 0x80000001,
    0x02050206, 0xFF800000, 0x01FF032C, 0x00000000,
};

u32 D_09BE3D40_game_task[18] = {
    0x005E0028, 0x00000E01, 0x77003F75, 0x3F010E0A,
    0x0E05FFFF, 0x40004102, 0x015E1E00, 0x00000206,
    0x00000105, 0x00000205, 0x0128025E, 0x7500000E,
    0x0A77003F, 0xFF3F010E, 0x020E05FF, 0x00400041,
    0xFF02281E, 0x00000002,
};

u32 D_09BE3D88_game_task[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09BE3D90_game_task[18] = {
    0x2C04002C, 0x03051B01, 0x012C0000, 0x0200801C,
    0x05180180, 0x80000003, 0x03050802, 0xFF800007,
    0x801F012C, 0x01800200, 0x00030518, 0x08028000,
    0x000D0305, 0x012CFF80, 0x0003054D, 0xFF032C00,
    0x00000002, 0x00000000,
};

u32 D_09BE3DD8_game_task[14] = {
    0x2C04002C, 0x03051B01, 0x012C0002, 0x0200801C,
    0x05180180, 0x80000203, 0x03050802, 0xFF800008,
    0x051F012C, 0x2C000203, 0x03054D01, 0x032C0002,
    0x000002FF, 0x00000000,
};

u32 D_09BE3E10_game_task[14] = {
    0x2C04002C, 0x03051B01, 0x012C0003, 0x0200801C,
    0x05200180, 0x80000303, 0x03050002, 0xFF800009,
    0x051F012C, 0x2C000303, 0x03054D01, 0x032C0003,
    0x000002FF, 0x00000000,
};

u32 D_09BE3E48_game_task[14] = {
    0x2C04002C, 0x03051B01, 0x012C0004, 0x0200801C,
    0x05100180, 0x80000403, 0x03051002, 0xFF80000A,
    0x051F012C, 0x2C000403, 0x03054D01, 0x032C0004,
    0x000002FF, 0x00000000,
};

u32 D_09BE3E80_game_task[14] = {
    0x2C04002C, 0x03051B01, 0x012C0005, 0x0200801C,
    0x05200180, 0x80000503, 0x03050002, 0xFF80000B,
    0x051F012C, 0x2C000503, 0x03054D01, 0x032C0005,
    0x000002FF, 0x00000000,
};

u32 D_09BE3EB8_game_task[2] = {
    0x00060305, 0x000002FF,
};

u32 D_09BE3EC0_game_task[2] = {
    0x000F0305, 0x000002FF,
};

u32 D_09BE3EC8_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BE3ED8_game_task[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09BE3EE0_game_task[10] = {
    0x01005E10, 0x00000105, 0x00010105, 0x0028015E,
    0x00000105, 0x00000205, 0x01050128, 0x01050000,
    0x02280001, 0xFEFF025E,
};

u32 D_09BE3F08_game_task[2] = {
    0x04030201, 0x00000005,
};

u32 D_09BE3F10_game_task[2] = {
    0x02030405, 0x00000001,
};

u32 D_09BE3F18_game_task[2] = {
    0x04030201, 0x00000605,
};

u32 D_09BE3F20_game_task[2] = {
    0x03040506, 0x00000102,
};

u32 D_09BE3F28_game_task[2] = {
    0x05060708, 0x01020304,
};

u32 D_09BE3F30_game_task[2] = {
    0x04030201, 0x08070605,
};

u32 D_09BE3F38_game_task[4] = {
    0x00000105, 0x000C0005, 0x0000FDFF, 0x00000000,
};

u32 D_09BE3F48_game_task[10] = {
    0x00003412, 0x08000507, 0x34023400, 0x05080000,
    0x34000800, 0x05012E02, 0x05000001, 0xFF000300,
    0x000000FC, 0x00000000,
};

u32 D_09BE3F70_game_task[4] = {
    0x000C0005, 0x000C0005, 0x000003FF, 0x00000000,
};

u32 D_09BE3F80_game_task[4] = {
    0x05012E31, 0xFF000001, 0x000000F9, 0x00000000,
};

u32 D_09BE3F90_game_task[4] = {
    0x00000105, 0x00010105, 0x000004FF, 0x00000000,
};

u32 D_09BE3FA0_game_task[4] = {
    0x00000105, 0x00020305, 0x000004FF, 0x00000000,
};

u32 D_09BE3FB0_game_task[4] = {
    0x00000206, 0x00000105, 0x000C0305, 0x0000F6FF,
};

void *D_09BE3FC0_game_task[6] = {
    D_09BE37C8_game_task, D_09BE37F0_game_task, D_09BE3800_game_task, D_09BE3828_game_task,
    D_09BE3860_game_task, D_09BE3868_game_task,
};

void *D_09BE3FD8_game_task[8] = {
    D_09BE3890_game_task, D_09BE38A0_game_task, D_09BE38C8_game_task, D_09BE3900_game_task,
    D_09BE3928_game_task, D_09BE39E0_game_task, D_09BE3B60_game_task, D_09BE3C50_game_task,
};

void *D_09BE3FF8_game_task[10] = {
    &D_09BE3EC8_game_task, &D_09BE3ED8_game_task, &D_09BE3EE0_game_task, &D_09BE3F08_game_task,
    &D_09BE3F10_game_task, &D_09BE3F18_game_task, &D_09BE3F20_game_task, &D_09BE3F28_game_task,
    &D_09BE3F30_game_task, 0,
};

void *D_09BE4020_game_task[2] = {
    &D_09BE3F38_game_task, 0,
};

void *D_09BE4028_game_task[2] = {
    &D_09BE3F48_game_task, 0,
};

void *D_09BE4030_game_task[2] = {
    &D_09BE3F70_game_task, 0,
};

void *D_09BE4038_game_task[2] = {
    &D_09BE3F80_game_task, 0,
};

void *D_09BE4040_game_task[2] = {
    D_09BE3F90_game_task, D_09BE3FA0_game_task,
};

void *D_09BE4048_game_task[2] = {
    &D_09BE3FB0_game_task, 0,
};

void *D_09BE4050_game_task[2] = {
    0, &D_09BE3D40_game_task,
};

void *D_09BE4058_game_task[2] = {
    0, &D_09BE3D88_game_task,
};

void *D_09BE4060_game_task[8] = {
    0, &D_09BE3D90_game_task, &D_09BE3DD8_game_task, &D_09BE3E10_game_task,
    &D_09BE3E48_game_task, &D_09BE3E80_game_task, &D_09BE3EB8_game_task, &D_09BE3EC0_game_task,
};

void *D_09BE4080_game_task[20] = {
    &D_09BE3FC0_game_task, &D_09BE3FD8_game_task, &D_09BE3FF8_game_task, &D_09BE4020_game_task,
    &D_09BE4028_game_task, 0, 0, 0,
    0, &D_09BE4030_game_task, &D_09BE4038_game_task, 0,
    &D_09BE4040_game_task, &D_09BE4048_game_task, 0, &D_09BE4050_game_task,
    0, 0, &D_09BE4058_game_task, &D_09BE4060_game_task,
};

u32 D_09BE40D0_game_task[10] = {
    0x00050039, 0x00FF0009, 0x001B0239, 0x81002901,
    0x2900FF00, 0x27021B02, 0x01270100, 0x27010700,
    0x27010702, 0x0000FF03,
};

u32 D_09BE40F8_game_task[4] = {
    0x0700000B, 0x07010B02, 0xFF020B03, 0x00000000,
};

u32 D_09BE4108_game_task[12] = {
    0x00010005, 0x15050015, 0x81C90001, 0x00011501,
    0x150281CA, 0x81CB0001, 0x00011503, 0x150881D2,
    0x81D30001, 0x05021509, 0x15000100, 0x0000FF03,
};

u32 D_09BE4138_game_task[14] = {
    0x005E002A, 0xFFFF3F01, 0x5E00400A, 0x00020601,
    0x00010500, 0x00020500, 0xFF025E00, 0x02022A00,
    0x00545300, 0x01540507, 0x02540407, 0x04070102,
    0x00FF0202, 0x00000000,
};

u32 D_09BE4170_game_task[2] = {
    0x00010005, 0x000000FF,
};

u32 D_09BE4178_game_task[8] = {
    0x00010513, 0x03008300, 0x04810183, 0x05810283,
    0x06810383, 0x07810483, 0x00FFFF83, 0x00000000,
};

u32 D_09BE4198_game_task[4] = {
    0x1D01001D, 0x00820101, 0xFF031D01, 0x00000001,
};

u32 D_09BE41A8_game_task[34] = {
    0x3E03003E, 0x0FCA0001, 0x00040301, 0x01020601,
    0x00010509, 0x02030500, 0xD3003F00, 0x00013E0A,
    0x020080CB, 0x0F100180, 0x000A0601, 0xCA003F01,
    0x1002800A, 0x0B06010F, 0x003F0100, 0xFF800ACB,
    0xD300013E, 0x80020080, 0x010F1001, 0x01000C06,
    0x0ACA003F, 0x0F100280, 0x000D0601, 0xCB003F01,
    0x3EFF800A, 0x02008002, 0x0F100180, 0x00020301,
    0xCA003F01, 0x1002800A, 0x0303010F, 0x003F0100,
    0xFF800ACB, 0x01FF033E,
};

u32 D_09BE4230_game_task[4] = {
    0x0507010F, 0x003F0100, 0x01FF0AC9, 0x00000000,
};

u32 D_09BE4240_game_task[12] = {
    0x3E02003E, 0x0FC90001, 0x00070401, 0xD2003F01,
    0x00013E0A, 0x04010FD2, 0x3F010006, 0x3E0AC900,
    0x04010F02, 0x3F010007, 0x3E0AD200, 0x0001FF03,
};

u32 D_09BE4270_game_task[36] = {
    0x2C02002C, 0x00801C01, 0x0C018005, 0x80030482,
    0x04820702, 0x07038001, 0x05010482, 0x80000201,
    0x01050204, 0x05800002, 0x05048204, 0x012CFF80,
    0x0600801F, 0x820A0180, 0x02800304, 0x01048206,
    0x82060380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0x04820406, 0x2CFF8006,
    0x05008002, 0x820C0180, 0x02800304, 0x01048207,
    0x82070380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0xFF032CFF, 0x00000001,
};

u32 D_09BE4300_game_task[72] = {
    0x2C02002C, 0x00801C01, 0x04018009, 0x00030105,
    0x00000105, 0x05040280, 0x05000401, 0x80000001,
    0x01050403, 0x01050002, 0x04800000, 0x02048204,
    0x82060580, 0x01050204, 0x06800002, 0x03010503,
    0x02048200, 0x05030780, 0x82000401, 0x08800204,
    0x01000501, 0x03098000, 0x80050482, 0x1F012CFF,
    0x800A0080, 0x01050401, 0x01050003, 0x02800000,
    0x04010504, 0x00010500, 0x05038000, 0x00020105,
    0x00000105, 0x82030480, 0x05800204, 0x02048204,
    0x00020105, 0x05030680, 0x82000301, 0x07800204,
    0x04010503, 0x02048200, 0x05000880, 0x80000100,
    0x04820209, 0x040A8005, 0x80060482, 0x80022CFF,
    0x01800900, 0x03010505, 0x00010500, 0x05028000,
    0x00040105, 0x00000105, 0x05030380, 0x05000201,
    0x80000001, 0x04820404, 0x05058002, 0x05020482,
    0x80000201, 0x01050306, 0x04820003, 0x03078002,
    0x00040105, 0x80020482, 0x00050208, 0x09800001,
    0x05048202, 0x032CFF80, 0x000001FF, 0x00000000,
};

u32 D_09BE4420_game_task[46] = {
    0x2C02002C, 0x00801C01, 0x0E018007, 0x00010105,
    0x05060280, 0x82000101, 0x03800204, 0x00020502,
    0x02048000, 0x00010005, 0x05000580, 0x80000200,
    0x04820606, 0x02078004, 0x80020482, 0x1F012CFF,
    0x80070080, 0x01050E01, 0x02800001, 0x01010506,
    0x02048200, 0x05020380, 0x80000002, 0x00050104,
    0x05800001, 0x02000500, 0x05068000, 0x80040482,
    0x04820407, 0x2CFF8006, 0x07008002, 0x050C0180,
    0x80000101, 0x01050602, 0x04820001, 0x02038002,
    0x00000205, 0x05060480, 0x80000100, 0x00050005,
    0x06800002, 0x04048204, 0x82020780, 0xFF800204,
    0x01FF032C, 0x00000000,
};

u32 D_09BE44D8_game_task[42] = {
    0x2C02002C, 0x00801C01, 0x12018005, 0x00010105,
    0x05060280, 0x80000100, 0x00050003, 0x04800002,
    0x03010504, 0x00010500, 0x04058000, 0x00040105,
    0x00000105, 0x012CFF80, 0x0600801F, 0x050E0180,
    0x80000101, 0x00050402, 0x03800001, 0x02000500,
    0x08048000, 0x80040482, 0x01050305, 0x01050003,
    0x06800000, 0x04010503, 0x00010500, 0x2CFF8000,
    0x05008002, 0x05100180, 0x80000101, 0x00050802,
    0x03800001, 0x02000500, 0x04048000, 0x00030105,
    0x00000105, 0x05040580, 0x05000401, 0x80000001,
    0xFF032CFF, 0x00000001,
};

u32 D_09BE4580_game_task[4] = {
    0x0807010F, 0x003F0100, 0x01FF0ACB, 0x00000000,
};

u32 D_09BE4590_game_task[4] = {
    0x090B010F, 0x003F0100, 0x01FF0AC9, 0x00000000,
};

u32 D_09BE45A0_game_task[12] = {
    0x005E0028, 0xFFFF3F01, 0x4000410A, 0x015E1E00,
    0x00000206, 0x00000105, 0x00000205, 0x0128025E,
    0x0AFFFF3F, 0x00400041, 0xFF02281E, 0x00000002,
};

u32 D_09BE45D0_game_task[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09BE45D8_game_task[16] = {
    0x2C03002C, 0x03051B01, 0x012C0000, 0x0200801C,
    0x05180180, 0x80000003, 0x03050802, 0xFF800007,
    0x801F012C, 0x01800200, 0x00030518, 0x08028000,
    0x000D0305, 0x032CFF80, 0x000002FF, 0x00000000,
};

u32 D_09BE4618_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0002, 0x0200801C,
    0x05180180, 0x80000203, 0x03050802, 0xFF800008,
    0x051F012C, 0x2C000203, 0x0002FF03, 0x00000000,
};

u32 D_09BE4648_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0003, 0x0200801C,
    0x05200180, 0x80000303, 0x03050002, 0xFF800009,
    0x051F012C, 0x2C000303, 0x0002FF03, 0x00000000,
};

u32 D_09BE4678_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0004, 0x0200801C,
    0x05100180, 0x80000403, 0x03051002, 0xFF80000A,
    0x051F012C, 0x2C000403, 0x0002FF03, 0x00000000,
};

u32 D_09BE46A8_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0005, 0x0200801C,
    0x05200180, 0x80000503, 0x03050002, 0xFF80000B,
    0x051F012C, 0x2C000503, 0x0002FF03, 0x00000000,
};

u32 D_09BE46D8_game_task[2] = {
    0x00060305, 0x000002FF,
};

u32 D_09BE46E0_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BE46F0_game_task[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09BE46F8_game_task[2] = {
    0x00000102, 0x00000000,
};

u32 D_09BE4700_game_task[2] = {
    0x00070504, 0x00000000,
};

u32 D_09BE4708_game_task[2] = {
    0x00060201, 0x00000000,
};

u32 D_09BE4710_game_task[2] = {
    0x04030201, 0x00000102,
};

u32 D_09BE4718_game_task[2] = {
    0x00010203, 0x00000000,
};

u32 D_09BE4720_game_task[2] = {
    0x05030401, 0x00000000,
};

u32 D_09BE4728_game_task[2] = {
    0x04030201, 0x00000105,
};

u32 D_09BE4730_game_task[4] = {
    0x04030201, 0x03040605, 0x00000102, 0x00000000,
};

u32 D_09BE4740_game_task[2] = {
    0x02030405, 0x00000001,
};

u32 D_09BE4748_game_task[2] = {
    0x04030405, 0x00000705,
};

u32 D_09BE4750_game_task[2] = {
    0x02030206, 0x00000001,
};

u32 D_09BE4758_game_task[2] = {
    0x04030206, 0x00000705,
};

u32 D_09BE4760_game_task[4] = {
    0x00000105, 0x00010005, 0x0000FDFF, 0x00000000,
};

u32 D_09BE4770_game_task[10] = {
    0x00003412, 0x08000507, 0x34023400, 0x05080000,
    0x34000800, 0x05012E02, 0x05000001, 0xFF000300,
    0x000000FC, 0x00000000,
};

u32 D_09BE4798_game_task[4] = {
    0x00010005, 0x00010005, 0x000003FF, 0x00000000,
};

u32 D_09BE47A8_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BE47B8_game_task[2] = {
    0x00010519, 0x00FBFF00,
};

u32 D_09BE47C0_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BE47E0_game_task[4] = {
    0x05012E31, 0xFF000001, 0x000000F9, 0x00000000,
};

u32 D_09BE47F0_game_task[4] = {
    0x00000105, 0x00010105, 0x000004FF, 0x00000000,
};

u32 D_09BE4800_game_task[4] = {
    0x00000105, 0x00020305, 0x000004FF, 0x00000000,
};

u32 D_09BE4810_game_task[4] = {
    0x00000206, 0x00000105, 0x000C0305, 0x0000F6FF,
};

void *D_09BE4820_game_task[6] = {
    D_09BE40D0_game_task, D_09BE40F8_game_task, D_09BE4108_game_task, D_09BE4138_game_task,
    D_09BE4170_game_task, D_09BE4178_game_task,
};

void *D_09BE4838_game_task[10] = {
    D_09BE4198_game_task, D_09BE41A8_game_task, D_09BE4230_game_task, D_09BE4240_game_task,
    D_09BE4270_game_task, D_09BE4300_game_task, D_09BE4420_game_task, D_09BE44D8_game_task,
    D_09BE4580_game_task, D_09BE4590_game_task,
};

void *D_09BE4860_game_task[14] = {
    D_09BE46E0_game_task, D_09BE46F0_game_task, D_09BE46F8_game_task, D_09BE4700_game_task,
    D_09BE4708_game_task, D_09BE4710_game_task, D_09BE4718_game_task, D_09BE4720_game_task,
    D_09BE4728_game_task, D_09BE4730_game_task, D_09BE4740_game_task, D_09BE4748_game_task,
    D_09BE4750_game_task, D_09BE4758_game_task,
};

void *D_09BE4898_game_task[2] = {
    &D_09BE4760_game_task, 0,
};

void *D_09BE48A0_game_task[2] = {
    &D_09BE4770_game_task, 0,
};

void *D_09BE48A8_game_task[2] = {
    &D_09BE47A8_game_task, 0,
};

void *D_09BE48B0_game_task[2] = {
    &D_09BE47B8_game_task, 0,
};

void *D_09BE48B8_game_task[2] = {
    &D_09BE47C0_game_task, 0,
};

void *D_09BE48C0_game_task[2] = {
    &D_09BE4798_game_task, 0,
};

void *D_09BE48C8_game_task[2] = {
    &D_09BE47E0_game_task, 0,
};

void *D_09BE48D0_game_task[2] = {
    D_09BE47F0_game_task, D_09BE4800_game_task,
};

void *D_09BE48D8_game_task[2] = {
    &D_09BE4810_game_task, 0,
};

void *D_09BE48E0_game_task[2] = {
    0, &D_09BE45A0_game_task,
};

void *D_09BE48E8_game_task[2] = {
    0, &D_09BE45D0_game_task,
};

void *D_09BE48F0_game_task[8] = {
    0, &D_09BE45D8_game_task, &D_09BE4618_game_task, &D_09BE4648_game_task,
    &D_09BE4678_game_task, &D_09BE46A8_game_task, &D_09BE46D8_game_task, 0,
};

void *D_09BE4910_game_task[20] = {
    &D_09BE4820_game_task, &D_09BE4838_game_task, &D_09BE4860_game_task, &D_09BE4898_game_task,
    &D_09BE48A0_game_task, &D_09BE48A8_game_task, &D_09BE48B0_game_task, &D_09BE48B8_game_task,
    0, &D_09BE48C0_game_task, &D_09BE48C8_game_task, 0,
    &D_09BE48D0_game_task, &D_09BE48D8_game_task, 0, &D_09BE48E0_game_task,
    0, 0, &D_09BE48E8_game_task, &D_09BE48F0_game_task,
};

u32 D_09BE4960_game_task[10] = {
    0x00050039, 0x00FF0009, 0x001B0239, 0x81002901,
    0x2900FF00, 0x27021B02, 0x01270100, 0x27010700,
    0x27010702, 0x0000FF03,
};

u32 D_09BE4988_game_task[4] = {
    0x0700000B, 0x07010B02, 0xFF020B03, 0x00000000,
};

u32 D_09BE4998_game_task[36] = {
    0x00010005, 0x15060015, 0x0FD40001, 0x00020701,
    0x15018101, 0x0FD90001, 0x00030601, 0x15028101,
    0x3EDA0001, 0x013E0200, 0x010FDB00, 0x01000404,
    0xDF00013E, 0x0503010F, 0x023E0100, 0x0404010F,
    0x033E0100, 0x01150381, 0x0881DB00, 0xDE000115,
    0x3E02003E, 0x0FD40001, 0x00080501, 0x00013E01,
    0x06010FDB, 0x3E010009, 0x05010F02, 0x3E010008,
    0x15098103, 0x0FDF0001, 0x000A0501, 0x150A8101,
    0x01000502, 0xFF031500, 0x00000000, 0x00000000,
};

u32 D_09BE4A28_game_task[14] = {
    0x005E002A, 0xFFFF3F01, 0x5E00400A, 0x00020601,
    0x00010500, 0x00020500, 0xFF025E00, 0x02022A00,
    0x00545300, 0x01540507, 0x02540407, 0x04070102,
    0x00FF0202, 0x00000000,
};

u32 D_09BE4A60_game_task[2] = {
    0x00010005, 0x000000FF,
};

u32 D_09BE4A68_game_task[8] = {
    0x00010513, 0x03008300, 0x04810183, 0x05810283,
    0x06810383, 0x07810483, 0x00FFFF83, 0x00000000,
};

u32 D_09BE4A88_game_task[4] = {
    0x1D01001D, 0x00820101, 0xFF031D01, 0x00000001,
};

u32 D_09BE4A98_game_task[2] = {
    0x0ADE003F, 0x000001FF,
};

u32 D_09BE4AA0_game_task[2] = {
    0x0ADF003F, 0x000001FF,
};

u32 D_09BE4AA8_game_task[8] = {
    0x3E02003E, 0x3FDB0001, 0x3E0AD900, 0x3FDF0001,
    0x3E0ADB00, 0xD9003F02, 0xFF033E0A, 0x00000001,
};

u32 D_09BE4AC8_game_task[36] = {
    0x2C02002C, 0x00801C01, 0x0C018005, 0x80030482,
    0x04820702, 0x07038001, 0x05010482, 0x80000201,
    0x01050204, 0x05800002, 0x05048204, 0x012CFF80,
    0x0600801F, 0x820A0180, 0x02800304, 0x01048206,
    0x82060380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0x04820406, 0x2CFF8006,
    0x05008002, 0x820C0180, 0x02800304, 0x01048207,
    0x82070380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0xFF032CFF, 0x00000001,
};

u32 D_09BE4B58_game_task[72] = {
    0x2C02002C, 0x00801C01, 0x04018009, 0x00030105,
    0x00000105, 0x05040280, 0x05000401, 0x80000001,
    0x01050403, 0x01050002, 0x04800000, 0x02048204,
    0x82060580, 0x01050204, 0x06800002, 0x03010503,
    0x02048200, 0x05030780, 0x82000401, 0x08800204,
    0x01000501, 0x03098000, 0x80050482, 0x1F012CFF,
    0x800A0080, 0x01050401, 0x01050003, 0x02800000,
    0x04010504, 0x00010500, 0x05038000, 0x00020105,
    0x00000105, 0x82030480, 0x05800204, 0x02048204,
    0x00020105, 0x05030680, 0x82000301, 0x07800204,
    0x04010503, 0x02048200, 0x05000880, 0x80000100,
    0x04820209, 0x040A8005, 0x80060482, 0x80022CFF,
    0x01800900, 0x03010505, 0x00010500, 0x05028000,
    0x00040105, 0x00000105, 0x05030380, 0x05000201,
    0x80000001, 0x04820404, 0x05058002, 0x05020482,
    0x80000201, 0x01050306, 0x04820003, 0x03078002,
    0x00040105, 0x80020482, 0x00050208, 0x09800001,
    0x05048202, 0x032CFF80, 0x000001FF, 0x00000000,
};

u32 D_09BE4C78_game_task[46] = {
    0x2C02002C, 0x00801C01, 0x0E018007, 0x00010105,
    0x05060280, 0x82000101, 0x03800204, 0x00020502,
    0x02048000, 0x00010005, 0x05000580, 0x80000200,
    0x04820606, 0x02078004, 0x80020482, 0x1F012CFF,
    0x80070080, 0x01050E01, 0x02800001, 0x01010506,
    0x02048200, 0x05020380, 0x80000002, 0x00050104,
    0x05800001, 0x02000500, 0x05068000, 0x80040482,
    0x04820407, 0x2CFF8006, 0x07008002, 0x050C0180,
    0x80000101, 0x01050602, 0x04820001, 0x02038002,
    0x00000205, 0x05060480, 0x80000100, 0x00050005,
    0x06800002, 0x04048204, 0x82020780, 0xFF800204,
    0x01FF032C, 0x00000000,
};

u32 D_09BE4D30_game_task[42] = {
    0x2C02002C, 0x00801C01, 0x12018005, 0x00010105,
    0x05060280, 0x80000100, 0x00050003, 0x04800002,
    0x03010504, 0x00010500, 0x04058000, 0x00040105,
    0x00000105, 0x012CFF80, 0x0600801F, 0x050E0180,
    0x80000101, 0x00050402, 0x03800001, 0x02000500,
    0x08048000, 0x80040482, 0x01050305, 0x01050003,
    0x06800000, 0x04010503, 0x00010500, 0x2CFF8000,
    0x05008002, 0x05100180, 0x80000101, 0x00050802,
    0x03800001, 0x02000500, 0x04048000, 0x00030105,
    0x00000105, 0x05040580, 0x05000401, 0x80000001,
    0xFF032CFF, 0x00000001,
};

u32 D_09BE4DD8_game_task[10] = {
    0x80020080, 0x010F1C01, 0x01000604, 0x0ADA003F,
    0x0F040280, 0x00070501, 0xDE003F01, 0xFFFF800A,
    0x00000001, 0x00000000,
};

u32 D_09BE4E00_game_task[8] = {
    0x3E02003E, 0x3FD40001, 0x3E0ADB00, 0x3FDB0001,
    0x3E0AD400, 0xDB003F02, 0xFF033E0A, 0x00000001,
};

u32 D_09BE4E20_game_task[2] = {
    0x0ADA003F, 0x000001FF,
};

u32 D_09BE4E28_game_task[12] = {
    0x005E0028, 0xFFFF3F01, 0x4000410A, 0x015E1E00,
    0x00000206, 0x00000105, 0x00000205, 0x0128025E,
    0x0AFFFF3F, 0x00400041, 0xFF02281E, 0x00000002,
};

u32 D_09BE4E58_game_task[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09BE4E60_game_task[16] = {
    0x2C03002C, 0x03051B01, 0x012C0000, 0x0200801C,
    0x05180180, 0x80000003, 0x03050802, 0xFF800007,
    0x801F012C, 0x01800200, 0x00030518, 0x08028000,
    0x000D0305, 0x032CFF80, 0x000002FF, 0x00000000,
};

u32 D_09BE4EA0_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0002, 0x0200801C,
    0x05180180, 0x80000203, 0x03050802, 0xFF800008,
    0x051F012C, 0x2C000203, 0x0002FF03, 0x00000000,
};

u32 D_09BE4ED0_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0003, 0x0200801C,
    0x05200180, 0x80000303, 0x03050002, 0xFF800009,
    0x051F012C, 0x2C000303, 0x0002FF03, 0x00000000,
};

u32 D_09BE4F00_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0004, 0x0200801C,
    0x05100180, 0x80000403, 0x03051002, 0xFF80000A,
    0x051F012C, 0x2C000403, 0x0002FF03, 0x00000000,
};

u32 D_09BE4F30_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0005, 0x0200801C,
    0x05200180, 0x80000503, 0x03050002, 0xFF80000B,
    0x051F012C, 0x2C000503, 0x0002FF03, 0x00000000,
};

u32 D_09BE4F60_game_task[2] = {
    0x00060305, 0x000002FF,
};

u32 D_09BE4F68_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BE4F78_game_task[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09BE4F80_game_task[2] = {
    0x04030201, 0x00070605,
};

u32 D_09BE4F88_game_task[2] = {
    0x04030201, 0x00000605,
};

u32 D_09BE4F90_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BE4F98_game_task[2] = {
    0x00080706, 0x00000000,
};

u32 D_09BE4FA0_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BE4FA8_game_task[2] = {
    0x08070605, 0x00000009,
};

u32 D_09BE4FB0_game_task[2] = {
    0x0B0A0908, 0x0000000C,
};

u32 D_09BE4FB8_game_task[2] = {
    0x04030201, 0x00000605,
};

u32 D_09BE4FC0_game_task[2] = {
    0x04030201, 0x00000005,
};

u32 D_09BE4FC8_game_task[4] = {
    0x00000105, 0x00010005, 0x0000FDFF, 0x00000000,
};

u32 D_09BE4FD8_game_task[10] = {
    0x00003412, 0x08000507, 0x34023400, 0x05080000,
    0x34000800, 0x05012E02, 0x05000001, 0xFF000300,
    0x000000FC, 0x00000000,
};

u32 D_09BE5000_game_task[4] = {
    0x00010005, 0x00010005, 0x000003FF, 0x00000000,
};

u32 D_09BE5010_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BE5020_game_task[2] = {
    0x00010519, 0x00FBFF00,
};

u32 D_09BE5028_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BE5048_game_task[4] = {
    0x05012E31, 0xFF000001, 0x000000F9, 0x00000000,
};

u32 D_09BE5058_game_task[4] = {
    0x00000105, 0x00010105, 0x000004FF, 0x00000000,
};

u32 D_09BE5068_game_task[4] = {
    0x00000105, 0x00000205, 0x000004FF, 0x00000000,
};

u32 D_09BE5078_game_task[4] = {
    0x00000206, 0x00000105, 0x000C0305, 0x0000F6FF,
};

void *D_09BE5088_game_task[6] = {
    D_09BE4960_game_task, D_09BE4988_game_task, D_09BE4998_game_task, D_09BE4A28_game_task,
    D_09BE4A60_game_task, D_09BE4A68_game_task,
};

void *D_09BE50A0_game_task[12] = {
    &D_09BE4A88_game_task, &D_09BE4A98_game_task, &D_09BE4AA0_game_task, &D_09BE4AA8_game_task,
    &D_09BE4AC8_game_task, &D_09BE4B58_game_task, &D_09BE4C78_game_task, &D_09BE4D30_game_task,
    &D_09BE4DD8_game_task, &D_09BE4E00_game_task, &D_09BE4E20_game_task, 0,
};

void *D_09BE50D0_game_task[12] = {
    &D_09BE4F68_game_task, &D_09BE4F78_game_task, &D_09BE4F80_game_task, &D_09BE4F88_game_task,
    &D_09BE4F90_game_task, &D_09BE4F98_game_task, &D_09BE4FA0_game_task, &D_09BE4FA8_game_task,
    &D_09BE4FB0_game_task, &D_09BE4FB8_game_task, &D_09BE4FC0_game_task, 0,
};

void *D_09BE5100_game_task[2] = {
    &D_09BE4FC8_game_task, 0,
};

void *D_09BE5108_game_task[2] = {
    &D_09BE4FD8_game_task, 0,
};

void *D_09BE5110_game_task[2] = {
    &D_09BE5010_game_task, 0,
};

void *D_09BE5118_game_task[2] = {
    &D_09BE5020_game_task, 0,
};

void *D_09BE5120_game_task[2] = {
    &D_09BE5028_game_task, 0,
};

void *D_09BE5128_game_task[2] = {
    &D_09BE5000_game_task, 0,
};

void *D_09BE5130_game_task[2] = {
    &D_09BE5048_game_task, 0,
};

void *D_09BE5138_game_task[2] = {
    D_09BE5058_game_task, D_09BE5068_game_task,
};

void *D_09BE5140_game_task[2] = {
    &D_09BE5078_game_task, 0,
};

void *D_09BE5148_game_task[2] = {
    0, &D_09BE4E28_game_task,
};

void *D_09BE5150_game_task[2] = {
    0, &D_09BE4E58_game_task,
};

void *D_09BE5158_game_task[8] = {
    0, &D_09BE4E60_game_task, &D_09BE4EA0_game_task, &D_09BE4ED0_game_task,
    &D_09BE4F00_game_task, &D_09BE4F30_game_task, &D_09BE4F60_game_task, 0,
};

void *D_09BE5178_game_task[20] = {
    &D_09BE5088_game_task, &D_09BE50A0_game_task, &D_09BE50D0_game_task, &D_09BE5100_game_task,
    &D_09BE5108_game_task, &D_09BE5110_game_task, &D_09BE5118_game_task, &D_09BE5120_game_task,
    0, &D_09BE5128_game_task, &D_09BE5130_game_task, 0,
    &D_09BE5138_game_task, &D_09BE5140_game_task, 0, &D_09BE5148_game_task,
    0, 0, &D_09BE5150_game_task, &D_09BE5158_game_task,
};

u32 D_09BE51C8_game_task[10] = {
    0x00050039, 0x00FF0009, 0x001B0239, 0x81002901,
    0x2900FF00, 0x27021B02, 0x01270100, 0x27010700,
    0x27010702, 0x0000FF03,
};

u32 D_09BE51F0_game_task[4] = {
    0x0700000B, 0x07010B02, 0xFF020B03, 0x00000000,
};

u32 D_09BE5200_game_task[12] = {
    0x00010005, 0x15050015, 0x81E10001, 0x00011501,
    0x150281E4, 0x81E60001, 0x00011503, 0x150881E7,
    0x81E90001, 0x05021509, 0x15000100, 0x0000FF03,
};

u32 D_09BE5230_game_task[14] = {
    0x005E002A, 0xFFFF3F01, 0x5E00400A, 0x00020601,
    0x00010500, 0x00020500, 0xFF025E00, 0x02022A00,
    0x00545300, 0x01540507, 0x02540407, 0x04070102,
    0x00FF0202, 0x00000000,
};

u32 D_09BE5268_game_task[2] = {
    0x00010005, 0x000000FF,
};

u32 D_09BE5270_game_task[8] = {
    0x00010513, 0x03008300, 0x04810183, 0x05810283,
    0x06810383, 0x07810483, 0x00FFFF83, 0x00000000,
};

u32 D_09BE5290_game_task[4] = {
    0x1D01001D, 0x00820101, 0xFF031D01, 0x00000001,
};

u32 D_09BE52A0_game_task[12] = {
    0x3E02003E, 0x0FE60001, 0x00020501, 0xE7003F01,
    0x00013E0A, 0x07010FE7, 0x3F010003, 0x3E0AE600,
    0x05010F02, 0x3F010002, 0x3E0AE700, 0x0001FF03,
};

u32 D_09BE52D0_game_task[12] = {
    0x3E02003E, 0x0FE60001, 0x00040701, 0xE7003F01,
    0x00013E0A, 0x04010FE7, 0x3F010005, 0x3E0AE600,
    0x07010F02, 0x3F010004, 0x3E0AE700, 0x0001FF03,
};

u32 D_09BE5300_game_task[12] = {
    0x3E02003E, 0x0FE20001, 0x00060601, 0xE4003F01,
    0x00013E0A, 0x04010FE4, 0x3F010007, 0x3E0AE200,
    0x06010F02, 0x3F010006, 0x3E0AE400, 0x0001FF03,
};

u32 D_09BE5330_game_task[36] = {
    0x2C02002C, 0x00801C01, 0x0C018005, 0x80030482,
    0x04820702, 0x07038001, 0x05010482, 0x80000201,
    0x01050204, 0x05800002, 0x05048204, 0x012CFF80,
    0x0600801F, 0x820A0180, 0x02800304, 0x01048206,
    0x82060380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0x04820406, 0x2CFF8006,
    0x05008002, 0x820C0180, 0x02800304, 0x01048207,
    0x82070380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0xFF032CFF, 0x00000001,
};

u32 D_09BE53C0_game_task[72] = {
    0x2C02002C, 0x00801C01, 0x04018009, 0x00030105,
    0x00000105, 0x05040280, 0x05000401, 0x80000001,
    0x01050403, 0x01050002, 0x04800000, 0x02048204,
    0x82060580, 0x01050204, 0x06800002, 0x03010503,
    0x02048200, 0x05030780, 0x82000401, 0x08800204,
    0x01000501, 0x03098000, 0x80050482, 0x1F012CFF,
    0x800A0080, 0x01050401, 0x01050003, 0x02800000,
    0x04010504, 0x00010500, 0x05038000, 0x00020105,
    0x00000105, 0x82030480, 0x05800204, 0x02048204,
    0x00020105, 0x05030680, 0x82000301, 0x07800204,
    0x04010503, 0x02048200, 0x05000880, 0x80000100,
    0x04820209, 0x040A8005, 0x80060482, 0x80022CFF,
    0x01800900, 0x03010505, 0x00010500, 0x05028000,
    0x00040105, 0x00000105, 0x05030380, 0x05000201,
    0x80000001, 0x04820404, 0x05058002, 0x05020482,
    0x80000201, 0x01050306, 0x04820003, 0x03078002,
    0x00040105, 0x80020482, 0x00050208, 0x09800001,
    0x05048202, 0x032CFF80, 0x000001FF, 0x00000000,
};

u32 D_09BE54E0_game_task[46] = {
    0x2C02002C, 0x00801C01, 0x0E018007, 0x00010105,
    0x05060280, 0x82000101, 0x03800204, 0x00020502,
    0x02048000, 0x00010005, 0x05000580, 0x80000200,
    0x04820606, 0x02078004, 0x80020482, 0x1F012CFF,
    0x80070080, 0x01050E01, 0x02800001, 0x01010506,
    0x02048200, 0x05020380, 0x80000002, 0x00050104,
    0x05800001, 0x02000500, 0x05068000, 0x80040482,
    0x04820407, 0x2CFF8006, 0x07008002, 0x050C0180,
    0x80000101, 0x01050602, 0x04820001, 0x02038002,
    0x00000205, 0x05060480, 0x80000100, 0x00050005,
    0x06800002, 0x04048204, 0x82020780, 0xFF800204,
    0x01FF032C, 0x00000000,
};

u32 D_09BE5598_game_task[42] = {
    0x2C02002C, 0x00801C01, 0x12018005, 0x00010105,
    0x05060280, 0x80000100, 0x00050003, 0x04800002,
    0x03010504, 0x00010500, 0x04058000, 0x00040105,
    0x00000105, 0x012CFF80, 0x0600801F, 0x050E0180,
    0x80000101, 0x00050402, 0x03800001, 0x02000500,
    0x08048000, 0x80040482, 0x01050305, 0x01050003,
    0x06800000, 0x04010503, 0x00010500, 0x2CFF8000,
    0x05008002, 0x05100180, 0x80000101, 0x00050802,
    0x03800001, 0x02000500, 0x04048000, 0x00030105,
    0x00000105, 0x05040580, 0x05000401, 0x80000001,
    0xFF032CFF, 0x00000001,
};

u32 D_09BE5640_game_task[38] = {
    0x3E03003E, 0x80E10001, 0x01800200, 0x06010F10,
    0x3F01000C, 0x800AE200, 0x010F1002, 0x01000D05,
    0x0AE4003F, 0x013EFF80, 0x0080E400, 0x10018002,
    0x0E05010F, 0x003F0100, 0x02800AE2, 0x04010F10,
    0x3F01000F, 0x800AE400, 0x00013EFF, 0x020080E8,
    0x0F100180, 0x00080501, 0xE2003F01, 0x1002800A,
    0x0905010F, 0x003F0100, 0xFF800AE4, 0x0080023E,
    0x10018002, 0x0C06010F, 0x003F0100, 0x02800AE2,
    0x05010F10, 0x3F01000D, 0x800AE400, 0xFF033EFF,
    0x00000001, 0x00000000,
};

u32 D_09BE56D8_game_task[8] = {
    0x80020080, 0x010F1001, 0x01000A05, 0x0F100280,
    0x000B0501, 0x3FFF8001, 0xFF0AE700, 0x00000001,
};

u32 D_09BE56F8_game_task[12] = {
    0x005E0028, 0xFFFF3F01, 0x4000410A, 0x015E1E00,
    0x00000206, 0x00000105, 0x00000205, 0x0128025E,
    0x0AFFFF3F, 0x00400041, 0xFF02281E, 0x00000002,
};

u32 D_09BE5728_game_task[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09BE5730_game_task[16] = {
    0x2C03002C, 0x03051B01, 0x012C0000, 0x0200801C,
    0x05180180, 0x80000003, 0x03050802, 0xFF800007,
    0x801F012C, 0x01800200, 0x00030518, 0x08028000,
    0x000D0305, 0x032CFF80, 0x000002FF, 0x00000000,
};

u32 D_09BE5770_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0002, 0x0200801C,
    0x05180180, 0x80000203, 0x03050802, 0xFF800008,
    0x051F012C, 0x2C000203, 0x0002FF03, 0x00000000,
};

u32 D_09BE57A0_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0003, 0x0200801C,
    0x05200180, 0x80000303, 0x03050002, 0xFF800009,
    0x051F012C, 0x2C000303, 0x0002FF03, 0x00000000,
};

u32 D_09BE57D0_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0004, 0x0200801C,
    0x05100180, 0x80000403, 0x03051002, 0xFF80000A,
    0x051F012C, 0x2C000403, 0x0002FF03, 0x00000000,
};

u32 D_09BE5800_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0005, 0x0200801C,
    0x05200180, 0x80000503, 0x03050002, 0xFF80000B,
    0x051F012C, 0x2C000503, 0x0002FF03, 0x00000000,
};

u32 D_09BE5830_game_task[2] = {
    0x00060305, 0x000002FF,
};

u32 D_09BE5838_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BE5848_game_task[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09BE5850_game_task[2] = {
    0x01070506, 0x00000000,
};

u32 D_09BE5858_game_task[2] = {
    0x04030201, 0x00080605,
};

u32 D_09BE5860_game_task[2] = {
    0x04030201, 0x00080605,
};

u32 D_09BE5868_game_task[2] = {
    0x00010706, 0x00000000,
};

u32 D_09BE5870_game_task[2] = {
    0x02030405, 0x00000001,
};

u32 D_09BE5878_game_task[2] = {
    0x06050201, 0x00000000,
};

u32 D_09BE5880_game_task[2] = {
    0x06050403, 0x00000007,
};

u32 D_09BE5888_game_task[2] = {
    0x01040203, 0x00000000,
};

u32 D_09BE5890_game_task[2] = {
    0x04030201, 0x00000008,
};

u32 D_09BE5898_game_task[2] = {
    0x04050607, 0x00000008,
};

u32 D_09BE58A0_game_task[2] = {
    0x05040506, 0x00000706,
};

u32 D_09BE58A8_game_task[2] = {
    0x01040506, 0x00000000,
};

u32 D_09BE58B0_game_task[2] = {
    0x06050401, 0x00000007,
};

u32 D_09BE58B8_game_task[2] = {
    0x00010401, 0x00000000,
};

u32 D_09BE58C0_game_task[4] = {
    0x00000105, 0x00010005, 0x0000FDFF, 0x00000000,
};

u32 D_09BE58D0_game_task[10] = {
    0x00003412, 0x08000507, 0x34023400, 0x05080000,
    0x34000800, 0x05012E02, 0x05000001, 0xFF000300,
    0x000000FC, 0x00000000,
};

u32 D_09BE58F8_game_task[4] = {
    0x00010005, 0x00010005, 0x000003FF, 0x00000000,
};

u32 D_09BE5908_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BE5918_game_task[2] = {
    0x00010519, 0x00FBFF00,
};

u32 D_09BE5920_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BE5940_game_task[4] = {
    0x05012E31, 0xFF000001, 0x000000F9, 0x00000000,
};

u32 D_09BE5950_game_task[4] = {
    0x00000105, 0x00010105, 0x000004FF, 0x00000000,
};

u32 D_09BE5960_game_task[4] = {
    0x00000105, 0x00000205, 0x000004FF, 0x00000000,
};

u32 D_09BE5970_game_task[4] = {
    0x00000206, 0x00000105, 0x000C0305, 0x0000F6FF,
};

void *D_09BE5980_game_task[6] = {
    D_09BE51C8_game_task, D_09BE51F0_game_task, D_09BE5200_game_task, D_09BE5230_game_task,
    D_09BE5268_game_task, D_09BE5270_game_task,
};

void *D_09BE5998_game_task[10] = {
    D_09BE5290_game_task, D_09BE52A0_game_task, D_09BE52D0_game_task, D_09BE5300_game_task,
    D_09BE5330_game_task, D_09BE53C0_game_task, D_09BE54E0_game_task, D_09BE5598_game_task,
    D_09BE5640_game_task, D_09BE56D8_game_task,
};

void *D_09BE59C0_game_task[16] = {
    D_09BE5838_game_task, D_09BE5848_game_task, D_09BE5850_game_task, D_09BE5858_game_task,
    D_09BE5860_game_task, D_09BE5868_game_task, D_09BE5870_game_task, D_09BE5878_game_task,
    D_09BE5880_game_task, D_09BE5888_game_task, D_09BE5890_game_task, D_09BE5898_game_task,
    D_09BE58A0_game_task, D_09BE58A8_game_task, D_09BE58B0_game_task, D_09BE58B8_game_task,
};

void *D_09BE5A00_game_task[2] = {
    &D_09BE58C0_game_task, 0,
};

void *D_09BE5A08_game_task[2] = {
    &D_09BE58D0_game_task, 0,
};

void *D_09BE5A10_game_task[2] = {
    &D_09BE5908_game_task, 0,
};

void *D_09BE5A18_game_task[2] = {
    &D_09BE5918_game_task, 0,
};

void *D_09BE5A20_game_task[2] = {
    &D_09BE5920_game_task, 0,
};

void *D_09BE5A28_game_task[2] = {
    &D_09BE58F8_game_task, 0,
};

void *D_09BE5A30_game_task[2] = {
    &D_09BE5940_game_task, 0,
};

void *D_09BE5A38_game_task[2] = {
    D_09BE5950_game_task, D_09BE5960_game_task,
};

void *D_09BE5A40_game_task[2] = {
    &D_09BE5970_game_task, 0,
};

void *D_09BE5A48_game_task[2] = {
    0, &D_09BE56F8_game_task,
};

void *D_09BE5A50_game_task[2] = {
    0, &D_09BE5728_game_task,
};

void *D_09BE5A58_game_task[8] = {
    0, &D_09BE5730_game_task, &D_09BE5770_game_task, &D_09BE57A0_game_task,
    &D_09BE57D0_game_task, &D_09BE5800_game_task, &D_09BE5830_game_task, 0,
};

void *D_09BE5A78_game_task[20] = {
    &D_09BE5980_game_task, &D_09BE5998_game_task, &D_09BE59C0_game_task, &D_09BE5A00_game_task,
    &D_09BE5A08_game_task, &D_09BE5A10_game_task, &D_09BE5A18_game_task, &D_09BE5A20_game_task,
    0, &D_09BE5A28_game_task, &D_09BE5A30_game_task, 0,
    &D_09BE5A38_game_task, &D_09BE5A40_game_task, 0, &D_09BE5A48_game_task,
    0, 0, &D_09BE5A50_game_task, &D_09BE5A58_game_task,
};

u32 D_09BE5AC8_game_task[10] = {
    0x00050039, 0x00FF0009, 0x001B0239, 0x81002901,
    0x2900FF00, 0x27021B02, 0x01270100, 0x27010700,
    0x27010702, 0x0000FF03,
};

u32 D_09BE5AF0_game_task[4] = {
    0x0700000B, 0x07010B02, 0xFF020B03, 0x00000000,
};

u32 D_09BE5B00_game_task[12] = {
    0x00010005, 0x15040015, 0x81EF0001, 0x00011501,
    0x150281F0, 0x81F30001, 0x00011503, 0x150881F4,
    0x01000502, 0xFF031500, 0x00000000, 0x00000000,
};

u32 D_09BE5B30_game_task[14] = {
    0x005E002A, 0xFFFF3F01, 0x5E00400A, 0x00020601,
    0x00010500, 0x00020500, 0xFF025E00, 0x02022A00,
    0x00545300, 0x01540507, 0x02540407, 0x04070102,
    0x00FF0202, 0x00000000,
};

u32 D_09BE5B68_game_task[2] = {
    0x00010005, 0x000000FF,
};

u32 D_09BE5B70_game_task[8] = {
    0x00010513, 0x03008300, 0x04810183, 0x05810283,
    0x06810383, 0x07810483, 0x00FFFF83, 0x00000000,
};

u32 D_09BE5B90_game_task[4] = {
    0x1D01001D, 0x00820101, 0xFF031D01, 0x00000001,
};

u32 D_09BE5BA0_game_task[12] = {
    0x3E02003E, 0x0FF00001, 0x00020701, 0xF3003F01,
    0x00013E0A, 0x07010FF3, 0x3F010003, 0x3E0AF000,
    0x07010F02, 0x3F010002, 0x3E0AF300, 0x0001FF03,
};

u32 D_09BE5BD0_game_task[28] = {
    0x3E02003E, 0x80EF0001, 0x01800200, 0x06010F10,
    0x3F01000A, 0x800AEF00, 0x010F1002, 0x01000B07,
    0x0AF4003F, 0x013EFF80, 0x0080F400, 0x10018002,
    0x0C07010F, 0x003F0100, 0x02800AEF, 0x08010F10,
    0x3F01000D, 0x800AF400, 0x80023EFF, 0x01800200,
    0x03010F10, 0x3F010004, 0x800AEF00, 0x010F1002,
    0x01000504, 0x0AF4003F, 0x033EFF80, 0x000001FF,
};

u32 D_09BE5C40_game_task[12] = {
    0x3E02003E, 0x0FEF0001, 0x00060701, 0xF4003F01,
    0x00013E0A, 0x07010FF4, 0x3F010007, 0x3E0AEF00,
    0x07010F02, 0x3F010006, 0x3E0AF400, 0x0001FF03,
};

u32 D_09BE5C70_game_task[36] = {
    0x2C02002C, 0x00801C01, 0x0C018005, 0x80030482,
    0x04820702, 0x07038001, 0x05010482, 0x80000201,
    0x01050204, 0x05800002, 0x05048204, 0x012CFF80,
    0x0600801F, 0x820A0180, 0x02800304, 0x01048206,
    0x82060380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0x04820406, 0x2CFF8006,
    0x05008002, 0x820C0180, 0x02800304, 0x01048207,
    0x82070380, 0x01050104, 0x04800002, 0x02010502,
    0x04058000, 0x80050482, 0xFF032CFF, 0x00000001,
};

u32 D_09BE5D00_game_task[72] = {
    0x2C02002C, 0x00801C01, 0x04018009, 0x00030105,
    0x00000105, 0x05040280, 0x05000401, 0x80000001,
    0x01050403, 0x01050002, 0x04800000, 0x02048204,
    0x82060580, 0x01050204, 0x06800002, 0x03010503,
    0x02048200, 0x05030780, 0x82000401, 0x08800204,
    0x01000501, 0x03098000, 0x80050482, 0x1F012CFF,
    0x800A0080, 0x01050401, 0x01050003, 0x02800000,
    0x04010504, 0x00010500, 0x05038000, 0x00020105,
    0x00000105, 0x82030480, 0x05800204, 0x02048204,
    0x00020105, 0x05030680, 0x82000301, 0x07800204,
    0x04010503, 0x02048200, 0x05000880, 0x80000100,
    0x04820209, 0x040A8005, 0x80060482, 0x80022CFF,
    0x01800900, 0x03010505, 0x00010500, 0x05028000,
    0x00040105, 0x00000105, 0x05030380, 0x05000201,
    0x80000001, 0x04820404, 0x05058002, 0x05020482,
    0x80000201, 0x01050306, 0x04820003, 0x03078002,
    0x00040105, 0x80020482, 0x00050208, 0x09800001,
    0x05048202, 0x032CFF80, 0x000001FF, 0x00000000,
};

u32 D_09BE5E20_game_task[46] = {
    0x2C02002C, 0x00801C01, 0x0E018007, 0x00010105,
    0x05060280, 0x82000101, 0x03800204, 0x00020502,
    0x02048000, 0x00010005, 0x05000580, 0x80000200,
    0x04820606, 0x02078004, 0x80020482, 0x1F012CFF,
    0x80070080, 0x01050E01, 0x02800001, 0x01010506,
    0x02048200, 0x05020380, 0x80000002, 0x00050104,
    0x05800001, 0x02000500, 0x05068000, 0x80040482,
    0x04820407, 0x2CFF8006, 0x07008002, 0x050C0180,
    0x80000101, 0x01050602, 0x04820001, 0x02038002,
    0x00000205, 0x05060480, 0x80000100, 0x00050005,
    0x06800002, 0x04048204, 0x82020780, 0xFF800204,
    0x01FF032C, 0x00000000,
};

u32 D_09BE5ED8_game_task[42] = {
    0x2C02002C, 0x00801C01, 0x12018005, 0x00010105,
    0x05060280, 0x80000100, 0x00050003, 0x04800002,
    0x03010504, 0x00010500, 0x04058000, 0x00040105,
    0x00000105, 0x012CFF80, 0x0600801F, 0x050E0180,
    0x80000101, 0x00050402, 0x03800001, 0x02000500,
    0x08048000, 0x80040482, 0x01050305, 0x01050003,
    0x06800000, 0x04010503, 0x00010500, 0x2CFF8000,
    0x05008002, 0x05100180, 0x80000101, 0x00050802,
    0x03800001, 0x02000500, 0x04048000, 0x00030105,
    0x00000105, 0x05040580, 0x05000401, 0x80000001,
    0xFF032CFF, 0x00000001,
};

u32 D_09BE5F80_game_task[12] = {
    0x3E02003E, 0x0FF00001, 0x00080601, 0xF3003F01,
    0x00013E0A, 0x05010FF3, 0x3F010009, 0x3E0AF000,
    0x06010F02, 0x3F010008, 0x3E0AF300, 0x0001FF03,
};

u32 D_09BE5FB0_game_task[12] = {
    0x005E0028, 0xFFFF3F01, 0x4000410A, 0x015E1E00,
    0x00000206, 0x00000105, 0x00000205, 0x0128025E,
    0x0AFFFF3F, 0x00400041, 0xFF02281E, 0x00000002,
};

u32 D_09BE5FE0_game_task[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09BE5FE8_game_task[16] = {
    0x2C03002C, 0x03051B01, 0x012C0000, 0x0200801C,
    0x05180180, 0x80000003, 0x03050802, 0xFF800007,
    0x801F012C, 0x01800200, 0x00030518, 0x08028000,
    0x000D0305, 0x032CFF80, 0x000002FF, 0x00000000,
};

u32 D_09BE6028_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0002, 0x0200801C,
    0x05180180, 0x80000203, 0x03050802, 0xFF800008,
    0x051F012C, 0x2C000203, 0x0002FF03, 0x00000000,
};

u32 D_09BE6058_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0003, 0x0200801C,
    0x05200180, 0x80000303, 0x03050002, 0xFF800009,
    0x051F012C, 0x2C000303, 0x0002FF03, 0x00000000,
};

u32 D_09BE6088_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0004, 0x0200801C,
    0x05100180, 0x80000403, 0x03051002, 0xFF80000A,
    0x051F012C, 0x2C000403, 0x0002FF03, 0x00000000,
};

u32 D_09BE60B8_game_task[12] = {
    0x2C03002C, 0x03051B01, 0x012C0005, 0x0200801C,
    0x05200180, 0x80000503, 0x03050002, 0xFF80000B,
    0x051F012C, 0x2C000503, 0x0002FF03, 0x00000000,
};

u32 D_09BE60E8_game_task[2] = {
    0x00060305, 0x000002FF,
};

u32 D_09BE60F0_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BE6100_game_task[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09BE6108_game_task[2] = {
    0x03040506, 0x00000102,
};

u32 D_09BE6110_game_task[2] = {
    0x04030201, 0x00070605,
};

u32 D_09BE6118_game_task[2] = {
    0x00000102, 0x00000000,
};

u32 D_09BE6120_game_task[2] = {
    0x07060504, 0x00000000,
};

u32 D_09BE6128_game_task[2] = {
    0x06050403, 0x00090807,
};

u32 D_09BE6130_game_task[2] = {
    0x01060708, 0x00000302,
};

u32 D_09BE6138_game_task[2] = {
    0x04030201, 0x00000705,
};

u32 D_09BE6140_game_task[2] = {
    0x01060405, 0x00000000,
};

u32 D_09BE6148_game_task[2] = {
    0x02030201, 0x00000001,
};

u32 D_09BE6150_game_task[2] = {
    0x04030201, 0x00070605,
};

u32 D_09BE6158_game_task[2] = {
    0x03040506, 0x00000102,
};

u32 D_09BE6160_game_task[2] = {
    0x03040506, 0x07060504,
};

u32 D_09BE6168_game_task[4] = {
    0x00000105, 0x00010005, 0x0000FDFF, 0x00000000,
};

u32 D_09BE6178_game_task[10] = {
    0x00003412, 0x08000507, 0x34023400, 0x05080000,
    0x34000800, 0x05012E02, 0x05000001, 0xFF000300,
    0x000000FC, 0x00000000,
};

u32 D_09BE61A0_game_task[4] = {
    0x00010005, 0x00010005, 0x000003FF, 0x00000000,
};

u32 D_09BE61B0_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BE61C0_game_task[2] = {
    0x00010519, 0x00FBFF00,
};

u32 D_09BE61C8_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BE61E8_game_task[4] = {
    0x05012E31, 0xFF000001, 0x000000F9, 0x00000000,
};

u32 D_09BE61F8_game_task[4] = {
    0x00000105, 0x00010105, 0x000004FF, 0x00000000,
};

u32 D_09BE6208_game_task[4] = {
    0x00000105, 0x00000205, 0x000004FF, 0x00000000,
};

u32 D_09BE6218_game_task[4] = {
    0x00000206, 0x00000105, 0x000C0305, 0x0000F6FF,
};

void *D_09BE6228_game_task[6] = {
    D_09BE5AC8_game_task, D_09BE5AF0_game_task, D_09BE5B00_game_task, D_09BE5B30_game_task,
    D_09BE5B68_game_task, D_09BE5B70_game_task,
};

void *D_09BE6240_game_task[10] = {
    &D_09BE5B90_game_task, &D_09BE5BA0_game_task, &D_09BE5BD0_game_task, &D_09BE5C40_game_task,
    &D_09BE5C70_game_task, &D_09BE5D00_game_task, &D_09BE5E20_game_task, &D_09BE5ED8_game_task,
    &D_09BE5F80_game_task, 0,
};

void *D_09BE6268_game_task[14] = {
    D_09BE60F0_game_task, D_09BE6100_game_task, D_09BE6108_game_task, D_09BE6110_game_task,
    D_09BE6118_game_task, D_09BE6120_game_task, D_09BE6128_game_task, D_09BE6130_game_task,
    D_09BE6138_game_task, D_09BE6140_game_task, D_09BE6148_game_task, D_09BE6150_game_task,
    D_09BE6158_game_task, D_09BE6160_game_task,
};

void *D_09BE62A0_game_task[2] = {
    &D_09BE6168_game_task, 0,
};

void *D_09BE62A8_game_task[2] = {
    &D_09BE6178_game_task, 0,
};

void *D_09BE62B0_game_task[2] = {
    &D_09BE61B0_game_task, 0,
};

void *D_09BE62B8_game_task[2] = {
    &D_09BE61C0_game_task, 0,
};

void *D_09BE62C0_game_task[2] = {
    &D_09BE61C8_game_task, 0,
};

void *D_09BE62C8_game_task[2] = {
    &D_09BE61A0_game_task, 0,
};

void *D_09BE62D0_game_task[2] = {
    &D_09BE61E8_game_task, 0,
};

void *D_09BE62D8_game_task[2] = {
    D_09BE61F8_game_task, D_09BE6208_game_task,
};

void *D_09BE62E0_game_task[2] = {
    &D_09BE6218_game_task, 0,
};

void *D_09BE62E8_game_task[2] = {
    0, &D_09BE5FB0_game_task,
};

void *D_09BE62F0_game_task[2] = {
    0, &D_09BE5FE0_game_task,
};

void *D_09BE62F8_game_task[8] = {
    0, &D_09BE5FE8_game_task, &D_09BE6028_game_task, &D_09BE6058_game_task,
    &D_09BE6088_game_task, &D_09BE60B8_game_task, &D_09BE60E8_game_task, 0,
};

void *D_09BE6318_game_task[20] = {
    &D_09BE6228_game_task, &D_09BE6240_game_task, &D_09BE6268_game_task, &D_09BE62A0_game_task,
    &D_09BE62A8_game_task, &D_09BE62B0_game_task, &D_09BE62B8_game_task, &D_09BE62C0_game_task,
    0, &D_09BE62C8_game_task, &D_09BE62D0_game_task, 0,
    &D_09BE62D8_game_task, &D_09BE62E0_game_task, 0, &D_09BE62E8_game_task,
    0, 0, &D_09BE62F0_game_task, &D_09BE62F8_game_task,
};

u32 D_09BE6368_game_task[4] = {
    0x460CA000, 0x4437C000, 0x461C4000, 0x00000000,
};

u32 D_09BE6378_game_task[4] = {
    0x460CA000, 0x4437C000, 0x461C4000, 0x00000000,
};

u32 D_09BE6388_game_task[4] = {
    0x461C4000, 0x00000000, 0x460CA000, 0x00000000,
};

u32 D_09BE6398_game_task[4] = {
    0x46241000, 0x00000000, 0x46467000, 0x00000000,
};

u32 D_09BE63A8_game_task[4] = {
    0x462BE000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09BE63B8_game_task[4] = {
    0x46241000, 0x00000000, 0x462BE000, 0x00000000,
};

u32 D_09BE63C8_game_task[4] = {
    0x461C4000, 0x00000000, 0x45FD2000, 0x00000000,
};

u32 D_09BE63D8_game_task[4] = {
    0x46202800, 0x00000000, 0x46185800, 0x00000000,
};

u32 D_09BE63E8_game_task[4] = {
    0x4625A000, 0x00000000, 0x460CA000, 0x00000000,
};

u32 D_09BE63F8_game_task[4] = {
    0x462BE000, 0x00000000, 0x462BE000, 0x00000000,
};

u32 D_09BE6408_game_task[4] = {
    0x45DAC000, 0x00000000, 0x455AC000, 0x00000000,
};

u32 D_09BE6418_game_task[4] = {
    0x46241000, 0x00000000, 0x45EA6000, 0x00000000,
};

u32 D_09BE6428_game_task[4] = {
    0x46147000, 0x00000000, 0x460CA000, 0x00000000,
};

u32 D_09BE6438_game_task[4] = {
    0x45C67000, 0x44548000, 0x460CA000, 0x00000000,
};

u32 D_09BE6448_game_task[4] = {
    0x461C4000, 0x00000000, 0x447A0000, 0x00000000,
};

u32 D_09BE6458_game_task[32] = {
    0x0001000F, (u32)&D_09BE6368_game_task, 0x00010012, (u32)&D_09BE6378_game_task,
    0x00010013, (u32)&D_09BE6388_game_task, 0x00010014, (u32)&D_09BE6398_game_task,
    0x00010015, (u32)&D_09BE63A8_game_task, 0x00010016, (u32)&D_09BE63B8_game_task,
    0x00010017, (u32)&D_09BE63C8_game_task, 0x00010018, (u32)&D_09BE63D8_game_task,
    0x00010019, (u32)&D_09BE63E8_game_task, 0x0001001A, (u32)&D_09BE63F8_game_task,
    0x0001001B, (u32)&D_09BE6408_game_task, 0x0001001C, (u32)&D_09BE6418_game_task,
    0x0001001D, (u32)&D_09BE6428_game_task, 0x0001001E, (u32)&D_09BE6438_game_task,
    0x0001001F, (u32)&D_09BE6448_game_task, 0x0000FFFF, 0x00000000,
};

UnkRec58 D_09BE64D8_game_task = {
    {
        { 9600.0f, 950.0f, 13500.0f },
        { 12300.0f, 2160.0f, 14400.0f },
        { 7450.0f, 1920.0f, 5800.0f },
        { 6300.0f, 1020.0f, 1120.0f },
        { 7900.0f, 1050.0f, 13900.0f },
        { 10000.0f, 750.0f, 1200.0f },
        { 9400.0f, 650.0f, 9300.0f },
    },
    0x00000000,
};

UnkRec10 D_09BE6530_game_task = {
    {
        { 4200.0f, 6.0f, 4800.0f },
    },
    0x00000000,
};

UnkRec10 D_09BE6540_game_task = {
    {
        { 6000.0f, 0.0f, 6000.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BE6550_game_task[2] = {
    { 10800.0f, 500.0f, 8600.0f },
    { 9500.0f, 500.0f, 8500.0f },
};

UnkRec18_2 D_09BE6568_game_task = {
    {
        { 9900.0f, 700.0f, 10300.0f },
    },
    { 0x461DD000, 0x00000000, 0x4607F000 },
};

UnkRecC_A D_09BE6580_game_task[2] = {
    { 9683.0f, 0.0f, 10230.0f },
    { 9000.0f, 0.0f, 10700.0f },
};

UnkRecC_A D_09BE6598_game_task[4] = {
    { 13780.0f, 0.0f, 10600.0f },
    { 13580.0f, 0.0f, 9800.0f },
    { 11600.0f, 0.0f, 8730.0f },
    { 8240.0f, 750.0f, 8700.0f },
};

UnkRec10 D_09BE65C8_game_task = {
    {
        { 6000.0f, 0.0f, 6000.0f },
    },
    0x00000000,
};

UnkRec28 D_09BE65D8_game_task = {
    {
        { 9414.4f, 23.0f, 8475.4f },
        { 10475.7f, 23.0f, 8635.1f },
        { 10117.2f, 23.0f, 11194.6f },
    },
    0x00000000,
};

UnkRecC_A D_09BE6600_game_task[6] = {
    { 9256.4f, 0.0f, 9936.9f },
    { 9939.0f, 0.0f, 8387.1f },
    { 10900.6f, 0.0f, 9618.0f },
    { 10997.9f, 0.0f, 10984.1f },
    { 11198.6f, 0.0f, 9436.3f },
    { 9464.6f, 0.0f, 7452.0f },
};

UnkRecC_A D_09BE6648_game_task[2] = {
    { 7674.5f, 0.0f, 4508.5f },
    { 7265.1f, -31.0f, 6573.5f },
};

UnkRec8_A D_09BE6660_game_task[20] = {
    { 0xF, 0x7, &D_09BE64D8_game_task },
    { 0x10, 0x1, &D_09BE6530_game_task },
    { 0x12, 0x3, &D_09BE64D8_game_task },
    { 0x13, 0x3, &D_09BE64D8_game_task },
    { 0x14, 0x1, &D_09BE6540_game_task },
    { 0x15, 0x2, &D_09BE6550_game_task },
    { 0x16, 0x1, &D_09BE6568_game_task },
    { 0x17, 0x1, &D_09BE6540_game_task },
    { 0x18, 0x2, &D_09BE6580_game_task },
    { 0x19, 0x1, &D_09BE6540_game_task },
    { 0x1A, 0x1, &D_09BE6540_game_task },
    { 0x1B, 0x4, &D_09BE6598_game_task },
    { 0x1C, 0x1, &D_09BE6540_game_task },
    { 0x1D, 0x1, &D_09BE6540_game_task },
    { 0x1E, 0x1, &D_09BE65C8_game_task },
    { 0x1F, 0x1, &D_09BE65C8_game_task },
    { 0x20, 0x3, &D_09BE65D8_game_task },
    { 0x23, 0x6, &D_09BE6600_game_task },
    { 0x2A, 0x2, &D_09BE6648_game_task },
    { -1, 0x0, 0 },
};

u32 D_09BE6700_game_task[12] = {
    0x457A0000, 0x00000000, 0x457A0000, 0x457A0000,
    0x00000000, 0x462BE000, 0x462BE000, 0x00000000,
    0x462BE000, 0x462BE000, 0x00000000, 0x457A0000,
};

u32 D_09BE6730_game_task[12] = {
    0x457A0000, 0x00000000, 0x457A0000, 0x457A0000,
    0x00000000, 0x462BE000, 0x462BE000, 0x00000000,
    0x462BE000, 0x462BE000, 0x00000000, 0x457A0000,
};

u32 D_09BE6760_game_task[12] = {
    0x457A0000, 0x00000000, 0x457A0000, 0x457A0000,
    0x00000000, 0x462BE000, 0x462BE000, 0x00000000,
    0x462BE000, 0x462BE000, 0x00000000, 0x457A0000,
};

u32 D_09BE6790_game_task[12] = {
    0x460B1000, 0x44FA0000, 0x45960000, 0x460B1000,
    0x44FA0000, 0x46674000, 0x462A5000, 0x44FA0000,
    0x46674000, 0x462A5000, 0x44FA0000, 0x45960000,
};

u32 D_09BE67C0_game_task[12] = {
    0x452F0000, 0x44FA0000, 0x43FA0000, 0x452F0000,
    0x44FA0000, 0x45DAC000, 0x463B8000, 0x44FA0000,
    0x45DAC000, 0x463B8000, 0x44FA0000, 0x43FA0000,
};

u32 D_09BE67F0_game_task[12] = {
    0x457A0000, 0x00000000, 0x457A0000, 0x457A0000,
    0x00000000, 0x462BE000, 0x462BE000, 0x00000000,
    0x462BE000, 0x462BE000, 0x00000000, 0x457A0000,
};

u32 D_09BE6820_game_task[34] = {
    0x0004000D, (u32)&D_09BE6700_game_task, 0x0004000F, (u32)&D_09BE6730_game_task,
    0x00040012, (u32)&D_09BE6730_game_task, 0x00040013, (u32)&D_09BE6730_game_task,
    0x00000014, (u32)&D_09BE6760_game_task, 0x00000015, (u32)&D_09BE6760_game_task,
    0x00000016, (u32)&D_09BE6760_game_task, 0x00000017, (u32)&D_09BE6790_game_task,
    0x00000018, (u32)&D_09BE6760_game_task, 0x00000019, (u32)&D_09BE6760_game_task,
    0x0000001A, (u32)&D_09BE6760_game_task, 0x0004001B, (u32)&D_09BE67C0_game_task,
    0x0000001C, (u32)&D_09BE6760_game_task, 0x0000001D, (u32)&D_09BE6760_game_task,
    0x0000001E, (u32)&D_09BE67F0_game_task, 0x0000001F, (u32)&D_09BE67F0_game_task,
    0x0000FFFF, 0x00000000,
};

u32 D_09BE68A8_game_task[4] = {
    0x45F6E000, 0x44834000, 0x46593000, 0x00000000,
};

u32 D_09BE68B8_game_task[4] = {
    0x461AB000, 0x43FA0000, 0x46034000, 0x00000000,
};

u32 D_09BE68C8_game_task[4] = {
    0x461AB000, 0x43960000, 0x45DBF800, 0x00000000,
};

UnkRec8_A D_09BE68D8_game_task[4] = {
    { 0xF, 0x1, &D_09BE68A8_game_task },
    { 0x15, 0x1, &D_09BE68B8_game_task },
    { 0x16, 0x1, &D_09BE68C8_game_task },
    { -1, 0x0, 0 },
};

u32 D_09BE68F8_game_task[4] = {
    0x46610000, 0x43480000, 0x461C4000, 0x00000000,
};

u32 D_09BE6908_game_task[4] = {
    0x461AB000, 0x41B80000, 0x462BE000, 0x00000000,
};

u32 D_09BE6918_game_task[4] = {
    0x461F6000, 0x42200000, 0x460FC000, 0x00000000,
};

u32 D_09BE6928_game_task[4] = {
    0x46160000, 0x00000000, 0x46160000, 0x00000000,
};

u32 D_09BE6938_game_task[4] = {
    0x46241000, 0x00000000, 0x46098000, 0x00000000,
};

u32 D_09BE6948_game_task[4] = {
    0x460E3000, 0x00000000, 0x45802000, 0x00000000,
};

u32 D_09BE6958_game_task[4] = {
    0x4612E000, 0x00000000, 0x465AC000, 0x00000000,
};

UnkRec8_A D_09BE6968_game_task[8] = {
    { 0xF, 0x1, &D_09BE68F8_game_task },
    { 0x14, 0x1, &D_09BE6908_game_task },
    { 0x15, 0x1, &D_09BE6918_game_task },
    { 0x17, 0x1, &D_09BE6928_game_task },
    { 0x18, 0x1, &D_09BE6938_game_task },
    { 0x1B, 0x1, &D_09BE6948_game_task },
    { 0x1C, 0x1, &D_09BE6958_game_task },
    { -1, 0x0, 0 },
};

u32 D_09BE69A8_game_task[4] = {
    0x46480000, 0x43020000, 0x45B86000, 0x00000000,
};

u32 D_09BE69B8_game_task[4] = {
    0x45F3C000, 0x41B80000, 0x462F0000, 0x00000000,
};

u32 D_09BE69C8_game_task[4] = {
    0x4628C000, 0x42200000, 0x46241000, 0x00000000,
};

u32 D_09BE69D8_game_task[4] = {
    0x46241000, 0x00000000, 0x45C4E000, 0x00000000,
};

u32 D_09BE69E8_game_task[4] = {
    0x46241000, 0x00000000, 0x46228000, 0x00000000,
};

u32 D_09BE69F8_game_task[4] = {
    0x43E10000, 0x00000000, 0x454E4000, 0x00000000,
};

u32 D_09BE6A08_game_task[4] = {
    0x462D7000, 0x00000000, 0x4633B000, 0x00000000,
};

UnkRec8_A D_09BE6A18_game_task[8] = {
    { 0xF, 0x1, &D_09BE69A8_game_task },
    { 0x14, 0x1, &D_09BE69B8_game_task },
    { 0x15, 0x1, &D_09BE69C8_game_task },
    { 0x17, 0x1, &D_09BE69D8_game_task },
    { 0x18, 0x1, &D_09BE69E8_game_task },
    { 0x1B, 0x1, &D_09BE69F8_game_task },
    { 0x1C, 0x1, &D_09BE6A08_game_task },
    { -1, 0x0, 0 },
};

UnkRec8_A D_09BE6A58_game_task[2] = {
    { 0x23, 0x1, &D_09BD4AE0_game_task },
    { -1, 0x0, 0 },
};

void *D_09BE6A68_game_task[8] = {
    &D_09BE6458_game_task, &D_09BE6660_game_task, &D_09BE6820_game_task, &D_09BE68D8_game_task,
    &D_09BE6968_game_task, &D_09BE6A18_game_task, &D_09BE6A58_game_task, 0,
};

u32 D_09BE6A88_game_task[16] = {
    0x00000000, 0x00000000, 0x00000000, 0x45960000,
    0x00000000, 0x456D8000, 0x45834000, 0x40C00000,
    0x45960000, 0x45992000, 0x00000000, 0x4573C000,
    0x45866000, 0x00000000, 0x45960000, 0x00000000,
};

u32 D_09BE6AC8_game_task[28] = {
    0x00500000, 0x40000000, 0x00000000, 0xFFFF0001,
    0x40400000, 0x00000000, 0xFFFF0002, 0x3F800000,
    0x00000001, 0x00500003, 0x40900000, 0x00000000,
    0x00140004, 0x40000000, 0x00000000, 0xFFFF0001,
    0x40BB3333, 0x00000000, 0x00780000, 0x40900000,
    0x00000000, 0x00A00000, 0x40C00000, 0x00000000,
    0x00780000, 0x41000000, 0x00000000, 0x00000000,
};

u32 D_09BE6B38_game_task[2] = {
    0x00000005, 0x000000FF,
};

u32 D_09BE6B40_game_task[2] = {
    0x000000FF, 0x00000000,
};

u32 D_09BE6B48_game_task[2] = {
    0x000000FF, 0x00000000,
};

u32 D_09BE6B50_game_task[2] = {
    0x000000FF, 0x00000000,
};

u32 D_09BE6B58_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BE6B60_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BE6B68_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BE6B70_game_task[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09BE6B78_game_task[2] = {
    0x00FEFF10, 0x00000000,
};

u32 D_09BE6B80_game_task[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09BE6B88_game_task[2] = {
    0x03020100, 0x00000504,
};

u32 D_09BE6B90_game_task[2] = {
    0x02010001, 0x0000FDFF,
};

u32 D_09BE6B98_game_task[2] = {
    0x00FCFF12, 0x00000000,
};

u32 D_09BE6BA0_game_task[2] = {
    0x000003FF, 0x00000000,
};

u32 D_09BE6BA8_game_task[2] = {
    0x000003FF, 0x00000000,
};

u32 D_09BE6BB0_game_task[2] = {
    0x000004FF, 0x00000000,
};

void *D_09BE6BB8_game_task[2] = {
    &D_09BE6BB0_game_task, 0,
};

void *D_09BE6BC0_game_task[4] = {
    D_09BE6B38_game_task, D_09BE6B40_game_task, D_09BE6B48_game_task, D_09BE6B50_game_task,
};

void *D_09BE6BD0_game_task[4] = {
    &D_09BE6B58_game_task, &D_09BE6B60_game_task, &D_09BE6B68_game_task, 0,
};

void *D_09BE6BE0_game_task[4] = {
    &D_09BE6B78_game_task, &D_09BE6B80_game_task, &D_09BE6B88_game_task, 0,
};

void *D_09BE6BF0_game_task[2] = {
    &D_09BE6B90_game_task, 0,
};

void *D_09BE6BF8_game_task[2] = {
    &D_09BE6B98_game_task, 0,
};

void *D_09BE6C00_game_task[2] = {
    D_09BE6BA0_game_task, D_09BE6BA8_game_task,
};

void *D_09BE6C08_game_task[2] = {
    0, &D_09BE6B70_game_task,
};

void *D_09BE6C10_game_task[16] = {
    &D_09BE6BC0_game_task, &D_09BE6BD0_game_task, &D_09BE6BE0_game_task, &D_09BE6BF0_game_task,
    &D_09BE6BF8_game_task, 0, 0, 0,
    0, &D_09BE6C00_game_task, 0, 0,
    &D_09BE6BB8_game_task, 0, 0, &D_09BE6C08_game_task,
};

f32 D_09BE6C50_game_task[4] = {
    3e+01f, 35.0f, 4e+01f, 0.0f,
};

f32 D_09BE6C60_game_task[1] = {
    0.0f,
};

f32 D_09BE6C64_game_task[19] = {
    0.0f, 4e+02f, 4e+02f, -4e+02f,
    4e+02f, 4e+02f, -4e+02f, -4e+02f,
    -4e+02f, 0.0f, 0.0f, 0.0f,
    4e+02f, 4e+02f, 0.0f, -4e+02f,
    0.0f, 0.0f, -4e+02f,
};

u32 D_09BE6CB0_game_task[8] = {
    0x40C00000, 0x42C00000, 0x00000000, 0x0E384000,
    0x0000000C, 0x0000000D, 0x0000000E, 0x00000000,
};

UnkRec28 D_09BE6CD0_game_task = {
    {
        { 9822.6f, 0.0f, 7984.0f },
        { 11861.0f, 0.0f, 8821.0f },
        { 9953.0f, 0.0f, 10124.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BE6CF8_game_task[4] = {
    { 10796.0f, -50.0f, 5201.0f },
    { 11844.0f, 0.0f, 7211.0f },
    { 13262.0f, 0.0f, 8841.0f },
    { 14747.0f, 0.0f, 6855.0f },
};

UnkRecC_A D_09BE6D28_game_task[4] = {
    { 11089.0f, 0.0f, 13488.0f },
    { 10594.0f, 0.0f, 11178.0f },
    { 10596.0f, -39.0f, 8696.0f },
    { 9832.0f, -163.0f, 7788.0f },
};

UnkRec58 D_09BE6D58_game_task = {
    {
        { 12508.0f, -25.0f, 7406.0f },
        { 11047.0f, -25.0f, 8116.0f },
        { 9553.0f, -25.0f, 7975.0f },
        { 8069.0f, -25.0f, 8249.0f },
        { 12914.0f, 0.0f, 10396.0f },
        { 13742.0f, 0.0f, 11501.0f },
        { 11304.0f, 0.0f, 12363.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BE6DB0_game_task[4] = {
    { 7158.0f, -87.0f, 6892.0f },
    { 8967.0f, -50.0f, 6898.0f },
    { 8824.0f, -50.0f, 8248.0f },
    { 7158.0f, -87.0f, 6892.0f },
};

UnkRecC_A D_09BE6DE0_game_task[4] = {
    { 11965.0f, 0.0f, 13253.0f },
    { 9746.0f, 0.0f, 13100.0f },
    { 12065.0f, -108.0f, 15282.0f },
    { 11965.0f, 0.0f, 13253.0f },
};

UnkRec28 D_09BE6E10_game_task = {
    {
        { 8651.0f, 3.0f, 7795.0f },
        { 8639.0f, 4.0f, 8782.0f },
        { 8718.0f, -25.0f, 10314.0f },
    },
    0x00000000,
};

UnkRec28 D_09BE6E38_game_task = {
    {
        { 12094.0f, -4.0f, 10225.0f },
        { 10886.0f, -4.0f, 9681.0f },
        { 9723.0f, -4.0f, 11090.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BE6E60_game_task[4] = {
    { 18206.0f, -260.0f, 7958.0f },
    { 17099.0f, -260.0f, 6533.0f },
    { 14797.0f, -246.0f, 3230.0f },
    { 12339.0f, -254.0f, 1898.0f },
};

UnkRecC_A D_09BE6E90_game_task[4] = {
    { 6662.0f, 50.0f, 5809.0f },
    { 5724.0f, 50.0f, 8365.0f },
    { 5253.0f, 50.0f, 10129.0f },
    { 5973.0f, 50.0f, 12082.0f },
};

UnkRecC_A D_09BE6EC0_game_task[4] = {
    { 12094.0f, -4.0f, 10225.0f },
    { 10886.0f, -4.0f, 9681.0f },
    { 9723.0f, -4.0f, 11090.0f },
    { 9552.0f, -3.0f, 11320.0f },
};

UnkRec40_3 D_09BE6EF0_game_task = {
    {
        { 12894.0f, -233.0f, 14762.0f },
        { 12712.0f, -250.0f, 9583.0f },
        { 14291.0f, -239.0f, 4918.0f },
        { 17771.0f, -248.0f, 9026.0f },
    },
    { 0x45C1C000, 0xC3780000, 0x45DEB000, 0x00000000 },
};

UnkRec40_3 D_09BE6F30_game_task = {
    {
        { 13035.0f, 0.0f, 13767.0f },
        { 12688.0f, 0.0f, 12269.0f },
        { 13121.0f, 1.0f, 11625.0f },
        { 12276.0f, 3.0f, 10486.0f },
    },
    { 0x4648EC00, 0x00000000, 0x46005400, 0x00000000 },
};

UnkRec28 D_09BE6F70_game_task = {
    {
        { 12090.0f, 0.0f, 8726.0f },
        { 10676.0f, 0.0f, 10059.0f },
        { 10074.0f, 0.0f, 11433.0f },
    },
    0x00000000,
};

UnkRec28 D_09BE6F98_game_task = {
    {
        { 7404.0f, 0.0f, 9089.0f },
        { 8758.0f, 6.0f, 8358.0f },
        { 11254.0f, 0.0f, 8685.0f },
    },
    0x00000000,
};

UnkRec40 D_09BE6FC0_game_task = {
    {
        { 11776.0f, 2.9f, 7110.1f },
        { 12013.0f, 34.3f, 9412.4f },
        { 9976.0f, 46.4f, 12419.4f },
        { 8884.8f, 0.0f, 12301.1f },
        { 10106.8f, 0.0f, 7898.7f },
    },
    0x00000000,
};

UnkRecC_A D_09BE7000_game_task[6] = {
    { 11472.0f, 0.0f, 7842.0f },
    { 11764.0f, 0.0f, 11284.0f },
    { 9710.0f, 0.0f, 8978.0f },
    { 11472.0f, 0.0f, 7842.0f },
    { 6714.0f, 614.0f, 9628.0f },
    { 11700.0f, 0.0f, 7000.0f },
};

UnkRec40 D_09BE7048_game_task = {
    {
        { 9476.0f, 0.0f, 10183.0f },
        { 8094.0f, 0.0f, 9510.0f },
        { 8771.0f, 0.0f, 7148.0f },
        { 10604.0f, 0.0f, 7341.0f },
        { 7800.0f, 0.0f, 9416.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BE7088_game_task[4] = {
    { 9111.0f, -50.0f, 11528.0f },
    { 10668.0f, -2.0f, 10396.0f },
    { 10724.0f, -50.0f, 8319.0f },
    { 9059.0f, -20.0f, 6696.0f },
};

UnkRec28 D_09BE70B8_game_task = {
    {
        { 6887.0f, 6.0f, 10161.0f },
        { 9698.0f, 1.0f, 12265.0f },
        { 9455.0f, 1.0f, 9770.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BE70E0_game_task[6] = {
    { 9409.0f, 0.0f, 6580.0f },
    { 7799.0f, 0.0f, 8225.0f },
    { 6511.0f, 0.0f, 8512.0f },
    { 8469.0f, 0.0f, 11463.0f },
    { 10591.0f, 0.0f, 9229.0f },
    { 9000.0f, 0.0f, 6660.0f },
};

UnkRec28 D_09BE7128_game_task = {
    {
        { 7198.0f, -7.0f, 8695.0f },
        { 8723.0f, -7.0f, 8538.0f },
        { 10219.0f, -7.0f, 7987.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BE7150_game_task[4] = {
    { 13544.0f, 2.0f, 10902.0f },
    { 9588.0f, 2.0f, 12203.0f },
    { 9824.0f, 4.0f, 8317.0f },
    { 13201.0f, 2.0f, 5523.0f },
};

UnkRecC_A D_09BE7180_game_task[4] = {
    { 6159.0f, 2.0f, 8590.0f },
    { 6335.0f, 2.0f, 10123.0f },
    { 10399.0f, 2.0f, 9596.0f },
    { 9727.0f, 4.0f, 13755.0f },
};

UnkRecC_A D_09BE71B0_game_task[6] = {
    { 7954.0f, -79.0f, 5583.0f },
    { 9737.0f, -109.0f, 7031.0f },
    { 8882.0f, -78.0f, 9270.0f },
    { 6742.0f, -78.0f, 8018.0f },
    { 7758.0f, -82.0f, 5115.0f },
    { 8530.0f, -216.0f, 5692.0f },
};

UnkRecC_A D_09BE71F8_game_task[6] = {
    { 9888.0f, 29.0f, 10548.0f },
    { 11903.0f, 2.0f, 7757.0f },
    { 9338.0f, 2.0f, 7080.0f },
    { 8556.0f, 2.0f, 8305.0f },
    { 5614.0f, 2.0f, 10887.0f },
    { 7975.0f, 2.0f, 13256.0f },
};

UnkRecC_A D_09BE7240_game_task[4] = {
    { 9764.0f, -67.0f, 14123.0f },
    { 10240.0f, 0.0f, 11721.0f },
    { 10170.0f, 0.0f, 8700.0f },
    { 6747.0f, 0.0f, 9490.0f },
};

UnkRecC_A D_09BE7270_game_task[4] = {
    { 9000.0f, 0.0f, 10000.0f },
    { 10000.0f, 0.0f, 10000.0f },
    { 14000.0f, 0.0f, 9500.0f },
    { 11000.0f, 0.0f, 11000.0f },
};

UnkRecC_A D_09BE72A0_game_task[4] = {
    { 9000.0f, -30.0f, 10000.0f },
    { 7500.0f, 0.0f, 8000.0f },
    { 10500.0f, 0.0f, 10500.0f },
    { 9000.0f, -30.0f, 10000.0f },
};

UnkRecC_A D_09BE72D0_game_task[4] = {
    { 8000.0f, 0.0f, 9000.0f },
    { 9000.0f, 0.0f, 11000.0f },
    { 9500.0f, 0.0f, 7000.0f },
    { 7000.0f, 0.0f, 8500.0f },
};

UnkRec28 D_09BE7300_game_task = {
    {
        { 4000.0f, 38.0f, 7000.0f },
        { 6000.0f, 38.0f, 7000.0f },
        { 7500.0f, 0.0f, 7500.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BE7328_game_task[6] = {
    { 8000.0f, 0.0f, 12000.0f },
    { 8500.0f, 0.0f, 7000.0f },
    { 10000.0f, 0.0f, 7000.0f },
    { 8000.0f, 0.0f, 9500.0f },
    { 8000.0f, 0.0f, 15000.0f },
    { 6000.0f, 0.0f, 15000.0f },
};

UnkRecC_A D_09BE7370_game_task[4] = {
    { 11000.0f, -0.0f, 4000.0f },
    { 13000.0f, -0.0f, 5000.0f },
    { 11000.0f, -0.0f, 7500.0f },
    { 14000.0f, 0.0f, 11000.0f },
};

UnkRec28 D_09BE73A0_game_task = {
    {
        { 11000.0f, 10.0f, 9500.0f },
        { 9500.0f, 10.0f, 11500.0f },
        { 9000.0f, 10.0f, 9000.0f },
    },
    0x00000000,
};

UnkRec28 D_09BE73C8_game_task = {
    {
        { 14000.0f, 0.0f, 5000.0f },
        { 7800.0f, 0.0f, 7800.0f },
        { 11000.0f, -0.0f, 11000.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BE73F0_game_task[4] = {
    { 9500.0f, 0.0f, 8000.0f },
    { 11000.0f, 0.0f, 10500.0f },
    { 9000.0f, 0.0f, 12000.0f },
    { 8000.0f, 0.0f, 11000.0f },
};

UnkRecC_A D_09BE7420_game_task[6] = {
    { 8000.0f, 0.0f, 9500.0f },
    { 7000.0f, 0.0f, 11000.0f },
    { 9500.0f, 0.0f, 12500.0f },
    { 12500.0f, 0.0f, 12000.0f },
    { 12500.0f, 0.0f, 9000.0f },
    { 10000.0f, 0.0f, 10000.0f },
};

UnkRecC_A D_09BE7468_game_task[6] = {
    { 8000.0f, 0.0f, 9500.0f },
    { 10000.0f, 0.0f, 12000.0f },
    { 13000.0f, 0.0f, 11500.0f },
    { 12000.0f, 0.0f, 9000.0f },
    { 10000.0f, 0.0f, 10500.0f },
    { 8000.0f, 0.0f, 9500.0f },
};

UnkRec40 D_09BE74B0_game_task = {
    {
        { 10000.0f, 0.0f, 7500.0f },
        { 10000.0f, 0.0f, 9000.0f },
        { 10000.0f, 0.0f, 10500.0f },
        { 11000.0f, 0.0f, 8500.0f },
        { 10000.0f, 0.0f, 7500.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BE74F0_game_task[6] = {
    { 11500.0f, 0.0f, 8000.0f },
    { 12500.0f, 0.0f, 13000.0f },
    { 10000.0f, 0.0f, 13000.0f },
    { 8000.0f, 0.0f, 12500.0f },
    { 11500.0f, 0.0f, 8000.0f },
    { 10500.0f, 0.0f, 7000.0f },
};

UnkRecC_A D_09BE7538_game_task[4] = {
    { 10000.0f, 0.0f, 12000.0f },
    { 10000.0f, 0.0f, 8500.0f },
    { 8500.0f, 0.0f, 10000.0f },
    { 10000.0f, 0.0f, 10000.0f },
};

UnkRecC_A D_09BE7568_game_task[4] = {
    { 10000.0f, 0.0f, 7500.0f },
    { 11500.0f, 0.0f, 10000.0f },
    { 10000.0f, 0.0f, 12000.0f },
    { 11500.0f, 0.0f, 10000.0f },
};

UnkRec28 D_09BE7598_game_task = {
    {
        { 10000.0f, 0.0f, 9000.0f },
        { 11000.0f, 0.0f, 8500.0f },
        { 8500.0f, 0.0f, 9500.0f },
    },
    0x00000000,
};

UnkRec58 D_09BE75C0_game_task = {
    {
        { 8000.0f, -80.0f, 6000.0f },
        { 5000.0f, -80.0f, 7000.0f },
        { 6000.0f, -80.0f, 10000.0f },
        { 8000.0f, -80.0f, 8000.0f },
        { 10500.0f, -80.0f, 5500.0f },
        { 8000.0f, -80.0f, 6000.0f },
        { 6000.0f, -80.0f, 5500.0f },
    },
    0x00000000,
};

UnkRec40 D_09BE7618_game_task = {
    {
        { 3000.0f, -120.0f, 8000.0f },
        { 5000.0f, -120.0f, 7500.0f },
        { 8500.0f, -120.0f, 7500.0f },
        { 8000.0f, -120.0f, 10000.0f },
        { 5000.0f, -120.0f, 7000.0f },
    },
    0x00000000,
};

UnkRec40 D_09BE7658_game_task = {
    {
        { 11000.0f, 0.0f, 8500.0f },
        { 13000.0f, 100.0f, 7000.0f },
        { 8500.0f, 0.0f, 7000.0f },
        { 9000.0f, 0.0f, 11500.0f },
        { 11000.0f, 0.0f, 9500.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BE7698_game_task[4] = {
    { 11000.0f, 0.0f, 13000.0f },
    { 14000.0f, 0.0f, 11500.0f },
    { 14500.0f, 0.0f, 9500.0f },
    { 9000.0f, 0.0f, 7500.0f },
};

UnkRec8_A D_09BE76C8_game_task[54] = {
    { 0x43, 0x5, &D_09BE6FC0_game_task },
    { 0x44, 0x6, &D_09BE7000_game_task },
    { 0x45, 0x5, &D_09BE7048_game_task },
    { 0x47, 0x4, &D_09BE7088_game_task },
    { 0x48, 0x3, &D_09BE70B8_game_task },
    { 0x49, 0x6, &D_09BE70E0_game_task },
    { 0x4B, 0x3, &D_09BE7128_game_task },
    { 0x5A, 0x3, &D_09BE6CD0_game_task },
    { 0x6F, 0x4, &D_09BE6CF8_game_task },
    { 0x70, 0x4, &D_09BE6D28_game_task },
    { 0x71, 0x7, &D_09BE6D58_game_task },
    { 0x72, 0x4, &D_09BE6DB0_game_task },
    { 0x74, 0x4, &D_09BE6DE0_game_task },
    { 0x78, 0x3, &D_09BE6E10_game_task },
    { 0x8C, 0x3, &D_09BE6E38_game_task },
    { 0x8D, 0x4, &D_09BE6E60_game_task },
    { 0x8E, 0x4, &D_09BE6E90_game_task },
    { 0x8F, 0x4, &D_09BE6EC0_game_task },
    { 0x91, 0x4, &D_09BE6EF0_game_task },
    { 0x92, 0x4, &D_09BE6F30_game_task },
    { 0x95, 0x3, &D_09BE6F70_game_task },
    { 0x96, 0x3, &D_09BE6F98_game_task },
    { 0x9A, 0x6, &D_09BE7000_game_task },
    { 0x9B, 0x5, &D_09BE7048_game_task },
    { 0x9D, 0x4, &D_09BE7088_game_task },
    { 0x9E, 0x3, &D_09BE70B8_game_task },
    { 0x9F, 0x6, &D_09BE70E0_game_task },
    { 0xA0, 0x3, &D_09BE7128_game_task },
    { 0xA2, 0x4, &D_09BE7150_game_task },
    { 0xA3, 0x4, &D_09BE7180_game_task },
    { 0xA6, 0x6, &D_09BE71B0_game_task },
    { 0xA7, 0x6, &D_09BE71F8_game_task },
    { 0xA8, 0x4, &D_09BE7240_game_task },
    { 0xC9, 0x4, &D_09BE7270_game_task },
    { 0xCA, 0x4, &D_09BE72A0_game_task },
    { 0xCB, 0x4, &D_09BE72D0_game_task },
    { 0xD2, 0x3, &D_09BE7300_game_task },
    { 0xD3, 0x6, &D_09BE7328_game_task },
    { 0xD4, 0x4, &D_09BE7370_game_task },
    { 0xD9, 0x3, &D_09BE73A0_game_task },
    { 0xDE, 0x3, &D_09BE73C8_game_task },
    { 0xDF, 0x4, &D_09BE73F0_game_task },
    { 0xE2, 0x6, &D_09BE7420_game_task },
    { 0xE4, 0x6, &D_09BE7468_game_task },
    { 0xE7, 0x5, &D_09BE74B0_game_task },
    { 0xE9, 0x6, &D_09BE74F0_game_task },
    { 0xEA, 0x4, &D_09BE7538_game_task },
    { 0xEB, 0x4, &D_09BE7568_game_task },
    { 0xEC, 0x3, &D_09BE7598_game_task },
    { 0xEF, 0x7, &D_09BE75C0_game_task },
    { 0xF0, 0x5, &D_09BE7618_game_task },
    { 0xF5, 0x5, &D_09BE7658_game_task },
    { 0xF6, 0x4, &D_09BE7698_game_task },
    { -1, 0x0, 0 },
};

u32 D_09BE7878_game_task[4] = {
    0x45F6E000, 0x44834000, 0x46593000, 0x00000000,
};

UnkRec8_A D_09BE7888_game_task[2] = {
    { 0xF, 0x1, &D_09BE7878_game_task },
    { -1, 0x0, 0 },
};

u32 D_09BE7898_game_task[4] = {
    0x467A0000, 0x43200000, 0x461F6000, 0x00000000,
};

UnkRec8_A D_09BE78A8_game_task[2] = {
    { 0x1B, 0x1, &D_09BE7898_game_task },
    { -1, 0x0, 0 },
};

u32 D_09BE78B8_game_task[4] = {
    0x46480000, 0x43020000, 0x45B86000, 0x00000000,
};

UnkRec8_A D_09BE78C8_game_task[2] = {
    { 0xF, 0x1, &D_09BE78B8_game_task },
    { -1, 0x0, 0 },
};

UnkRec40_2 D_09BE78D8_game_task = {
    {
        { 8628.0f, -25.0f, 10919.0f, 500.0f, 0x1, 0x0 },
        { 8639.0f, 4.0f, 8782.0f, 500.0f, 0x1, 0x0 },
        { 8651.0f, 3.0f, 7795.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE7918_game_task[1] = {
    { 0x71, 0x3, &D_09BE78D8_game_task, 12508.0f, -25.0f, 7406.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BE7930_game_task[4] = {
    { 13165.0f, -50.0f, 6788.0f, 500.0f, 0x1, 0x0 },
    { 11047.0f, -25.0f, 8116.0f, 500.0f, 0x1, 0x0 },
    { 9553.0f, -25.0f, 7975.0f, 500.0f, 0x1, 0x0 },
    { 8069.0f, -25.0f, 8249.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BE7980_game_task[4] = {
    { 7112.0f, -25.0f, 8297.0f, 500.0f, 0x1, 0x0 },
    { 9553.0f, -25.0f, 7975.0f, 500.0f, 0x1, 0x0 },
    { 11047.0f, -25.0f, 8116.0f, 500.0f, 0x1, 0x0 },
    { 12508.0f, -25.0f, 7406.0f, 500.0f, 0x1, 0x0 },
};

UnkRec40_2 D_09BE79D0_game_task = {
    {
        { 13883.0f, 0.0f, 11904.0f, 500.0f, 0x1, 0x0 },
        { 12914.0f, 0.0f, 10396.0f, 500.0f, 0x1, 0x0 },
        { 12508.0f, -25.0f, 7406.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE7A10_game_task[3] = {
    { 0x72, 0x4, &D_09BE7980_game_task, 7158.0f, -87.0f, 6892.0f, 0x0, 0x0 },
    { 0x74, 0x3, &D_09BE79D0_game_task, 11965.0f, 0.0f, 13253.0f, 0x2AAB, 0x0 },
    { 0x78, 0x4, &D_09BE7930_game_task, 8651.0f, 3.0f, 7795.0f, 0x8000, 0x0 },
};

UnkRec68 D_09BE7A58_game_task = {
    {
        { 6359.0f, -100.0f, 6560.0f, 500.0f, 0x1, 0x0 },
        { 9126.0f, -50.0f, 7946.0f, 500.0f, 0x1, 0x0 },
        { 9005.0f, -50.0f, 9336.0f, 500.0f, 0x1, 0x0 },
        { 8487.0f, -50.0f, 10680.0f, 500.0f, 0x1, 0x0 },
        { 8508.0f, -50.0f, 12371.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE7AC0_game_task[1] = {
    { 0x71, 0x5, &D_09BE7A58_game_task, 8069.0f, -25.0f, 8249.0f, 0x5C72, 0x0 },
};

UnkRec68 D_09BE7AD8_game_task = {
    {
        { 12470.0f, -130.0f, 15650.0f, 500.0f, 0x1, 0x0 },
        { 10775.0f, -12.0f, 13229.0f, 500.0f, 0x1, 0x0 },
        { 10198.0f, -6.0f, 11264.0f, 500.0f, 0x1, 0x0 },
        { 10171.0f, 0.0f, 6888.0f, 500.0f, 0x1, 0x0 },
        { 11534.0f, 0.0f, 5773.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec68 D_09BE7B40_game_task = {
    {
        { 12905.0f, -56.0f, 4638.0f, 500.0f, 0x1, 0x0 },
        { 11534.0f, 0.0f, 5773.0f, 500.0f, 0x1, 0x0 },
        { 10171.0f, 0.0f, 6888.0f, 500.0f, 0x1, 0x0 },
        { 10198.0f, -6.0f, 11264.0f, 500.0f, 0x1, 0x0 },
        { 10775.0f, -12.0f, 13229.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE7BA8_game_task[2] = {
    { 0x6F, 0x5, &D_09BE7AD8_game_task, 10796.0f, -50.0f, 5201.0f, 0x1555, 0x0 },
    { 0x71, 0x5, &D_09BE7B40_game_task, 13742.0f, 0.0f, 11501.0f, 0x8000, 0x0 },
};

UnkRec14_A D_09BE7BD8_game_task[4] = {
    { 15330.0f, 32.0f, 6605.0f, 500.0f, 0x1, 0x0 },
    { 13262.0f, 0.0f, 8841.0f, 500.0f, 0x1, 0x0 },
    { 11844.0f, 0.0f, 7211.0f, 500.0f, 0x1, 0x0 },
    { 10796.0f, -50.0f, 5201.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BE7C28_game_task[4] = {
    { 10496.0f, -50.0f, 5001.0f, 500.0f, 0x1, 0x0 },
    { 11844.0f, 0.0f, 7211.0f, 500.0f, 0x1, 0x0 },
    { 13262.0f, 0.0f, 8841.0f, 500.0f, 0x1, 0x0 },
    { 15330.0f, 32.0f, 6605.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BE7C78_game_task[2] = {
    { 0x70, 0x4, &D_09BE7BD8_game_task, 11089.0f, 0.0f, 13488.0f, 0x71C7, 0x0 },
    { 0x74, 0x4, &D_09BE7C28_game_task, 9746.0f, 0.0f, 13100.0f, 0x8E39, 0x0 },
};

UnkRec50_2 D_09BE7CA8_game_task = {
    {
        { 9471.0f, -218.0f, 7399.0f, 500.0f, 0x1, 0x0 },
        { 10596.0f, -39.0f, 8696.0f, 500.0f, 0x1, 0x0 },
        { 10594.0f, 0.0f, 11178.0f, 500.0f, 0x1, 0x0 },
    },
    { 0x462D4400, 0x00000000, 0x4652C000, 0x43FA0000, 0x00000001 },
};

UnkRec18_A D_09BE7CF8_game_task[1] = {
    { 0x71, 0x3, &D_09BE7CA8_game_task, 8069.0f, -25.0f, 8249.0f, 0xB8E4, 0x0 },
};

UnkRec14_A D_09BE7D10_game_task[2] = {
    { 10052.0f, 0.0f, 12351.0f, 500.0f, 0x1, 0x0 },
    { 10676.0f, 0.0f, 10059.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BE7D38_game_task[1] = {
    { 0x91, 0x2, &D_09BE7D10_game_task, 12894.0f, -233.0f, 14762.0f, 0x2000, 0x0 },
};

UnkRec40_2 D_09BE7D50_game_task = {
    {
        { 18922.0f, -248.0f, 8245.0f, 500.0f, 0x1, 0x0 },
        { 12712.0f, -250.0f, 9583.0f, 500.0f, 0x1, 0x0 },
        { 12894.0f, -233.0f, 14762.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BE7D90_game_task = {
    {
        { 14046.0f, -239.0f, 2806.0f, 500.0f, 0x1, 0x0 },
        { 12712.0f, -250.0f, 9583.0f, 500.0f, 0x1, 0x0 },
        { 12894.0f, -233.0f, 14762.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BE7DD0_game_task = {
    {
        { 5039.0f, -239.0f, 6555.0f, 500.0f, 0x1, 0x0 },
        { 12712.0f, -250.0f, 9583.0f, 500.0f, 0x1, 0x0 },
        { 12894.0f, -233.0f, 14762.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE7E10_game_task[3] = {
    { 0x92, 0x3, &D_09BE7D50_game_task, 13035.0f, 0.0f, 13767.0f, 0x4000, 0x0 },
    { 0x8F, 0x3, &D_09BE7D90_game_task, 9552.0f, -3.0f, 11320.0f, 0x8000, 0x0 },
    { 0x95, 0x3, &D_09BE7DD0_game_task, 10074.0f, 0.0f, 11433.0f, 0xA000, 0x0 },
};

UnkRec68 D_09BE7E58_game_task = {
    {
        { 12398.0f, 0.0f, 7643.0f, 500.0f, 0x1, 0x0 },
        { 12276.0f, 3.0f, 10486.0f, 500.0f, 0x1, 0x0 },
        { 13121.0f, 1.0f, 11625.0f, 500.0f, 0x1, 0x0 },
        { 12688.0f, 0.0f, 12269.0f, 500.0f, 0x1, 0x0 },
        { 13035.0f, 0.0f, 13767.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec68 D_09BE7EC0_game_task = {
    {
        { 11059.0f, 0.0f, 15047.0f, 500.0f, 0x1, 0x0 },
        { 12688.0f, 0.0f, 12269.0f, 500.0f, 0x1, 0x0 },
        { 13121.0f, 1.0f, 11625.0f, 500.0f, 0x1, 0x0 },
        { 12276.0f, 3.0f, 10486.0f, 500.0f, 0x1, 0x0 },
        { 12398.0f, 0.0f, 7643.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE7F28_game_task[2] = {
    { 0x8D, 0x5, &D_09BE7E58_game_task, 18206.0f, -260.0f, 7958.0f, 0x8000, 0x0 },
    { 0x91, 0x5, &D_09BE7EC0_game_task, 17771.0f, -248.0f, 9026.0f, 0xC000, 0x0 },
};

UnkRec14_A D_09BE7F58_game_task[4] = {
    { 12339.0f, -254.0f, 1898.0f, 500.0f, 0x1, 0x0 },
    { 14797.0f, -246.0f, 3230.0f, 500.0f, 0x1, 0x0 },
    { 17099.0f, -260.0f, 6533.0f, 500.0f, 0x1, 0x0 },
    { 18206.0f, -260.0f, 7958.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BE7FA8_game_task[1] = {
    { 0x8F, 0x4, &D_09BE7F58_game_task, 12094.0f, -4.0f, 10225.0f, 0x9555, 0x0 },
};

UnkRec40_2 D_09BE7FC0_game_task = {
    {
        { 9723.0f, -4.0f, 11090.0f, 500.0f, 0x1, 0x0 },
        { 10886.0f, -4.0f, 9681.0f, 500.0f, 0x1, 0x0 },
        { 12094.0f, -4.0f, 10225.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BE8000_game_task = {
    {
        { 9552.0f, -3.0f, 11320.0f, 500.0f, 0x1, 0x0 },
        { 10886.0f, -4.0f, 9681.0f, 500.0f, 0x1, 0x0 },
        { 12094.0f, -4.0f, 10225.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE8040_game_task[2] = {
    { 0x91, 0x3, &D_09BE7FC0_game_task, 14291.0f, -239.0f, 4918.0f, 0x0, 0x0 },
    { 0x8E, 0x3, &D_09BE8000_game_task, 6662.0f, 50.0f, 5809.0f, 0xD555, 0x0 },
};

UnkRec14_A D_09BE8070_game_task[4] = {
    { 5973.0f, 50.0f, 12082.0f, 500.0f, 0x1, 0x0 },
    { 5253.0f, 50.0f, 10129.0f, 500.0f, 0x1, 0x0 },
    { 5724.0f, 50.0f, 8365.0f, 500.0f, 0x1, 0x0 },
    { 6662.0f, 50.0f, 5809.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BE80C0_game_task[1] = {
    { 0x96, 0x4, &D_09BE8070_game_task, 7404.0f, 0.0f, 9089.0f, 0x2000, 0x0 },
};

UnkRec40_2 D_09BE80D8_game_task = {
    {
        { 11254.0f, 0.0f, 8685.0f, 500.0f, 0x1, 0x0 },
        { 8758.0f, 6.0f, 8358.0f, 500.0f, 0x1, 0x0 },
        { 7404.0f, 0.0f, 9089.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE8118_game_task[1] = {
    { 0x91, 0x3, &D_09BE80D8_game_task, 12894.0f, -233.0f, 14762.0f, 0x4000, 0x0 },
};

UnkRec40_2 D_09BE8130_game_task = {
    {
        { 10106.0f, 0.0f, 7898.0f, 500.0f, 0x1, 0x0 },
        { 8884.0f, 0.0f, 12301.0f, 500.0f, 0x1, 0x0 },
        { 11764.0f, 0.0f, 11284.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE8170_game_task[1] = {
    { 0x9A, 0x3, &D_09BE8130_game_task, 11472.0f, 0.0f, 7842.0f, 0x9C72, 0x0 },
};

UnkRec40_2 D_09BE8188_game_task = {
    {
        { 11272.0f, 0.0f, 7642.0f, 500.0f, 0x1, 0x0 },
        { 9710.0f, 0.0f, 8978.0f, 500.0f, 0x1, 0x0 },
        { 11764.0f, 0.0f, 11284.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BE81C8_game_task = {
    {
        { 11272.0f, 0.0f, 8042.0f, 500.0f, 0x1, 0x0 },
        { 9710.0f, 0.0f, 8978.0f, 500.0f, 0x1, 0x0 },
        { 11764.0f, 0.0f, 11284.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE8208_game_task[2] = {
    { 0x9B, 0x3, &D_09BE8188_game_task, 9476.0f, 0.0f, 10183.0f, 0x9C72, 0x0 },
    { 0xA0, 0x3, &D_09BE81C8_game_task, 10219.0f, -7.0f, 7987.0f, 0xC000, 0x0 },
};

UnkRec14_A D_09BE8238_game_task[4] = {
    { 9676.0f, 0.0f, 10383.0f, 500.0f, 0x1, 0x0 },
    { 8094.0f, 0.0f, 9510.0f, 500.0f, 0x1, 0x0 },
    { 8771.0f, 0.0f, 7148.0f, 500.0f, 0x1, 0x0 },
    { 10604.0f, 0.0f, 7341.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BE8288_game_task[4] = {
    { 10604.0f, 0.0f, 7141.0f, 500.0f, 0x1, 0x0 },
    { 8771.0f, 0.0f, 7148.0f, 500.0f, 0x1, 0x0 },
    { 8094.0f, 0.0f, 9510.0f, 500.0f, 0x1, 0x0 },
    { 9476.0f, 0.0f, 10183.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BE82D8_game_task[2] = {
    { 0x9A, 0x4, &D_09BE8238_game_task, 11472.0f, 0.0f, 7842.0f, 0x4000, 0x0 },
    { 0x9F, 0x4, &D_09BE8288_game_task, 10591.0f, 0.0f, 9229.0f, 0xC000, 0x0 },
};

UnkRec14_A D_09BE8308_game_task[4] = {
    { 9059.0f, -20.0f, 6900.0f, 500.0f, 0x1, 0x0 },
    { 10724.0f, -50.0f, 8319.0f, 500.0f, 0x1, 0x0 },
    { 10668.0f, -2.0f, 10396.0f, 500.0f, 0x1, 0x0 },
    { 9111.0f, -50.0f, 11528.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BE8358_game_task[4] = {
    { 9311.0f, -50.0f, 11528.0f, 500.0f, 0x1, 0x0 },
    { 10668.0f, -2.0f, 10396.0f, 500.0f, 0x1, 0x0 },
    { 10724.0f, -50.0f, 8319.0f, 500.0f, 0x1, 0x0 },
    { 9059.0f, -20.0f, 6696.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BE83A8_game_task[2] = {
    { 0x9E, 0x4, &D_09BE8308_game_task, 6887.0f, 6.0f, 10161.0f, 0x4000, 0x0 },
    { 0x9F, 0x4, &D_09BE8358_game_task, 9409.0f, 0.0f, 6580.0f, 0x0, 0x0 },
};

UnkRec40_2 D_09BE83D8_game_task = {
    {
        { 9455.0f, 1.0f, 9570.0f, 500.0f, 0x1, 0x0 },
        { 9698.0f, 1.0f, 12265.0f, 500.0f, 0x1, 0x0 },
        { 6887.0f, 6.0f, 10161.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BE8418_game_task = {
    {
        { 9455.0f, 1.0f, 9570.0f, 500.0f, 0x1, 0x0 },
        { 9698.0f, 1.0f, 12265.0f, 500.0f, 0x1, 0x0 },
        { 6887.0f, 6.0f, 10161.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE8458_game_task[2] = {
    { 0x9D, 0x3, &D_09BE83D8_game_task, 9059.0f, -20.0f, 6696.0f, 0x2000, 0x0 },
    { 0xA0, 0x3, &D_09BE8418_game_task, 7198.0f, -7.0f, 8695.0f, 0x5555, 0x0 },
};

UnkRec40_2 D_09BE8488_game_task = {
    {
        { 10791.0f, 0.0f, 9229.0f, 500.0f, 0x1, 0x0 },
        { 8469.0f, 0.0f, 11463.0f, 500.0f, 0x1, 0x0 },
        { 6511.0f, 0.0f, 8512.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BE84C8_game_task = {
    {
        { 6311.0f, 0.0f, 8512.0f, 500.0f, 0x1, 0x0 },
        { 8469.0f, 0.0f, 11463.0f, 500.0f, 0x1, 0x0 },
        { 10591.0f, 0.0f, 9229.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BE8508_game_task = {
    {
        { 6311.0f, 0.0f, 8512.0f, 500.0f, 0x1, 0x0 },
        { 8469.0f, 0.0f, 11463.0f, 500.0f, 0x1, 0x0 },
        { 10591.0f, 0.0f, 9229.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE8548_game_task[3] = {
    { 0x9B, 0x3, &D_09BE8488_game_task, 10604.0f, 0.0f, 7341.0f, 0x9C72, 0x0 },
    { 0x9D, 0x3, &D_09BE84C8_game_task, 9111.0f, -50.0f, 11528.0f, 0x8E39, 0x0 },
    { 0xA0, 0x3, &D_09BE8508_game_task, 7198.0f, -7.0f, 8695.0f, 0x8E39, 0x0 },
};

UnkRec40_2 D_09BE8590_game_task = {
    {
        { 10419.0f, -7.0f, 7987.0f, 500.0f, 0x1, 0x0 },
        { 8723.0f, -7.0f, 8538.0f, 500.0f, 0x1, 0x0 },
        { 7198.0f, -7.0f, 8695.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BE85D0_game_task = {
    {
        { 10419.0f, -7.0f, 7987.0f, 500.0f, 0x1, 0x0 },
        { 8723.0f, -7.0f, 8538.0f, 500.0f, 0x1, 0x0 },
        { 7198.0f, -7.0f, 8695.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BE8610_game_task = {
    {
        { 6998.0f, -7.0f, 8695.0f, 500.0f, 0x1, 0x0 },
        { 8723.0f, -7.0f, 8538.0f, 500.0f, 0x1, 0x0 },
        { 10219.0f, -7.0f, 7987.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BE8650_game_task = {
    {
        { 6998.0f, -7.0f, 8695.0f, 500.0f, 0x1, 0x0 },
        { 8723.0f, -7.0f, 8538.0f, 500.0f, 0x1, 0x0 },
        { 10219.0f, -7.0f, 7987.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE8690_game_task[4] = {
    { 0x99, 0x3, &D_09BE8590_game_task, 11776.0f, 2.9f, 7110.1f, 0x0, 0x0 },
    { 0x9A, 0x3, &D_09BE85D0_game_task, 11472.0f, 0.0f, 7842.0f, 0x0, 0x0 },
    { 0x9E, 0x3, &D_09BE8610_game_task, 6887.0f, 6.0f, 10161.0f, 0x4000, 0x0 },
    { 0x9F, 0x3, &D_09BE8650_game_task, 9409.0f, 0.0f, 6580.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BE86F0_game_task[4] = {
    { 13393.0f, 2.0f, 5520.0f, 500.0f, 0x1, 0x0 },
    { 9824.0f, 4.0f, 8317.0f, 500.0f, 0x1, 0x0 },
    { 9588.0f, 2.0f, 12203.0f, 500.0f, 0x1, 0x0 },
    { 13544.0f, 2.0f, 10902.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BE8740_game_task[1] = {
    { 0xA3, 0x4, &D_09BE86F0_game_task, 6159.0f, 2.0f, 8590.0f, 0x8000, 0x0 },
};

UnkRec40_2 D_09BE8758_game_task = {
    {
        { 10600.0f, 2.0f, 9596.0f, 500.0f, 0x1, 0x0 },
        { 6335.0f, 2.0f, 10123.0f, 500.0f, 0x1, 0x0 },
        { 6159.0f, 2.0f, 8590.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec14_A D_09BE8798_game_task[4] = {
    { 6000.0f, 2.0f, 8440.0f, 500.0f, 0x1, 0x0 },
    { 6335.0f, 2.0f, 10123.0f, 500.0f, 0x1, 0x0 },
    { 10399.0f, 2.0f, 9596.0f, 500.0f, 0x1, 0x0 },
    { 9727.0f, 4.0f, 13755.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BE87E8_game_task[2] = {
    { 0xA7, 0x3, &D_09BE8758_game_task, 9888.0f, 29.0f, 10548.0f, 0x3555, 0x0 },
    { 0xA8, 0x4, &D_09BE8798_game_task, 6747.0f, 0.0f, 9490.0f, 0x8000, 0x0 },
};

UnkRec14_A D_09BE8818_game_task[4] = {
    { 6495.0f, -78.0f, 8002.0f, 500.0f, 0x1, 0x0 },
    { 8882.0f, -78.0f, 9270.0f, 500.0f, 0x1, 0x0 },
    { 9737.0f, -109.0f, 7031.0f, 500.0f, 0x1, 0x0 },
    { 7954.0f, -79.0f, 5583.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BE8868_game_task[1] = {
    { 0xA2, 0x4, &D_09BE8818_game_task, 13544.0f, 2.0f, 10902.0f, 0xD555, 0x0 },
};

UnkRec14_A D_09BE8880_game_task[6] = {
    { 7775.0f, 2.0f, 13456.0f, 500.0f, 0x1, 0x0 },
    { 5614.0f, 2.0f, 10887.0f, 500.0f, 0x1, 0x0 },
    { 8556.0f, 2.0f, 8305.0f, 500.0f, 0x1, 0x0 },
    { 9338.0f, 2.0f, 7080.0f, 500.0f, 0x1, 0x0 },
    { 11903.0f, 2.0f, 7757.0f, 500.0f, 0x1, 0x0 },
    { 9888.0f, 29.0f, 10548.0f, 500.0f, 0x1, 0x0 },
};

UnkRec68 D_09BE88F8_game_task = {
    {
        { 5400.0f, 2.0f, 10887.0f, 500.0f, 0x1, 0x0 },
        { 8556.0f, 2.0f, 8305.0f, 500.0f, 0x1, 0x0 },
        { 9338.0f, 2.0f, 7080.0f, 500.0f, 0x1, 0x0 },
        { 11903.0f, 2.0f, 7757.0f, 500.0f, 0x1, 0x0 },
        { 9888.0f, 29.0f, 10548.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE8960_game_task[2] = {
    { 0xA6, 0x6, &D_09BE8880_game_task, 7954.0f, -79.0f, 5583.0f, 0x2000, 0x0 },
    { 0xA8, 0x5, &D_09BE88F8_game_task, 9764.0f, -67.0f, 14123.0f, 0x78E4, 0x0 },
};

UnkRec14_A D_09BE8990_game_task[4] = {
    { 5102.0f, 0.0f, 9929.0f, 500.0f, 0x1, 0x0 },
    { 10170.0f, 0.0f, 8700.0f, 500.0f, 0x1, 0x0 },
    { 10240.0f, 0.0f, 11721.0f, 500.0f, 0x1, 0x0 },
    { 9764.0f, -67.0f, 14123.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BE89E0_game_task[4] = {
    { 9331.0f, -387.0f, 15494.0f, 500.0f, 0x1, 0x0 },
    { 10240.0f, 0.0f, 11721.0f, 500.0f, 0x1, 0x0 },
    { 10170.0f, 0.0f, 8700.0f, 500.0f, 0x1, 0x0 },
    { 6747.0f, 0.0f, 9490.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BE8A30_game_task[2] = {
    { 0xA3, 0x4, &D_09BE8990_game_task, 6159.0f, 2.0f, 8590.0f, 0x2000, 0x0 },
    { 0xA7, 0x4, &D_09BE89E0_game_task, 9888.0f, 29.0f, 10548.0f, 0x3555, 0x0 },
};

UnkRec14_A D_09BE8A60_game_task[4] = {
    { 9000.0f, 0.0f, 10000.0f, 500.0f, 0x1, 0x0 },
    { 10000.0f, 0.0f, 10000.0f, 500.0f, 0x1, 0x0 },
    { 14000.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
    { 11000.0f, 0.0f, 11000.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BE8AB0_game_task[4] = {
    { 9000.0f, 0.0f, 10000.0f, 500.0f, 0x1, 0x0 },
    { 10000.0f, 0.0f, 10000.0f, 500.0f, 0x1, 0x0 },
    { 14000.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
    { 11000.0f, 0.0f, 11000.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BE8B00_game_task[4] = {
    { 9000.0f, 0.0f, 10000.0f, 500.0f, 0x1, 0x0 },
    { 10000.0f, 0.0f, 10000.0f, 500.0f, 0x1, 0x0 },
    { 14000.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
    { 11000.0f, 0.0f, 11000.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BE8B50_game_task[3] = {
    { 0xCA, 0x4, &D_09BE8A60_game_task, 9000.0f, 0.0f, 10000.0f, 0x0, 0x0 },
    { 0xCB, 0x4, &D_09BE8AB0_game_task, 8000.0f, 0.0f, 9000.0f, 0x4000, 0x0 },
    { 0xD3, 0x4, &D_09BE8B00_game_task, 8000.0f, 0.0f, 12000.0f, 0x8000, 0x0 },
};

UnkRec14_A D_09BE8B98_game_task[4] = {
    { 9000.0f, -30.0f, 10000.0f, 500.0f, 0x1, 0x0 },
    { 7500.0f, 0.0f, 8000.0f, 500.0f, 0x1, 0x0 },
    { 10500.0f, 0.0f, 10500.0f, 500.0f, 0x1, 0x0 },
    { 9000.0f, -30.0f, 10000.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BE8BE8_game_task[4] = {
    { 9000.0f, -30.0f, 10000.0f, 500.0f, 0x1, 0x0 },
    { 10500.0f, 0.0f, 10500.0f, 500.0f, 0x1, 0x0 },
    { 7500.0f, 0.0f, 8000.0f, 500.0f, 0x1, 0x0 },
    { 9000.0f, -30.0f, 10000.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BE8C38_game_task[2] = {
    { 0xC9, 0x4, &D_09BE8B98_game_task, 9000.0f, 0.0f, 10000.0f, 0xC000, 0x0 },
    { 0xD3, 0x4, &D_09BE8BE8_game_task, 8000.0f, 0.0f, 12000.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BE8C68_game_task[4] = {
    { 8000.0f, 0.0f, 9000.0f, 500.0f, 0x1, 0x0 },
    { 9000.0f, 0.0f, 11000.0f, 500.0f, 0x1, 0x0 },
    { 9500.0f, 0.0f, 7000.0f, 500.0f, 0x1, 0x0 },
    { 7000.0f, 0.0f, 8500.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BE8CB8_game_task[4] = {
    { 7000.0f, 0.0f, 8500.0f, 500.0f, 0x1, 0x0 },
    { 9500.0f, 0.0f, 7000.0f, 500.0f, 0x1, 0x0 },
    { 9000.0f, 0.0f, 11000.0f, 500.0f, 0x1, 0x0 },
    { 8000.0f, 0.0f, 9000.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BE8D08_game_task[2] = {
    { 0xC9, 0x4, &D_09BE8C68_game_task, 9000.0f, 0.0f, 10000.0f, 0x4000, 0x0 },
    { 0xD2, 0x4, &D_09BE8CB8_game_task, 4000.0f, 38.0f, 7000.0f, 0x8000, 0x0 },
};

UnkRec40_2 D_09BE8D38_game_task = {
    {
        { 7500.0f, 0.0f, 7500.0f, 500.0f, 0x1, 0x0 },
        { 6000.0f, 38.0f, 7000.0f, 500.0f, 0x1, 0x0 },
        { 4000.0f, 38.0f, 7000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BE8D78_game_task = {
    {
        { 7500.0f, 0.0f, 7500.0f, 500.0f, 0x1, 0x0 },
        { 6000.0f, 38.0f, 7000.0f, 500.0f, 0x1, 0x0 },
        { 4000.0f, 38.0f, 7000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE8DB8_game_task[2] = {
    { 0xC9, 0x3, &D_09BE8D38_game_task, 9000.0f, 0.0f, 10000.0f, 0x0, 0x0 },
    { 0xCB, 0x3, &D_09BE8D78_game_task, 8000.0f, 0.0f, 9000.0f, 0x4000, 0x0 },
};

UnkRec68 D_09BE8DE8_game_task = {
    {
        { 12000.0f, 0.0f, 8000.0f, 500.0f, 0x1, 0x0 },
        { 8500.0f, 0.0f, 7000.0f, 500.0f, 0x1, 0x0 },
        { 10000.0f, 0.0f, 7000.0f, 500.0f, 0x1, 0x0 },
        { 8000.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
        { 8000.0f, 0.0f, 15000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec68 D_09BE8E50_game_task = {
    {
        { 12000.0f, 0.0f, 8000.0f, 500.0f, 0x1, 0x0 },
        { 8500.0f, 0.0f, 7000.0f, 500.0f, 0x1, 0x0 },
        { 10000.0f, 0.0f, 7000.0f, 500.0f, 0x1, 0x0 },
        { 8000.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
        { 8000.0f, 0.0f, 15000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE8EB8_game_task[2] = {
    { 0xC9, 0x5, &D_09BE8DE8_game_task, 9000.0f, 0.0f, 10000.0f, 0x0, 0x0 },
    { 0xCA, 0x5, &D_09BE8E50_game_task, 9000.0f, -30.0f, 10000.0f, 0x4000, 0x0 },
};

UnkRec14_A D_09BE8EE8_game_task[4] = {
    { 11000.0f, 0.0f, 4000.0f, 500.0f, 0x1, 0x0 },
    { 13000.0f, 0.0f, 5000.0f, 500.0f, 0x1, 0x0 },
    { 11000.0f, 0.0f, 7500.0f, 500.0f, 0x1, 0x0 },
    { 14000.0f, 0.0f, 11000.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BE8F38_game_task[4] = {
    { 11000.0f, 0.0f, 4000.0f, 500.0f, 0x1, 0x0 },
    { 13000.0f, 0.0f, 5000.0f, 500.0f, 0x1, 0x0 },
    { 11000.0f, 0.0f, 7500.0f, 500.0f, 0x1, 0x0 },
    { 14000.0f, 0.0f, 11000.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BE8F88_game_task[4] = {
    { 11000.0f, 0.0f, 4000.0f, 500.0f, 0x1, 0x0 },
    { 13000.0f, 0.0f, 5000.0f, 500.0f, 0x1, 0x0 },
    { 11000.0f, 0.0f, 7500.0f, 500.0f, 0x1, 0x0 },
    { 14000.0f, 0.0f, 11000.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BE8FD8_game_task[3] = {
    { 0xD9, 0x4, &D_09BE8EE8_game_task, 11000.0f, 0.0f, 9500.0f, 0x0, 0x0 },
    { 0xDE, 0x4, &D_09BE8F38_game_task, 14000.0f, 0.0f, 5000.0f, 0x4000, 0x0 },
    { 0xDF, 0x4, &D_09BE8F88_game_task, 9500.0f, 0.0f, 8000.0f, 0x8000, 0x0 },
};

UnkRec40_2 D_09BE9020_game_task = {
    {
        { 11000.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
        { 9500.0f, 0.0f, 11500.0f, 500.0f, 0x1, 0x0 },
        { 9000.0f, 0.0f, 9000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BE9060_game_task = {
    {
        { 11000.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
        { 9500.0f, 0.0f, 11500.0f, 500.0f, 0x1, 0x0 },
        { 9000.0f, 0.0f, 9000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE90A0_game_task[2] = {
    { 0xD4, 0x3, &D_09BE9020_game_task, 11000.0f, 0.0f, 4000.0f, 0x8000, 0x0 },
    { 0xDF, 0x3, &D_09BE9060_game_task, 9500.0f, 0.0f, 8000.0f, 0xC000, 0x0 },
};

UnkRec40_2 D_09BE90D0_game_task = {
    {
        { 14000.0f, 0.0f, 5000.0f, 500.0f, 0x1, 0x0 },
        { 7800.0f, 0.0f, 7800.0f, 500.0f, 0x1, 0x0 },
        { 11000.0f, 0.0f, 11000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BE9110_game_task = {
    {
        { 14000.0f, 0.0f, 5000.0f, 500.0f, 0x1, 0x0 },
        { 7800.0f, 0.0f, 7800.0f, 500.0f, 0x1, 0x0 },
        { 11000.0f, 0.0f, 11000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE9150_game_task[2] = {
    { 0xD4, 0x3, &D_09BE90D0_game_task, 11000.0f, 0.0f, 4000.0f, 0x0, 0x0 },
    { 0xDF, 0x3, &D_09BE9110_game_task, 9500.0f, 0.0f, 8000.0f, 0x4000, 0x0 },
};

UnkRec40_2 D_09BE9180_game_task = {
    {
        { 9500.0f, 0.0f, 8000.0f, 500.0f, 0x1, 0x0 },
        { 11800.0f, 0.0f, 10500.0f, 500.0f, 0x1, 0x0 },
        { 9000.0f, 0.0f, 12000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BE91C0_game_task = {
    {
        { 9500.0f, 0.0f, 8000.0f, 500.0f, 0x1, 0x0 },
        { 11800.0f, 0.0f, 10500.0f, 500.0f, 0x1, 0x0 },
        { 9000.0f, 0.0f, 12000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BE9200_game_task = {
    {
        { 9500.0f, 0.0f, 8000.0f, 500.0f, 0x1, 0x0 },
        { 11800.0f, 0.0f, 10500.0f, 500.0f, 0x1, 0x0 },
        { 9000.0f, 0.0f, 12000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE9240_game_task[3] = {
    { 0xD4, 0x3, &D_09BE9180_game_task, 11000.0f, 0.0f, 4000.0f, 0x0, 0x0 },
    { 0xD9, 0x3, &D_09BE91C0_game_task, 11000.0f, 0.0f, 9500.0f, 0x0, 0x0 },
    { 0xDE, 0x3, &D_09BE9200_game_task, 9500.0f, 0.0f, 8000.0f, 0x4000, 0x0 },
};

UnkRec14_A D_09BE9288_game_task[6] = {
    { 8000.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
    { 7000.0f, 0.0f, 11000.0f, 500.0f, 0x1, 0x0 },
    { 9500.0f, 0.0f, 12500.0f, 500.0f, 0x1, 0x0 },
    { 12500.0f, 0.0f, 12000.0f, 500.0f, 0x1, 0x0 },
    { 12500.0f, 0.0f, 9000.0f, 500.0f, 0x1, 0x0 },
    { 10000.0f, 0.0f, 10000.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BE9300_game_task[6] = {
    { 8000.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
    { 7000.0f, 0.0f, 11000.0f, 500.0f, 0x1, 0x0 },
    { 9500.0f, 0.0f, 12500.0f, 500.0f, 0x1, 0x0 },
    { 12500.0f, 0.0f, 12000.0f, 500.0f, 0x1, 0x0 },
    { 12500.0f, 0.0f, 9000.0f, 500.0f, 0x1, 0x0 },
    { 10000.0f, 0.0f, 10000.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BE9378_game_task[6] = {
    { 8000.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
    { 7000.0f, 0.0f, 11000.0f, 500.0f, 0x1, 0x0 },
    { 9500.0f, 0.0f, 12500.0f, 500.0f, 0x1, 0x0 },
    { 12500.0f, 0.0f, 12000.0f, 500.0f, 0x1, 0x0 },
    { 12500.0f, 0.0f, 9000.0f, 500.0f, 0x1, 0x0 },
    { 10000.0f, 0.0f, 10000.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BE93F0_game_task[3] = {
    { 0xE4, 0x6, &D_09BE9288_game_task, 8000.0f, 0.0f, 9500.0f, 0x0, 0x0 },
    { 0xE9, 0x6, &D_09BE9300_game_task, 11500.0f, 0.0f, 8000.0f, 0x4000, 0x0 },
    { 0xEA, 0x6, &D_09BE9378_game_task, 10000.0f, 0.0f, 12000.0f, 0x4000, 0x0 },
};

UnkRec14_A D_09BE9438_game_task[6] = {
    { 8000.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
    { 10000.0f, 0.0f, 12000.0f, 500.0f, 0x1, 0x0 },
    { 13000.0f, 0.0f, 11500.0f, 500.0f, 0x1, 0x0 },
    { 12000.0f, 0.0f, 9000.0f, 500.0f, 0x1, 0x0 },
    { 10000.0f, 0.0f, 10500.0f, 500.0f, 0x1, 0x0 },
    { 8000.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BE94B0_game_task[6] = {
    { 8000.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
    { 10000.0f, 0.0f, 12000.0f, 500.0f, 0x1, 0x0 },
    { 13000.0f, 0.0f, 11500.0f, 500.0f, 0x1, 0x0 },
    { 12000.0f, 0.0f, 9000.0f, 500.0f, 0x1, 0x0 },
    { 10000.0f, 0.0f, 10500.0f, 500.0f, 0x1, 0x0 },
    { 8000.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BE9528_game_task[6] = {
    { 8000.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
    { 10000.0f, 0.0f, 12000.0f, 500.0f, 0x1, 0x0 },
    { 13000.0f, 0.0f, 11500.0f, 500.0f, 0x1, 0x0 },
    { 12000.0f, 0.0f, 9000.0f, 500.0f, 0x1, 0x0 },
    { 10000.0f, 0.0f, 10500.0f, 500.0f, 0x1, 0x0 },
    { 8000.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BE95A0_game_task[3] = {
    { 0xE2, 0x6, &D_09BE9438_game_task, 8000.0f, 0.0f, 9500.0f, 0x8000, 0x0 },
    { 0xE7, 0x6, &D_09BE94B0_game_task, 10000.0f, 0.0f, 7500.0f, 0xC000, 0x0 },
    { 0xE9, 0x6, &D_09BE9528_game_task, 11500.0f, 0.0f, 8000.0f, 0xC000, 0x0 },
};

UnkRec68 D_09BE95E8_game_task = {
    {
        { 10000.0f, 0.0f, 7500.0f, 500.0f, 0x1, 0x0 },
        { 10000.0f, 0.0f, 9000.0f, 500.0f, 0x1, 0x0 },
        { 10000.0f, 0.0f, 10500.0f, 500.0f, 0x1, 0x0 },
        { 11000.0f, 0.0f, 8500.0f, 500.0f, 0x1, 0x0 },
        { 10000.0f, 0.0f, 7500.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec68 D_09BE9650_game_task = {
    {
        { 10000.0f, 0.0f, 7500.0f, 500.0f, 0x1, 0x0 },
        { 10000.0f, 0.0f, 9000.0f, 500.0f, 0x1, 0x0 },
        { 10000.0f, 0.0f, 10500.0f, 500.0f, 0x1, 0x0 },
        { 11000.0f, 0.0f, 8500.0f, 500.0f, 0x1, 0x0 },
        { 10000.0f, 0.0f, 7500.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE96B8_game_task[2] = {
    { 0xE4, 0x5, &D_09BE95E8_game_task, 8000.0f, 0.0f, 9500.0f, 0x0, 0x0 },
    { 0xE9, 0x5, &D_09BE9650_game_task, 11500.0f, 0.0f, 8000.0f, 0x4000, 0x0 },
};

UnkRec68 D_09BE96E8_game_task = {
    {
        { 11500.0f, 0.0f, 8000.0f, 500.0f, 0x1, 0x0 },
        { 12500.0f, 0.0f, 13000.0f, 500.0f, 0x1, 0x0 },
        { 10000.0f, 0.0f, 13000.0f, 500.0f, 0x1, 0x0 },
        { 8000.0f, 0.0f, 12500.0f, 500.0f, 0x1, 0x0 },
        { 11500.0f, 0.0f, 8000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec68 D_09BE9750_game_task = {
    {
        { 11500.0f, 0.0f, 8000.0f, 500.0f, 0x1, 0x0 },
        { 12500.0f, 0.0f, 13000.0f, 500.0f, 0x1, 0x0 },
        { 10000.0f, 0.0f, 13000.0f, 500.0f, 0x1, 0x0 },
        { 8000.0f, 0.0f, 12500.0f, 500.0f, 0x1, 0x0 },
        { 11500.0f, 0.0f, 8000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec68 D_09BE97B8_game_task = {
    {
        { 11500.0f, 0.0f, 8000.0f, 500.0f, 0x1, 0x0 },
        { 12500.0f, 0.0f, 13000.0f, 500.0f, 0x1, 0x0 },
        { 10000.0f, 0.0f, 13000.0f, 500.0f, 0x1, 0x0 },
        { 8000.0f, 0.0f, 12500.0f, 500.0f, 0x1, 0x0 },
        { 11500.0f, 0.0f, 8000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec68 D_09BE9820_game_task = {
    {
        { 11500.0f, 0.0f, 8000.0f, 500.0f, 0x1, 0x0 },
        { 12500.0f, 0.0f, 13000.0f, 500.0f, 0x1, 0x0 },
        { 10000.0f, 0.0f, 13000.0f, 500.0f, 0x1, 0x0 },
        { 8000.0f, 0.0f, 12500.0f, 500.0f, 0x1, 0x0 },
        { 11500.0f, 0.0f, 8000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE9888_game_task[4] = {
    { 0xE2, 0x5, &D_09BE96E8_game_task, 8000.0f, 0.0f, 9500.0f, 0x8000, 0x0 },
    { 0xE7, 0x5, &D_09BE9750_game_task, 10000.0f, 0.0f, 7500.0f, 0xC000, 0x0 },
    { 0xEA, 0x5, &D_09BE97B8_game_task, 10000.0f, 0.0f, 12000.0f, 0xC000, 0x0 },
    { 0xEB, 0x5, &D_09BE9820_game_task, 10000.0f, 0.0f, 7500.0f, 0xC000, 0x0 },
};

UnkRec40_2 D_09BE98E8_game_task = {
    {
        { 10000.0f, 0.0f, 12000.0f, 500.0f, 0x1, 0x0 },
        { 10000.0f, 0.0f, 8500.0f, 500.0f, 0x1, 0x0 },
        { 8500.0f, 0.0f, 10000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BE9928_game_task = {
    {
        { 10000.0f, 0.0f, 12000.0f, 500.0f, 0x1, 0x0 },
        { 10000.0f, 0.0f, 8500.0f, 500.0f, 0x1, 0x0 },
        { 8500.0f, 0.0f, 10000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BE9968_game_task = {
    {
        { 10000.0f, 0.0f, 12000.0f, 500.0f, 0x1, 0x0 },
        { 10000.0f, 0.0f, 8500.0f, 500.0f, 0x1, 0x0 },
        { 8500.0f, 0.0f, 10000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE99A8_game_task[3] = {
    { 0xE9, 0x3, &D_09BE98E8_game_task, 11500.0f, 0.0f, 8000.0f, 0x8000, 0x0 },
    { 0xEB, 0x3, &D_09BE9928_game_task, 10000.0f, 0.0f, 7500.0f, 0xC000, 0x0 },
    { 0xEC, 0x3, &D_09BE9968_game_task, 10000.0f, 0.0f, 9000.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BE99F0_game_task[4] = {
    { 10000.0f, 0.0f, 7500.0f, 500.0f, 0x1, 0x0 },
    { 11500.0f, 0.0f, 10000.0f, 500.0f, 0x1, 0x0 },
    { 10000.0f, 0.0f, 12000.0f, 500.0f, 0x1, 0x0 },
    { 11500.0f, 0.0f, 10000.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BE9A40_game_task[4] = {
    { 10000.0f, 0.0f, 7500.0f, 500.0f, 0x1, 0x0 },
    { 11500.0f, 0.0f, 10000.0f, 500.0f, 0x1, 0x0 },
    { 10000.0f, 0.0f, 12000.0f, 500.0f, 0x1, 0x0 },
    { 11500.0f, 0.0f, 10000.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BE9A90_game_task[2] = {
    { 0xE9, 0x4, &D_09BE99F0_game_task, 11500.0f, 0.0f, 8000.0f, 0x0, 0x0 },
    { 0xEA, 0x4, &D_09BE9A40_game_task, 10000.0f, 0.0f, 12000.0f, 0x0, 0x0 },
};

UnkRec40_2 D_09BE9AC0_game_task = {
    {
        { 10000.0f, 0.0f, 9000.0f, 500.0f, 0x1, 0x0 },
        { 11000.0f, 0.0f, 8500.0f, 500.0f, 0x1, 0x0 },
        { 8500.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE9B00_game_task[1] = {
    { 0xEA, 0x3, &D_09BE9AC0_game_task, 10000.0f, 0.0f, 12000.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BE9B18_game_task[6] = {
    { 8000.0f, -80.0f, 6000.0f, 500.0f, 0x1, 0x0 },
    { 5000.0f, -80.0f, 7000.0f, 500.0f, 0x1, 0x0 },
    { 6000.0f, -80.0f, 10000.0f, 500.0f, 0x1, 0x0 },
    { 8000.0f, -80.0f, 8000.0f, 500.0f, 0x1, 0x0 },
    { 10500.0f, -80.0f, 5500.0f, 500.0f, 0x1, 0x0 },
    { 8000.0f, -80.0f, 6000.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BE9B90_game_task[6] = {
    { 8000.0f, -80.0f, 6000.0f, 500.0f, 0x1, 0x0 },
    { 5000.0f, -80.0f, 7000.0f, 500.0f, 0x1, 0x0 },
    { 6000.0f, -80.0f, 10000.0f, 500.0f, 0x1, 0x0 },
    { 8000.0f, -80.0f, 8000.0f, 500.0f, 0x1, 0x0 },
    { 10500.0f, -80.0f, 5500.0f, 500.0f, 0x1, 0x0 },
    { 8000.0f, -80.0f, 6000.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BE9C08_game_task[2] = {
    { 0xF0, 0x6, &D_09BE9B18_game_task, 3000.0f, -120.0f, 8000.0f, 0x0, 0x0 },
    { 0xF5, 0x6, &D_09BE9B90_game_task, 11000.0f, 0.0f, 8500.0f, 0x4000, 0x0 },
};

UnkRec68 D_09BE9C38_game_task = {
    {
        { 3000.0f, -120.0f, 8000.0f, 500.0f, 0x1, 0x0 },
        { 5000.0f, -120.0f, 7500.0f, 500.0f, 0x1, 0x0 },
        { 8500.0f, -120.0f, 7500.0f, 500.0f, 0x1, 0x0 },
        { 8000.0f, -120.0f, 10000.0f, 500.0f, 0x1, 0x0 },
        { 5000.0f, -120.0f, 7000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec68 D_09BE9CA0_game_task = {
    {
        { 3000.0f, -120.0f, 8000.0f, 500.0f, 0x1, 0x0 },
        { 5000.0f, -120.0f, 7500.0f, 500.0f, 0x1, 0x0 },
        { 8500.0f, -120.0f, 7500.0f, 500.0f, 0x1, 0x0 },
        { 8000.0f, -120.0f, 10000.0f, 500.0f, 0x1, 0x0 },
        { 5000.0f, -120.0f, 7000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE9D08_game_task[2] = {
    { 0xEF, 0x5, &D_09BE9C38_game_task, 8000.0f, -80.0f, 6000.0f, 0x0, 0x0 },
    { 0xF6, 0x5, &D_09BE9CA0_game_task, 11000.0f, 0.0f, 13000.0f, 0x4000, 0x0 },
};

UnkRec68 D_09BE9D38_game_task = {
    {
        { 11000.0f, 0.0f, 8500.0f, 500.0f, 0x1, 0x0 },
        { 13000.0f, 100.0f, 7000.0f, 500.0f, 0x1, 0x0 },
        { 8500.0f, 0.0f, 7000.0f, 500.0f, 0x1, 0x0 },
        { 9000.0f, 0.0f, 11500.0f, 500.0f, 0x1, 0x0 },
        { 11000.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec68 D_09BE9DA0_game_task = {
    {
        { 11000.0f, 0.0f, 8500.0f, 500.0f, 0x1, 0x0 },
        { 13000.0f, 100.0f, 7000.0f, 500.0f, 0x1, 0x0 },
        { 8500.0f, 0.0f, 7000.0f, 500.0f, 0x1, 0x0 },
        { 9000.0f, 0.0f, 11500.0f, 500.0f, 0x1, 0x0 },
        { 11000.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BE9E08_game_task[2] = {
    { 0xEF, 0x5, &D_09BE9D38_game_task, 8000.0f, -80.0f, 6000.0f, 0x0, 0x0 },
    { 0xF6, 0x5, &D_09BE9DA0_game_task, 11000.0f, 0.0f, 13000.0f, 0x4000, 0x0 },
};

UnkRec14_A D_09BE9E38_game_task[4] = {
    { 11000.0f, 0.0f, 13000.0f, 500.0f, 0x1, 0x0 },
    { 14000.0f, 0.0f, 11500.0f, 500.0f, 0x1, 0x0 },
    { 14500.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
    { 9000.0f, 0.0f, 7500.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BE9E88_game_task[4] = {
    { 11000.0f, 0.0f, 13000.0f, 500.0f, 0x1, 0x0 },
    { 14000.0f, 0.0f, 11500.0f, 500.0f, 0x1, 0x0 },
    { 14500.0f, 0.0f, 9500.0f, 500.0f, 0x1, 0x0 },
    { 9000.0f, 0.0f, 7500.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BE9ED8_game_task[2] = {
    { 0xF0, 0x4, &D_09BE9E38_game_task, 3000.0f, -120.0f, 8000.0f, 0x0, 0x0 },
    { 0xF5, 0x4, &D_09BE9E88_game_task, 11000.0f, 0.0f, 8500.0f, 0x4000, 0x0 },
};

UnkRec8_A D_09BE9F08_game_task[46] = {
    { 0x6F, 0x2, &D_09BE7C78_game_task },
    { 0x70, 0x1, &D_09BE7CF8_game_task },
    { 0x71, 0x3, &D_09BE7A10_game_task },
    { 0x72, 0x1, &D_09BE7AC0_game_task },
    { 0x74, 0x2, &D_09BE7BA8_game_task },
    { 0x78, 0x1, &D_09BE7918_game_task },
    { 0x95, 0x1, &D_09BE7D38_game_task },
    { 0x91, 0x3, &D_09BE7E10_game_task },
    { 0x92, 0x2, &D_09BE7F28_game_task },
    { 0x8D, 0x1, &D_09BE7FA8_game_task },
    { 0x8F, 0x2, &D_09BE8040_game_task },
    { 0x8E, 0x1, &D_09BE80C0_game_task },
    { 0x96, 0x1, &D_09BE8118_game_task },
    { 0x99, 0x1, &D_09BE8170_game_task },
    { 0x9A, 0x2, &D_09BE8208_game_task },
    { 0x9B, 0x2, &D_09BE82D8_game_task },
    { 0x9D, 0x2, &D_09BE83A8_game_task },
    { 0x9E, 0x2, &D_09BE8458_game_task },
    { 0x9F, 0x3, &D_09BE8548_game_task },
    { 0xA0, 0x4, &D_09BE8690_game_task },
    { 0xA2, 0x1, &D_09BE8740_game_task },
    { 0xA3, 0x2, &D_09BE87E8_game_task },
    { 0xA6, 0x1, &D_09BE8868_game_task },
    { 0xA7, 0x2, &D_09BE8960_game_task },
    { 0xA8, 0x2, &D_09BE8A30_game_task },
    { 0xC9, 0x3, &D_09BE8B50_game_task },
    { 0xCA, 0x2, &D_09BE8C38_game_task },
    { 0xCB, 0x2, &D_09BE8D08_game_task },
    { 0xD2, 0x2, &D_09BE8DB8_game_task },
    { 0xD3, 0x2, &D_09BE8EB8_game_task },
    { 0xD4, 0x3, &D_09BE8FD8_game_task },
    { 0xD9, 0x2, &D_09BE90A0_game_task },
    { 0xDE, 0x2, &D_09BE9150_game_task },
    { 0xDF, 0x3, &D_09BE9240_game_task },
    { 0xE2, 0x3, &D_09BE93F0_game_task },
    { 0xE4, 0x3, &D_09BE95A0_game_task },
    { 0xE7, 0x2, &D_09BE96B8_game_task },
    { 0xE9, 0x4, &D_09BE9888_game_task },
    { 0xEA, 0x3, &D_09BE99A8_game_task },
    { 0xEB, 0x2, &D_09BE9A90_game_task },
    { 0xEC, 0x1, &D_09BE9B00_game_task },
    { 0xEF, 0x2, &D_09BE9C08_game_task },
    { 0xF0, 0x2, &D_09BE9D08_game_task },
    { 0xF5, 0x2, &D_09BE9E08_game_task },
    { 0xF6, 0x2, &D_09BE9ED8_game_task },
    { -1, 0x0, 0 },
};

void *D_09BEA078_game_task[8] = {
    &D_09BC93F0_game_task, &D_09BE76C8_game_task, &D_09BCA960_game_task, &D_09BE7888_game_task,
    &D_09BE78A8_game_task, &D_09BE78C8_game_task, &D_09BE9F08_game_task, 0,
};

UnkRec8 D_09BEA098_game_task = {
    {
        { -1, 0x708 },
    },
    0x00000000,
};

UnkRecA8 D_09BEA0A0_game_task = {
    {
        { 0x43, 0x1518 },
        { 0x44, 0x2328 },
        { 0x45, 0x1C20 },
        { 0x47, 0x1C20 },
        { 0x48, 0x1C20 },
        { 0x49, 0x1518 },
        { 0x4B, 0xE10 },
        { 0x457, 0xE10 },
        { 0x71, 0x2328 },
        { 0x72, 0x2328 },
        { 0x8C, 0x1518 },
        { 0x8D, 0x1518 },
        { 0x8E, 0x2328 },
        { 0x8F, 0x1518 },
        { 0x91, 0x1518 },
        { 0x94, 0x2328 },
        { 0x95, 0x1518 },
        { 0x96, 0x2328 },
        { 0xA6, 0x3840 },
        { 0xA7, 0xE10 },
        { 0xC9, 0x2A30 },
        { 0xCA, 0x1518 },
        { 0xCB, 0xE10 },
        { 0xD2, 0x2328 },
        { 0xD3, 0x1518 },
        { 0xD4, 0x2A30 },
        { 0x4C1, 0xE10 },
        { 0xDE, 0x2A30 },
        { 0xDF, 0x1C20 },
        { 0xE2, 0x1518 },
        { 0xE4, 0x2328 },
        { 0xE7, 0x1518 },
        { 0xE9, 0x1C20 },
        { 0xEA, 0x1518 },
        { 0xEB, 0x2328 },
        { 0xEC, 0x2328 },
        { 0xEF, 0x2A30 },
        { 0xF0, 0x1518 },
        { 0xF5, 0x2A30 },
        { 0xF6, 0x1C20 },
        { -1, 0x1518 },
    },
    0x00000000,
};

u32 D_09BEA148_game_task[136] = {
    0x00830035, 0x80018304, 0x01800800, 0x01008206,
    0x82050280, 0x03800200, 0x0B008201, 0x82050480,
    0x05800D00, 0x0E008209, 0x82020680, 0x07800F00,
    0x10008203, 0x82010880, 0xFF801300, 0x00800283,
    0x05018008, 0x80010082, 0x00820402, 0x01038002,
    0x80120082, 0x00820504, 0x0905800D, 0x800E0082,
    0x00820206, 0x0507800F, 0x80100082, 0x00820108,
    0x83FF8013, 0x08008003, 0x82010180, 0x02800900,
    0x12008203, 0x82050380, 0x04800D00, 0x0E008210,
    0x82010580, 0x06800F00, 0x10008202, 0x82020780,
    0x08800A00, 0x13008202, 0x0483FF80, 0x80080080,
    0x00820101, 0x03028009, 0x80120082, 0x00820503,
    0x1004800D, 0x800E0082, 0x00820105, 0x0206800F,
    0x80100082, 0x00820207, 0x0208800A, 0x80130082,
    0x800583FF, 0x01800600, 0x09008201, 0x82050280,
    0x03801200, 0x0D008200, 0x82160480, 0x05800E00,
    0x0A008202, 0x82020680, 0xFF801400, 0x0135FF83,
    0x83040083, 0x08008001, 0x82060180, 0x02800100,
    0x02008205, 0x82010380, 0x04800B00, 0x0D008205,
    0x82080580, 0x06800E00, 0x0F008202, 0x82030780,
    0x08801000, 0x13008202, 0x0283FF80, 0x80080080,
    0x00820501, 0x04028001, 0x80020082, 0x00820103,
    0x05048012, 0x800D0082, 0x00820805, 0x0206800E,
    0x800F0082, 0x00820507, 0x02088010, 0x80130082,
    0x800383FF, 0x01800800, 0x09008201, 0x82030280,
    0x03801200, 0x0D008205, 0x82100480, 0x05800E00,
    0x0F008201, 0x82020680, 0x07801000, 0x0A008202,
    0x82020880, 0xFF801300, 0x00800483, 0x02018008,
    0x80090082, 0x00820502, 0x03038012, 0x800D0082,
    0x00821204, 0x0005800E, 0x80110082, 0x00820006,
    0x0207800B, 0x800A0082, 0x00820208, 0x83FF8014,
    0x06008005, 0x82010180, 0x02800900, 0x12008205,
    0x82000380, 0x04800D00, 0x0E008216, 0x82020580,
    0x06800A00, 0x14008202, 0xFF83FF80, 0x01FF0235,
};

u32 D_09BEA368_game_task[136] = {
    0x00830035, 0x80018304, 0x01800800, 0x01008203,
    0x82080280, 0x03800200, 0x0B008201, 0x82050480,
    0x05800D00, 0x0E008208, 0x82050680, 0x07800F00,
    0x19008202, 0x82000880, 0xFF801300, 0x00800283,
    0x05018008, 0x80010082, 0x00820402, 0x01038002,
    0x80120082, 0x00820504, 0x0805800D, 0x800E0082,
    0x00820506, 0x04078017, 0x80190082, 0x00820008,
    0x83FF8013, 0x08008003, 0x82010180, 0x02800900,
    0x12008203, 0x82050380, 0x04800D00, 0x0E00820F,
    0x82050580, 0x06801700, 0x19008202, 0x82010780,
    0x08800A00, 0x13008200, 0x0483FF80, 0x80080080,
    0x00820101, 0x03028009, 0x80120082, 0x00820503,
    0x0F04800D, 0x800E0082, 0x00820505, 0x02068017,
    0x80190082, 0x00820107, 0x0008800A, 0x80130082,
    0x800583FF, 0x01800600, 0x09008201, 0x82050280,
    0x03801200, 0x0D008200, 0x82160480, 0x05800E00,
    0x0A008202, 0x82020680, 0xFF801400, 0x0135FF83,
    0x83040083, 0x08008001, 0x82060180, 0x02800100,
    0x02008205, 0x82010380, 0x04800B00, 0x0D008205,
    0x82080580, 0x06800E00, 0x0F008202, 0x82030780,
    0x08801900, 0x13008202, 0x0283FF80, 0x80080080,
    0x00820501, 0x04028001, 0x80020082, 0x00820103,
    0x05048012, 0x800D0082, 0x00820805, 0x0206800E,
    0x800F0082, 0x00820507, 0x02088019, 0x80130082,
    0x800383FF, 0x01800800, 0x09008201, 0x82030280,
    0x03801200, 0x0D008205, 0x820F0480, 0x05800E00,
    0x0F008201, 0x82050680, 0x07801900, 0x0A008201,
    0x82010880, 0xFF801300, 0x00800483, 0x02018008,
    0x80090082, 0x00820502, 0x03038012, 0x800D0082,
    0x00820F04, 0x0505800E, 0x80190082, 0x00820006,
    0x0107800B, 0x800A0082, 0x00820108, 0x83FF8014,
    0x06008005, 0x82010180, 0x02800900, 0x12008205,
    0x82000380, 0x04800D00, 0x0E008216, 0x82020580,
    0x06800A00, 0x14008202, 0xFF83FF80, 0x01FF0235,
};

u32 D_09BEA588_game_task[148] = {
    0x00830035, 0x80018304, 0x01800900, 0x01008205,
    0x82020280, 0x03800200, 0x18008204, 0x82010480,
    0x05800B00, 0x0D008205, 0x82090680, 0x07800E00,
    0x0F008202, 0x82030880, 0x09801000, 0x13008201,
    0x0283FF80, 0x80090080, 0x00820401, 0x02028001,
    0x80020082, 0x00820403, 0x01048018, 0x80120082,
    0x00820505, 0x0906800D, 0x800E0082, 0x00820307,
    0x03088017, 0x80100082, 0x00820109, 0x83FF8013,
    0x0A008003, 0x82010180, 0x02800900, 0x12008203,
    0x82050380, 0x04800D00, 0x0E00820A, 0x82050580,
    0x06801700, 0x10008202, 0x82010780, 0x08800A00,
    0x13008201, 0x82020980, 0x0A800200, 0x18008202,
    0x0483FF80, 0x80080080, 0x00820101, 0x03028009,
    0x80120082, 0x00820503, 0x0E04800D, 0x800E0082,
    0x00820505, 0x02068017, 0x80100082, 0x00820107,
    0x0108800A, 0x80130082, 0x800583FF, 0x01800600,
    0x09008201, 0x82050280, 0x03801200, 0x0D008200,
    0x82160480, 0x05800E00, 0x0A008202, 0x82020680,
    0xFF801400, 0x0135FF83, 0x83040083, 0x09008001,
    0x82050180, 0x02800100, 0x02008204, 0x82020380,
    0x04801800, 0x0B008201, 0x82050580, 0x06800D00,
    0x0E008208, 0x82020780, 0x08800F00, 0x10008203,
    0x82020980, 0xFF801300, 0x00800283, 0x04018009,
    0x80010082, 0x00820302, 0x02038002, 0x80180082,
    0x00820104, 0x05058012, 0x800D0082, 0x00820806,
    0x0207800E, 0x80170082, 0x00820508, 0x02098010,
    0x80130082, 0x800383FF, 0x01800A00, 0x09008201,
    0x82030280, 0x03801200, 0x0D008205, 0x820A0480,
    0x05800E00, 0x17008205, 0x82020680, 0x07801000,
    0x0A008201, 0x82010880, 0x09801300, 0x02008202,
    0x82020A80, 0xFF801800, 0x00800483, 0x02018008,
    0x80090082, 0x00820502, 0x03038012, 0x800D0082,
    0x00820E04, 0x0505800E, 0x80170082, 0x00820006,
    0x0107800B, 0x800A0082, 0x00820208, 0x83FF8014,
    0x06008005, 0x82010180, 0x02800900, 0x12008205,
    0x82000380, 0x04800D00, 0x0E008216, 0x82020580,
    0x06800A00, 0x14008202, 0xFF83FF80, 0x01FF0235,
};

u32 D_09BEA7D8_game_task[136] = {
    0x00830035, 0x80018304, 0x01800800, 0x01008202,
    0x82020280, 0x03800200, 0x0B008200, 0x82040480,
    0x05800D00, 0x0E008202, 0x820A0680, 0x07801700,
    0x1000820A, 0x82020880, 0xFF801300, 0x00800283,
    0x02018008, 0x80010082, 0x00820202, 0x00038002,
    0x80120082, 0x00820404, 0x0205800D, 0x800E0082,
    0x00820A06, 0x0A078017, 0x80100082, 0x00820208,
    0x83FF8013, 0x08008003, 0x82010180, 0x02800900,
    0x12008202, 0x82040380, 0x04800D00, 0x0E008201,
    0x820A0580, 0x06801700, 0x1000820A, 0x82020780,
    0x08800A00, 0x13008202, 0x0483FF80, 0x80080080,
    0x00820201, 0x05028009, 0x80120082, 0x00820303,
    0x1204800D, 0x800E0082, 0x00820005, 0x00068011,
    0x800B0082, 0x00820207, 0x0208800A, 0x80140082,
    0x800583FF, 0x01800600, 0x09008201, 0x82050280,
    0x03801200, 0x0D008200, 0x82160480, 0x05800E00,
    0x0A008202, 0x82020680, 0xFF801400, 0x0135FF83,
    0x83040083, 0x08008001, 0x82060180, 0x02800100,
    0x02008205, 0x82010380, 0x04800B00, 0x0D008205,
    0x82080580, 0x06800E00, 0x0F008202, 0x82030780,
    0x08801000, 0x13008202, 0x0283FF80, 0x80080080,
    0x00820501, 0x04028001, 0x80020082, 0x00820103,
    0x05048012, 0x800D0082, 0x00820805, 0x0206800E,
    0x800F0082, 0x00820507, 0x02088010, 0x80130082,
    0x800383FF, 0x01800800, 0x09008201, 0x82030280,
    0x03801200, 0x0D008205, 0x82100480, 0x05800E00,
    0x0F008201, 0x82020680, 0x07801000, 0x0A008202,
    0x82020880, 0xFF801300, 0x00800483, 0x02018008,
    0x80090082, 0x00820502, 0x03038012, 0x800D0082,
    0x00821204, 0x0005800E, 0x80110082, 0x00820006,
    0x0207800B, 0x800A0082, 0x00820208, 0x83FF8014,
    0x06008005, 0x82010180, 0x02800900, 0x12008205,
    0x82000380, 0x04800D00, 0x0E008216, 0x82020580,
    0x06800A00, 0x14008202, 0xFF83FF80, 0x01FF0235,
};

u32 D_09BEA9F8_game_task[6] = {
    0x14011613, 0x01051400, 0x02140000, 0x00010105,
    0x00000305, 0x000002FF,
};

u32 D_09BEAA10_game_task[10] = {
    0x14011613, 0x01051E00, 0x02140000, 0x00010105,
    0x80020080, 0x03051A01, 0x02800001, 0x02030506,
    0xFFFF8000, 0x00000002,
};

u32 D_09BEAA38_game_task[6] = {
    0x14011613, 0x01051400, 0x02140000, 0x00020105,
    0x00000305, 0x000002FF,
};

u32 D_09BEAA50_game_task[10] = {
    0x14011613, 0x01051E00, 0x02140000, 0x00020105,
    0x80020080, 0x03051A01, 0x02800001, 0x02030506,
    0xFFFF8000, 0x00000002,
};

u32 D_09BEAA78_game_task[14] = {
    0x14011613, 0x01051E00, 0x02140008, 0x80020080,
    0x01051001, 0x02800006, 0x0A010510, 0x80FF8000,
    0x01800200, 0x0D030510, 0x10028000, 0x000F0305,
    0x02FFFF80, 0x00000000,
};

u32 D_09BEAAB0_game_task[14] = {
    0x14011613, 0x01051E00, 0x02140009, 0x80020080,
    0x01051001, 0x02800007, 0x0B010510, 0x80FF8000,
    0x01800200, 0x0E030510, 0x10028000, 0x00100305,
    0x02FFFF80, 0x00000000,
};

u32 D_09BEAAE8_game_task[14] = {
    0x14011613, 0x01052800, 0x02140000, 0x80020080,
    0x01051001, 0x02800006, 0x0A010510, 0x80FF8000,
    0x01800200, 0x0D030510, 0x10028000, 0x000F0305,
    0x02FFFF80, 0x00000000,
};

u32 D_09BEAB20_game_task[14] = {
    0x14011613, 0x01052800, 0x02140000, 0x80020080,
    0x01051001, 0x02800007, 0x0B010510, 0x80FF8000,
    0x01800200, 0x0E030510, 0x10028000, 0x00100305,
    0x02FFFF80, 0x00000000,
};

u32 D_09BEAB58_game_task[6] = {
    0x01007913, 0x01017901, 0x05027984, 0x79000703,
    0x0002FF03, 0x00000000,
};

u32 D_09BEAB70_game_task[12] = {
    0x00000606, 0x00800116, 0x10018002, 0x00100105,
    0x05100280, 0x80001101, 0x020080FF, 0x05100180,
    0x80001001, 0x01051002, 0xFF800011, 0x000002FF,
};

u32 D_09BEABA0_game_task[10] = {
    0x01007913, 0x01017901, 0x05027984, 0x79000002,
    0x01007903, 0x01017901, 0x00010205, 0x00020205,
    0x00120305, 0x02FF0379,
};

u32 D_09BEABC8_game_task[6] = {
    0x01007913, 0x01017901, 0x00080305, 0x79840279,
    0x0002FF03, 0x00000000,
};

u32 D_09BEABE0_game_task[8] = {
    0x7B011613, 0x80030080, 0x03050401, 0x02800004,
    0x19030504, 0x18038000, 0xFFFF8084, 0x00000002,
};

u32 D_09BEAC00_game_task[42] = {
    0x14011613, 0x00808700, 0x16018003, 0x00230305,
    0x05050280, 0x80000200, 0x01050503, 0xFF800000,
    0x00140114, 0x0000782D, 0x03008080, 0x05080180,
    0x80000901, 0x01051602, 0x01050009, 0x00800007,
    0x10018002, 0x000E0305, 0x05100280, 0x80001003,
    0x020380FF, 0x00000105, 0x0178FF80, 0x80030080,
    0x01050801, 0x02800008, 0x08010516, 0x06010500,
    0x02008000, 0x05100180, 0x80000D03, 0x03051002,
    0xFF80000F, 0x05020380, 0x80000001, 0x140278FF,
    0x00010501, 0x02010500, 0x00030500, 0x14021400,
    0x0002FF02, 0x00000000,
};

u32 D_09BEACA8_game_task[14] = {
    0x14011613, 0x00801E00, 0x18018002, 0x00000105,
    0x84080280, 0x0214FF80, 0x80030080, 0x03051A01,
    0x0280000A, 0x0B030504, 0x02038000, 0x000C0305,
    0x02FFFF80, 0x00000000,
};

u32 D_09BEACE0_game_task[6] = {
    0x14011613, 0x01051E00, 0x02140000, 0x00030305,
    0x000002FF, 0x00000000,
};

u32 D_09BEACF8_game_task[10] = {
    0x01007913, 0x01017901, 0x05027984, 0x79000002,
    0x01007903, 0x01017901, 0x00010205, 0x00020205,
    0x00140305, 0x02FF0379,
};

u32 D_09BEAD20_game_task[10] = {
    0x01007913, 0x01017901, 0x05027984, 0x79000002,
    0x01007903, 0x01017901, 0x00010205, 0x00020205,
    0x00150305, 0x02FF0379,
};

u32 D_09BEAD48_game_task[2] = {
    0x00050116, 0x02FF0002,
};

u32 D_09BEAD50_game_task[6] = {
    0x14011613, 0x01051E00, 0x02140000, 0x00020105,
    0x000002FF, 0x00000000,
};

u32 D_09BEAD68_game_task[4] = {
    0x05011613, 0x05000301, 0xFF000501, 0x00000002,
};

u32 D_09BEAD78_game_task[8] = {
    0x7B011613, 0x80020080, 0x03051001, 0x02800004,
    0x19030510, 0xFFFF8000, 0x00000002, 0x00000000,
};

u32 D_09BEAD98_game_task[18] = {
    0x5A011613, 0x00800100, 0x1A018003, 0x001C0305,
    0x05040280, 0x80001D03, 0x03050203, 0xFF80001E,
    0x0014015A, 0x0001051E, 0x70021400, 0x01700100,
    0x1F030556, 0x05027000, 0x70000303, 0xFF025A03,
    0x00000002, 0x00000000,
};

u32 D_09BEADE0_game_task[6] = {
    0x14011613, 0x01051E00, 0x02140000, 0x00010105,
    0x00060305, 0x000002FF,
};

u32 D_09BEADF8_game_task[6] = {
    0x14011613, 0x01051E00, 0x02140000, 0x001F0305,
    0x000002FF, 0x00000000,
};

u32 D_09BEAE10_game_task[6] = {
    0x14011613, 0x01051E00, 0x02140000, 0x00020105,
    0x00060305, 0x000002FF,
};

void *D_09BEAE28_game_task[28] = {
    0, &D_09BEA9F8_game_task, &D_09BEAA10_game_task, &D_09BEAA38_game_task,
    &D_09BEAA50_game_task, &D_09BEAA78_game_task, &D_09BEAAB0_game_task, &D_09BEAAE8_game_task,
    &D_09BEAB20_game_task, &D_09BEAB58_game_task, &D_09BEAB70_game_task, &D_09BEABA0_game_task,
    &D_09BEABC8_game_task, &D_09BEABE0_game_task, &D_09BEAC00_game_task, &D_09BEACA8_game_task,
    &D_09BEACE0_game_task, &D_09BEACF8_game_task, &D_09BEAD20_game_task, &D_09BEAD48_game_task,
    &D_09BEAD50_game_task, &D_09BEAD68_game_task, &D_09BEAD78_game_task, &D_09BEAD98_game_task,
    &D_09BEADE0_game_task, &D_09BEADF8_game_task, &D_09BEAE10_game_task, 0,
};

u32 D_09BEAE98_game_task[30] = {
    0x0B01001B, 0x00290100, 0x1D01040C, 0x011D0200,
    0x1D028101, 0x03810201, 0x002B031D, 0x00FF0104,
    0x0229022B, 0x040C010B, 0x02001D01, 0x8101011D,
    0x02011D02, 0x031D0381, 0x0104002B, 0x022B00FF,
    0x021B020B, 0x000B007C, 0x0B010700, 0x0B020701,
    0x7C00FF02, 0x0C002A01, 0x04810104, 0x0104002B,
    0x022B00FF, 0x027C022A, 0x0700000B, 0x07010B01,
    0xFF020B02, 0x00000000,
};

u32 D_09BEAF10_game_task[24] = {
    0x150E0015, 0x815A0001, 0x00011516, 0x1513816F,
    0x81700001, 0x00011514, 0x15098171, 0x81720001,
    0x0001150A, 0x150F8174, 0x81780001, 0x00011508,
    0x150B818D, 0x818E0001, 0x0001150C, 0x150D818F,
    0x81910001, 0x0001150E, 0x15128192, 0x81950001,
    0x00011510, 0x15118196, 0x15001602, 0x0000FF03,
};

u32 D_09BEAF70_game_task[6] = {
    0x54520002, 0x54030700, 0x54001601, 0x16010202,
    0xFF020200, 0x00000000,
};

u32 D_09BEAF88_game_task[10] = {
    0x81007D13, 0x70017D15, 0x01700100, 0x70058156,
    0x81004302, 0x81014306, 0x70024301, 0xFF027D03,
    0x00000000, 0x00000000,
};

u32 D_09BEAFB0_game_task[2] = {
    0x01060592, 0x0000FF00,
};

u32 D_09BEAFB8_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BEAFC0_game_task[46] = {
    0x150D0015, 0x166F0001, 0x00011505, 0x15031670,
    0x16710001, 0x00011505, 0x15031672, 0x0B740001,
    0x00280100, 0x01FF040D, 0x020B0228, 0x01010079,
    0x05010179, 0x79000803, 0x03798402, 0x00010206,
    0x00000105, 0x00010105, 0x000D0005, 0x0001151E,
    0x15031678, 0x168D0001, 0x00011507, 0x1508168E,
    0x168F0001, 0x0001150A, 0x150D1691, 0x16920001,
    0x00011509, 0x01000B95, 0x040D0028, 0x022801FF,
    0x0079020B, 0x01790101, 0x08030501, 0x84027900,
    0x02060379, 0x01050001, 0x01050000, 0x00050001,
    0x151E000D, 0x16960001, 0x16021509, 0xFF031500,
    0x00000001, 0x00000000,
};

u32 D_09BEB078_game_task[24] = {
    0x15060015, 0x166F0001, 0x0001150F, 0x15031670,
    0x4F710001, 0x01000B00, 0x0D1E0028, 0x2801FF04,
    0x79020B02, 0x79010100, 0x03050101, 0x02790008,
    0x06037984, 0x05060102, 0x05000001, 0x05000101,
    0x1E001700, 0x72000115, 0x01150316, 0x0E167400,
    0x78000115, 0x02150316, 0x03150016, 0x000001FF,
};

u32 D_09BEB0D8_game_task[26] = {
    0x00150116, 0x0001150D, 0x150F166F, 0x16700001,
    0x00011503, 0x02008071, 0x16100180, 0x10028004,
    0xFF800516, 0x72000115, 0x01150316, 0x0E167400,
    0x78000115, 0x01150316, 0x07168D00, 0x8E000115,
    0x01150816, 0x0A168F00, 0x91000115, 0x01150B16,
    0x0C169200, 0x95000115, 0x01150916, 0x09169600,
    0x040D0215, 0x01FF0315,
};

u32 D_09BEB140_game_task[2] = {
    0xFF001613, 0x00000001,
};

u32 D_09BEB148_game_task[4] = {
    0x08820116, 0xFF031601, 0x00000001, 0x00000000,
};

u32 D_09BEB158_game_task[20] = {
    0x003D0116, 0x00807800, 0x16018002, 0x16010982,
    0x0A028004, 0x16020982, 0x3DFF8005, 0x03008001,
    0x820E0180, 0x04160109, 0x820E0280, 0x05160209,
    0x77040380, 0x03098200, 0x01770616, 0x16020982,
    0x80027705, 0xFF023DFF, 0x00000001, 0x00000000,
};

u32 D_09BEB1A8_game_task[4] = {
    0x0A820116, 0xFF031601, 0x00000001, 0x00000000,
};

u32 D_09BEB1B8_game_task[4] = {
    0x0B820116, 0xFF071601, 0x00000001, 0x00000000,
};

u32 D_09BEB1C8_game_task[4] = {
    0x0C820116, 0xFF081601, 0x00000001, 0x00000000,
};

u32 D_09BEB1D8_game_task[4] = {
    0x0D820116, 0xFF0A1602, 0x00000001, 0x00000000,
};

u32 D_09BEB1E8_game_task[20] = {
    0x00760116, 0x00017602, 0x80020080, 0x0E821601,
    0x800B1601, 0x0E820A02, 0x80071602, 0x010176FF,
    0x80020080, 0x0E821601, 0x800B1601, 0x0E820A02,
    0x80071602, 0x800276FF, 0x01800200, 0x010E8216,
    0x02800B16, 0x020E820A, 0xFF800716, 0x01FF0376,
};

u32 D_09BEB238_game_task[4] = {
    0x0F820116, 0xFF0E1601, 0x00000001, 0x00000000,
};

u32 D_09BEB248_game_task[4] = {
    0x10820116, 0xFF091601, 0x00000001, 0x00000000,
};

u32 D_09BEB258_game_task[4] = {
    0x11820116, 0xFF091601, 0x00000001, 0x00000000,
};

u32 D_09BEB268_game_task[4] = {
    0x12820116, 0xFF0C1601, 0x00000001, 0x00000000,
};

u32 D_09BEB278_game_task[4] = {
    0x13820116, 0xFF0F1601, 0x00000001, 0x00000000,
};

u32 D_09BEB288_game_task[4] = {
    0x13820116, 0xFF031601, 0x00000001, 0x00000000,
};

u32 D_09BEB298_game_task[4] = {
    0x010F0116, 0x01001603, 0x000001FF, 0x00000000,
};

u32 D_09BEB2A8_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BEB2B8_game_task[6] = {
    0x02008010, 0x05140180, 0x80000300, 0x00050C02,
    0xFF800004, 0x0000FFFF,
};

u32 D_09BEB2D0_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BEB2D8_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BEB2E0_game_task[2] = {
    0x00000504, 0x00000000,
};

u32 D_09BEB2E8_game_task[2] = {
    0x00000102, 0x00000000,
};

u32 D_09BEB2F0_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BEB2F8_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BEB300_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BEB308_game_task[2] = {
    0x00000301, 0x00000000,
};

u32 D_09BEB310_game_task[2] = {
    0x00000301, 0x00000000,
};

u32 D_09BEB318_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BEB320_game_task[2] = {
    0x00000002, 0x00000000,
};

u32 D_09BEB328_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BEB330_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BEB338_game_task[2] = {
    0x00000401, 0x00000000,
};

u32 D_09BEB340_game_task[2] = {
    0x00000302, 0x00000000,
};

u32 D_09BEB348_game_task[2] = {
    0x00000002, 0x00000000,
};

u32 D_09BEB350_game_task[2] = {
    0x00000302, 0x00000000,
};

u32 D_09BEB358_game_task[2] = {
    0x00000302, 0x00000000,
};

u32 D_09BEB360_game_task[2] = {
    0x00000302, 0x00000000,
};

u32 D_09BEB368_game_task[2] = {
    0x00000001, 0x00000000,
};

u32 D_09BEB370_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BEB378_game_task[6] = {
    0x80011611, 0x01800200, 0x05000518, 0x08028000,
    0x00030005, 0xFDFFFF80,
};

u32 D_09BEB390_game_task[10] = {
    0x00003412, 0x09000508, 0x34023400, 0x05090000,
    0x34000900, 0x05011602, 0x05000301, 0xFF000501,
    0x000000FC, 0x00000000,
};

u32 D_09BEB3B8_game_task[18] = {
    0x01010079, 0x05010179, 0x79000803, 0x03798402,
    0x80020080, 0x00051401, 0x02800003, 0x0400050C,
    0x80FF8000, 0x01800300, 0x0106060A, 0x0A028000,
    0x00020606, 0x060C0380, 0x80000306, 0x000105FF,
    0x01010500, 0x0003FF00,
};

u32 D_09BEB400_game_task[6] = {
    0x01010079, 0x05010179, 0x79000803, 0x03798402,
    0x000003FF, 0x00000000,
};

u32 D_09BEB418_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0x71003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0x71003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEB458_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0x72003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0x72003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEB498_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0x74003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0x74003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEB4D8_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0x78003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0x78003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEB518_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0x8F003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0x8F003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEB558_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0x96003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0x96003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEB598_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0x91003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0x91003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEB5D8_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0x8E003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0x8E003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEB618_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0x92003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0x92003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEB658_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0x8D003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0x8D003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEB698_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0x95003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0x95003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEB6D8_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0x6F003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0x6F003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEB718_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0x70003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0x70003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEB758_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BEB768_game_task[2] = {
    0x00FBFF19, 0x00000000,
};

u32 D_09BEB770_game_task[4] = {
    0x00010205, 0x00020205, 0x000004FF, 0x00000000,
};

u32 D_09BEB780_game_task[4] = {
    0x00010205, 0x000A0205, 0x000004FF, 0x00000000,
};

u32 D_09BEB790_game_task[12] = {
    0x00000206, 0x01010079, 0x84010179, 0x02050279,
    0x03790000, 0x01010079, 0x05010179, 0x05000102,
    0x05000A02, 0x79000803, 0x00F6FF03, 0x00000000,
};

u32 D_09BEB7C0_game_task[2] = {
    0x0202010F, 0x02FF0100,
};

u32 D_09BEB7C8_game_task[2] = {
    0x0303010F, 0x02FF0100,
};

u32 D_09BEB7D0_game_task[2] = {
    0x0402010F, 0x02FF0100,
};

u32 D_09BEB7D8_game_task[2] = {
    0x0503010F, 0x02FF0100,
};

u32 D_09BEB7E0_game_task[2] = {
    0x1002010F, 0x02FF0100,
};

u32 D_09BEB7E8_game_task[2] = {
    0x0603010F, 0x02FF0100,
};

u32 D_09BEB7F0_game_task[2] = {
    0x0703010F, 0x02FF0100,
};

u32 D_09BEB7F8_game_task[2] = {
    0x0802010F, 0x02FF0100,
};

u32 D_09BEB800_game_task[2] = {
    0x0902010F, 0x02FF0100,
};

u32 D_09BEB808_game_task[2] = {
    0x0A02010F, 0x02FF0100,
};

u32 D_09BEB810_game_task[2] = {
    0x0B02010F, 0x02FF0100,
};

u32 D_09BEB818_game_task[2] = {
    0x0F02010F, 0x02FF0100,
};

u32 D_09BEB820_game_task[2] = {
    0x1101010F, 0x02FF0100,
};

u32 D_09BEB828_game_task[2] = {
    0x0C01010F, 0x02FF0100,
};

u32 D_09BEB830_game_task[2] = {
    0x0D02010F, 0x02FF0100,
};

u32 D_09BEB838_game_task[2] = {
    0x0E03010F, 0x02FF0100,
};

u32 D_09BEB840_game_task[2] = {
    0x1202010F, 0x02FF0100,
};

u32 D_09BEB848_game_task[2] = {
    0x1402010F, 0x02FF0100,
};

u32 D_09BEB850_game_task[2] = {
    0x1302010F, 0x02FF0100,
};

u32 D_09BEB858_game_task[18] = {
    0xFF01000B, 0x16020BFA, 0x2D012E01, 0x000B005D,
    0x0BFAFF01, 0x00010502, 0x01000B00, 0x020BFAFF,
    0x00010105, 0xFF01000B, 0x05020BFA, 0x0B000001,
    0xFAFF0100, 0x0022020B, 0x15000507, 0x5D022200,
    0x00FAFF02, 0x00000000,
};

void *D_09BEB8A0_game_task[12] = {
    &D_09BEAE98_game_task, &D_09BEAF10_game_task, &D_09BEAF70_game_task, &D_09BEAF88_game_task,
    &D_09BEAF88_game_task, &D_09BEAF88_game_task, &D_09BEAF88_game_task, &D_09BEAF88_game_task,
    &D_09BEAF88_game_task, &D_09BEAF88_game_task, &D_09BEAFB0_game_task, 0,
};

void *D_09BEB8D0_game_task[24] = {
    &D_09BEAFB8_game_task, &D_09BEA148_game_task, &D_09BEAFC0_game_task, &D_09BEB078_game_task,
    &D_09BEB0D8_game_task, &D_09BEA368_game_task, &D_09BEA588_game_task, &D_09BEB140_game_task,
    &D_09BEB148_game_task, &D_09BEB158_game_task, &D_09BEB1A8_game_task, &D_09BEB1B8_game_task,
    &D_09BEB1C8_game_task, &D_09BEB1D8_game_task, &D_09BEB1E8_game_task, &D_09BEB238_game_task,
    &D_09BEB248_game_task, &D_09BEB258_game_task, &D_09BEB268_game_task, &D_09BEB278_game_task,
    &D_09BEB288_game_task, &D_09BEA7D8_game_task, &D_09BEB298_game_task, 0,
};

void *D_09BEB930_game_task[24] = {
    &D_09BEB2A8_game_task, &D_09BEB2B8_game_task, &D_09BEB2D0_game_task, &D_09BEB2D8_game_task,
    &D_09BEB2E0_game_task, &D_09BEB2E8_game_task, &D_09BEB2F0_game_task, &D_09BEB2F8_game_task,
    &D_09BEB300_game_task, &D_09BEB308_game_task, &D_09BEB310_game_task, &D_09BEB318_game_task,
    &D_09BEB320_game_task, &D_09BEB328_game_task, &D_09BEB330_game_task, &D_09BEB338_game_task,
    &D_09BEB340_game_task, &D_09BEB348_game_task, &D_09BEB350_game_task, &D_09BEB358_game_task,
    &D_09BEB360_game_task, &D_09BEB368_game_task, &D_09BEB370_game_task, 0,
};

void *D_09BEB990_game_task[2] = {
    &D_09BEB378_game_task, 0,
};

void *D_09BEB998_game_task[2] = {
    &D_09BEB390_game_task, 0,
};

void *D_09BEB9A0_game_task[16] = {
    &D_09BEB3B8_game_task, &D_09BEB400_game_task, 0, &D_09BEB418_game_task,
    &D_09BEB458_game_task, &D_09BEB498_game_task, &D_09BEB4D8_game_task, &D_09BEB518_game_task,
    &D_09BEB558_game_task, &D_09BEB598_game_task, &D_09BEB5D8_game_task, &D_09BEB618_game_task,
    &D_09BEB658_game_task, &D_09BEB698_game_task, &D_09BEB6D8_game_task, &D_09BEB718_game_task,
};

void *D_09BEB9E0_game_task[2] = {
    &D_09BEB758_game_task, 0,
};

void *D_09BEB9E8_game_task[2] = {
    &D_09BEB768_game_task, 0,
};

void *D_09BEB9F0_game_task[2] = {
    D_09BEB770_game_task, D_09BEB780_game_task,
};

void *D_09BEB9F8_game_task[2] = {
    &D_09BEB858_game_task, 0,
};

void *D_09BEBA00_game_task[2] = {
    &D_09BEB790_game_task, 0,
};

void *D_09BEBA08_game_task[2] = {
    0, &D_09BEB7C0_game_task,
};

void *D_09BEBA10_game_task[4] = {
    0, &D_09BEB7C8_game_task, &D_09BEB7D0_game_task, &D_09BEB7D8_game_task,
};

void *D_09BEBA20_game_task[2] = {
    0, &D_09BEB7E0_game_task,
};

void *D_09BEBA28_game_task[2] = {
    0, &D_09BEB7E8_game_task,
};

void *D_09BEBA30_game_task[2] = {
    0, &D_09BEB7F0_game_task,
};

void *D_09BEBA38_game_task[4] = {
    0, &D_09BEB7F8_game_task, &D_09BEB800_game_task, 0,
};

void *D_09BEBA48_game_task[4] = {
    0, &D_09BEB808_game_task, &D_09BEB810_game_task, &D_09BEB818_game_task,
};

void *D_09BEBA58_game_task[2] = {
    0, &D_09BEB820_game_task,
};

void *D_09BEBA60_game_task[2] = {
    0, &D_09BEB828_game_task,
};

void *D_09BEBA68_game_task[2] = {
    0, &D_09BEB830_game_task,
};

void *D_09BEBA70_game_task[2] = {
    0, &D_09BEB838_game_task,
};

void *D_09BEBA78_game_task[4] = {
    0, &D_09BEB840_game_task, &D_09BEB848_game_task, 0,
};

void *D_09BEBA88_game_task[2] = {
    0, &D_09BEB850_game_task,
};

void *D_09BEBA90_game_task[36] = {
    &D_09BEB8A0_game_task, &D_09BEB8D0_game_task, &D_09BEB930_game_task, &D_09BEB990_game_task,
    &D_09BEB998_game_task, &D_09BEB9E0_game_task, &D_09BEB9E8_game_task, &D_09C125C0_game_task,
    &D_09BEB9F8_game_task, &D_09BEB9A0_game_task, 0, 0,
    &D_09BEB9F0_game_task, &D_09BEBA00_game_task, 0, &D_09BEAE28_game_task,
    &D_09C125C8_game_task, &D_09C125D0_game_task, &D_09C125D8_game_task, &D_09C125E0_game_task,
    &D_09C125E8_game_task, &D_09C125F0_game_task, &D_09C125F8_game_task, &D_09BEBA08_game_task,
    &D_09BEBA10_game_task, &D_09BEBA20_game_task, &D_09BEBA28_game_task, &D_09BEBA30_game_task,
    &D_09BEBA38_game_task, &D_09BEBA48_game_task, &D_09BEBA58_game_task, &D_09BEBA60_game_task,
    &D_09BEBA68_game_task, &D_09BEBA70_game_task, &D_09BEBA78_game_task, &D_09BEBA88_game_task,
};

u32 D_09BEBB20_game_task[30] = {
    0x0B01001B, 0x00290100, 0x1D01040C, 0x011D0200,
    0x1D028101, 0x03810201, 0x002B031D, 0x00FF0104,
    0x0229022B, 0x040C010B, 0x02001D01, 0x8101011D,
    0x02011D02, 0x031D0381, 0x0104002B, 0x022B00FF,
    0x021B020B, 0x000B007C, 0x0B010700, 0x0B020701,
    0x7C00FF02, 0x0C002A01, 0x04810104, 0x0104002B,
    0x022B00FF, 0x027C022A, 0x0700000B, 0x07010B01,
    0xFF020B02, 0x00000000,
};

u32 D_09BEBB98_game_task[18] = {
    0x15090015, 0x81C90001, 0x00011508, 0x150981CA,
    0x81CB0001, 0x0001150A, 0x150B81D2, 0x81D30001,
    0x0001150C, 0x150D81D4, 0x81D90001, 0x0001150E,
    0x150F81DE, 0x81DF0001, 0x16021510, 0xFF031500,
    0x00000000, 0x00000000,
};

u32 D_09BEBBE0_game_task[6] = {
    0x54520002, 0x54030700, 0x54001601, 0x16010202,
    0xFF020200, 0x00000000,
};

u32 D_09BEBBF8_game_task[10] = {
    0x81007D13, 0x70017D15, 0x01700100, 0x70058156,
    0x81004302, 0x81014306, 0x70024301, 0xFF027D03,
    0x00000000, 0x00000000,
};

u32 D_09BEBC20_game_task[2] = {
    0x01060592, 0x0000FF00,
};

u32 D_09BEBC28_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BEBC30_game_task[54] = {
    0x15090015, 0x79C90001, 0x79010100, 0x03050101,
    0x02790008, 0x06037984, 0x05010102, 0x05000001,
    0x16000101, 0x00011505, 0x150316CA, 0x79CB0001,
    0x79010100, 0x03050101, 0x02790008, 0x06037984,
    0x05010102, 0x05000001, 0x16000101, 0x00011506,
    0x01000BD2, 0x040D0028, 0x022801FF, 0x0079020B,
    0x01790101, 0x08030501, 0x84027900, 0x02060379,
    0x01050001, 0x01050000, 0x00050001, 0x151E000D,
    0x16D30001, 0x00011503, 0x150B16D4, 0x16D90001,
    0x0001150B, 0x150B16DE, 0x0BDF0001, 0x00280100,
    0x01FF040D, 0x020B0228, 0x01010079, 0x05010179,
    0x79000803, 0x03798402, 0x03010206, 0x00000105,
    0x00010105, 0x000D0005, 0x1602151E, 0xFF031500,
    0x00000001, 0x00000000,
};

u32 D_09BEBD08_game_task[2] = {
    0x01FF0016, 0x00000000,
};

u32 D_09BEBD10_game_task[18] = {
    0x00150116, 0x00011509, 0x150516C9, 0x16CA0001,
    0x00011503, 0x150316CB, 0x16D20001, 0x00011505,
    0x150316D3, 0x16D40001, 0x0001150A, 0x150816D9,
    0x16DE0001, 0x00011508, 0x150816DF, 0x15040D02,
    0x0001FF03, 0x00000000,
};

u32 D_09BEBD58_game_task[2] = {
    0xFF001613, 0x00000001,
};

u32 D_09BEBD60_game_task[14] = {
    0x003E0116, 0x00013E02, 0x010882CB, 0x013E0416,
    0x0882D200, 0x3E071602, 0x02008002, 0x82180180,
    0x07160208, 0x82080280, 0x04160108, 0x033EFF80,
    0x000001FF, 0x00000000,
};

u32 D_09BEBD98_game_task[6] = {
    0x003D0116, 0x0982D300, 0x3D031601, 0x01098201,
    0x023D0716, 0x000001FF,
};

u32 D_09BEBDB0_game_task[6] = {
    0x003D0116, 0x0A82D200, 0x3D031601, 0x020A8201,
    0x023D0616, 0x000001FF,
};

u32 D_09BEBDC8_game_task[10] = {
    0x007D0116, 0x16010B82, 0x80017D05, 0x01800200,
    0x010B8218, 0x02800316, 0x010B8208, 0xFF800516,
    0x01FF027D, 0x00000000,
};

u32 D_09BEBDF0_game_task[6] = {
    0x003D0116, 0x0C82C900, 0x3D041601, 0x010C8201,
    0x023D0316, 0x000001FF,
};

u32 D_09BEBE08_game_task[6] = {
    0x003D0116, 0x0D82DE00, 0x3D091601, 0x020D8201,
    0x023D0A16, 0x000001FF,
};

u32 D_09BEBE20_game_task[6] = {
    0x003D0116, 0x0E82D400, 0x3D0B1601, 0x020E8201,
    0x023D0816, 0x000001FF,
};

u32 D_09BEBE38_game_task[8] = {
    0x00800116, 0x18018002, 0x16010F82, 0x08028008,
    0x16020F82, 0xFFFF800B, 0x00000001, 0x00000000,
};

u32 D_09BEBE58_game_task[6] = {
    0x003D0116, 0x1082D900, 0x3D0A1601, 0x02108201,
    0x023D0916, 0x000001FF,
};

u32 D_09BEBE70_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BEBE78_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BEBE80_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BEBE88_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BEBE90_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BEBEA0_game_task[6] = {
    0x02008010, 0x05140180, 0x80000300, 0x00050C02,
    0xFF800004, 0x0000FFFF,
};

u32 D_09BEBEB8_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BEBEC0_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BEBEC8_game_task[2] = {
    0x04030201, 0x00000005,
};

u32 D_09BEBED0_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BEBED8_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BEBEE0_game_task[2] = {
    0x00000001, 0x00000000,
};

u32 D_09BEBEE8_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BEBEF0_game_task[2] = {
    0x00000001, 0x00000000,
};

u32 D_09BEBEF8_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BEBF00_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BEBF08_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BEBF10_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BEBF18_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BEBF20_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BEBF28_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BEBF30_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BEBF38_game_task[6] = {
    0x80011611, 0x01800200, 0x05000518, 0x08028000,
    0x00030005, 0xFDFFFF80,
};

u32 D_09BEBF50_game_task[10] = {
    0x00003412, 0x09000508, 0x34023400, 0x05090000,
    0x34000900, 0x05011602, 0x05000301, 0xFF000501,
    0x000000FC, 0x00000000,
};

u32 D_09BEBF78_game_task[18] = {
    0x01010079, 0x05010179, 0x79000803, 0x03798402,
    0x80020080, 0x00051401, 0x02800003, 0x0400050C,
    0x80FF8000, 0x01800300, 0x0106060A, 0x0A028000,
    0x00020606, 0x060C0380, 0x80000306, 0x000105FF,
    0x01010500, 0x0003FF00,
};

u32 D_09BEBFC0_game_task[6] = {
    0x01010079, 0x05010179, 0x79000803, 0x03798402,
    0x000003FF, 0x00000000,
};

u32 D_09BEBFD8_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xC9003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xC9003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEC018_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xCA003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xCA003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEC058_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xCB003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xCB003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEC098_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xD2003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xD2003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEC0D8_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xD3003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xD3003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEC118_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xD4003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xD4003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEC158_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xD9003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xD9003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEC198_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xDE003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xDE003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEC1D8_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xDF003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xDF003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BEC218_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BEC228_game_task[2] = {
    0x00FBFF19, 0x00000000,
};

u32 D_09BEC230_game_task[4] = {
    0x00010205, 0x00020205, 0x000004FF, 0x00000000,
};

u32 D_09BEC240_game_task[4] = {
    0x00010205, 0x000A0205, 0x000004FF, 0x00000000,
};

u32 D_09BEC250_game_task[12] = {
    0x00000206, 0x01010079, 0x84010179, 0x02050279,
    0x03790000, 0x01010079, 0x05010179, 0x05000102,
    0x05000A02, 0x79000803, 0x00F6FF03, 0x00000000,
};

u32 D_09BEC280_game_task[2] = {
    0x0602010F, 0x02FF0100,
};

u32 D_09BEC288_game_task[2] = {
    0x0302010F, 0x02FF0100,
};

u32 D_09BEC290_game_task[2] = {
    0x0701010F, 0x02FF0100,
};

u32 D_09BEC298_game_task[2] = {
    0x0503010F, 0x02FF0100,
};

u32 D_09BEC2A0_game_task[2] = {
    0x0503010F, 0x02FF0100,
};

u32 D_09BEC2A8_game_task[2] = {
    0x0803010F, 0x02FF0100,
};

u32 D_09BEC2B0_game_task[2] = {
    0x0901010F, 0x02FF0100,
};

u32 D_09BEC2B8_game_task[2] = {
    0x0202010F, 0x02FF0100,
};

u32 D_09BEC2C0_game_task[2] = {
    0x0405010F, 0x02FF0100,
};

u32 D_09BEC2C8_game_task[2] = {
    0x0405010F, 0x02FF0100,
};

u32 D_09BEC2D0_game_task[2] = {
    0x0A03010F, 0x02FF0100,
};

u32 D_09BEC2D8_game_task[2] = {
    0x0B03010F, 0x02FF0100,
};

u32 D_09BEC2E0_game_task[2] = {
    0x0C02010F, 0x02FF0100,
};

u32 D_09BEC2E8_game_task[2] = {
    0x0D02010F, 0x02FF0100,
};

u32 D_09BEC2F0_game_task[2] = {
    0x0E02010F, 0x02FF0100,
};

u32 D_09BEC2F8_game_task[2] = {
    0x0F02010F, 0x02FF0100,
};

u32 D_09BEC300_game_task[2] = {
    0x1002010F, 0x02FF0100,
};

u32 D_09BEC308_game_task[2] = {
    0x1102010F, 0x02FF0100,
};

u32 D_09BEC310_game_task[18] = {
    0xFF01000B, 0x16020BFA, 0x2D012E01, 0x000B005D,
    0x0BFAFF01, 0x00010502, 0x01000B00, 0x020BFAFF,
    0x00010105, 0xFF01000B, 0x05020BFA, 0x0B000001,
    0xFAFF0100, 0x0022020B, 0x15000507, 0x5D022200,
    0x00FAFF02, 0x00000000,
};

void *D_09BEC358_game_task[12] = {
    &D_09BEBB20_game_task, &D_09BEBB98_game_task, &D_09BEBBE0_game_task, &D_09BEBBF8_game_task,
    &D_09BEBBF8_game_task, &D_09BEBBF8_game_task, &D_09BEBBF8_game_task, &D_09BEBBF8_game_task,
    &D_09BEBBF8_game_task, &D_09BEBBF8_game_task, &D_09BEBC20_game_task, 0,
};

void *D_09BEC388_game_task[22] = {
    D_09BEBC28_game_task, D_09BEA148_game_task, D_09BEBC30_game_task, D_09BEBD08_game_task,
    D_09BEBD10_game_task, D_09BEA368_game_task, D_09BEA588_game_task, D_09BEBD58_game_task,
    D_09BEBD60_game_task, D_09BEBD98_game_task, D_09BEBDB0_game_task, D_09BEBDC8_game_task,
    D_09BEBDF0_game_task, D_09BEBE08_game_task, D_09BEBE20_game_task, D_09BEBE38_game_task,
    D_09BEBE58_game_task, D_09BEBE70_game_task, D_09BEBE78_game_task, D_09BEBE80_game_task,
    D_09BEBE88_game_task, D_09BEA7D8_game_task,
};

void *D_09BEC3E0_game_task[18] = {
    D_09BEBE90_game_task, D_09BEBEA0_game_task, D_09BEBEB8_game_task, D_09BEBEC0_game_task,
    D_09BEBEC8_game_task, D_09BEBED0_game_task, D_09BEBED8_game_task, D_09BEBEE0_game_task,
    D_09BEBEE8_game_task, D_09BEBEF0_game_task, D_09BEBEF8_game_task, D_09BEBF00_game_task,
    D_09BEBF08_game_task, D_09BEBF10_game_task, D_09BEBF18_game_task, D_09BEBF20_game_task,
    D_09BEBF28_game_task, D_09BEBF30_game_task,
};

void *D_09BEC428_game_task[2] = {
    &D_09BEBF38_game_task, 0,
};

void *D_09BEC430_game_task[2] = {
    &D_09BEBF50_game_task, 0,
};

void *D_09BEC438_game_task[12] = {
    &D_09BEBF78_game_task, &D_09BEBFC0_game_task, 0, &D_09BEBFD8_game_task,
    &D_09BEC018_game_task, &D_09BEC058_game_task, &D_09BEC098_game_task, &D_09BEC0D8_game_task,
    &D_09BEC118_game_task, &D_09BEC158_game_task, &D_09BEC198_game_task, &D_09BEC1D8_game_task,
};

void *D_09BEC468_game_task[2] = {
    &D_09BEC218_game_task, 0,
};

void *D_09BEC470_game_task[2] = {
    &D_09BEC228_game_task, 0,
};

void *D_09BEC478_game_task[2] = {
    D_09BEC230_game_task, D_09BEC240_game_task,
};

void *D_09BEC480_game_task[2] = {
    &D_09BEC310_game_task, 0,
};

void *D_09BEC488_game_task[2] = {
    &D_09BEC250_game_task, 0,
};

void *D_09BEC490_game_task[4] = {
    0, &D_09BEC280_game_task, &D_09BEC288_game_task, &D_09BEC290_game_task,
};

void *D_09BEC4A0_game_task[4] = {
    0, &D_09BEC298_game_task, &D_09BEC2A0_game_task, 0,
};

void *D_09BEC4B0_game_task[4] = {
    0, &D_09BEC2A8_game_task, &D_09BEC2B0_game_task, 0,
};

void *D_09BEC4C0_game_task[2] = {
    0, &D_09BEC2B8_game_task,
};

void *D_09BEC4C8_game_task[4] = {
    0, &D_09BEC2C0_game_task, &D_09BEC2C8_game_task, 0,
};

void *D_09BEC4D8_game_task[4] = {
    0, &D_09BEC2D0_game_task, &D_09BEC2D8_game_task, 0,
};

void *D_09BEC4E8_game_task[4] = {
    0, &D_09BEC2E0_game_task, &D_09BEC2E8_game_task, 0,
};

void *D_09BEC4F8_game_task[4] = {
    0, &D_09BEC2F0_game_task, &D_09BEC2F8_game_task, 0,
};

void *D_09BEC508_game_task[4] = {
    0, &D_09BEC300_game_task, &D_09BEC308_game_task, 0,
};

void *D_09BEC518_game_task[32] = {
    &D_09BEC358_game_task, &D_09BEC388_game_task, &D_09BEC3E0_game_task, &D_09BEC428_game_task,
    &D_09BEC430_game_task, &D_09BEC468_game_task, &D_09BEC470_game_task, &D_09C12600_game_task,
    &D_09BEC480_game_task, &D_09BEC438_game_task, 0, 0,
    &D_09BEC478_game_task, &D_09BEC488_game_task, 0, &D_09BEAE28_game_task,
    &D_09C12608_game_task, &D_09C12610_game_task, &D_09C12618_game_task, &D_09C12620_game_task,
    &D_09C12628_game_task, &D_09C12630_game_task, &D_09C12638_game_task, &D_09BEC490_game_task,
    &D_09BEC4A0_game_task, &D_09BEC4B0_game_task, &D_09BEC4C0_game_task, &D_09BEC4C8_game_task,
    &D_09BEC4D8_game_task, &D_09BEC4E8_game_task, &D_09BEC4F8_game_task, &D_09BEC508_game_task,
};

s16 D_09BEC598_game_task[1] = {
    1,
};

s16 D_09BEC59A_game_task[3] __attribute__((aligned(2))) = {
    18, 0, 0,
};

u32 D_09BEC5A0_game_task[256] = {
    0x15020015, 0x285E0001, 0x01005E00, 0x06015E84,
    0x05010102, 0x05000001, 0xFF000002, 0x28025E01,
    0x02288401, 0x5F000115, 0x28021584, 0x01005E00,
    0x06015E84, 0x05000002, 0x05000001, 0xFF000002,
    0x28025E01, 0x02288401, 0x15130315, 0x01150300,
    0x040C5E00, 0x00011501, 0x01040C5A, 0x64000115,
    0x1501040C, 0x15040D02, 0x04002B03, 0x01005A01,
    0x80015A84, 0x01800300, 0x0902820A, 0x028001FF,
    0x0B02820A, 0x038001FF, 0xFF80840C, 0x022B025A,
    0x00350043, 0x83030083, 0x0A008001, 0x82070180,
    0x02801E02, 0x05028200, 0x82020380, 0x04800B02,
    0x0D028208, 0x82040580, 0x06801202, 0x16028201,
    0x82010780, 0x08801702, 0x1C028205, 0x82010980,
    0x0A801F02, 0x28028203, 0x0283FF80, 0x800A0080,
    0x02820301, 0x04028005, 0x800B0282, 0x02820503,
    0x0004800D, 0x80190282, 0x02820405, 0x0406801C,
    0x801D0282, 0x02820607, 0x0208801E, 0x80120282,
    0x02820209, 0x020A801F, 0x80280282, 0x800383FF,
    0x01800700, 0x1D028206, 0x82000280, 0x03800902,
    0x0A028206, 0x82070480, 0x05800502, 0x1B028207,
    0x82050680, 0x07800D02, 0x28028201, 0x0483FF80,
    0x80050080, 0x02820601, 0x0202800E, 0x80090282,
    0x02820903, 0x0604800A, 0x80190282, 0x02820905,
    0x83FF801B, 0x830135FF, 0x01830300, 0x80070080,
    0x02820701, 0x04028002, 0x801E0282, 0x02820603,
    0x0304800B, 0x800D0282, 0x02820405, 0x04068016,
    0x80170282, 0x02820407, 0x83FF8010, 0x0A008002,
    0x82040180, 0x02800502, 0x0B028205, 0x82040380,
    0x04800902, 0x19028202, 0x82050580, 0x06801802,
    0x0E028203, 0x82030780, 0x08801002, 0x12028202,
    0x82020980, 0x0A801602, 0x17028202, 0x0383FF80,
    0x80080080, 0x02820501, 0x0402800E, 0x80090282,
    0x02820603, 0x03048019, 0x80050282, 0x02820805,
    0x0406801B, 0x800C0282, 0x02820107, 0x01088016,
    0x80170282, 0x800483FF, 0x01800500, 0x0E028206,
    0x82050280, 0x03800902, 0x19028208, 0x82080480,
    0x05801B02, 0x0C028205, 0xFF83FF80, 0x01430235,
    0x00830035, 0x80018303, 0x01800900, 0x1E028208,
    0x82000280, 0x03800502, 0x0B028202, 0x820A0480,
    0x05800D02, 0x12028204, 0x82010680, 0x07801602,
    0x17028201, 0x82050880, 0x09801C02, 0x1F028201,
    0x0283FF80, 0x80090080, 0x02820301, 0x04028005,
    0x800B0282, 0x02820603, 0x0004800D, 0x80190282,
    0x02820405, 0x0406801C, 0x801D0282, 0x02820707,
    0x0208801E, 0x80120282, 0x02820209, 0x83FF801F,
    0x06008003, 0x82070180, 0x02801D02, 0x09028200,
    0x82060380, 0x04800A02, 0x05028207, 0x82070580,
    0x06801B02, 0x0D028205, 0x0483FF80, 0x80050080,
    0x02820601, 0x0202800E, 0x80090282, 0x02820903,
    0x0604800A, 0x80190282, 0x02820905, 0x83FF801B,
    0x830135FF, 0x01830300, 0x80070080, 0x02820701,
    0x04028002, 0x801E0282, 0x02820603, 0x0304800B,
    0x800D0282, 0x02820405, 0x04068016, 0x80170282,
    0x02820407, 0x83FF8010, 0x0A008002, 0x82040180,
    0x02800502, 0x0B028205, 0x82040380, 0x04800902,
    0x19028202, 0x82050580, 0x06801802, 0x0E028203,
    0x82030780, 0x08801002, 0x12028202, 0x82020980,
    0x0A801602, 0x17028202, 0x0383FF80, 0x80080080,
    0x02820501, 0x0402800E, 0x80090282, 0x02820603,
    0x03048019, 0x80050282, 0x02820805, 0x0406801B,
    0x800C0282, 0x02820107, 0x01088016, 0x80170282,
    0x800483FF, 0x01800500, 0x0E028206, 0x82050280,
    0x03800902, 0x19028208, 0x82080480, 0x05801B02,
    0x0C028205, 0xFF83FF80, 0x02430235, 0x000001FF,
};

u32 D_09BEC9A0_game_task[162] = {
    0x15060015, 0x285E0001, 0x01005E00, 0x06015E84,
    0x05010102, 0x05000001, 0xFF000002, 0x28025E01,
    0x02288401, 0x5F000115, 0x00011584, 0x011584EF,
    0x1584F000, 0x84F50001, 0xF6000115, 0x28021584,
    0x01005E00, 0x06015E84, 0x05000002, 0x05000001,
    0xFF000002, 0x28025E01, 0x02288401, 0x15130315,
    0x01150300, 0x040C5E00, 0x00011501, 0x01040C5A,
    0x64000115, 0x1501040C, 0x15040D02, 0x04002B03,
    0x01005A01, 0x80015A84, 0x01800300, 0x0902820A,
    0x028001FF, 0x0B02820A, 0x038001FF, 0xFF80840C,
    0x022B025A, 0x00830035, 0x80018303, 0x01800B00,
    0x1E028204, 0x82000280, 0x03800502, 0x0B028204,
    0x82090480, 0x05800D02, 0x12028201, 0x82000680,
    0x07801602, 0x17028200, 0x82030880, 0x09801C02,
    0x1F028204, 0x82040A80, 0x0B802802, 0x29028203,
    0x0283FF80, 0x800B0080, 0x02820301, 0x05028005,
    0x800B0282, 0x02820503, 0x0004800D, 0x80190282,
    0x02820305, 0x0306801C, 0x801D0282, 0x02820407,
    0x0108801E, 0x80120282, 0x02820309, 0x030A801F,
    0x80280282, 0x0282020B, 0x83FF8029, 0x08008003,
    0x82080180, 0x02801D02, 0x09028200, 0x82040380,
    0x04800A02, 0x05028207, 0x82040580, 0x06801B02,
    0x0D028205, 0x82020780, 0x08802802, 0x29028202,
    0x0483FF80, 0x80050080, 0x02820901, 0x0102800E,
    0x80090282, 0x02820403, 0x0904800A, 0x80190282,
    0x02820905, 0x83FF801B, 0x830135FF, 0x01830300,
    0x800A0080, 0x02820701, 0x0002801E, 0x80050282,
    0x02820303, 0x0604800B, 0x800D0282, 0x02820405,
    0x02068012, 0x80160282, 0x02820207, 0x05088017,
    0x801C0282, 0x02820109, 0x020A801F, 0x80280282,
    0x800283FF, 0x01800A00, 0x05028203, 0x82040280,
    0x03800B02, 0x0D028205, 0x82020480, 0x05801902,
    0x1C028203, 0x82040680, 0x07801D02, 0x1E028205,
    0x82020880, 0x09801202, 0x1F028202, 0x82020A80,
    0xFF802802, 0x00800383, 0x06018008, 0x801D0282,
    0x02820002, 0x02038009, 0x80190282, 0x02820604,
    0x0605800A, 0x80050282, 0x02820706, 0x0407801B,
    0x800D0282, 0x02820108, 0x83FF8028, 0x05008004,
    0x82060180, 0x02800E02, 0x09028202, 0x82090380,
    0x04800A02, 0x19028206, 0x82090580, 0xFF801B02,
    0x0235FF83, 0x000001FF,
};

u32 D_09BECC28_game_task[344] = {
    0x02010079, 0x82010179, 0x01FF0F02, 0x00150379,
    0x00011502, 0x5E00285E, 0x5E840100, 0x01020601,
    0x00010501, 0x00020500, 0x5E01FF00, 0x84012802,
    0x01150228, 0x15845F00, 0x5E002802, 0x5E840100,
    0x00020601, 0x00010500, 0x00020500, 0x5E01FF00,
    0x84012802, 0x03150228, 0x35004313, 0x03008300,
    0x00800183, 0x0101800B, 0x80220282, 0x02820402,
    0x04038003, 0x80040282, 0x02820104, 0x09058008,
    0x80120282, 0x02820106, 0x01078016, 0x80170282,
    0x02820108, 0x00098018, 0x00140005, 0x820A0A80,
    0x0B801002, 0x23000500, 0x83FF8000, 0x0C008002,
    0x82020180, 0x02802202, 0x03028202, 0x82020380,
    0x04800402, 0x08028202, 0x820A0580, 0x06801002,
    0x12028207, 0x82010780, 0x08802302, 0x14000500,
    0x02098000, 0x80160282, 0x0282020A, 0x010B8017,
    0x80140282, 0x0005010C, 0xFF800023, 0x00800383,
    0x0601800C, 0x80010282, 0x02820102, 0x0203800F,
    0x80140282, 0x02820104, 0x04058019, 0x80070282,
    0x02820206, 0x01078023, 0x80210282, 0x02820108,
    0x01098016, 0x80170282, 0x0282020A, 0x0A0B802A,
    0x801A0282, 0x0005010C, 0xFF800023, 0x00800483,
    0x0201800A, 0x802A0282, 0x02820102, 0x0603800F,
    0x80190282, 0x02820104, 0x02058021, 0x802B0282,
    0x02820506, 0x02078007, 0x80150282, 0x02820208,
    0x0A098024, 0x801A0282, 0x0005010A, 0xFF800023,
    0x0135FF83, 0x83030083, 0x0C008001, 0x82000180,
    0x02800202, 0x03028204, 0x82040380, 0x04800402,
    0x08028202, 0x82040580, 0x06801202, 0x16028203,
    0x82030780, 0x08801702, 0x18028204, 0x82020980,
    0x0A802202, 0x13028202, 0x82040B80, 0x0C801002,
    0x23000500, 0x83FF8000, 0x0D008002, 0x82020180,
    0x02802202, 0x03028201, 0x82010380, 0x04800402,
    0x08028202, 0x82050580, 0x06801002, 0x13028202,
    0x82020780, 0x08801202, 0x23000501, 0x04098000,
    0x80160282, 0x0282040A, 0x040B8017, 0x80180282,
    0x0282030C, 0x010D8001, 0x80230282, 0x800383FF,
    0x01800C00, 0x01028207, 0x82010280, 0x03800F02,
    0x14028203, 0x82020480, 0x05801902, 0x07028205,
    0x05010680, 0x80000D00, 0x02820307, 0x03088016,
    0x80170282, 0x02820309, 0x010A8023, 0x00140005,
    0x82010B80, 0x0C802102, 0x2A028202, 0x0483FF80,
    0x800B0080, 0x02820201, 0x02028001, 0x800F0282,
    0x02820603, 0x04048019, 0x000B0105, 0x05020580,
    0x80000D00, 0x02820806, 0x02078007, 0x80150282,
    0x00050108, 0x09800014, 0x24028202, 0x82010A80,
    0x0B802102, 0x2A028202, 0xFF83FF80, 0x01430235,
    0x00830035, 0x80018303, 0x01800B00, 0x02028200,
    0x82040280, 0x03800302, 0x04028204, 0x82010480,
    0x05800802, 0x12028209, 0x82010680, 0x07801602,
    0x17028201, 0x82010880, 0x09801802, 0x14000500,
    0x0B0A8000, 0x80100282, 0x0005000B, 0xFF800023,
    0x00800283, 0x0001800C, 0x80020282, 0x02820302,
    0x03038003, 0x80040282, 0x02820204, 0x0B058008,
    0x80100282, 0x02820706, 0x00078012, 0x80190282,
    0x00050008, 0x09800014, 0x16028202, 0x82020A80,
    0x0B801702, 0x14028201, 0x05010C80, 0x80002300,
    0x800383FF, 0x01800C00, 0x01028206, 0x82020280,
    0x03800F02, 0x14028202, 0x82010480, 0x05801902,
    0x07028206, 0x05000680, 0x80000D00, 0x00050007,
    0x08800014, 0x16028201, 0x82010980, 0x0A801702,
    0x12028202, 0x820A0B80, 0x0C801A02, 0x23000501,
    0x83FF8000, 0x0A008004, 0x82000180, 0x02800102,
    0x0F028202, 0x82090380, 0x04801902, 0x0B010500,
    0x00058000, 0x000D0005, 0x82080680, 0x07800702,
    0x15028203, 0x05000880, 0x80001400, 0x02820909,
    0x010A801A, 0x00230005, 0xFF83FF80, 0x00830135,
    0x80018303, 0x01800C00, 0x02028203, 0x82040280,
    0x03800302, 0x04028204, 0x82030480, 0x05800802,
    0x12028201, 0x82030680, 0x07801602, 0x17028203,
    0x82050880, 0x09801802, 0x14000500, 0x020A8000,
    0x80130282, 0x0282040B, 0x000C8010, 0x00230005,
    0x0283FF80, 0x800D0080, 0x02820101, 0x01028002,
    0x80030282, 0x02820103, 0x03048004, 0x80080282,
    0x02820505, 0x02068010, 0x80130282, 0x02820107,
    0x01088012, 0x00230005, 0x82040980, 0x0A801602,
    0x17028204, 0x82050B80, 0x0C801802, 0x01028203,
    0x82010D80, 0xFF801402, 0x00800383, 0x0801800B,
    0x80010282, 0x02820202, 0x0503800F, 0x80140282,
    0x02820204, 0x07058019, 0x80070282, 0x00050106,
    0x0780000D, 0x16028203, 0x82030880, 0x09801702,
    0x0B010500, 0x010A8000, 0x00140005, 0x05000B80,
    0x80002300, 0x800483FF, 0x01800900, 0x01028202,
    0x82030280, 0x03800F02, 0x19028207, 0x05040480,
    0x80000B01, 0x00050205, 0x0680000D, 0x07028209,
    0x82040780, 0x08801502, 0x14000501, 0x00098000,
    0x00230005, 0xFF83FF80, 0x02430235, 0x000001FF,
};

u32 D_09BED188_game_task[122] = {
    0x01007913, 0x01017904, 0xFF060282, 0x35037901,
    0x03008300, 0x00800183, 0x00018006, 0x80020282,
    0x02820A02, 0x0A038003, 0x80040282, 0x02820204,
    0x02058016, 0x80170282, 0x02820806, 0x83FF8018,
    0x0A008002, 0x82000180, 0x02800202, 0x03028203,
    0x82030380, 0x04800402, 0x06028207, 0x82030580,
    0x06801802, 0x19028202, 0x82010780, 0x08801602,
    0x17028201, 0x05000980, 0x80000600, 0x02820C0A,
    0x83FF8007, 0x08008003, 0x82000180, 0x02800102,
    0x06028207, 0x82060380, 0x04801902, 0x07028211,
    0x05000580, 0x80000600, 0x02820106, 0x01078016,
    0x80170282, 0x02820008, 0x83FF8018, 0x08008004,
    0x82000180, 0x02800102, 0x06028200, 0x82080380,
    0x04801902, 0x07028218, 0x05000580, 0x80000600,
    0x02820006, 0x00078016, 0x80170282, 0x02820008,
    0x83FF8018, 0x830135FF, 0x01830300, 0x80070080,
    0x02820001, 0x05028002, 0x80030282, 0x02820503,
    0x03048004, 0x80160282, 0x02820305, 0x0E068017,
    0x80180282, 0x02820207, 0x83FF8019, 0x0A008002,
    0x82000180, 0x02800202, 0x03028204, 0x82040380,
    0x04800402, 0x06028200, 0x820B0580, 0x06801802,
    0x19028203, 0x82040780, 0x08801602, 0x17028204,
    0x05010980, 0x80000600, 0x0282010A, 0x83FF8007,
    0x08008003, 0x82000180, 0x02800102, 0x06028200,
    0x82080380, 0x04801902, 0x07028207, 0x05030580,
    0x80000600, 0x02820506, 0x05078016, 0x80170282,
    0x02820408, 0x83FF8018, 0x08008004, 0x82000180,
    0x02800102, 0x06028200, 0x820F0380, 0x04801902,
    0x07028208, 0x05020580, 0x80000600, 0x02820206,
    0x02078016, 0x80170282, 0x02820308, 0x83FF8018,
    0xFF0235FF, 0x00000001,
};

u32 D_09BED370_game_task[184] = {
    0x02010079, 0x82010179, 0x01FF0F02, 0x00150379,
    0x00011502, 0x5E00285E, 0x5E840100, 0x01020601,
    0x00010501, 0x00020500, 0x5E01FF00, 0x84012802,
    0x01150228, 0x15845F00, 0x5E002802, 0x5E840100,
    0x00020601, 0x00010500, 0x00020500, 0x5E01FF00,
    0x84012802, 0x03150228, 0x83003513, 0x01830300,
    0x800D0080, 0x02820001, 0x02028036, 0x80030282,
    0x02820203, 0x04048004, 0x801A0282, 0x02820605,
    0x01068012, 0x802F0282, 0x02820107, 0x00088030,
    0x80180282, 0x02820109, 0x070A802C, 0x80100282,
    0x0282010B, 0x020C8034, 0x80070282, 0x0282050D,
    0x83FF8032, 0x0D008002, 0x82050180, 0x02803302,
    0x03028201, 0x82010380, 0x04800402, 0x38028201,
    0x82040580, 0x06801002, 0x12028206, 0x82010780,
    0x08802C02, 0x34028201, 0x82010980, 0x0A802F02,
    0x30028201, 0x82040B80, 0x0C803602, 0x1A028204,
    0x82020D80, 0xFF800702, 0x00800383, 0x0101800C,
    0x80120282, 0x02820102, 0x0203802C, 0x80390282,
    0x02820604, 0x04058037, 0x80070282, 0x02820106,
    0x01078034, 0x80350282, 0x02820108, 0x0109802F,
    0x80300282, 0x0282050A, 0x080B8033, 0x801A0282,
    0x0282010C, 0x83FF8013, 0x0A008004, 0x82000180,
    0x02800102, 0x2C028202, 0x82000380, 0x04801902,
    0x34028202, 0x82020580, 0x06803502, 0x07028205,
    0x82060780, 0x08803302, 0x14000500, 0x0A098000,
    0x801A0282, 0x0282050A, 0x83FF803A, 0x830135FF,
    0x01830300, 0x800D0080, 0x02820501, 0x03028007,
    0x80030282, 0x02820303, 0x02048004, 0x80360282,
    0x02820405, 0x02068012, 0x802F0282, 0x02820207,
    0x00088030, 0x80180282, 0x02820109, 0x020A802C,
    0x80130282, 0x0282030B, 0x010C8010, 0x80340282,
    0x0282040D, 0x83FF8032, 0x0D008002, 0x82010180,
    0x02802C02, 0x03028202, 0x82020380, 0x04800402,
    0x33028204, 0x82030580, 0x06801002, 0x36028205,
    0x82020780, 0x08801202, 0x34028201, 0x82020980,
    0x0A802F02, 0x30028202, 0x82020B80, 0x0C801302,
    0x07028205, 0x82010D80, 0xFF803802, 0x00800383,
    0x0301800B, 0x80330282, 0x02820202, 0x0803802C,
    0x80370282, 0x02820104, 0x07058012, 0x80070282,
    0x02820206, 0x02078039, 0x802F0282, 0x02820208,
    0x02098030, 0x80340282, 0x0282020A, 0x010B8035,
    0x80130282, 0x800483FF, 0x01800900, 0x01028200,
    0x82040280, 0x03802C02, 0x19028200, 0x05000480,
    0x80000B01, 0x02820405, 0x0A068034, 0x80070282,
    0x02820607, 0x04088033, 0x80350282, 0x02820409,
    0x83FF803A, 0xFF0235FF, 0x00000001, 0x00000000,
};

u32 D_09BED650_game_task[20] = {
    0x03010513, 0x03001500, 0x5E000115, 0x0501005A,
    0x5A000003, 0x0F030501, 0x15025A00, 0x5A630001,
    0x03050100, 0x015A0000, 0x00100305, 0x0115025A,
    0x005A6400, 0x00030501, 0x05015A00, 0x5A000F03,
    0x05021502, 0x15000003, 0x0002FF03, 0x00000000,
};

u32 D_09BED6A0_game_task[4] = {
    0x03010513, 0x01030500, 0x0002FF00, 0x00000000,
};

u32 D_09BED6B0_game_task[24] = {
    0x03010513, 0x01002C00, 0x1533012C, 0x01150300,
    0x005A5E00, 0x02030501, 0x05015A00, 0x5A000D03,
    0x00011502, 0x01005A63, 0x00020305, 0x0305015A,
    0x025A0007, 0x64000115, 0x0501005A, 0x5A000203,
    0x0D030501, 0x15025A00, 0x02030502, 0x2C031500,
    0x02030502, 0xFF032C00, 0x00000002, 0x00000000,
};

u32 D_09BED710_game_task[24] = {
    0x03010513, 0x01002C00, 0x1533012C, 0x01150300,
    0x005A5E00, 0x03030501, 0x05015A00, 0x5A000D03,
    0x00011502, 0x01005A63, 0x00030305, 0x0305015A,
    0x025A0007, 0x64000115, 0x0501005A, 0x5A000303,
    0x0D030501, 0x15025A00, 0x03030502, 0x2C031500,
    0x03030502, 0xFF032C00, 0x00000002, 0x00000000,
};

u32 D_09BED770_game_task[4] = {
    0x03010513, 0x11030500, 0x0002FF00, 0x00000000,
};

u32 D_09BED780_game_task[4] = {
    0x03010513, 0x05030500, 0x0002FF00, 0x00000000,
};

u32 D_09BED790_game_task[4] = {
    0x03010513, 0x06030500, 0x0002FF00, 0x00000000,
};

u32 D_09BED7A0_game_task[4] = {
    0x03010513, 0x07030500, 0x06010500, 0x0002FF00,
};

u32 D_09BED7B0_game_task[20] = {
    0x03010513, 0x03001500, 0x5E000115, 0x0501005A,
    0x5A001203, 0x1B030501, 0x15025A00, 0x5A630001,
    0x03050100, 0x015A0012, 0x001B0305, 0x0115025A,
    0x005A6400, 0x12030501, 0x05015A00, 0x5A001B03,
    0x05021502, 0x15001203, 0x0002FF03, 0x00000000,
};

u32 D_09BED800_game_task[4] = {
    0x03010513, 0x13030500, 0x0002FF00, 0x00000000,
};

u32 D_09BED810_game_task[4] = {
    0x03010513, 0x14030500, 0x0002FF00, 0x00000000,
};

u32 D_09BED820_game_task[4] = {
    0x03010513, 0x18030500, 0x0002FF00, 0x00000000,
};

u32 D_09BED830_game_task[2] = {
    0x00150305, 0x000002FF,
};

u32 D_09BED838_game_task[4] = {
    0x03010513, 0x16030500, 0x0002FF00, 0x00000000,
};

u32 D_09BED848_game_task[14] = {
    0x02010079, 0x84010179, 0x02050279, 0x03790002,
    0x01007913, 0x01017902, 0x00050205, 0x00060205,
    0x00040205, 0x00030105, 0x02820279, 0xFF037901,
    0x00000002, 0x00000000,
};

u32 D_09BED880_game_task[12] = {
    0xA0001413, 0x000C0305, 0x01050114, 0x00350003,
    0x70010070, 0x03053301, 0x0270000E, 0x00330305,
    0x01350370, 0x00070105, 0x02140235, 0x000002FF,
};

u32 D_09BED8B0_game_task[4] = {
    0x03010513, 0x07010500, 0x0002FF00, 0x00000000,
};

u32 D_09BED8C0_game_task[2] = {
    0x0D030513, 0x0002FF00,
};

u32 D_09BED8C8_game_task[8] = {
    0x03010513, 0x01007000, 0x05330170, 0x70000E03,
    0x33030502, 0xFF037000, 0x00000002, 0x00000000,
};

u32 D_09BED8E8_game_task[4] = {
    0x03010513, 0x0F030500, 0x0002FF00, 0x00000000,
};

u32 D_09BED8F8_game_task[4] = {
    0x03010513, 0x10030500, 0x0002FF00, 0x00000000,
};

u32 D_09BED908_game_task[6] = {
    0x00010079, 0x82010179, 0x02790702, 0x00040105,
    0x02FF0379, 0x00000000,
};

u32 D_09BED920_game_task[6] = {
    0x00010079, 0x82010179, 0x02790702, 0x00050105,
    0x02FF0379, 0x00000000,
};

u32 D_09BED938_game_task[6] = {
    0x00010079, 0x82010179, 0x02790702, 0x00060105,
    0x02FF0379, 0x00000000,
};

u32 D_09BED950_game_task[6] = {
    0x00010079, 0x82010179, 0x02790702, 0x00070105,
    0x02FF0379, 0x00000000,
};

u32 D_09BED968_game_task[4] = {
    0x03010513, 0x06030500, 0x0C030500, 0x0002FF00,
};

u32 D_09BED978_game_task[4] = {
    0x03010513, 0x06030500, 0x0002FF00, 0x00000000,
};

u32 D_09BED988_game_task[2] = {
    0x000C0305, 0x000002FF,
};

u32 D_09BED990_game_task[4] = {
    0x03010513, 0x16030500, 0x0C030500, 0x0002FF00,
};

u32 D_09BED9A0_game_task[4] = {
    0x03010513, 0x1A030500, 0x0002FF00, 0x00000000,
};

u32 D_09BED9B0_game_task[6] = {
    0x03010513, 0x0D030500, 0x14030500, 0x03010500,
    0x13030500, 0x0002FF00,
};

u32 D_09BED9C8_game_task[16] = {
    0x02010079, 0x84010179, 0x02050279, 0x03790002,
    0x01007913, 0x01017902, 0x00050205, 0x7E02007E,
    0x03050F01, 0x017E0030, 0x31030519, 0x05027E00,
    0x7E003203, 0x82027903, 0x03790102, 0x000002FF,
};

u32 D_09BEDA08_game_task[12] = {
    0x02010079, 0x84010179, 0x02050279, 0x03790002,
    0x01007913, 0x01017902, 0x00050205, 0x00060205,
    0x00110205, 0x02820279, 0xFF037901, 0x00000002,
};

u32 D_09BEDA38_game_task[6] = {
    0x03010513, 0x07030500, 0x03010500, 0x06030500,
    0x0002FF00, 0x00000000,
};

u32 D_09BEDA50_game_task[6] = {
    0x03010513, 0x0F030500, 0x03010500, 0x06030500,
    0x0002FF00, 0x00000000,
};

u32 D_09BEDA68_game_task[6] = {
    0x03010513, 0x10030500, 0x03010500, 0x06030500,
    0x0002FF00, 0x00000000,
};

u32 D_09BEDA80_game_task[8] = {
    0x03010513, 0x02008500, 0x10018005, 0x00280305,
    0x05100280, 0x80002C03, 0x0002FFFF, 0x00000000,
};

u32 D_09BEDAA0_game_task[8] = {
    0x03010513, 0x02008500, 0x10018005, 0x00290305,
    0x05100280, 0x80002D03, 0x0002FFFF, 0x00000000,
};

u32 D_09BEDAC0_game_task[8] = {
    0x03010513, 0x02008500, 0x10018005, 0x002A0305,
    0x05100280, 0x80002E03, 0x0002FFFF, 0x00000000,
};

u32 D_09BEDAE0_game_task[4] = {
    0x03010513, 0x24030500, 0x0002FF00, 0x00000000,
};

u32 D_09BEDAF0_game_task[4] = {
    0x03010513, 0x11030500, 0x24030500, 0x0002FF00,
};

u32 D_09BEDB00_game_task[12] = {
    0x02010079, 0x84010179, 0x02050279, 0x03790002,
    0x01007913, 0x01017902, 0x00050205, 0x00150205,
    0x00110205, 0x02820279, 0xFF037901, 0x00000002,
};

u32 D_09BEDB30_game_task[12] = {
    0x02010079, 0x84010179, 0x02050279, 0x03790002,
    0x01007913, 0x01017902, 0x00050205, 0x00160205,
    0x00110205, 0x02820279, 0xFF037901, 0x00000002,
};

u32 D_09BEDB60_game_task[18] = {
    0x02010079, 0x84010179, 0x02050279, 0x03790002,
    0x01007913, 0x01017902, 0x00170205, 0x00060205,
    0x00170205, 0x7E02007E, 0x03050F01, 0x017E0030,
    0x31030519, 0x05027E00, 0x7E003203, 0x82027903,
    0x03790102, 0x000002FF,
};

u32 D_09BEDBA8_game_task[18] = {
    0x02010079, 0x84010179, 0x02050279, 0x03790002,
    0x01007913, 0x01017902, 0x00170205, 0x00150205,
    0x00170205, 0x7E02007E, 0x03050F01, 0x017E0030,
    0x31030519, 0x05027E00, 0x7E003203, 0x82027903,
    0x03790102, 0x000002FF,
};

u32 D_09BEDBF0_game_task[18] = {
    0x02010079, 0x84010179, 0x02050279, 0x03790002,
    0x01007913, 0x01017902, 0x00170205, 0x00160205,
    0x00170205, 0x7E02007E, 0x03050F01, 0x017E0030,
    0x31030519, 0x05027E00, 0x7E003203, 0x82027903,
    0x03790102, 0x000002FF,
};

u32 D_09BEDC38_game_task[6] = {
    0x00010079, 0x82010179, 0x02790702, 0x00100105,
    0x02FF0379, 0x00000000,
};

u32 D_09BEDC50_game_task[6] = {
    0x00010079, 0x82010179, 0x02790702, 0x00110105,
    0x02FF0379, 0x00000000,
};

u32 D_09BEDC68_game_task[14] = {
    0x1E001413, 0x00030105, 0x00790214, 0x01790001,
    0x07028201, 0x01050279, 0x03790006, 0x05020085,
    0x05100180, 0x80002803, 0x03051002, 0xFF80002C,
    0x000002FF, 0x00000000,
};

u32 D_09BEDCA0_game_task[14] = {
    0x1E001413, 0x00030105, 0x00790214, 0x01790001,
    0x07028201, 0x01050279, 0x03790006, 0x05020085,
    0x05100180, 0x80002903, 0x03051002, 0xFF80002D,
    0x000002FF, 0x00000000,
};

u32 D_09BEDCD8_game_task[14] = {
    0x1E001413, 0x00030105, 0x00790214, 0x01790001,
    0x07028201, 0x01050279, 0x03790006, 0x05020085,
    0x05100180, 0x80002A03, 0x03051002, 0xFF80002E,
    0x000002FF, 0x00000000,
};

u32 D_09BEDD10_game_task[18] = {
    0x02010079, 0x84010179, 0x02050279, 0x03790002,
    0x01007913, 0x01017902, 0x00170205, 0x00190205,
    0x00170205, 0x7E02007E, 0x03050F01, 0x017E0030,
    0x31030519, 0x05027E00, 0x7E003203, 0x82027903,
    0x03790102, 0x000002FF,
};

u32 D_09BEDD58_game_task[18] = {
    0x02010079, 0x84010179, 0x02050279, 0x03790002,
    0x01007913, 0x01017902, 0x00170205, 0x001A0205,
    0x00170205, 0x7E02007E, 0x03050F01, 0x017E0030,
    0x31030519, 0x05027E00, 0x7E003203, 0x82027903,
    0x03790102, 0x000002FF,
};

u32 D_09BEDDA0_game_task[4] = {
    0x03010513, 0x3A030500, 0x0002FF00, 0x00000000,
};

u32 D_09BEDDB0_game_task[4] = {
    0x03010513, 0x3B030500, 0x0002FF00, 0x00000000,
};

u32 D_09BEDDC0_game_task[4] = {
    0x03010513, 0x37030500, 0x0002FF00, 0x00000000,
};

u32 D_09BEDDD0_game_task[4] = {
    0x03010513, 0x38030500, 0x0002FF00, 0x00000000,
};

u32 D_09BEDDE0_game_task[4] = {
    0x03010513, 0x39030500, 0x0002FF00, 0x00000000,
};

void *D_09BEDDF0_game_task[60] = {
    0, &D_09BED650_game_task, &D_09BED6A0_game_task, &D_09BED6B0_game_task,
    &D_09BED710_game_task, &D_09BED770_game_task, &D_09BED780_game_task, &D_09BED790_game_task,
    &D_09BED7A0_game_task, &D_09BED7B0_game_task, &D_09BED800_game_task, &D_09BED810_game_task,
    &D_09BED820_game_task, &D_09BED830_game_task, &D_09BED838_game_task, &D_09BED848_game_task,
    &D_09BED880_game_task, &D_09BED8B0_game_task, &D_09BED8C0_game_task, &D_09BED8C8_game_task,
    &D_09BED8E8_game_task, &D_09BED8F8_game_task, &D_09BED908_game_task, &D_09BED920_game_task,
    &D_09BED938_game_task, &D_09BED950_game_task, &D_09BED968_game_task, &D_09BED978_game_task,
    &D_09BED988_game_task, &D_09BED990_game_task, &D_09BED9A0_game_task, &D_09BED9B0_game_task,
    &D_09BED9C8_game_task, &D_09BEDA08_game_task, &D_09BEDA38_game_task, &D_09BEDA50_game_task,
    &D_09BEDA68_game_task, &D_09BEDA80_game_task, &D_09BEDAA0_game_task, &D_09BEDAC0_game_task,
    &D_09BEDAE0_game_task, &D_09BEDAF0_game_task, &D_09BEDB00_game_task, &D_09BEDB30_game_task,
    &D_09BEDB60_game_task, &D_09BEDBA8_game_task, &D_09BEDBF0_game_task, &D_09BEDC38_game_task,
    &D_09BEDC50_game_task, &D_09BEDC68_game_task, &D_09BEDCA0_game_task, &D_09BEDCD8_game_task,
    &D_09BEDD10_game_task, &D_09BEDD58_game_task, &D_09BEDDA0_game_task, &D_09BEDDB0_game_task,
    &D_09BEDDC0_game_task, &D_09BEDDD0_game_task, &D_09BEDDE0_game_task, 0,
};

u32 D_09BEDEE0_game_task[156] = {
    0x002C0039, 0x33012C03, 0x00800035, 0x0401800A,
    0x00010606, 0x00030105, 0x06040280, 0x05000206,
    0x80000301, 0x06060303, 0x01050003, 0x04800003,
    0x0D030502, 0x02058000, 0x00010305, 0x06050680,
    0x05000006, 0x80000603, 0x01050207, 0x08800004,
    0x05010502, 0x05098000, 0x000C0305, 0x05030A80,
    0x80001400, 0x800135FF, 0x01800B00, 0x01060604,
    0x03010500, 0x04028000, 0x00020606, 0x00030105,
    0x06030380, 0x05000306, 0x80000301, 0x03050204,
    0x0580000D, 0x01030502, 0x02068000, 0x00160005,
    0x05070780, 0x80000600, 0x03050208, 0x09800002,
    0x03030502, 0x020A8000, 0x000C0305, 0x05020B80,
    0x80001400, 0xFF0235FF, 0x35012C00, 0x00800035,
    0x06018009, 0x000D0305, 0x05020280, 0x80000C03,
    0x06060703, 0x03050008, 0x03050016, 0x0480000C,
    0x11030505, 0x04058000, 0x00150305, 0x05020680,
    0x80001600, 0x06060207, 0x01050001, 0x08800003,
    0x02060602, 0x03010500, 0x02098000, 0x00140305,
    0x0135FF80, 0x80070080, 0x03050801, 0x0280000D,
    0x0C030506, 0x05038000, 0x00160005, 0x06040480,
    0x05000106, 0x80000301, 0x06060405, 0x01050002,
    0x06800003, 0x11030503, 0x02078000, 0x00140305,
    0x0235FF80, 0x012C00FF, 0x0600803D, 0x06050180,
    0x05000106, 0x80000301, 0x06060502, 0x01050002,
    0x03800003, 0x03060603, 0x03010500, 0x05048000,
    0x00020305, 0x05050580, 0x80000303, 0x00050906,
    0xFF800006, 0x022C00FF, 0x39032C84, 0x01002C02,
    0x1B33012C, 0x000B0100, 0x0C002901, 0x00810104,
    0x0104002B, 0x022B00FF, 0x010B0229, 0x8101040C,
    0x04002B00, 0x2B00FF01, 0x1B020B02, 0x0B032C02,
    0x01070000, 0x002C010B, 0x33012C02, 0x0207007C,
    0x0015017C, 0x00011501, 0x5E00285F, 0x5E840A00,
    0x01020601, 0x03010504, 0x10020500, 0x5E00FF00,
    0x15022802, 0x79002A03, 0x79020100, 0x02050101,
    0x03790004, 0x012A0407, 0x022A0207, 0x012C027C,
    0x07007C35, 0x15017C02, 0x01150100, 0x00285F00,
    0x840A005E, 0x0206015E, 0x01050401, 0x02050003,
    0x00FF0010, 0x0228025E, 0x002A0315, 0x012A0307,
    0x022A0207, 0x022C027C, 0x032C0207, 0x00FF020B,
};

u32 D_09BEE150_game_task[40] = {
    0x2C02002C, 0x00793301, 0x01790201, 0x04020501,
    0x15037900, 0x01150600, 0x08815E00, 0x5F000115,
    0x01150981, 0x04816000, 0x61000115, 0x01150581,
    0x0A816300, 0x64000115, 0x02150681, 0x00010005,
    0x012C0315, 0x0B001535, 0x5E000115, 0x01150881,
    0x09815F00, 0x60000115, 0x01150481, 0x05816100,
    0x63000115, 0x01150A81, 0x06816400, 0xA2000115,
    0x01150B81, 0x0C81A500, 0xA6000115, 0x01150D81,
    0x0E81A700, 0xA8000115, 0x02150F81, 0x00010005,
    0x022C0315, 0x032C0016, 0x000000FF, 0x00000000,
};

u32 D_09BEE1F0_game_task[16] = {
    0x54530002, 0x02002C00, 0x7035012C, 0x01700100,
    0x70038135, 0x70138102, 0x3D012C03, 0x022C0781,
    0x70010070, 0x02813301, 0x12810270, 0x032C0370,
    0x00160154, 0x01020254, 0x02020016, 0x000000FF,
};

u32 D_09BEE230_game_task[162] = {
    0x27020027, 0x00150101, 0x00011506, 0x2809165E,
    0x04005E00, 0x03060A0D, 0x16630000, 0x84015E01,
    0x0128025E, 0x03060A0D, 0x16630000, 0x15022801,
    0x065F0001, 0x16030102, 0x05002202, 0x01160416,
    0x22840122, 0x00011502, 0xFFFF3F60, 0x01020605,
    0x00224D01, 0x16051605, 0x84012201, 0x01150222,
    0x02066100, 0x02160301, 0x16050022, 0x22011606,
    0x02228401, 0x63000115, 0x00010206, 0x00220216,
    0x16071605, 0x84012201, 0x01150222, 0x02066400,
    0x02160401, 0x16050022, 0x22011608, 0x02228401,
    0x00050215, 0x03150001, 0x15020127, 0x01150600,
    0x09165E00, 0x005E0028, 0x060A0D04, 0x63000003,
    0x015E0116, 0x28025E84, 0x060A0D01, 0x63000003,
    0x02280116, 0x5F000115, 0x03010206, 0x00220216,
    0x16041605, 0x84012201, 0x01150222, 0xFF3F6000,
    0x020605FF, 0x224D0101, 0x05160500, 0x01220116,
    0x15022284, 0x06610001, 0x16030102, 0x05002202,
    0x01160616, 0x22840122, 0x00011502, 0x01020663,
    0x22021600, 0x07160500, 0x01220116, 0x15022284,
    0x06640001, 0x16040102, 0x05002202, 0x01160816,
    0x22840122, 0x05021502, 0x15000100, 0x15022703,
    0x01150B00, 0x08815E00, 0x5F000115, 0x03010206,
    0x00220216, 0x16041605, 0x84012201, 0x01150222,
    0xFF3F6000, 0x020605FF, 0x224D0101, 0x05160500,
    0x01220116, 0x15022284, 0x3E610001, 0x013E0200,
    0x02066000, 0x013E0601, 0x02066400, 0x023E0301,
    0x2C01002C, 0x02063301, 0x022C0601, 0x03010206,
    0x033E032C, 0x00220216, 0x16061605, 0x84012201,
    0x01150222, 0x02066300, 0x02160001, 0x16050022,
    0x22011607, 0x02228401, 0x64000115, 0x04010206,
    0x00220216, 0x16081605, 0x84012201, 0x01150222,
    0xFF3FA200, 0x020605FF, 0x224D0001, 0x0A160500,
    0x01220116, 0x15022284, 0x06A50001, 0x16000102,
    0x05002202, 0x01160B16, 0x22840122, 0x00011502,
    0xFFFF3FA6, 0x01020605, 0x00224D00, 0x160C1605,
    0x84012201, 0x01150222, 0x003EA700, 0x00013E02,
    0x010206A6, 0x00013E00, 0x010206A8, 0x06023E04,
    0x3E040102, 0x22021603, 0x0D160500, 0x01220116,
    0x15022284, 0x06A80001, 0x16000102, 0x00224D02,
    0x160D1605, 0x84012201, 0x02150222, 0x00010005,
    0x03270315, 0x000000FF,
};

u32 D_09BEE4B8_game_task[168] = {
    0x27020027, 0x00150101, 0x00011506, 0x2809165E,
    0x04005E00, 0x03060A0D, 0x16640000, 0x84015E01,
    0x0128025E, 0x03060A0D, 0x16640000, 0x15022801,
    0x065F0001, 0x16030102, 0x05002202, 0x01160416,
    0x22840122, 0x00011502, 0xFFFF3F60, 0x01020605,
    0x00224D01, 0x060A0D05, 0x61000003, 0x01220116,
    0x15022284, 0x06610001, 0x16030102, 0x05002202,
    0x01160616, 0x22840122, 0x00011502, 0x01020663,
    0x22021600, 0x07160500, 0x01220116, 0x15022284,
    0x06640001, 0x16040102, 0x05002202, 0x03060A0D,
    0x16600000, 0x84012201, 0x02150222, 0x00010005,
    0x01270315, 0x06001502, 0x5E000115, 0x00280916,
    0x0D04005E, 0x0003060A, 0x01166000, 0x5E84015E,
    0x0D012802, 0x0003060A, 0x01166000, 0x01150228,
    0x02065F00, 0x02160301, 0x16050022, 0x22011604,
    0x02228401, 0x60000115, 0x05FFFF3F, 0x01010206,
    0x0500224D, 0x01160516, 0x22840122, 0x00011502,
    0x01020661, 0x22021603, 0x06160500, 0x01220116,
    0x15022284, 0x06630001, 0x16000102, 0x05002202,
    0x03060A0D, 0x165E0000, 0x84012201, 0x01150222,
    0x02066400, 0x02160401, 0x0D050022, 0x0003060A,
    0x01166100, 0x22840122, 0x05021502, 0x15000100,
    0x15022703, 0x01150B00, 0x08815E00, 0x5F000115,
    0x03010206, 0x00220216, 0x16041605, 0x84012201,
    0x01150222, 0xFF3F6000, 0x020605FF, 0x224D0101,
    0x05160500, 0x01220116, 0x15022284, 0x3E610001,
    0x013E0200, 0x02066000, 0x013E0601, 0x02066400,
    0x023E0301, 0x2C01002C, 0x02063301, 0x022C0601,
    0x03010206, 0x033E032C, 0x00220216, 0x16061605,
    0x84012201, 0x01150222, 0x02066300, 0x02160001,
    0x16050022, 0x22011607, 0x02228401, 0x64000115,
    0x04010206, 0x00220216, 0x16081605, 0x84012201,
    0x01150222, 0xFF3FA200, 0x020605FF, 0x224D0001,
    0x0A160500, 0x01220116, 0x15022284, 0x06A50001,
    0x16000102, 0x05002202, 0x01160B16, 0x22840122,
    0x00011502, 0xFFFF3FA6, 0x01020605, 0x00224D00,
    0x160C1605, 0x84012201, 0x01150222, 0x003EA700,
    0x00013E02, 0x010206A6, 0x00013E00, 0x010206A8,
    0x06023E04, 0x3E040102, 0x22021603, 0x0D160500,
    0x01220116, 0x15022284, 0x06A80001, 0x16000102,
    0x00224D02, 0x160D1605, 0x84012201, 0x02150222,
    0x00010005, 0x03270315, 0x000000FF, 0x00000000,
};

u32 D_09BEE758_game_task[64] = {
    0x2C01002C, 0x00793301, 0x01790201, 0x04020501,
    0x2C037900, 0x032C8402, 0x15060015, 0x0B5E0001,
    0x00280100, 0x02FF040D, 0x020B0228, 0x005E0028,
    0x015E8401, 0x01010206, 0x00000105, 0x00000205,
    0x0128025E, 0x01010206, 0x00000205, 0x02060228,
    0x01050201, 0x01050000, 0x00220001, 0x03000505,
    0x02221E00, 0x5F000115, 0x03010206, 0x00220216,
    0x060A0D05, 0x5E000003, 0x01220116, 0x15022284,
    0x3F600001, 0x0605FFFF, 0x4D010102, 0x0D050022,
    0x0003060A, 0x01165E00, 0x22840122, 0x00011502,
    0x01020661, 0x22021603, 0x0A0D0500, 0x00000306,
    0x22011660, 0x02228401, 0x63000115, 0x00010206,
    0x00220216, 0x060A0D05, 0x5F000003, 0x01220116,
    0x15022284, 0x06640001, 0x16040102, 0x05002202,
    0x03060A0D, 0x165E0000, 0x84012201, 0x02150222,
    0x03060A0D, 0x165E0000, 0xFF031501, 0x00000001,
};

u32 D_09BEE858_game_task[2] = {
    0x01FF0016, 0x00000000,
};

u32 D_09BEE860_game_task[4] = {
    0x16010482, 0xFF011605, 0x00000001, 0x00000000,
};

u32 D_09BEE870_game_task[18] = {
    0x2C02002C, 0x003E3301, 0x00013E02, 0x01058260,
    0x6400013E, 0x3E020582, 0x01058202, 0x0616033E,
    0x012C0116, 0x02003E35, 0x6000013E, 0x3E010582,
    0x82640001, 0x023E0205, 0x3E020582, 0x16061603,
    0x84022C01, 0x01FF032C,
};

u32 D_09BEE8B8_game_task[4] = {
    0x16010682, 0xFF011608, 0x00000001, 0x00000000,
};

u32 D_09BEE8C8_game_task[10] = {
    0x8200000B, 0x020B0108, 0x00280916, 0x1604005E,
    0x5E011603, 0x025E8401, 0x03160128, 0x02280116,
    0x000001FF, 0x00000000,
};

u32 D_09BEE8F0_game_task[4] = {
    0x16010982, 0xFF011604, 0x00000001, 0x00000000,
};

u32 D_09BEE900_game_task[4] = {
    0x16010A82, 0xFF011607, 0x00000001, 0x00000000,
};

u32 D_09BEE910_game_task[4] = {
    0x3F010B82, 0x1605FFFF, 0xFF01160A, 0x00000001,
};

u32 D_09BEE920_game_task[4] = {
    0x16010C82, 0xFF01160B, 0x00000001, 0x00000000,
};

u32 D_09BEE930_game_task[4] = {
    0x3F010D82, 0x1605FFFF, 0xFF01160C, 0x00000001,
};

u32 D_09BEE940_game_task[8] = {
    0x3E02003E, 0x82A80001, 0x013E010E, 0x0E82A600,
    0x82023E02, 0x033E010E, 0x01160D16, 0x000001FF,
};

u32 D_09BEE960_game_task[4] = {
    0x16010F82, 0xFF01160E, 0x00000001, 0x00000000,
};

u32 D_09BEE970_game_task[2] = {
    0x0001FF13, 0x00000000,
};

u32 D_09BEE978_game_task[2] = {
    0x0001FF13, 0x00000000,
};

u32 D_09BEE980_game_task[2] = {
    0x0205010F, 0x02FF0100,
};

u32 D_09BEE988_game_task[2] = {
    0x0303010F, 0x02FF0100,
};

u32 D_09BEE990_game_task[2] = {
    0x0403010F, 0x02FF0100,
};

u32 D_09BEE998_game_task[2] = {
    0x0503010F, 0x02FF0100,
};

u32 D_09BEE9A0_game_task[12] = {
    0x005E0028, 0x015E8401, 0x01010206, 0x00000105,
    0x00000205, 0x0128025E, 0x01010206, 0x00000205,
    0x010F0228, 0x010F0603, 0x000002FF, 0x00000000,
};

u32 D_09BEE9D0_game_task[2] = {
    0x0603010F, 0x02FF0100,
};

u32 D_09BEE9D8_game_task[2] = {
    0x0805010F, 0x02FF0100,
};

u32 D_09BEE9E0_game_task[2] = {
    0x0903010F, 0x02FF0100,
};

u32 D_09BEE9E8_game_task[2] = {
    0x0A04010F, 0x02FF0100,
};

u32 D_09BEE9F0_game_task[2] = {
    0x0B03010F, 0x02FF0100,
};

u32 D_09BEE9F8_game_task[2] = {
    0x0C05010F, 0x02FF0100,
};

u32 D_09BEEA00_game_task[2] = {
    0x0D05010F, 0x02FF0100,
};

u32 D_09BEEA08_game_task[2] = {
    0x0E03010F, 0x02FF0100,
};

u32 D_09BEEA10_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BEEA20_game_task[4] = {
    0x00000B10, 0x020B0016, 0x0000FFFF, 0x00000000,
};

u32 D_09BEEA30_game_task[2] = {
    0x04030201, 0x00000005,
};

u32 D_09BEEA38_game_task[2] = {
    0x00060504, 0x00000000,
};

u32 D_09BEEA40_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BEEA48_game_task[2] = {
    0x00040302, 0x00000000,
};

u32 D_09BEEA50_game_task[2] = {
    0x00010302, 0x00000000,
};

u32 D_09BEEA58_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BEEA60_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BEEA68_game_task[2] = {
    0x00010201, 0x00000000,
};

u32 D_09BEEA70_game_task[2] = {
    0x00010201, 0x00000000,
};

u32 D_09BEEA78_game_task[2] = {
    0x00010201, 0x00000000,
};

u32 D_09BEEA80_game_task[2] = {
    0x04030201, 0x00000005,
};

u32 D_09BEEA88_game_task[2] = {
    0x01020304, 0x00000000,
};

u32 D_09BEEA90_game_task[2] = {
    0x00000102, 0x00000000,
};

u32 D_09BEEA98_game_task[10] = {
    0x5E002810, 0x5E840100, 0x01020601, 0x00010501,
    0x00020500, 0x28025E00, 0x02288401, 0x00000105,
    0x00010105, 0x0000FEFF,
};

u32 D_09BEEAC0_game_task[20] = {
    0x00340001, 0x00050300, 0x02340004, 0x04000034,
    0x00040005, 0x00340234, 0x00050500, 0x02340004,
    0x25000034, 0x00260005, 0x00340234, 0x00052600,
    0x02340026, 0x02010079, 0x05010179, 0x79000402,
    0x00010503, 0x06000500, 0xFF020100, 0x000000FD,
};

u32 D_09BEEB10_game_task[20] = {
    0x00003412, 0x04000503, 0x34023400, 0x05040000,
    0x34000400, 0x00003402, 0x04000505, 0x34023400,
    0x05250000, 0x34002600, 0x00003402, 0x26000526,
    0x79023400, 0x79020100, 0x02050101, 0x03790004,
    0x00000105, 0x00050140, 0xFCFF0016, 0x00000000,
};

u32 D_09BEEB60_game_task[58] = {
    0x2C02002C, 0x000B3301, 0x04008000, 0x050B0180,
    0x80000800, 0x00050B02, 0x03800009, 0x17000508,
    0x02048000, 0x00200005, 0x010BFF80, 0x80020080,
    0x00051001, 0x02800008, 0x09000510, 0x0BFF8000,
    0x35012C02, 0x80060080, 0x00050701, 0x02800008,
    0x09000507, 0x05038000, 0x00010606, 0x00000105,
    0x00010105, 0x06050480, 0x05000206, 0x05000001,
    0x80000101, 0x06060305, 0x01050003, 0x01050000,
    0x06800001, 0x00060605, 0x01010500, 0x2CFF8000,
    0x07008002, 0x05070180, 0x80000800, 0x00050702,
    0x03800009, 0x01060604, 0x00010500, 0x01010500,
    0x04048000, 0x00020606, 0x00000105, 0x00010105,
    0x06020580, 0x05000306, 0x05000001, 0x80000101,
    0x06060406, 0x01050000, 0x07800001, 0x17000504,
    0x2CFF8000, 0x0003FF03,
};

u32 D_09BEEC48_game_task[2] = {
    0x00080105, 0x000003FF,
};

u32 D_09BEEC50_game_task[6] = {
    0x00030105, 0x050F0022, 0x22000E01, 0x0F010501,
    0xFF022200, 0x00000003,
};

u32 D_09BEEC68_game_task[34] = {
    0x2C02002C, 0x00273301, 0x01012702, 0x03060A0D,
    0x275F0000, 0x0A0D0201, 0x00000306, 0x80022760,
    0x01800300, 0x060A0D0C, 0x60000003, 0x0D0C0280,
    0x0003060A, 0x03806400, 0x060A0D08, 0x5F000003,
    0x0327FF80, 0x2735012C, 0x01270100, 0x060A0D02,
    0x5F000003, 0x00800227, 0x0C018003, 0x03060A0D,
    0x80600000, 0x0A0D0C02, 0x00000306, 0x08038064,
    0x03060A0D, 0x805F0000, 0x2C0327FF, 0x032C8402,
    0x000003FF, 0x00000000,
};

u32 D_09BEECF0_game_task[28] = {
    0x2C02002C, 0x00273301, 0x01012702, 0x03060A0D,
    0x27630000, 0x0A0D0201, 0x00000306, 0x8002275E,
    0x01800200, 0x060A0D0B, 0x63000003, 0x0D150280,
    0x0003060A, 0xFF806000, 0x012C0327, 0x01002735,
    0x0D020127, 0x0003060A, 0x02276300, 0x80020080,
    0x0A0D0B01, 0x00000306, 0x15028063, 0x03060A0D,
    0x80600000, 0x2C0327FF, 0x032C8402, 0x000003FF,
};

u32 D_09BEED60_game_task[28] = {
    0x2C02002C, 0x00273301, 0x01012702, 0x03060A0D,
    0x275F0000, 0x0A0D0201, 0x00000306, 0x3E022761,
    0x013E0100, 0x0A0D5E00, 0x00000306, 0x0D023E61,
    0x0003060A, 0x033E5E00, 0x012C0327, 0x01002735,
    0x0D010127, 0x0003060A, 0x02276100, 0x3E01003E,
    0x0D5E0001, 0x0003060A, 0x023E6100, 0x03060A0D,
    0x3E5E0000, 0x2C032703, 0x032C8402, 0x000003FF,
};

u32 D_09BEEDD0_game_task[34] = {
    0x2C02002C, 0x00273301, 0x01012702, 0x03060A0D,
    0x27600000, 0x0A0D0201, 0x00000306, 0x3E022764,
    0x013E0200, 0x0A0D6000, 0x00000306, 0x00013E64,
    0x060A0D64, 0x60000003, 0x0A0D023E, 0x00000306,
    0x27033E64, 0x35012C03, 0x27010027, 0x0A0D0101,
    0x00000306, 0x3E022764, 0x013E0200, 0x0A0D6000,
    0x00000306, 0x00013E64, 0x060A0D64, 0x60000003,
    0x0A0D023E, 0x00000306, 0x27033E60, 0x84022C03,
    0x03FF032C, 0x00000000,
};

u32 D_09BEEE58_game_task[16] = {
    0x2C02002C, 0x00273301, 0x01012701, 0x03060A0D,
    0x27640000, 0x060A0D02, 0x5F000003, 0x012C0327,
    0x01002735, 0x0D020127, 0x0003060A, 0x02276400,
    0x03060A0D, 0x275F0000, 0x84022C03, 0x03FF032C,
};

u32 D_09BEEE98_game_task[30] = {
    0x2C02002C, 0x00273301, 0x01012702, 0x03060A0D,
    0x27610000, 0x0A0D0201, 0x00000306, 0x3E022760,
    0x013E0100, 0x0A0D6100, 0x00000306, 0x0D023E5E,
    0x0003060A, 0x033E6100, 0x012C0327, 0x02002735,
    0x0D010127, 0x0003060A, 0x01276000, 0x060A0D02,
    0x5E000003, 0x003E0227, 0x00013E01, 0x060A0D61,
    0x5E000003, 0x0A0D023E, 0x00000306, 0x27033E61,
    0x84022C03, 0x03FF032C,
};

u32 D_09BEEF10_game_task[26] = {
    0x005E0028, 0x015E8401, 0x01010206, 0x00000105,
    0x00000205, 0x0128025E, 0x01010206, 0x00000205,
    0x02060228, 0x224D0101, 0x02060200, 0x01050001,
    0x02050003, 0x0122000C, 0x0501005E, 0x22000301,
    0x000B0F00, 0x01010500, 0x05010B00, 0x0B000E01,
    0x05012202, 0x22000F01, 0x84015E02, 0x0222025E,
    0x000003FF, 0x00000000,
};

u32 D_09BEEF78_game_task[4] = {
    0x03060A0D, 0xFFA60000, 0x00000003, 0x00000000,
};

u32 D_09BEEF88_game_task[4] = {
    0x03060A0D, 0xFFA60000, 0x00000003, 0x00000000,
};

u32 D_09BEEF98_game_task[12] = {
    0x80040080, 0x0A0D0801, 0x00000306, 0x080280A2,
    0x03060A0D, 0x80A50000, 0x0A0D0803, 0x00000306,
    0x080480A7, 0x03060A0D, 0x80A80000, 0x0003FFFF,
};

u32 D_09BEEFC8_game_task[10] = {
    0x3E02003E, 0x0DA60001, 0x0003060A, 0x013EA800,
    0x0A0DA800, 0x00000306, 0x0D023EA6, 0x0003060A,
    0x033EA600, 0x000003FF,
};

u32 D_09BEEFF0_game_task[10] = {
    0x3E02003E, 0x0DA60001, 0x0003060A, 0x013EA700,
    0x0A0DA700, 0x00000306, 0x0D023EA6, 0x0003060A,
    0x033EA600, 0x000003FF,
};

u32 D_09BEF018_game_task[2] = {
    0x00FBFF19, 0x00000000,
};

u32 D_09BEF020_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BEF040_game_task[10] = {
    0x2C310140, 0x012C0100, 0x0000343D, 0x0D020518,
    0x0A020500, 0x05013400, 0x34001500, 0xFF032C02,
    0x000000F9, 0x00000000,
};

u32 D_09BEF068_game_task[8] = {
    0x5D2D012E, 0x00010500, 0x01010500, 0x05002200,
    0x00270005, 0x025D0222, 0x0000FAFF, 0x00000000,
};

u32 D_09BEF088_game_task[14] = {
    0x02010079, 0x05010179, 0x79000402, 0x2C000802,
    0x012C0200, 0x14000533, 0x35012C00, 0x00060105,
    0x00070005, 0x0005022C, 0x032C0007, 0x03790208,
    0x0000F8FF, 0x00000000,
};

u32 D_09BEF0C0_game_task[6] = {
    0x00030105, 0x050F0022, 0x22000E01, 0x0F010501,
    0xFF022200, 0x00000004,
};

u32 D_09BEF0D8_game_task[4] = {
    0x00000206, 0x00030105, 0x00100205, 0x0000F6FF,
};

void *D_09BEF0E8_game_task[6] = {
    &D_09BEDEE0_game_task, &D_09BEE150_game_task, &D_09BEE1F0_game_task, &D_09BEE230_game_task,
    &D_09BEE4B8_game_task, 0,
};

void *D_09BEF100_game_task[20] = {
    D_09BEE758_game_task, D_09BEE858_game_task, D_09BECC28_game_task, D_09BEC5A0_game_task,
    D_09BEE860_game_task, D_09BEE870_game_task, D_09BEE8B8_game_task, D_09BED188_game_task,
    D_09BEE8C8_game_task, D_09BEE8F0_game_task, D_09BEE900_game_task, D_09BEE910_game_task,
    D_09BEE920_game_task, D_09BEE930_game_task, D_09BEE940_game_task, D_09BEE960_game_task,
    D_09BEE970_game_task, D_09BEE978_game_task, D_09BED370_game_task, D_09BEC9A0_game_task,
};

void *D_09BEF150_game_task[16] = {
    D_09BEEA10_game_task, D_09BEEA20_game_task, D_09BEEA30_game_task, D_09BEEA38_game_task,
    D_09BEEA40_game_task, D_09BEEA48_game_task, D_09BEEA50_game_task, D_09BEEA58_game_task,
    D_09BEEA60_game_task, D_09BEEA68_game_task, D_09BEEA70_game_task, D_09BEEA78_game_task,
    D_09BEEA80_game_task, D_09BEEA88_game_task, D_09BEEA90_game_task, D_09BEEA98_game_task,
};

void *D_09BEF190_game_task[2] = {
    &D_09BEEAC0_game_task, 0,
};

void *D_09BEF198_game_task[2] = {
    &D_09BEEB10_game_task, 0,
};

void *D_09BEF1A0_game_task[16] = {
    &D_09BEEB60_game_task, &D_09BEEC48_game_task, &D_09BEEC50_game_task, &D_09BEEC68_game_task,
    &D_09BEECF0_game_task, &D_09BEED60_game_task, &D_09BEEDD0_game_task, &D_09BEEE58_game_task,
    &D_09BEEE98_game_task, &D_09BEEF10_game_task, &D_09BEEF78_game_task, &D_09BEEF88_game_task,
    &D_09BEEF98_game_task, &D_09BEEFC8_game_task, &D_09BEEFF0_game_task, 0,
};

void *D_09BEF1E0_game_task[2] = {
    &D_09BEF018_game_task, 0,
};

void *D_09BEF1E8_game_task[2] = {
    &D_09BEF020_game_task, 0,
};

void *D_09BEF1F0_game_task[2] = {
    &D_09BEF040_game_task, 0,
};

void *D_09BEF1F8_game_task[2] = {
    &D_09BEF068_game_task, 0,
};

void *D_09BEF200_game_task[2] = {
    &D_09BEF088_game_task, 0,
};

void *D_09BEF208_game_task[2] = {
    &D_09BEF0C0_game_task, 0,
};

void *D_09BEF210_game_task[2] = {
    &D_09BEF0D8_game_task, 0,
};

void *D_09BEF218_game_task[2] = {
    0, &D_09BEE980_game_task,
};

void *D_09BEF220_game_task[4] = {
    0, &D_09BEE988_game_task, &D_09BEE990_game_task, 0,
};

void *D_09BEF230_game_task[2] = {
    0, &D_09BEE998_game_task,
};

void *D_09BEF238_game_task[2] = {
    0, &D_09BEE9A0_game_task,
};

void *D_09BEF240_game_task[2] = {
    0, &D_09BEE9D0_game_task,
};

void *D_09BEF248_game_task[2] = {
    0, &D_09BEE9D8_game_task,
};

void *D_09BEF250_game_task[2] = {
    0, &D_09BEE9E0_game_task,
};

void *D_09BEF258_game_task[2] = {
    0, &D_09BEE9E8_game_task,
};

void *D_09BEF260_game_task[2] = {
    0, &D_09BEE9F0_game_task,
};

void *D_09BEF268_game_task[4] = {
    0, &D_09BEE9F8_game_task, &D_09BEEA00_game_task, 0,
};

void *D_09BEF278_game_task[2] = {
    0, &D_09BEEA08_game_task,
};

void *D_09BEF280_game_task[32] = {
    &D_09BEF0E8_game_task, &D_09BEF100_game_task, &D_09BEF150_game_task, &D_09BEF190_game_task,
    &D_09BEF198_game_task, &D_09C12640_game_task, &D_09BEF1E0_game_task, &D_09BEF1E8_game_task,
    &D_09BEF1F8_game_task, &D_09BEF1A0_game_task, &D_09BEF1F0_game_task, &D_09BEF200_game_task,
    &D_09BEF208_game_task, &D_09BEF210_game_task, 0, &D_09BEDDF0_game_task,
    &D_09BEDDF0_game_task, &D_09BEDDF0_game_task, &D_09BEDDF0_game_task, &D_09BEF218_game_task,
    &D_09BEF220_game_task, &D_09BEF230_game_task, 0, &D_09BEF238_game_task,
    &D_09BEF240_game_task, &D_09BEF248_game_task, &D_09BEF250_game_task, &D_09BEF258_game_task,
    &D_09BEF260_game_task, &D_09BEF268_game_task, &D_09BEF278_game_task, 0,
};

u32 D_09BEF300_game_task[156] = {
    0x002C0039, 0x33012C03, 0x00800035, 0x0401800A,
    0x00010606, 0x00030105, 0x06040280, 0x05000206,
    0x80000301, 0x06060303, 0x01050003, 0x04800003,
    0x0D030502, 0x02058000, 0x00010305, 0x06050680,
    0x05000006, 0x80000603, 0x01050207, 0x08800004,
    0x05010502, 0x05098000, 0x000C0305, 0x05030A80,
    0x80001400, 0x800135FF, 0x01800B00, 0x01060604,
    0x03010500, 0x04028000, 0x00020606, 0x00030105,
    0x06030380, 0x05000306, 0x80000301, 0x03050204,
    0x0580000D, 0x01030502, 0x02068000, 0x00160005,
    0x05070780, 0x80000600, 0x03050208, 0x09800002,
    0x03030502, 0x020A8000, 0x000C0305, 0x05020B80,
    0x80001400, 0xFF0235FF, 0x35012C00, 0x00800035,
    0x06018009, 0x000D0305, 0x05020280, 0x80000C03,
    0x06060703, 0x03050008, 0x03050016, 0x0480000C,
    0x11030505, 0x04058000, 0x00150305, 0x05020680,
    0x80001600, 0x06060207, 0x01050001, 0x08800003,
    0x02060602, 0x03010500, 0x02098000, 0x00140305,
    0x0135FF80, 0x80070080, 0x03050801, 0x0280000D,
    0x0C030506, 0x05038000, 0x00160005, 0x06040480,
    0x05000106, 0x80000301, 0x06060405, 0x01050002,
    0x06800003, 0x11030503, 0x02078000, 0x00140305,
    0x0235FF80, 0x012C00FF, 0x0600803D, 0x06050180,
    0x05000106, 0x80000301, 0x06060502, 0x01050002,
    0x03800003, 0x03060603, 0x03010500, 0x05048000,
    0x00020305, 0x05050580, 0x80000303, 0x00050906,
    0xFF800006, 0x022C00FF, 0x39032C84, 0x01002C02,
    0x1B33012C, 0x000B0100, 0x0C002901, 0x00810104,
    0x0104002B, 0x022B00FF, 0x010B0229, 0x8101040C,
    0x04002B00, 0x2B00FF01, 0x1B020B02, 0x0B032C02,
    0x01070000, 0x002C010B, 0x33012C02, 0x0207007C,
    0x0015017C, 0x00011501, 0x5E00285F, 0x5E840A00,
    0x01020601, 0x03010504, 0x10020500, 0x5E00FF00,
    0x15022802, 0x79002A03, 0x79020100, 0x02050101,
    0x03790004, 0x012A0307, 0x022A0207, 0x012C027C,
    0x07007C35, 0x15017C02, 0x01150100, 0x00285F00,
    0x840A005E, 0x0206015E, 0x01050401, 0x02050003,
    0x00FF0010, 0x0228025E, 0x002A0315, 0x012A0307,
    0x022A0207, 0x022C027C, 0x032C0207, 0x00FF020B,
};

u32 D_09BEF570_game_task[38] = {
    0x2C02002C, 0x00793301, 0x01790201, 0x04020501,
    0x15037900, 0x01150800, 0x08818E00, 0x8F000115,
    0x01150681, 0x04819100, 0x95000115, 0x01150581,
    0x0981DA00, 0xDB000115, 0x01150A81, 0x0B81DE00,
    0xDF000115, 0x02150C81, 0x00010005, 0x012C0315,
    0x08001535, 0x8E000115, 0x01150881, 0x06818F00,
    0x91000115, 0x01150481, 0x05819500, 0xDA000115,
    0x01150981, 0x0A81DB00, 0xDE000115, 0x01150B81,
    0x0C81DF00, 0x00050215, 0x03150001, 0x0016022C,
    0x00FF032C, 0x00000000,
};

u32 D_09BEF608_game_task[16] = {
    0x54530002, 0x02002C00, 0x7035012C, 0x01700100,
    0x70038135, 0x70138102, 0x3D012C03, 0x022C0781,
    0x70010070, 0x02813301, 0x12810270, 0x032C0370,
    0x00160154, 0x01020254, 0x02020016, 0x000000FF,
};

u32 D_09BEF648_game_task[58] = {
    0x15080015, 0x068E0001, 0x16020102, 0x05002202,
    0x03060A0D, 0x16950000, 0x84012201, 0x01150222,
    0x02068F00, 0x02160201, 0x0D050022, 0x0003060A,
    0x01168E00, 0x22840122, 0x00011502, 0x01020691,
    0x22021603, 0x0A0D0500, 0x00000306, 0x22011695,
    0x02228401, 0x95000115, 0x03010206, 0x00220216,
    0x060A0D05, 0x91000003, 0x01220116, 0x15022284,
    0x06DA0001, 0x16030102, 0x05002202, 0x03060A0D,
    0x16DB0000, 0x84012201, 0x01150222, 0x0206DB00,
    0x02160201, 0x0D050022, 0x0003060A, 0x0116DE00,
    0x22840122, 0x00011502, 0x010206DE, 0x22021603,
    0x0A0D0500, 0x00000306, 0x220116DF, 0x02228401,
    0xDF000115, 0x02010206, 0x00220216, 0x060A0D05,
    0xDA000003, 0x01220116, 0x15022284, 0x01000502,
    0xFF031500, 0x00000000,
};

u32 D_09BEF730_game_task[72] = {
    0x2C01002C, 0x00793301, 0x01790201, 0x04020501,
    0x2C037900, 0x032C8402, 0x15080015, 0x068E0001,
    0x16020102, 0x05002202, 0x03060A0D, 0x16950000,
    0x84012201, 0x01150222, 0x02068F00, 0x02160201,
    0x0D050022, 0x0003060A, 0x01168E00, 0x22840122,
    0x00011502, 0x01020691, 0x22021603, 0x0A0D0500,
    0x00000306, 0x22011695, 0x02228401, 0x95000115,
    0x2801000B, 0xFF040D00, 0x0B022802, 0x01020602,
    0x00010504, 0x01010500, 0x05002200, 0x00030005,
    0x1502221E, 0x06DA0001, 0x16030102, 0x05002202,
    0x03060A0D, 0x16DB0000, 0x84012201, 0x01150222,
    0x000BDB00, 0x0D002801, 0x2802FF04, 0x06020B02,
    0x05030102, 0x05000001, 0x22000101, 0x00050500,
    0x221E0003, 0x00011502, 0x010206DE, 0x22021603,
    0x0A0D0500, 0x00000306, 0x220116DB, 0x02228401,
    0xDF000115, 0x02010206, 0x00220216, 0x060A0D05,
    0xDA000003, 0x01220116, 0x15022284, 0x060A0D02,
    0x95000003, 0x03150116, 0x000001FF, 0x00000000,
};

u32 D_09BEF850_game_task[2] = {
    0x01FF0016, 0x00000000,
};

u32 D_09BEF858_game_task[4] = {
    0x0D010482, 0x0003060A, 0x01169500, 0x000001FF,
};

u32 D_09BEF868_game_task[16] = {
    0x3E02003E, 0x828E0001, 0x0A0D0105, 0x00000306,
    0x00013E91, 0x02058291, 0x03060A0D, 0x3E8E0000,
    0x01002C02, 0x8233012C, 0x022C0105, 0x2C020582,
    0x060A0D03, 0x91000003, 0x0116033E, 0x000001FF,
};

u32 D_09BEF8A8_game_task[4] = {
    0x0D010682, 0x0003060A, 0x01168E00, 0x000001FF,
};

u32 D_09BEF8B8_game_task[14] = {
    0x3E02003E, 0x828F0001, 0x0A0D0108, 0x00000306,
    0x00013E95, 0x02088295, 0x03060A0D, 0x3E8F0000,
    0x01088202, 0x03060A0D, 0x3E950000, 0xFF011603,
    0x00000001, 0x00000000,
};

u32 D_09BEF8F0_game_task[4] = {
    0x0D010982, 0x0003060A, 0x0116DB00, 0x000001FF,
};

u32 D_09BEF900_game_task[4] = {
    0x0D010A82, 0x0003060A, 0x0116DE00, 0x000001FF,
};

u32 D_09BEF910_game_task[4] = {
    0x0D010B82, 0x0003060A, 0x0116DF00, 0x000001FF,
};

u32 D_09BEF920_game_task[4] = {
    0x0D010C82, 0x0003060A, 0x0116DA00, 0x000001FF,
};

u32 D_09BEF930_game_task[2] = {
    0x0001FF13, 0x00000000,
};

u32 D_09BEF938_game_task[2] = {
    0x0001FF13, 0x00000000,
};

u32 D_09BEF940_game_task[2] = {
    0x0203010F, 0x02FF0100,
};

u32 D_09BEF948_game_task[2] = {
    0x0303010F, 0x02FF0100,
};

u32 D_09BEF950_game_task[2] = {
    0x0403010F, 0x02FF0100,
};

u32 D_09BEF958_game_task[2] = {
    0x0502010F, 0x02FF0100,
};

u32 D_09BEF960_game_task[2] = {
    0x0602010F, 0x02FF0100,
};

u32 D_09BEF968_game_task[2] = {
    0x0702010F, 0x02FF0100,
};

u32 D_09BEF970_game_task[2] = {
    0x0803010F, 0x02FF0100,
};

u32 D_09BEF978_game_task[2] = {
    0x0902010F, 0x02FF0100,
};

u32 D_09BEF980_game_task[2] = {
    0x0A03010F, 0x02FF0100,
};

u32 D_09BEF988_game_task[2] = {
    0x0B02010F, 0x02FF0100,
};

u32 D_09BEF990_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BEF9A0_game_task[4] = {
    0x00000B10, 0x020B0016, 0x0000FFFF, 0x00000000,
};

u32 D_09BEF9B0_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BEF9B8_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BEF9C0_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BEF9C8_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BEF9D0_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BEF9D8_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BEF9E0_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BEF9E8_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BEF9F0_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BEF9F8_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BEFA00_game_task[20] = {
    0x00340001, 0x00050300, 0x02340004, 0x04000034,
    0x00040005, 0x00340234, 0x00050500, 0x02340004,
    0x25000034, 0x00260005, 0x00340234, 0x00052600,
    0x02340026, 0x02010079, 0x05010179, 0x79000402,
    0x00010503, 0x06000500, 0xFF020100, 0x000000FD,
};

u32 D_09BEFA50_game_task[20] = {
    0x00003412, 0x04000503, 0x34023400, 0x05040000,
    0x34000400, 0x00003402, 0x04000505, 0x34023400,
    0x05250000, 0x34002600, 0x00003402, 0x26000526,
    0x79023400, 0x79020100, 0x02050101, 0x03790004,
    0x00000105, 0x00050140, 0xFCFF0016, 0x00000000,
};

u32 D_09BEFAA0_game_task[58] = {
    0x2C02002C, 0x000B3301, 0x04008000, 0x050B0180,
    0x80000800, 0x00050B02, 0x03800009, 0x17000508,
    0x02048000, 0x00200005, 0x010BFF80, 0x80020080,
    0x00051001, 0x02800008, 0x09000510, 0x0BFF8000,
    0x35012C02, 0x80060080, 0x00050701, 0x02800008,
    0x09000507, 0x05038000, 0x00010606, 0x00000105,
    0x00010105, 0x06050480, 0x05000206, 0x05000001,
    0x80000101, 0x06060305, 0x01050003, 0x01050000,
    0x06800001, 0x00060605, 0x01010500, 0x2CFF8000,
    0x07008002, 0x05070180, 0x80000800, 0x00050702,
    0x03800009, 0x01060604, 0x00010500, 0x01010500,
    0x04048000, 0x00020606, 0x00000105, 0x00010105,
    0x06020580, 0x05000306, 0x05000001, 0x80000101,
    0x06060406, 0x01050000, 0x07800001, 0x17000504,
    0x2CFF8000, 0x0003FF03,
};

u32 D_09BEFB88_game_task[2] = {
    0x00080105, 0x000003FF,
};

u32 D_09BEFB90_game_task[6] = {
    0x00030105, 0x050F0022, 0x22000E01, 0x0F010501,
    0xFF022200, 0x00000003,
};

u32 D_09BEFBA8_game_task[2] = {
    0x00FBFF19, 0x00000000,
};

u32 D_09BEFBB0_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BEFBD0_game_task[10] = {
    0x2C310140, 0x012C0100, 0x0000343D, 0x0D020518,
    0x0A020500, 0x05013400, 0x34001500, 0xFF032C02,
    0x000000F9, 0x00000000,
};

u32 D_09BEFBF8_game_task[8] = {
    0x5D2D012E, 0x00010500, 0x01010500, 0x05002200,
    0x00270005, 0x025D0222, 0x0000FAFF, 0x00000000,
};

u32 D_09BEFC18_game_task[14] = {
    0x02010079, 0x05010179, 0x79000402, 0x2C000802,
    0x012C0200, 0x14000533, 0x35012C00, 0x00060105,
    0x00070005, 0x0005022C, 0x032C0007, 0x03790208,
    0x0000F8FF, 0x00000000,
};

u32 D_09BEFC50_game_task[6] = {
    0x00030105, 0x050F0022, 0x22000E01, 0x0F010501,
    0xFF022200, 0x00000004,
};

u32 D_09BEFC68_game_task[4] = {
    0x00000206, 0x00030105, 0x00100205, 0x0000F6FF,
};

void *D_09BEFC78_game_task[4] = {
    D_09BEF300_game_task, D_09BEF570_game_task, D_09BEF608_game_task, D_09BEF648_game_task,
};

u32 D_09BEFC88_game_task[20] = {
    (u32)&D_09BEF730_game_task, (u32)&D_09BEF850_game_task, (u32)&D_09BECC28_game_task, (u32)&D_09BEC5A0_game_task,
    (u32)&D_09BEF858_game_task, (u32)&D_09BEF868_game_task, (u32)&D_09BEF8A8_game_task, (u32)&D_09BED188_game_task,
    (u32)&D_09BEF8B8_game_task, (u32)&D_09BEF8F0_game_task, (u32)&D_09BEF900_game_task, (u32)&D_09BEF910_game_task,
    (u32)&D_09BEF920_game_task, 0x00000000, 0x00000000, 0x00000000,
    (u32)&D_09BEF930_game_task, (u32)&D_09BEF938_game_task, (u32)&D_09BED370_game_task, (u32)&D_09BEC9A0_game_task,
};

void *D_09BEFCD8_game_task[12] = {
    D_09BEF990_game_task, D_09BEF9A0_game_task, D_09BEF9B0_game_task, D_09BEF9B8_game_task,
    D_09BEF9C0_game_task, D_09BEF9C8_game_task, D_09BEF9D0_game_task, D_09BEF9D8_game_task,
    D_09BEF9E0_game_task, D_09BEF9E8_game_task, D_09BEF9F0_game_task, D_09BEF9F8_game_task,
};

u32 D_09BEFD08_game_task[2] = {
    (u32)&D_09BEFA00_game_task, 0x00000000,
};

u32 D_09BEFD10_game_task[2] = {
    (u32)&D_09BEFA50_game_task, 0x00000000,
};

u32 D_09BEFD18_game_task[4] = {
    (u32)&D_09BEFAA0_game_task, (u32)&D_09BEFB88_game_task, (u32)&D_09BEFB90_game_task, 0x00000000,
};

u32 D_09BEFD28_game_task[2] = {
    (u32)&D_09BEFBA8_game_task, 0x00000000,
};

u32 D_09BEFD30_game_task[2] = {
    (u32)&D_09BEFBB0_game_task, 0x00000000,
};

u32 D_09BEFD38_game_task[2] = {
    (u32)&D_09BEFBD0_game_task, 0x00000000,
};

u32 D_09BEFD40_game_task[2] = {
    (u32)&D_09BEFBF8_game_task, 0x00000000,
};

u32 D_09BEFD48_game_task[2] = {
    (u32)&D_09BEFC18_game_task, 0x00000000,
};

u32 D_09BEFD50_game_task[2] = {
    (u32)&D_09BEFC50_game_task, 0x00000000,
};

u32 D_09BEFD58_game_task[2] = {
    (u32)&D_09BEFC68_game_task, 0x00000000,
};

u32 D_09BEFD60_game_task[2] = {
    0x00000000, (u32)&D_09BEF940_game_task,
};

u32 D_09BEFD68_game_task[4] = {
    0x00000000, (u32)&D_09BEF948_game_task, (u32)&D_09BEF950_game_task, 0x00000000,
};

u32 D_09BEFD78_game_task[2] = {
    0x00000000, (u32)&D_09BEF958_game_task,
};

u32 D_09BEFD80_game_task[4] = {
    0x00000000, (u32)&D_09BEF960_game_task, (u32)&D_09BEF968_game_task, 0x00000000,
};

u32 D_09BEFD90_game_task[2] = {
    0x00000000, (u32)&D_09BEF970_game_task,
};

u32 D_09BEFD98_game_task[2] = {
    0x00000000, (u32)&D_09BEF978_game_task,
};

u32 D_09BEFDA0_game_task[2] = {
    0x00000000, (u32)&D_09BEF980_game_task,
};

u32 D_09BEFDA8_game_task[2] = {
    0x00000000, (u32)&D_09BEF988_game_task,
};

u32 D_09BEFDB0_game_task[28] = {
    (u32)&D_09BEFC78_game_task, (u32)&D_09BEFC88_game_task, (u32)&D_09BEFCD8_game_task, (u32)&D_09BEFD08_game_task,
    (u32)&D_09BEFD10_game_task, (u32)&D_09C12648_game_task, (u32)&D_09BEFD28_game_task, (u32)&D_09BEFD30_game_task,
    (u32)&D_09BEFD40_game_task, (u32)&D_09BEFD18_game_task, (u32)&D_09BEFD38_game_task, (u32)&D_09BEFD48_game_task,
    (u32)&D_09BEFD50_game_task, (u32)&D_09BEFD58_game_task, 0x00000000, (u32)&D_09BEDDF0_game_task,
    (u32)&D_09BEDDF0_game_task, (u32)&D_09BEDDF0_game_task, (u32)&D_09BEDDF0_game_task, (u32)&D_09BEFD60_game_task,
    (u32)&D_09BEFD68_game_task, (u32)&D_09BEFD78_game_task, 0x00000000, (u32)&D_09BEFD80_game_task,
    (u32)&D_09BEFD90_game_task, (u32)&D_09BEFD98_game_task, (u32)&D_09BEFDA0_game_task, (u32)&D_09BEFDA8_game_task,
};

u32 D_09BEFE20_game_task[140] = {
    0x002C0039, 0x33012C03, 0x00800035, 0x0401800A,
    0x00010606, 0x00030105, 0x06040280, 0x05000206,
    0x80000301, 0x06060303, 0x01050003, 0x04800003,
    0x0D030502, 0x02058000, 0x00010305, 0x06050680,
    0x05000006, 0x80000603, 0x01050207, 0x08800004,
    0x05010502, 0x05098000, 0x000C0305, 0x05030A80,
    0x80001400, 0x800135FF, 0x01800B00, 0x01060604,
    0x03010500, 0x04028000, 0x00020606, 0x00030105,
    0x06030380, 0x05000306, 0x80000301, 0x03050204,
    0x0580000D, 0x01030502, 0x02068000, 0x00160005,
    0x05070780, 0x80000600, 0x03050208, 0x09800002,
    0x03030502, 0x020A8000, 0x000C0305, 0x05020B80,
    0x80001400, 0xFF0235FF, 0x35012C00, 0x00800035,
    0x06018009, 0x000D0305, 0x05020280, 0x80000C03,
    0x06060703, 0x03050008, 0x03050016, 0x0480000C,
    0x11030505, 0x04058000, 0x00150305, 0x05020680,
    0x80001600, 0x06060207, 0x01050001, 0x08800003,
    0x02060602, 0x03010500, 0x02098000, 0x00140305,
    0x0135FF80, 0x80070080, 0x03050801, 0x0280000D,
    0x0C030506, 0x05038000, 0x00160005, 0x06040480,
    0x05000106, 0x80000301, 0x06060405, 0x01050002,
    0x06800003, 0x11030503, 0x02078000, 0x00140305,
    0x0235FF80, 0x012C00FF, 0x0600803D, 0x06050180,
    0x05000106, 0x80000301, 0x06060502, 0x01050002,
    0x03800003, 0x03060603, 0x03010500, 0x05048000,
    0x00020305, 0x05050580, 0x80000303, 0x00050906,
    0xFF800006, 0x022C00FF, 0x39032C84, 0x01002C02,
    0x1B33012C, 0x000B0100, 0x0C002901, 0x00810104,
    0x0104002B, 0x022B00FF, 0x010B0229, 0x8101040C,
    0x04002B00, 0x2B00FF01, 0x1B020B02, 0x0B032C02,
    0x01070000, 0x002C010B, 0x33012C02, 0x0207007C,
    0x002A017C, 0x02010079, 0x05010179, 0x79000402,
    0x2A030703, 0x2A020701, 0x2C027C02, 0x007C3501,
    0x017C0207, 0x0307002A, 0x0207012A, 0x027C022A,
    0x0207022C, 0x020B032C, 0x000000FF, 0x00000000,
};

u32 D_09BF0050_game_task[28] = {
    0x2C02002C, 0x00793301, 0x01790201, 0x04020501,
    0x15037900, 0x01150500, 0x0481EF00, 0xF0000115,
    0x01150581, 0x0681F400, 0xF5000115, 0x01150881,
    0x0981F600, 0x00050215, 0x03150001, 0x1535012C,
    0x01150500, 0x0481EF00, 0xF0000115, 0x01150581,
    0x0681F400, 0xF5000115, 0x01150881, 0x0981F600,
    0x00050215, 0x03150001, 0x0016022C, 0x00FF032C,
};

u32 D_09BF00C0_game_task[16] = {
    0x54530002, 0x02002C00, 0x7035012C, 0x01700100,
    0x70038135, 0x70138102, 0x3D012C03, 0x022C0781,
    0x70010070, 0x02813301, 0x12810270, 0x032C0370,
    0x00160154, 0x01020254, 0x02020016, 0x000000FF,
};

u32 D_09BF0100_game_task[50] = {
    0x15050015, 0x06EF0001, 0x16000102, 0x05002202,
    0x03060A0D, 0x16F60000, 0x84012201, 0x01150222,
    0xFF3FF000, 0x02060AFF, 0x224D0001, 0x0A0D0500,
    0x00000306, 0x220116EF, 0x01020601, 0x00224D06,
    0x060A0D05, 0xF6000003, 0x01220116, 0x22022284,
    0x00011502, 0x010206F4, 0x22021603, 0x0A0D0500,
    0x00000306, 0x220116F0, 0x02228401, 0xF5000115,
    0x00010206, 0x00220216, 0x060A0D05, 0xF6000003,
    0x01220116, 0x15022284, 0x3FF60001, 0x060AFFFF,
    0x4D050102, 0x0D050022, 0x0003060A, 0x0116EF00,
    0x02060122, 0x224D0001, 0x0A0D0500, 0x00000306,
    0x220116F0, 0x02228401, 0x02150222, 0x00010005,
    0x00FF0315, 0x00000000,
};

u32 D_09BF01C8_game_task[72] = {
    0x2C01002C, 0x00793301, 0x01790201, 0x04020501,
    0x2C037900, 0x032C8402, 0x15080015, 0x068E0001,
    0x16020102, 0x05002202, 0x03060A0D, 0x16950000,
    0x84012201, 0x01150222, 0x02068F00, 0x02160201,
    0x0D050022, 0x0003060A, 0x01168E00, 0x22840122,
    0x00011502, 0x01020691, 0x22021603, 0x0A0D0500,
    0x00000306, 0x22011695, 0x02228401, 0x95000115,
    0x2801000B, 0xFF040D00, 0x0B022802, 0x01020602,
    0x00010504, 0x01010500, 0x05002200, 0x00030005,
    0x1502221E, 0x06DA0001, 0x16030102, 0x05002202,
    0x03060A0D, 0x16DB0000, 0x84012201, 0x01150222,
    0x000BDB00, 0x0D002801, 0x2802FF04, 0x06020B02,
    0x05030102, 0x05000001, 0x22000101, 0x00050500,
    0x221E0003, 0x00011502, 0x010206DE, 0x22021603,
    0x0A0D0500, 0x00000306, 0x220116DB, 0x02228401,
    0xDF000115, 0x02010206, 0x00220216, 0x060A0D05,
    0xDA000003, 0x01220116, 0x15022284, 0x060A0D02,
    0x95000003, 0x03150116, 0x000001FF, 0x00000000,
};

u32 D_09BF02E8_game_task[2] = {
    0x01FF0016, 0x00000000,
};

u32 D_09BF02F0_game_task[18] = {
    0x3E02003E, 0x82F40001, 0x0A0D0104, 0x00000306,
    0x00013EF5, 0x020482F5, 0x03060A0D, 0x3EF40000,
    0x02008002, 0x82100180, 0x0A0D0104, 0x00000306,
    0x100280F5, 0x0D020482, 0x0003060A, 0xFF80F400,
    0x0116033E, 0x000001FF,
};

u32 D_09BF0338_game_task[14] = {
    0x3E02003E, 0x82F40001, 0x0A0D0105, 0x00000306,
    0x00013EF6, 0x020582F6, 0x03060A0D, 0x3EF40000,
    0x01058202, 0x03060A0D, 0x3EF60000, 0xFF011603,
    0x00000001, 0x00000000,
};

u32 D_09BF0370_game_task[14] = {
    0x3E02003E, 0x82EF0001, 0x0A0D0106, 0x00000306,
    0x00013EF0, 0x020682F0, 0x03060A0D, 0x3EEF0000,
    0x01068202, 0x03060A0D, 0x3EF00000, 0xFF011603,
    0x00000001, 0x00000000,
};

u32 D_09BF03A8_game_task[14] = {
    0x3E02003E, 0x82EF0001, 0x0A0D0108, 0x00000306,
    0x00013EF6, 0x020882F6, 0x03060A0D, 0x3EEF0000,
    0x01088202, 0x03060A0D, 0x3EF60000, 0xFF011603,
    0x00000001, 0x00000000,
};

u32 D_09BF03E0_game_task[10] = {
    0x80020080, 0x09821001, 0x060A0D01, 0xF0000003,
    0x82100280, 0x0A0D0209, 0x00000306, 0x16FF80F5,
    0x0001FF01, 0x00000000,
};

u32 D_09BF0408_game_task[2] = {
    0x0001FF13, 0x00000000,
};

u32 D_09BF0410_game_task[2] = {
    0x0001FF13, 0x00000000,
};

u32 D_09BF0418_game_task[2] = {
    0x0203010F, 0x02FF0100,
};

u32 D_09BF0420_game_task[2] = {
    0x0303010F, 0x02FF0100,
};

u32 D_09BF0428_game_task[2] = {
    0x0406010F, 0x02FF0100,
};

u32 D_09BF0430_game_task[2] = {
    0x0506010F, 0x02FF0100,
};

u32 D_09BF0438_game_task[2] = {
    0x0603010F, 0x02FF0100,
};

u32 D_09BF0440_game_task[2] = {
    0x0703010F, 0x02FF0100,
};

u32 D_09BF0448_game_task[2] = {
    0x0808010F, 0x02FF0100,
};

u32 D_09BF0450_game_task[2] = {
    0x0908010F, 0x02FF0100,
};

u32 D_09BF0458_game_task[2] = {
    0x0A05010F, 0x02FF0100,
};

u32 D_09BF0460_game_task[2] = {
    0x0B05010F, 0x02FF0100,
};

u32 D_09BF0468_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BF0478_game_task[4] = {
    0x00000B10, 0x020B0016, 0x0000FFFF, 0x00000000,
};

u32 D_09BF0488_game_task[2] = {
    0x00000102, 0x00000000,
};

u32 D_09BF0490_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF0498_game_task[2] = {
    0x04030201, 0x00000605,
};

u32 D_09BF04A0_game_task[2] = {
    0x02030405, 0x00000001,
};

u32 D_09BF04A8_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF04B0_game_task[2] = {
    0x00000102, 0x00000000,
};

u32 D_09BF04B8_game_task[2] = {
    0x04050607, 0x00010203,
};

u32 D_09BF04C0_game_task[2] = {
    0x04030201, 0x08070605,
};

u32 D_09BF04C8_game_task[2] = {
    0x01020304, 0x00000000,
};

u32 D_09BF04D0_game_task[2] = {
    0x04030201, 0x00000005,
};

u32 D_09BF04D8_game_task[20] = {
    0x00340001, 0x00050300, 0x02340004, 0x04000034,
    0x00040005, 0x00340234, 0x00050500, 0x02340004,
    0x25000034, 0x00260005, 0x00340234, 0x00052600,
    0x02340026, 0x02010079, 0x05010179, 0x79000402,
    0x00010503, 0x06000500, 0xFF020100, 0x000000FD,
};

u32 D_09BF0528_game_task[20] = {
    0x00003412, 0x04000503, 0x34023400, 0x05040000,
    0x34000400, 0x00003402, 0x04000505, 0x34023400,
    0x05250000, 0x34002600, 0x00003402, 0x26000526,
    0x79023400, 0x79020100, 0x02050101, 0x03790004,
    0x00000105, 0x00050140, 0xFCFF0016, 0x00000000,
};

u32 D_09BF0578_game_task[58] = {
    0x2C02002C, 0x000B3301, 0x04008000, 0x050B0180,
    0x80000800, 0x00050B02, 0x03800009, 0x17000508,
    0x02048000, 0x00200005, 0x010BFF80, 0x80020080,
    0x00051001, 0x02800008, 0x09000510, 0x0BFF8000,
    0x35012C02, 0x80060080, 0x00050701, 0x02800008,
    0x09000507, 0x05038000, 0x00010606, 0x00000105,
    0x00010105, 0x06050480, 0x05000206, 0x05000001,
    0x80000101, 0x06060305, 0x01050003, 0x01050000,
    0x06800001, 0x00060605, 0x01010500, 0x2CFF8000,
    0x07008002, 0x05070180, 0x80000800, 0x00050702,
    0x03800009, 0x01060604, 0x00010500, 0x01010500,
    0x04048000, 0x00020606, 0x00000105, 0x00010105,
    0x06020580, 0x05000306, 0x05000001, 0x80000101,
    0x06060406, 0x01050000, 0x07800001, 0x17000504,
    0x2CFF8000, 0x0003FF03,
};

u32 D_09BF0660_game_task[2] = {
    0x00080105, 0x000003FF,
};

u32 D_09BF0668_game_task[6] = {
    0x00030105, 0x050F0022, 0x22000E01, 0x0F010501,
    0xFF022200, 0x00000003,
};

u32 D_09BF0680_game_task[2] = {
    0x00FBFF19, 0x00000000,
};

u32 D_09BF0688_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BF06A8_game_task[10] = {
    0x2C310140, 0x012C0100, 0x0000343D, 0x0D020518,
    0x0A020500, 0x05013400, 0x34001500, 0xFF032C02,
    0x000000F9, 0x00000000,
};

u32 D_09BF06D0_game_task[8] = {
    0x5D2D012E, 0x00010500, 0x01010500, 0x05002200,
    0x00270005, 0x025D0222, 0x0000FAFF, 0x00000000,
};

u32 D_09BF06F0_game_task[14] = {
    0x02010079, 0x05010179, 0x79000402, 0x2C000802,
    0x012C0200, 0x14000533, 0x35012C00, 0x00060105,
    0x00070005, 0x0005022C, 0x032C0007, 0x03790208,
    0x0000F8FF, 0x00000000,
};

u32 D_09BF0728_game_task[6] = {
    0x00030105, 0x050F0022, 0x22000E01, 0x0F010501,
    0xFF022200, 0x00000004,
};

u32 D_09BF0740_game_task[4] = {
    0x00000206, 0x00030105, 0x00100205, 0x0000F6FF,
};

void *D_09BF0750_game_task[4] = {
    D_09BEFE20_game_task, D_09BF0050_game_task, D_09BF00C0_game_task, D_09BF0100_game_task,
};

u32 D_09BF0760_game_task[20] = {
    (u32)&D_09BF01C8_game_task, (u32)&D_09BF02E8_game_task, (u32)&D_09BECC28_game_task, (u32)&D_09BEC5A0_game_task,
    (u32)&D_09BF02F0_game_task, (u32)&D_09BF0338_game_task, (u32)&D_09BF0370_game_task, (u32)&D_09BED188_game_task,
    (u32)&D_09BF03A8_game_task, (u32)&D_09BF03E0_game_task, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    (u32)&D_09BF0408_game_task, (u32)&D_09BF0410_game_task, (u32)&D_09BED370_game_task, (u32)&D_09BEC9A0_game_task,
};

void *D_09BF07B0_game_task[12] = {
    D_09BF0468_game_task, D_09BF0478_game_task, D_09BF0488_game_task, D_09BF0490_game_task,
    D_09BF0498_game_task, D_09BF04A0_game_task, D_09BF04A8_game_task, D_09BF04B0_game_task,
    D_09BF04B8_game_task, D_09BF04C0_game_task, D_09BF04C8_game_task, D_09BF04D0_game_task,
};

u32 D_09BF07E0_game_task[2] = {
    (u32)&D_09BF04D8_game_task, 0x00000000,
};

u32 D_09BF07E8_game_task[2] = {
    (u32)&D_09BF0528_game_task, 0x00000000,
};

u32 D_09BF07F0_game_task[4] = {
    (u32)&D_09BF0578_game_task, (u32)&D_09BF0660_game_task, (u32)&D_09BF0668_game_task, 0x00000000,
};

u32 D_09BF0800_game_task[2] = {
    (u32)&D_09BF0680_game_task, 0x00000000,
};

u32 D_09BF0808_game_task[2] = {
    (u32)&D_09BF0688_game_task, 0x00000000,
};

u32 D_09BF0810_game_task[2] = {
    (u32)&D_09BF06A8_game_task, 0x00000000,
};

u32 D_09BF0818_game_task[2] = {
    (u32)&D_09BF06D0_game_task, 0x00000000,
};

u32 D_09BF0820_game_task[2] = {
    (u32)&D_09BF06F0_game_task, 0x00000000,
};

u32 D_09BF0828_game_task[2] = {
    (u32)&D_09BF0728_game_task, 0x00000000,
};

u32 D_09BF0830_game_task[2] = {
    (u32)&D_09BF0740_game_task, 0x00000000,
};

u32 D_09BF0838_game_task[4] = {
    0x00000000, (u32)&D_09BF0418_game_task, (u32)&D_09BF0420_game_task, 0x00000000,
};

u32 D_09BF0848_game_task[4] = {
    0x00000000, (u32)&D_09BF0428_game_task, (u32)&D_09BF0430_game_task, 0x00000000,
};

u32 D_09BF0858_game_task[4] = {
    0x00000000, (u32)&D_09BF0438_game_task, (u32)&D_09BF0440_game_task, 0x00000000,
};

u32 D_09BF0868_game_task[4] = {
    0x00000000, (u32)&D_09BF0448_game_task, (u32)&D_09BF0450_game_task, 0x00000000,
};

u32 D_09BF0878_game_task[4] = {
    0x00000000, (u32)&D_09BF0458_game_task, (u32)&D_09BF0460_game_task, 0x00000000,
};

u32 D_09BF0888_game_task[26] = {
    (u32)&D_09BF0750_game_task, (u32)&D_09BF0760_game_task, (u32)&D_09BF07B0_game_task, (u32)&D_09BF07E0_game_task,
    (u32)&D_09BF07E8_game_task, (u32)&D_09C12650_game_task, (u32)&D_09BF0800_game_task, (u32)&D_09BF0808_game_task,
    (u32)&D_09BF0818_game_task, (u32)&D_09BF07F0_game_task, (u32)&D_09BF0810_game_task, (u32)&D_09BF0820_game_task,
    (u32)&D_09BF0828_game_task, (u32)&D_09BF0830_game_task, 0x00000000, (u32)&D_09BEDDF0_game_task,
    (u32)&D_09BEDDF0_game_task, (u32)&D_09BEDDF0_game_task, (u32)&D_09BEDDF0_game_task, (u32)&D_09BF0838_game_task,
    (u32)&D_09BF0848_game_task, (u32)&D_09BF0858_game_task, 0x00000000, (u32)&D_09BF0868_game_task,
    (u32)&D_09BF0878_game_task, 0x00000000,
};

u32 D_09BF08F0_game_task[72] = {
    0x002C0039, 0x34012C02, 0x800A0080, 0x06060401,
    0x01050001, 0x02800003, 0x02060604, 0x03010500,
    0x03038000, 0x00030606, 0x00030105, 0x05020480,
    0x80000D03, 0x03050205, 0x06800001, 0x06000505,
    0x03078000, 0x00020305, 0x05030880, 0x80000303,
    0x02050309, 0x0A800001, 0x80071603, 0x2C00FFFF,
    0x00803E01, 0x05018007, 0x00010606, 0x00030105,
    0x06050280, 0x05000206, 0x80000301, 0x06060303,
    0x01050003, 0x04800003, 0x02030505, 0x05058000,
    0x00030305, 0x05070680, 0x80000600, 0x02050207,
    0xFF800001, 0x022C00FF, 0x39032C84, 0x5E002802,
    0x5E840100, 0x00020601, 0x01000B00, 0x00030105,
    0x0105010B, 0x020B0000, 0x000E0205, 0x025E00FF,
    0x002C0228, 0x34012C01, 0x0C01001B, 0x00810104,
    0x0104002B, 0x022B00FF, 0x032C021B, 0x0700000B,
    0x2C010B01, 0x012C0100, 0x07007C34, 0x1B017C02,
    0x02070100, 0x002A011B, 0x012A0307, 0x022A0207,
    0x027C021B, 0x0207022C, 0x020B032C, 0x000000FF,
};

u32 D_09BF0A10_game_task[26] = {
    0x002C0116, 0x34012C01, 0x150C0015, 0x816F0001,
    0x00011504, 0x15058170, 0x81710001, 0x00011506,
    0x15078174, 0x81770001, 0x00011508, 0x15098178,
    0x81990001, 0x0001150A, 0x150B819C, 0x819D0001,
    0x0001150C, 0x150D819E, 0x819F0001, 0x0001150E,
    0x150F81A0, 0x01000502, 0x2C031500, 0x2C001602,
    0x0000FF03, 0x00000000,
};

u32 D_09BF0A78_game_task[12] = {
    0x54530002, 0x01002C00, 0x813E012C, 0x70022C03,
    0x01700100, 0x70028134, 0x70108102, 0x54032C03,
    0x54001601, 0x16010202, 0xFF020200, 0x00000000,
};

u32 D_09BF0AA8_game_task[10] = {
    0x02160416, 0x15010015, 0x169F0001, 0x5E002805,
    0x5E840200, 0x5E00FF01, 0x15022802, 0x19041603,
    0x00080105, 0x000000FF,
};

u32 D_09BF0AD0_game_task[8] = {
    0x1D03001D, 0x00820101, 0x02011D01, 0x1D020082,
    0x00820301, 0xFF031D03, 0x00000001, 0x00000000,
};

u32 D_09BF0AF0_game_task[2] = {
    0x01FF0016, 0x00000000,
};

u32 D_09BF0AF8_game_task[8] = {
    0x3E02003E, 0x82740001, 0x013E0104, 0x04827700,
    0x82023E01, 0x033E0204, 0x08010519, 0x0001FF00,
};

u32 D_09BF0B18_game_task[6] = {
    0x3E01003E, 0x82710001, 0x023E0205, 0x3E010582,
    0x01051903, 0x01FF0008,
};

u32 D_09BF0B30_game_task[14] = {
    0x003E0077, 0x00013E02, 0x02068270, 0x7400013E,
    0x3E020682, 0x01068202, 0x0177033E, 0x3E01003E,
    0x82740001, 0x023E0306, 0x3E010682, 0x19027703,
    0x00080105, 0x000001FF,
};

u32 D_09BF0B68_game_task[8] = {
    0x3E02003E, 0x826F0001, 0x013E0207, 0x07827700,
    0x82023E02, 0x033E0107, 0x08010519, 0x0001FF00,
};

u32 D_09BF0B88_game_task[6] = {
    0x3E01003E, 0x826F0001, 0x023E0108, 0x3E020882,
    0x01051903, 0x01FF0008,
};

u32 D_09BF0BA0_game_task[4] = {
    0x19010982, 0x00080105, 0x000001FF, 0x00000000,
};

u32 D_09BF0BB0_game_task[4] = {
    0x19010A82, 0x00080105, 0x000001FF, 0x00000000,
};

u32 D_09BF0BC0_game_task[6] = {
    0x3E01003E, 0x829D0001, 0x023E010B, 0x3E020B82,
    0x01051903, 0x01FF0008,
};

u32 D_09BF0BD8_game_task[6] = {
    0x3E01003E, 0x829E0001, 0x023E010C, 0x3E020C82,
    0x01051903, 0x01FF0008,
};

u32 D_09BF0BF0_game_task[6] = {
    0x3E01003E, 0x82A00001, 0x023E010D, 0x3E020D82,
    0x01051903, 0x01FF0008,
};

u32 D_09BF0C08_game_task[20] = {
    0x16010E82, 0x5E002805, 0x003E0200, 0x00013E01,
    0x1A0A0D9C, 0x023EA000, 0x001A0A0D, 0x19033E9C,
    0x00080105, 0x5E84015E, 0x3E012802, 0x013E0100,
    0x0A0D9C00, 0x3EA0001A, 0x1A0A0D02, 0x033E9C00,
    0x08010519, 0xFF022800, 0x00000001, 0x00000000,
};

u32 D_09BF0C58_game_task[8] = {
    0x3E02003E, 0x829F0001, 0x013E010F, 0x0F829E00,
    0x82023E02, 0x033E030F, 0x08010519, 0x0001FF00,
};

u32 D_09BF0C78_game_task[128] = {
    0x7A03007A, 0x00150401, 0x00011503, 0x1E004F99,
    0x00110005, 0x0500000B, 0x0B001000, 0x01020602,
    0x06031602, 0x16030102, 0x03002203, 0x001C0005,
    0x151E0222, 0x4F9D0001, 0x00051E00, 0x000B0011,
    0x10000500, 0x06020B00, 0x16010102, 0x03002203,
    0x001E0005, 0x151E0222, 0x79A00001, 0x79030100,
    0x00280201, 0x40012884, 0x0D022800, 0x99001A0A,
    0x0A0D0216, 0x1999001A, 0x00080105, 0x037901FF,
    0x051E004F, 0x0B001100, 0x00050000, 0x020B0010,
    0x01010206, 0x02060316, 0x03160201, 0x05030022,
    0x22001D00, 0x02151E02, 0x28840028, 0x28004001,
    0x11000502, 0x02007900, 0x04017903, 0x001A0A0D,
    0x0101799D, 0x001A0A0D, 0x0D02799D, 0x99001A0A,
    0x000E0379, 0x05169F00, 0x005E0028, 0x015E8402,
    0x025E02FF, 0x02060128, 0x224D0001, 0x22840700,
    0x2202FF01, 0x0E022802, 0x0E021601, 0x02007902,
    0x04017903, 0x001A0A0D, 0x0101799D, 0x001A0A0D,
    0x0D02799D, 0x99001A0A, 0x05190379, 0x15000801,
    0x06017A03, 0x15020015, 0x4F6F0001, 0x00051E00,
    0x000B0011, 0x10000500, 0x06020B00, 0x16020102,
    0x03002203, 0x001F0005, 0x151E0222, 0x4F710001,
    0x00051E00, 0x000B0011, 0x10000500, 0x06020B00,
    0x16020102, 0x01020603, 0x22031603, 0x00050300,
    0x02220021, 0x2802151E, 0x01288400, 0x02280040,
    0x00110005, 0x001A0A0D, 0x0D02166F, 0x6F001A0A,
    0x08010519, 0x7A031500, 0x004F1601, 0x1100051E,
    0x00000B00, 0x00100005, 0x0206020B, 0x03160201,
    0x03010206, 0x0501000B, 0x0B000301, 0x00010501,
    0x06020B00, 0x22020102, 0x00800600, 0x07018005,
    0x001C0005, 0x05070280, 0x80001D00, 0x00050603,
    0x0480001E, 0x1F000506, 0x06058000, 0x00210005,
    0x0222FF80, 0x4F027A1E, 0x037A1E00, 0x000002FF,
};

u32 D_09BF0E78_game_task[22] = {
    0x15010015, 0x4E740001, 0x01000B00, 0x0D1E0028,
    0x2802FF04, 0x3F020B02, 0x06057700, 0x16070102,
    0x03002203, 0x09010206, 0x00000105, 0x000B0005,
    0x151E0222, 0x84002802, 0x00400128, 0x0A0D0228,
    0x1674001A, 0x1A0A0D02, 0x05197400, 0x15000801,
    0x0002FF03, 0x00000000,
};

u32 D_09BF0ED0_game_task[38] = {
    0x7A02007A, 0x00150401, 0x00011501, 0x01000B9F,
    0x040D0028, 0x022802FF, 0x0616020B, 0x03010206,
    0x00220316, 0x03000505, 0x02221E00, 0x00280215,
    0x40012884, 0x0D022800, 0x9F001A0A, 0x0A0D0216,
    0x199F001A, 0x00080105, 0x017A0315, 0x01001506,
    0x77000115, 0x2801000B, 0xFF040D00, 0x0B022802,
    0x01020602, 0x22031602, 0x00050500, 0x221E0003,
    0x28021502, 0x01288400, 0x02280040, 0x001A0A0D,
    0x0D021677, 0x77001A0A, 0x08010519, 0x7A031500,
    0x7A040D02, 0x0002FF03,
};

u32 D_09BF0F68_game_task[6] = {
    0x0204010F, 0x0A0D0100, 0x1670001A, 0x1A0A0D02,
    0x02FF7000, 0x00000000,
};

u32 D_09BF0F80_game_task[6] = {
    0x0304010F, 0x0A0D0100, 0x1677001A, 0x1A0A0D02,
    0x02FF7700, 0x00000000,
};

u32 D_09BF0F98_game_task[6] = {
    0x0403010F, 0x0A0D0100, 0x1671001A, 0x1A0A0D02,
    0x02FF7100, 0x00000000,
};

u32 D_09BF0FB0_game_task[6] = {
    0x0503010F, 0x0A0D0100, 0x166F001A, 0x1A0A0D02,
    0x02FF6F00, 0x00000000,
};

u32 D_09BF0FC8_game_task[6] = {
    0x0603010F, 0x0A0D0100, 0x1674001A, 0x1A0A0D02,
    0x02FF7400, 0x00000000,
};

u32 D_09BF0FE0_game_task[6] = {
    0x0703010F, 0x0A0D0100, 0x1678001A, 0x1A0A0D02,
    0x02FF7800, 0x00000000,
};

u32 D_09BF0FF8_game_task[6] = {
    0x0703010F, 0x0A0D0100, 0x1670001A, 0x1A0A0D02,
    0x02FF7000, 0x00000000,
};

u32 D_09BF1010_game_task[6] = {
    0x0807010F, 0x0A0D0100, 0x1677001A, 0x1A0A0D02,
    0x02FF7700, 0x00000000,
};

u32 D_09BF1028_game_task[6] = {
    0x0907010F, 0x0A0D0100, 0x1671001A, 0x1A0A0D02,
    0x02FF7100, 0x00000000,
};

u32 D_09BF1040_game_task[6] = {
    0x0A03010F, 0x0A0D0100, 0x1674001A, 0x1A0A0D02,
    0x02FF7400, 0x00000000,
};

u32 D_09BF1058_game_task[6] = {
    0x0A03010F, 0x0A0D0100, 0x166F001A, 0x1A0A0D02,
    0x02FF6F00, 0x00000000,
};

u32 D_09BF1070_game_task[6] = {
    0x0B03010F, 0x0A0D0100, 0x1671001A, 0x1A0A0D02,
    0x02FF7100, 0x00000000,
};

u32 D_09BF1088_game_task[6] = {
    0x0C05010F, 0x0A0D0100, 0x16A0001A, 0x1A0A0D02,
    0x02FFA000, 0x00000000,
};

u32 D_09BF10A0_game_task[6] = {
    0x0D04010F, 0x0A0D0100, 0x169F001A, 0x1A0A0D02,
    0x02FF9F00, 0x00000000,
};

u32 D_09BF10B8_game_task[6] = {
    0x0E04010F, 0x0A0D0100, 0x169D001A, 0x1A0A0D02,
    0x02FF9D00, 0x00000000,
};

u32 D_09BF10D0_game_task[6] = {
    0x0F05010F, 0x0A0D0100, 0x169C001A, 0x1A0A0D02,
    0x02FF9C00, 0x00000000,
};

u32 D_09BF10E8_game_task[6] = {
    0x1005010F, 0x0A0D0100, 0x169E001A, 0x1A0A0D02,
    0x02FF9E00, 0x00000000,
};

u32 D_09BF1100_game_task[6] = {
    0x1101010F, 0x0A0D0100, 0x169D001A, 0x1A0A0D02,
    0x02FF9D00, 0x00000000,
};

u32 D_09BF1118_game_task[6] = {
    0x1201010F, 0x0A0D0100, 0x16A0001A, 0x1A0A0D02,
    0x02FFA000, 0x00000000,
};

u32 D_09BF1130_game_task[4] = {
    0x010F0616, 0x01001305, 0x000002FF, 0x00000000,
};

u32 D_09BF1140_game_task[6] = {
    0x1403010F, 0x0A0D0100, 0x169E001A, 0x1A0A0D02,
    0x02FF9E00, 0x00000000,
};

u32 D_09BF1158_game_task[6] = {
    0x1503010F, 0x0A0D0100, 0x1699001A, 0x1A0A0D02,
    0x02FF9900, 0x00000000,
};

u32 D_09BF1170_game_task[6] = {
    0x1604010F, 0x0A0D0100, 0x169F001A, 0x1A0A0D02,
    0x02FF9F00, 0x00000000,
};

u32 D_09BF1188_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BF1198_game_task[4] = {
    0x00000B10, 0x020B0016, 0x0000FFFF, 0x00000000,
};

u32 D_09BF11A8_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF11B0_game_task[2] = {
    0x01020304, 0x00000000,
};

u32 D_09BF11B8_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF11C0_game_task[2] = {
    0x00010203, 0x00000000,
};

u32 D_09BF11C8_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF11D0_game_task[2] = {
    0x00010203, 0x00000000,
};

u32 D_09BF11D8_game_task[2] = {
    0x04030201, 0x00070605,
};

u32 D_09BF11E0_game_task[2] = {
    0x04050607, 0x00010203,
};

u32 D_09BF11E8_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF11F0_game_task[2] = {
    0x00010203, 0x00000000,
};

u32 D_09BF11F8_game_task[2] = {
    0x02030201, 0x00000001,
};

u32 D_09BF1200_game_task[2] = {
    0x01020304, 0x00000000,
};

u32 D_09BF1208_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF1210_game_task[2] = {
    0x02030405, 0x00000001,
};

u32 D_09BF1218_game_task[2] = {
    0x04030201, 0x00000005,
};

u32 D_09BF1220_game_task[2] = {
    0x00000001, 0x00000000,
};

u32 D_09BF1228_game_task[2] = {
    0x00000001, 0x00000000,
};

u32 D_09BF1230_game_task[2] = {
    0x02030201, 0x00000001,
};

u32 D_09BF1238_game_task[2] = {
    0x00010203, 0x00000000,
};

u32 D_09BF1240_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF1248_game_task[2] = {
    0x05040302, 0x00000000,
};

u32 D_09BF1250_game_task[12] = {
    0x00340001, 0x00050300, 0x02340004, 0x04000034,
    0x00040005, 0x00340234, 0x00050500, 0x02340004,
    0x00000105, 0x00060005, 0xFDFF0201, 0x00000000,
};

u32 D_09BF1280_game_task[12] = {
    0x00003412, 0x04000503, 0x34023400, 0x05040000,
    0x34000400, 0x00003402, 0x04000505, 0x05023400,
    0x40000001, 0x16000501, 0x00FCFF00, 0x00000000,
};

u32 D_09BF12B0_game_task[30] = {
    0x2C01002C, 0x00803401, 0x0D018003, 0x00080005,
    0x050D0280, 0x80000900, 0x00050603, 0xFF800010,
    0x0080022C, 0x04018007, 0x00010606, 0x00000105,
    0x00010105, 0x06040280, 0x05000206, 0x05000001,
    0x80000101, 0x06060203, 0x01050003, 0x01050000,
    0x04800001, 0x00060604, 0x01010500, 0x07058000,
    0x00080005, 0x05070680, 0x80000900, 0x00050407,
    0xFF800010, 0x03FF032C,
};

u32 D_09BF1328_game_task[6] = {
    0x00170077, 0x77000007, 0x06011701, 0x02770000,
    0x000003FF, 0x00000000,
};

u32 D_09BF1340_game_task[26] = {
    0x050C0079, 0x3F000179, 0x79056F00, 0x003F0101,
    0x01790570, 0x71003F02, 0x03017905, 0x0574003F,
    0x3F040179, 0x79057700, 0x003F0501, 0x01790578,
    0x99003F06, 0x07017905, 0x059C003F, 0x3F080179,
    0x79059D00, 0x003F0901, 0x0179059E, 0x9F003F0A,
    0x0B017905, 0x05A0003F, 0xFF3F0279, 0x037905FF,
    0x000003FF, 0x00000000,
};

u32 D_09BF13A8_game_task[12] = {
    0x8001000B, 0x01800200, 0x10000510, 0x10028000,
    0x05FF8084, 0x05000301, 0x0B001703, 0x00010501,
    0x01010500, 0xFF020B00, 0x00000003, 0x00000000,
};

u32 D_09BF13D8_game_task[32] = {
    0x150C0015, 0x0D6F0001, 0x70001A0A, 0x70000115,
    0x001A0A0D, 0x00011571, 0x1A0A0D71, 0x01157400,
    0x0A0D7400, 0x1577001A, 0x0D770001, 0x6F001A0A,
    0x78000115, 0x001A0A0D, 0x00011571, 0x1A0A0D99,
    0x0115A000, 0x0A0D9C00, 0x159D001A, 0x0D9D0001,
    0x9E001A0A, 0x9E000115, 0x001A0A0D, 0x000115A0,
    0x1A0A0D9F, 0x01159C00, 0x0A0DA000, 0x159F001A,
    0x1A0A0D02, 0x03157800, 0x000003FF, 0x00000000,
};

u32 D_09BF1458_game_task[42] = {
    0x005E0028, 0x015E8401, 0x01010206, 0x00000105,
    0x00000205, 0x0128025E, 0x01010206, 0x00000105,
    0x00000205, 0x02060228, 0x284D0101, 0x02002200,
    0x00010206, 0x00030105, 0x000C0205, 0x005E0122,
    0x00000B01, 0x00000105, 0x00010105, 0x0105010B,
    0x03050003, 0x020B0017, 0x5E84015E, 0x00000B02,
    0x00000105, 0x00010105, 0x0105010B, 0x03050003,
    0x020B0017, 0x01280222, 0x00010206, 0x00030105,
    0x00100205, 0x84050022, 0x000B0122, 0x00010500,
    0x01010500, 0x05010B00, 0x05000301, 0x0B001703,
    0x28022202, 0x0003FF02,
};

u32 D_09BF1500_game_task[10] = {
    0x005E0028, 0x015E8401, 0x01010206, 0x00000105,
    0x00000205, 0x0128025E, 0x01010206, 0x00000105,
    0x00000205, 0x03FF0228,
};

u32 D_09BF1528_game_task[6] = {
    0x70010070, 0x03055501, 0x02700023, 0x00040305,
    0x03FF0370, 0x00000000,
};

u32 D_09BF1540_game_task[4] = {
    0x00740071, 0x006F0077, 0x00710070, 0x00000078,
};

u32 D_09BF1550_game_task[4] = {
    0x00740071, 0x006F0077, 0x00710070, 0x00000000,
};

u32 D_09BF1560_game_task[4] = {
    0x05190216, 0xFF000801, 0x000000FB, 0x00000000,
};

u32 D_09BF1570_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BF1590_game_task[2] = {
    0xFF310140, 0x000000F9,
};

u32 D_09BF1598_game_task[6] = {
    0x5D2D012E, 0x22031600, 0x00050500, 0x0222000F,
    0xFAFF025D, 0x00000000,
};

u32 D_09BF15B0_game_task[4] = {
    0x00050008, 0x02080007, 0x0000F8FF, 0x00000000,
};

u32 D_09BF15C0_game_task[20] = {
    0x005E0028, 0x015E8401, 0x00000206, 0x0501000B,
    0x0B000301, 0x00010501, 0x05020B00, 0xFF000E02,
    0x28025E05, 0x01000B02, 0x80020080, 0x00051001,
    0x02800010, 0xFF808410, 0x00030105, 0x00170305,
    0x0105010B, 0x01050000, 0x020B0001, 0x000005FF,
};

u32 D_09BF1610_game_task[16] = {
    0x005E0028, 0x015E8401, 0x00000206, 0x0501000B,
    0x0B000301, 0x00010501, 0x05020B00, 0xFF000E02,
    0x28025E05, 0x01000B02, 0x00030105, 0x0105010B,
    0x020B0000, 0x00100205, 0x000005FF, 0x00000000,
};

u32 D_09BF1650_game_task[4] = {
    0x00000206, 0x00030105, 0x00100205, 0x0000F6FF,
};

void *D_09BF1660_game_task[4] = {
    D_09BF08F0_game_task, D_09BF0A10_game_task, D_09BF0A78_game_task, D_09BF0AA8_game_task,
};

void *D_09BF1670_game_task[18] = {
    &D_09BF0AD0_game_task, &D_09BF0AF0_game_task, &D_09BF4820_game_task, &D_09BF4B38_game_task,
    &D_09BF0AF8_game_task, &D_09BF0B18_game_task, &D_09BF0B30_game_task, &D_09BF0B68_game_task,
    &D_09BF0B88_game_task, &D_09BF0BA0_game_task, &D_09BF0BB0_game_task, &D_09BF0BC0_game_task,
    &D_09BF0BD8_game_task, &D_09BF0BF0_game_task, &D_09BF0C08_game_task, &D_09BF0C58_game_task,
    &D_09BF4C18_game_task, 0,
};

void *D_09BF16B8_game_task[24] = {
    &D_09BF1188_game_task, &D_09BF1198_game_task, &D_09BF11A8_game_task, &D_09BF11B0_game_task,
    &D_09BF11B8_game_task, &D_09BF11C0_game_task, &D_09BF11C8_game_task, &D_09BF11D0_game_task,
    &D_09BF11D8_game_task, &D_09BF11E0_game_task, &D_09BF11E8_game_task, &D_09BF11F0_game_task,
    &D_09BF11F8_game_task, &D_09BF1200_game_task, &D_09BF1208_game_task, &D_09BF1210_game_task,
    &D_09BF1218_game_task, &D_09BF1220_game_task, &D_09BF1228_game_task, &D_09BF1230_game_task,
    &D_09BF1238_game_task, &D_09BF1240_game_task, &D_09BF1248_game_task, 0,
};

void *D_09BF1718_game_task[2] = {
    &D_09BF1250_game_task, 0,
};

void *D_09BF1720_game_task[2] = {
    &D_09BF1280_game_task, 0,
};

void *D_09BF1728_game_task[8] = {
    D_09BF12B0_game_task, D_09BF1328_game_task, D_09BF1340_game_task, D_09BF13A8_game_task,
    D_09BF13D8_game_task, D_09BF1458_game_task, D_09BF1500_game_task, D_09BF1528_game_task,
};

void *D_09BF1748_game_task[2] = {
    D_09BF1540_game_task, D_09BF1550_game_task,
};

void *D_09BF1750_game_task[2] = {
    &D_09BF1560_game_task, 0,
};

void *D_09BF1758_game_task[2] = {
    &D_09BF1570_game_task, 0,
};

void *D_09BF1760_game_task[2] = {
    &D_09BF1590_game_task, 0,
};

void *D_09BF1768_game_task[2] = {
    &D_09BF1598_game_task, 0,
};

void *D_09BF1770_game_task[2] = {
    &D_09BF15B0_game_task, 0,
};

void *D_09BF1778_game_task[2] = {
    D_09BF15C0_game_task, D_09BF1610_game_task,
};

void *D_09BF1780_game_task[2] = {
    &D_09BF1650_game_task, 0,
};

void *D_09BF1788_game_task[4] = {
    0, &D_09BF0C78_game_task, &D_09BF0E78_game_task, &D_09BF0ED0_game_task,
};

void *D_09BF1798_game_task[4] = {
    0, &D_09BF0F68_game_task, &D_09BF0F80_game_task, 0,
};

void *D_09BF17A8_game_task[4] = {
    0, &D_09BF0F98_game_task, &D_09BF0FB0_game_task, 0,
};

void *D_09BF17B8_game_task[4] = {
    0, &D_09BF0FC8_game_task, &D_09BF0FE0_game_task, &D_09BF0FF8_game_task,
};

void *D_09BF17C8_game_task[4] = {
    0, &D_09BF1010_game_task, &D_09BF1028_game_task, 0,
};

void *D_09BF17D8_game_task[4] = {
    0, &D_09BF1040_game_task, &D_09BF1058_game_task, 0,
};

void *D_09BF17E8_game_task[2] = {
    0, &D_09BF1070_game_task,
};

void *D_09BF17F0_game_task[2] = {
    0, &D_09BF1088_game_task,
};

void *D_09BF17F8_game_task[4] = {
    0, &D_09BF10A0_game_task, &D_09BF10B8_game_task, 0,
};

void *D_09BF1808_game_task[4] = {
    0, &D_09BF10D0_game_task, &D_09BF10E8_game_task, 0,
};

void *D_09BF1818_game_task[4] = {
    0, &D_09BF1100_game_task, &D_09BF1118_game_task, 0,
};

void *D_09BF1828_game_task[2] = {
    0, &D_09BF1130_game_task,
};

void *D_09BF1830_game_task[4] = {
    0, &D_09BF1140_game_task, &D_09BF1158_game_task, &D_09BF1170_game_task,
};

void *D_09BF1840_game_task[32] = {
    &D_09BF1660_game_task, &D_09BF1670_game_task, &D_09BF16B8_game_task, &D_09BF1718_game_task,
    &D_09BF1720_game_task, &D_09BF1748_game_task, &D_09BF1750_game_task, &D_09BF1758_game_task,
    &D_09BF1768_game_task, &D_09BF1728_game_task, &D_09BF1760_game_task, &D_09BF1770_game_task,
    &D_09BF1778_game_task, &D_09BF1780_game_task, 0, &D_09BF1788_game_task,
    &D_09BF50E8_game_task, &D_09BF50E8_game_task, &D_09BF50E8_game_task, &D_09BF1798_game_task,
    &D_09BF17A8_game_task, &D_09BF17B8_game_task, &D_09BF17C8_game_task, &D_09BF17D8_game_task,
    &D_09BF17E8_game_task, &D_09BF17F0_game_task, &D_09BF17F8_game_task, &D_09BF1808_game_task,
    &D_09BF1818_game_task, &D_09BF1828_game_task, &D_09BF1830_game_task, 0,
};

u32 D_09BF18C0_game_task[72] = {
    0x002C0039, 0x34012C02, 0x800A0080, 0x06060401,
    0x01050001, 0x02800003, 0x02060604, 0x03010500,
    0x03038000, 0x00030606, 0x00030105, 0x05020480,
    0x80000D03, 0x03050205, 0x06800001, 0x06000505,
    0x03078000, 0x00020305, 0x05030880, 0x80000303,
    0x02050309, 0x0A800001, 0x80071603, 0x2C00FFFF,
    0x00803E01, 0x05018007, 0x00010606, 0x00030105,
    0x06050280, 0x05000206, 0x80000301, 0x06060303,
    0x01050003, 0x04800003, 0x02030505, 0x05058000,
    0x00030305, 0x05070680, 0x80000600, 0x02050207,
    0xFF800001, 0x022C00FF, 0x39032C84, 0x5E002802,
    0x5E840100, 0x00020601, 0x01000B00, 0x00030105,
    0x0105010B, 0x020B0000, 0x000E0205, 0x025E00FF,
    0x002C0228, 0x34012C01, 0x0C01001B, 0x00810104,
    0x0104002B, 0x022B00FF, 0x032C021B, 0x0700000B,
    0x2C010B01, 0x012C0100, 0x07007C34, 0x1B017C02,
    0x02070100, 0x002A011B, 0x012A0307, 0x022A0207,
    0x027C021B, 0x0207022C, 0x020B032C, 0x000000FF,
};

u32 D_09BF19E0_game_task[26] = {
    0x002C0116, 0x34012C01, 0x150C0015, 0x81C90001,
    0x00011504, 0x150581CA, 0x81CB0001, 0x00011506,
    0x150781CF, 0x81D30001, 0x01011508, 0x15098103,
    0x81050101, 0x0101150A, 0x150B8106, 0x81070101,
    0x0101150C, 0x150D8108, 0x819F0001, 0x0001150E,
    0x150F81A0, 0x01000502, 0x2C031500, 0x2C001602,
    0x0000FF03, 0x00000000,
};

u32 D_09BF1A48_game_task[12] = {
    0x54530002, 0x01002C00, 0x813E012C, 0x70022C03,
    0x01700100, 0x70028134, 0x70108102, 0x54032C03,
    0x54001601, 0x16010202, 0xFF020200, 0x00000000,
};

u32 D_09BF1A78_game_task[10] = {
    0x02160416, 0x15010015, 0x169F0001, 0x5E002805,
    0x5E840200, 0x5E00FF01, 0x15022802, 0x19041603,
    0x00080105, 0x000000FF,
};

u32 D_09BF1AA0_game_task[8] = {
    0x1D03001D, 0x00820101, 0x02011D01, 0x1D020082,
    0x00820301, 0xFF031D03, 0x00000001, 0x00000000,
};

u32 D_09BF1AC0_game_task[2] = {
    0x01FF0016, 0x00000000,
};

u32 D_09BF1AC8_game_task[6] = {
    0x3E01003E, 0x82D30001, 0x023E0104, 0x3E020482,
    0x01051903, 0x01FF0008,
};

u32 D_09BF1AE0_game_task[12] = {
    0x3E02003E, 0x82CE0001, 0x013E0205, 0x0582D300,
    0x80023E01, 0x01800200, 0x01058210, 0x82100280,
    0xFF800205, 0x0519033E, 0xFF000801, 0x00000001,
};

u32 D_09BF1B10_game_task[12] = {
    0x3E02003E, 0x82C90001, 0x013E0206, 0x0682CF00,
    0x80023E01, 0x01800200, 0x01068210, 0x82100280,
    0xFF800206, 0x0519033E, 0xFF000801, 0x00000001,
};

u32 D_09BF1B40_game_task[12] = {
    0x3E02003E, 0x82CA0001, 0x013E0207, 0x0782CB00,
    0x80023E01, 0x01800200, 0x01078218, 0x82080280,
    0xFF800207, 0x0519033E, 0xFF000801, 0x00000001,
};

u32 D_09BF1B70_game_task[12] = {
    0x3E02003E, 0x82C90001, 0x013E0208, 0x0882CA00,
    0x80023E01, 0x01800200, 0x01088210, 0x82100280,
    0xFF800208, 0x0519033E, 0xFF000801, 0x00000001,
};

u32 D_09BF1BA0_game_task[6] = {
    0x3E01003E, 0x82070101, 0x023E0109, 0x3E020982,
    0x01051903, 0x01FF0008,
};

u32 D_09BF1BB8_game_task[12] = {
    0x3E02003E, 0x82030101, 0x013E020A, 0x0A820601,
    0x80023E01, 0x01800200, 0x010A8218, 0x82080280,
    0xFF80020A, 0x0519033E, 0xFF000801, 0x00000001,
};

u32 D_09BF1BE8_game_task[6] = {
    0x3E01003E, 0x82070101, 0x023E010B, 0x3E020B82,
    0x01051903, 0x01FF0008,
};

u32 D_09BF1C00_game_task[12] = {
    0x3E02003E, 0x82030101, 0x013E020C, 0x0C820601,
    0x80023E01, 0x01800200, 0x020C8210, 0x82100280,
    0xFF80010C, 0x0519033E, 0xFF000801, 0x00000001,
};

u32 D_09BF1C30_game_task[4] = {
    0x19010D82, 0x00080105, 0x000001FF, 0x00000000,
};

u32 D_09BF1C40_game_task[20] = {
    0x16010E82, 0x5E002805, 0x003E0200, 0x00013E01,
    0x1A0A0D9C, 0x023EA000, 0x001A0A0D, 0x19033E9C,
    0x00080105, 0x5E84015E, 0x3E012802, 0x013E0100,
    0x0A0D9C00, 0x3EA0001A, 0x1A0A0D02, 0x033E9C00,
    0x08010519, 0xFF022800, 0x00000001, 0x00000000,
};

u32 D_09BF1C90_game_task[8] = {
    0x3E02003E, 0x829F0001, 0x013E010F, 0x0F829E00,
    0x82023E02, 0x033E030F, 0x08010519, 0x0001FF00,
};

u32 D_09BF1CB0_game_task[92] = {
    0x7A02007A, 0x00151A01, 0x00011503, 0x1E004FCA,
    0x00110005, 0x0500000B, 0x0B001000, 0x01020602,
    0x22031605, 0x00050300, 0x0222001F, 0x0001151E,
    0x1E004FCB, 0x00110005, 0x0500000B, 0x0B001000,
    0x01020602, 0x22031604, 0x00050300, 0x0222001E,
    0x0001151E, 0x1E004FD3, 0x00110005, 0x0500000B,
    0x0B001000, 0x01020602, 0x22031605, 0x00050300,
    0x0222001D, 0x2802151E, 0x01288400, 0x02280040,
    0x00110005, 0x15020015, 0x0DC90001, 0xD3001A0A,
    0x0A0D0216, 0x15D3001A, 0x0DCF0001, 0xCB001A0A,
    0x0A0D0216, 0x15CB001A, 0x1A0A0D02, 0x0216CB00,
    0x001A0A0D, 0x190315CB, 0x00080105, 0x017A0315,
    0x0200151F, 0x05010115, 0x051E004F, 0x0B001100,
    0x00050000, 0x020B0010, 0x03010206, 0x00220316,
    0x1F000503, 0x1E022200, 0x07010115, 0x051E004F,
    0x0B001100, 0x00050000, 0x020B0010, 0x04010206,
    0x00220316, 0x1C000503, 0x1E022200, 0x00280215,
    0x40012884, 0x05022800, 0x15001100, 0x01150300,
    0x0A0D0301, 0x1607011A, 0x1A0A0D02, 0x01150701,
    0x0A0D0601, 0x1605011A, 0x1A0A0D02, 0x01150501,
    0x0A0D0801, 0x1607011A, 0x1A0A0D02, 0x02150701,
    0x011A0A0D, 0x0D021607, 0x07011A0A, 0x05190315,
    0x15000801, 0x4F027A03, 0x037A1E00, 0x000002FF,
};

u32 D_09BF1E20_game_task[22] = {
    0x15010015, 0x4E740001, 0x01000B00, 0x0D1E0028,
    0x2802FF04, 0x3F020B02, 0x06057700, 0x16070102,
    0x03002203, 0x09010206, 0x00000105, 0x000B0005,
    0x151E0222, 0x84002802, 0x00400128, 0x0A0D0228,
    0x1674001A, 0x1A0A0D02, 0x05197400, 0x15000801,
    0x0002FF03, 0x00000000,
};

u32 D_09BF1E78_game_task[42] = {
    0x7A02007A, 0x00151A01, 0x00011501, 0x01000BCF,
    0x040D0028, 0x022802FF, 0x0206020B, 0x03160101,
    0x00030005, 0x2802151E, 0x01288400, 0x02280040,
    0x001A0A0D, 0x0D0216CF, 0xCF001A0A, 0x08010519,
    0x7A031500, 0x00151F01, 0x01011502, 0x01020605,
    0x0D031600, 0x08011A0A, 0x0A0D0216, 0x1908011A,
    0x00080105, 0x08010115, 0x2801000B, 0xFF040D00,
    0x0B022802, 0x01020602, 0x05031604, 0x1E000300,
    0x00280215, 0x40012884, 0x0D022800, 0x08011A0A,
    0x0A0D0216, 0x1908011A, 0x00080105, 0x027A0315,
    0x037A040D, 0x000002FF,
};

u32 D_09BF1F20_game_task[6] = {
    0x0203010F, 0x0A0D0100, 0x16CB001A, 0x1A0A0D02,
    0x02FFCB00, 0x00000000,
};

u32 D_09BF1F38_game_task[6] = {
    0x0303010F, 0x0A0D0100, 0x16D3001A, 0x1A0A0D02,
    0x02FFD300, 0x00000000,
};

u32 D_09BF1F50_game_task[6] = {
    0x0404010F, 0x0A0D0100, 0x16CF001A, 0x1A0A0D02,
    0x02FFCF00, 0x00000000,
};

u32 D_09BF1F68_game_task[6] = {
    0x0504010F, 0x0A0D0100, 0x16D3001A, 0x1A0A0D02,
    0x02FFD300, 0x00000000,
};

u32 D_09BF1F80_game_task[6] = {
    0x0603010F, 0x0A0D0100, 0x16C9001A, 0x1A0A0D02,
    0x02FFC900, 0x00000000,
};

u32 D_09BF1F98_game_task[6] = {
    0x0703010F, 0x0A0D0100, 0x16CF001A, 0x1A0A0D02,
    0x02FFCF00, 0x00000000,
};

u32 D_09BF1FB0_game_task[6] = {
    0x0802010F, 0x0A0D0100, 0x16CA001A, 0x1A0A0D02,
    0x02FFCA00, 0x00000000,
};

u32 D_09BF1FC8_game_task[6] = {
    0x0902010F, 0x0A0D0100, 0x16CB001A, 0x1A0A0D02,
    0x02FFCB00, 0x00000000,
};

u32 D_09BF1FE0_game_task[6] = {
    0x0A04010F, 0x0A0D0100, 0x16C9001A, 0x1A0A0D02,
    0x02FFC900, 0x00000000,
};

u32 D_09BF1FF8_game_task[6] = {
    0x0B04010F, 0x0A0D0100, 0x16CA001A, 0x1A0A0D02,
    0x02FFCA00, 0x00000000,
};

u32 D_09BF2010_game_task[6] = {
    0x0C03010F, 0x0A0D0100, 0x1605011A, 0x1A0A0D02,
    0x02FF0501, 0x00000000,
};

u32 D_09BF2028_game_task[6] = {
    0x0D03010F, 0x0A0D0100, 0x1607011A, 0x1A0A0D02,
    0x02FF0701, 0x00000000,
};

u32 D_09BF2040_game_task[6] = {
    0x0E02010F, 0x0A0D0100, 0x1603011A, 0x1A0A0D02,
    0x02FF0301, 0x00000000,
};

u32 D_09BF2058_game_task[6] = {
    0x0F02010F, 0x0A0D0100, 0x1606011A, 0x1A0A0D02,
    0x02FF0601, 0x00000000,
};

u32 D_09BF2070_game_task[6] = {
    0x1004010F, 0x0A0D0100, 0x1605011A, 0x1A0A0D02,
    0x02FF0501, 0x00000000,
};

u32 D_09BF2088_game_task[6] = {
    0x1104010F, 0x0A0D0100, 0x1607011A, 0x1A0A0D02,
    0x02FF0701, 0x00000000,
};

u32 D_09BF20A0_game_task[6] = {
    0x1203010F, 0x0A0D0100, 0x1603011A, 0x1A0A0D02,
    0x02FF0301, 0x00000000,
};

u32 D_09BF20B8_game_task[6] = {
    0x1303010F, 0x0A0D0100, 0x1606011A, 0x1A0A0D02,
    0x02FF0601, 0x00000000,
};

u32 D_09BF20D0_game_task[6] = {
    0x1403010F, 0x0A0D0100, 0x1607011A, 0x1A0A0D02,
    0x02FF0701, 0x00000000,
};

u32 D_09BF20E8_game_task[4] = {
    0x010F0616, 0x01001305, 0x000002FF, 0x00000000,
};

u32 D_09BF20F8_game_task[6] = {
    0x1403010F, 0x0A0D0100, 0x169E001A, 0x1A0A0D02,
    0x02FF9E00, 0x00000000,
};

u32 D_09BF2110_game_task[6] = {
    0x1503010F, 0x0A0D0100, 0x1699001A, 0x1A0A0D02,
    0x02FF9900, 0x00000000,
};

u32 D_09BF2128_game_task[6] = {
    0x1604010F, 0x0A0D0100, 0x169F001A, 0x1A0A0D02,
    0x02FF9F00, 0x00000000,
};

u32 D_09BF2140_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BF2150_game_task[4] = {
    0x00000B10, 0x020B0016, 0x0000FFFF, 0x00000000,
};

u32 D_09BF2160_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF2168_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF2170_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF2178_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF2180_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF2188_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF2190_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BF2198_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BF21A0_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF21A8_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF21B0_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF21B8_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF21C0_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BF21C8_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BF21D0_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF21D8_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF21E0_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF21E8_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF21F0_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF21F8_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF2200_game_task[2] = {
    0x05040302, 0x00000000,
};

u32 D_09BF2208_game_task[12] = {
    0x00340001, 0x00050300, 0x02340004, 0x04000034,
    0x00040005, 0x00340234, 0x00050500, 0x02340004,
    0x00000105, 0x00060005, 0xFDFF0201, 0x00000000,
};

u32 D_09BF2238_game_task[12] = {
    0x00003412, 0x04000503, 0x34023400, 0x05040000,
    0x34000400, 0x00003402, 0x04000505, 0x05023400,
    0x40000001, 0x16000501, 0x00FCFF00, 0x00000000,
};

u32 D_09BF2268_game_task[30] = {
    0x2C01002C, 0x00803401, 0x10018002, 0x00080005,
    0x05100280, 0x80000900, 0x80022CFF, 0x01800700,
    0x01060604, 0x00010500, 0x01010500, 0x04028000,
    0x00020606, 0x00000105, 0x00010105, 0x06020380,
    0x05000306, 0x05000001, 0x80000101, 0x06060404,
    0x01050000, 0x05800001, 0x08000507, 0x07068000,
    0x00090005, 0x05040780, 0x80001000, 0xFF032CFF,
    0x00000003, 0x00000000,
};

u32 D_09BF22E0_game_task[6] = {
    0x80020080, 0x00171801, 0x80000007, 0x01170802,
    0x80000007, 0x0003FFFF,
};

u32 D_09BF22F8_game_task[26] = {
    0x050C0079, 0x3F0C0179, 0x7905C900, 0x003F0D01,
    0x017905CA, 0xCB003F0E, 0x0F017905, 0x05CF003F,
    0x3F100179, 0x7905D300, 0x003F0501, 0x01790578,
    0x99003F06, 0x07017905, 0x059C003F, 0x3F080179,
    0x79059D00, 0x003F0901, 0x0179059E, 0x9F003F0A,
    0x0B017905, 0x05A0003F, 0xFF3F0279, 0x037905FF,
    0x000003FF, 0x00000000,
};

u32 D_09BF2360_game_task[12] = {
    0x8001000B, 0x01800200, 0x10000510, 0x10028000,
    0x05FF8084, 0x05000301, 0x0B001703, 0x00010501,
    0x01010500, 0xFF020B00, 0x00000003, 0x00000000,
};

u32 D_09BF2390_game_task[30] = {
    0x150A0015, 0x80C90001, 0x01800200, 0x1A0A0D18,
    0x0280D300, 0x1A0A0D08, 0xFF80CB00, 0xCA000115,
    0x001A0A0D, 0x000115C9, 0x1A0A0DCB, 0x0115C900,
    0x0A0DCF00, 0x15CB001A, 0x0DD30001, 0xCA001A0A,
    0x03010115, 0x011A0A0D, 0x01011507, 0x1A0A0D05,
    0x01150301, 0x0A0D0601, 0x1505011A, 0x0D070101,
    0x06011A0A, 0x08010115, 0x011A0A0D, 0x0D021507,
    0xC9001A0A, 0x03FF0315,
};

u32 D_09BF2408_game_task[42] = {
    0x005E0028, 0x015E8401, 0x01010206, 0x00000105,
    0x00000205, 0x0128025E, 0x01010206, 0x00000105,
    0x00000205, 0x02060228, 0x284D0101, 0x02002200,
    0x00010206, 0x00030105, 0x000C0205, 0x005E0122,
    0x00000B01, 0x00000105, 0x00010105, 0x0105010B,
    0x03050003, 0x020B0017, 0x5E84015E, 0x00000B02,
    0x00000105, 0x00010105, 0x0105010B, 0x03050003,
    0x020B0017, 0x01280222, 0x00010206, 0x00030105,
    0x00100205, 0x84050022, 0x000B0122, 0x00010500,
    0x01010500, 0x05010B00, 0x05000301, 0x0B001703,
    0x28022202, 0x0003FF02,
};

u32 D_09BF24B0_game_task[10] = {
    0x005E0028, 0x015E8401, 0x01010206, 0x00000105,
    0x00000205, 0x0128025E, 0x01010206, 0x00000105,
    0x00000205, 0x03FF0228,
};

u32 D_09BF24D8_game_task[6] = {
    0x70010070, 0x03055501, 0x02700023, 0x00040305,
    0x03FF0370, 0x00000000,
};

u32 D_09BF24F0_game_task[4] = {
    0x00CA00CF, 0x00C900D3, 0x00CF00CB, 0x000000CA,
};

u32 D_09BF2500_game_task[4] = {
    0x00CB00CF, 0x00D300C9, 0x00CF00CA, 0x000000CB,
};

u32 D_09BF2510_game_task[4] = {
    0x05190216, 0xFF000801, 0x000000FB, 0x00000000,
};

u32 D_09BF2520_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BF2540_game_task[2] = {
    0xFF310140, 0x000000F9,
};

u32 D_09BF2548_game_task[6] = {
    0x5D2D012E, 0x22031600, 0x00050500, 0x0222000F,
    0xFAFF025D, 0x00000000,
};

u32 D_09BF2560_game_task[4] = {
    0x00050008, 0x02080007, 0x0000F8FF, 0x00000000,
};

u32 D_09BF2570_game_task[20] = {
    0x005E0028, 0x015E8401, 0x00000206, 0x0501000B,
    0x0B000301, 0x00010501, 0x05020B00, 0xFF000E02,
    0x28025E05, 0x01000B02, 0x80020080, 0x00051001,
    0x02800010, 0xFF808410, 0x00030105, 0x00170305,
    0x0105010B, 0x01050000, 0x020B0001, 0x000005FF,
};

u32 D_09BF25C0_game_task[16] = {
    0x005E0028, 0x015E8401, 0x00000206, 0x0501000B,
    0x0B000301, 0x00010501, 0x05020B00, 0xFF000E02,
    0x28025E05, 0x01000B02, 0x00030105, 0x0105010B,
    0x020B0000, 0x00100205, 0x000005FF, 0x00000000,
};

u32 D_09BF2600_game_task[4] = {
    0x00000206, 0x00030105, 0x00100205, 0x0000F6FF,
};

void *D_09BF2610_game_task[4] = {
    D_09BF18C0_game_task, D_09BF19E0_game_task, D_09BF1A48_game_task, D_09BF1A78_game_task,
};

void *D_09BF2620_game_task[18] = {
    &D_09BF1AA0_game_task, &D_09BF1AC0_game_task, &D_09BF4820_game_task, &D_09BF4B38_game_task,
    &D_09BF1AC8_game_task, &D_09BF1AE0_game_task, &D_09BF1B10_game_task, &D_09BF1B40_game_task,
    &D_09BF1B70_game_task, &D_09BF1BA0_game_task, &D_09BF1BB8_game_task, &D_09BF1BE8_game_task,
    &D_09BF1C00_game_task, &D_09BF1C30_game_task, &D_09BF1C40_game_task, &D_09BF1C90_game_task,
    &D_09BF4C18_game_task, 0,
};

void *D_09BF2668_game_task[24] = {
    &D_09BF2140_game_task, &D_09BF2150_game_task, &D_09BF2160_game_task, &D_09BF2168_game_task,
    &D_09BF2170_game_task, &D_09BF2178_game_task, &D_09BF2180_game_task, &D_09BF2188_game_task,
    &D_09BF2190_game_task, &D_09BF2198_game_task, &D_09BF21A0_game_task, &D_09BF21A8_game_task,
    &D_09BF21B0_game_task, &D_09BF21B8_game_task, &D_09BF21C0_game_task, &D_09BF21C8_game_task,
    &D_09BF21D0_game_task, &D_09BF21D8_game_task, &D_09BF21E0_game_task, &D_09BF21E8_game_task,
    &D_09BF21F0_game_task, &D_09BF21F8_game_task, &D_09BF2200_game_task, 0,
};

void *D_09BF26C8_game_task[2] = {
    &D_09BF2208_game_task, 0,
};

void *D_09BF26D0_game_task[2] = {
    &D_09BF2238_game_task, 0,
};

void *D_09BF26D8_game_task[8] = {
    D_09BF2268_game_task, D_09BF22E0_game_task, D_09BF22F8_game_task, D_09BF2360_game_task,
    D_09BF2390_game_task, D_09BF2408_game_task, D_09BF24B0_game_task, D_09BF24D8_game_task,
};

void *D_09BF26F8_game_task[2] = {
    D_09BF24F0_game_task, D_09BF2500_game_task,
};

void *D_09BF2700_game_task[2] = {
    &D_09BF2510_game_task, 0,
};

void *D_09BF2708_game_task[2] = {
    &D_09BF2520_game_task, 0,
};

void *D_09BF2710_game_task[2] = {
    &D_09BF2540_game_task, 0,
};

void *D_09BF2718_game_task[2] = {
    &D_09BF2548_game_task, 0,
};

void *D_09BF2720_game_task[2] = {
    &D_09BF2560_game_task, 0,
};

void *D_09BF2728_game_task[2] = {
    D_09BF2570_game_task, D_09BF25C0_game_task,
};

void *D_09BF2730_game_task[2] = {
    &D_09BF2600_game_task, 0,
};

void *D_09BF2738_game_task[4] = {
    0, &D_09BF1CB0_game_task, &D_09BF1E20_game_task, &D_09BF1E78_game_task,
};

void *D_09BF2748_game_task[4] = {
    0, &D_09BF1F20_game_task, &D_09BF1F38_game_task, 0,
};

void *D_09BF2758_game_task[4] = {
    0, &D_09BF1F50_game_task, &D_09BF1F68_game_task, 0,
};

void *D_09BF2768_game_task[4] = {
    0, &D_09BF1F80_game_task, &D_09BF1F98_game_task, 0,
};

void *D_09BF2778_game_task[4] = {
    0, &D_09BF1FB0_game_task, &D_09BF1FC8_game_task, 0,
};

void *D_09BF2788_game_task[4] = {
    0, &D_09BF1FE0_game_task, &D_09BF1FF8_game_task, 0,
};

void *D_09BF2798_game_task[4] = {
    0, &D_09BF2010_game_task, &D_09BF2028_game_task, 0,
};

void *D_09BF27A8_game_task[4] = {
    0, &D_09BF2040_game_task, &D_09BF2058_game_task, 0,
};

void *D_09BF27B8_game_task[4] = {
    0, &D_09BF2070_game_task, &D_09BF2088_game_task, 0,
};

void *D_09BF27C8_game_task[4] = {
    0, &D_09BF20A0_game_task, &D_09BF20B8_game_task, 0,
};

void *D_09BF27D8_game_task[2] = {
    0, &D_09BF20D0_game_task,
};

void *D_09BF27E0_game_task[2] = {
    0, &D_09BF20E8_game_task,
};

void *D_09BF27E8_game_task[4] = {
    0, &D_09BF20F8_game_task, &D_09BF2110_game_task, &D_09BF2128_game_task,
};

void *D_09BF27F8_game_task[32] = {
    &D_09BF2610_game_task, &D_09BF2620_game_task, &D_09BF2668_game_task, &D_09BF26C8_game_task,
    &D_09BF26D0_game_task, &D_09BF26F8_game_task, &D_09BF2700_game_task, &D_09BF2708_game_task,
    &D_09BF2718_game_task, &D_09BF26D8_game_task, &D_09BF2710_game_task, &D_09BF2720_game_task,
    &D_09BF2728_game_task, &D_09BF2730_game_task, 0, &D_09BF2738_game_task,
    &D_09BF50E8_game_task, &D_09BF50E8_game_task, &D_09BF50E8_game_task, &D_09BF2748_game_task,
    &D_09BF2758_game_task, &D_09BF2768_game_task, &D_09BF2778_game_task, &D_09BF2788_game_task,
    &D_09BF2798_game_task, &D_09BF27A8_game_task, &D_09BF27B8_game_task, &D_09BF27C8_game_task,
    &D_09BF27D8_game_task, &D_09BF27E0_game_task, &D_09BF27E8_game_task, 0,
};

UnkRecC_A D_09BF2878_game_task[4] = {
    { 10591.0f, 0.0f, 9483.0f },
    { 10946.0f, 0.0f, 9866.0f },
    { 7800.0f, 0.0f, 8440.0f },
    { 8167.0f, 0.0f, 8608.0f },
};

UnkRecC_A D_09BF28A8_game_task[4] = {
    { 13006.0f, 1500.0f, 9188.0f },
    { 10946.0f, 0.0f, 9866.0f },
    { 9885.0f, 0.0f, 10284.0f },
    { 8802.0f, 0.0f, 10088.0f },
};

UnkRec40_3 D_09BF28D8_game_task = {
    {
        { 12184.0f, 3500.0f, 7242.0f },
        { 11211.0f, 3500.0f, 7651.0f },
        { 10296.0f, 3500.0f, 8127.0f },
        { 9492.0f, 3500.0f, 8806.0f },
    },
    { 0x461C4000, 0x455AC000, 0x460CA000, 0x00000000 },
};

UnkRecC_A D_09BF2918_game_task[6] = {
    { 12435.0f, 2.0f, 8110.0f },
    { 11940.0f, 0.0f, 8851.0f },
    { 10286.0f, 0.0f, 9962.0f },
    { 9292.0f, 0.0f, 10865.0f },
    { 8982.0f, 0.0f, 13356.0f },
    { 12080.0f, 0.0f, 10355.0f },
};

UnkRec58 D_09BF2960_game_task = {
    {
        { 10544.0f, 322.0f, 9288.0f },
        { 10174.0f, 294.0f, 10459.0f },
        { 8806.0f, 284.0f, 10399.0f },
        { 7508.0f, 308.0f, 9291.0f },
        { 11227.0f, 295.0f, 10400.0f },
        { 12588.0f, 326.0f, 9690.0f },
        { 13903.0f, 344.0f, 7975.0f },
    },
    0x00000000,
};

UnkRec40 D_09BF29B8_game_task = {
    {
        { 12661.0f, 0.0f, 8164.0f },
        { 13440.0f, 0.0f, 8299.0f },
        { 14390.0f, 0.0f, 8666.0f },
        { 15187.0f, 0.0f, 9193.0f },
        { 15036.0f, 0.0f, 9857.0f },
    },
    0x00000000,
};

UnkRec40 D_09BF29F8_game_task = {
    {
        { 7832.0f, 0.0f, 10229.0f },
        { 10062.0f, 0.0f, 6166.0f },
        { 9243.0f, 0.0f, 7247.0f },
        { 7988.0f, 0.0f, 8260.0f },
        { 8865.0f, 0.0f, 11178.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BF2A38_game_task[6] = {
    { 11484.0f, -50.0f, 5024.0f },
    { 11488.0f, 0.0f, 6998.0f },
    { 9973.0f, -34.0f, 8549.0f },
    { 11662.0f, 0.0f, 8422.0f },
    { 12802.0f, 0.0f, 7955.0f },
    { 14604.0f, 0.0f, 7030.0f },
};

UnkRec40 D_09BF2A80_game_task = {
    {
        { 13674.0f, 0.0f, 13520.0f },
        { 12759.0f, 0.0f, 12208.0f },
        { 12125.0f, 0.0f, 10697.0f },
        { 11553.0f, 0.0f, 9927.0f },
        { 10564.0f, -64.0f, 8426.0f },
    },
    0x00000000,
};

UnkRec40 D_09BF2AC0_game_task = {
    {
        { 12685.0f, 0.0f, 8536.0f },
        { 12320.0f, 0.0f, 9569.0f },
        { 13552.0f, 0.0f, 9781.0f },
        { 14435.0f, 0.0f, 10660.0f },
        { 13795.0f, 0.0f, 11370.0f },
    },
    0x00000000,
};

UnkRec78 D_09BF2B00_game_task = {
    {
        { 11837.0f, 0.0f, 5352.0f },
        { 10826.0f, 0.0f, 6438.0f },
        { 10074.0f, 1.0f, 7800.0f },
        { 10125.0f, 12.0f, 9332.0f },
        { 10066.0f, -8.0f, 10840.0f },
        { 10039.0f, -7.0f, 11759.0f },
        { 10129.0f, -16.0f, 12682.0f },
        { 9370.0f, 0.0f, 14055.0f },
        { 10945.0f, -13.0f, 13908.0f },
    },
    { 0x46129400, 0xC1600000, 0x465D4000 },
};

UnkRecC_A D_09BF2B78_game_task[4] = {
    { 12631.0f, 40.0f, 9363.0f },
    { 10711.0f, 0.0f, 10442.0f },
    { 9244.0f, 0.0f, 8578.0f },
    { 10834.0f, 0.0f, 8532.0f },
};

UnkRec40 D_09BF2BA8_game_task = {
    {
        { 9016.0f, 0.0f, 6608.0f },
        { 8828.0f, 0.0f, 7490.0f },
        { 8384.0f, 2.0f, 8580.0f },
        { 8506.0f, -25.0f, 10120.0f },
        { 8727.0f, -25.0f, 11407.0f },
    },
    0x00000000,
};

UnkRec28 D_09BF2BE8_game_task = {
    {
        { 11000.0f, 0.0f, 7800.0f },
        { 5000.0f, 0.0f, 8000.0f },
        { 10000.0f, 0.0f, 12700.0f },
    },
    0x00000000,
};

UnkRec28 D_09BF2C10_game_task = {
    {
        { 8500.0f, 0.0f, 7500.0f },
        { 10500.0f, 0.0f, 10800.0f },
        { 10700.0f, 0.0f, 7200.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BF2C38_game_task[4] = {
    { 10000.0f, 0.0f, 13500.0f },
    { 15000.0f, 0.0f, 5000.0f },
    { 9000.0f, 0.0f, 10500.0f },
    { 9500.0f, 0.0f, 10000.0f },
};

UnkRec40 D_09BF2C68_game_task = {
    {
        { 10700.0f, 0.0f, 10000.0f },
        { 13000.0f, 0.0f, 8800.0f },
        { 8500.0f, 0.0f, 10500.0f },
        { 10700.0f, 0.0f, 10000.0f },
        { 13000.0f, 0.0f, 9000.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BF2CA8_game_task[4] = {
    { 11449.0f, -8.0f, 8064.0f },
    { 10289.0f, -4.0f, 8933.0f },
    { 9398.0f, -16.0f, 9916.0f },
    { 8611.0f, -9.0f, 11860.0f },
};

UnkRecC_A D_09BF2CD8_game_task[6] = {
    { 14590.0f, -7.0f, 9214.0f },
    { 12241.0f, -7.0f, 7821.0f },
    { 10644.0f, -7.0f, 7559.0f },
    { 8544.0f, -7.0f, 7461.0f },
    { 6975.0f, -7.0f, 7717.0f },
    { 5098.0f, -7.0f, 9299.0f },
};

UnkRec58 D_09BF2D20_game_task = {
    {
        { 10935.0f, -50.0f, 7907.0f },
        { 9526.0f, -50.0f, 8917.0f },
        { 8420.0f, 31.0f, 9682.0f },
        { 6548.0f, -4.0f, 10470.0f },
        { 7904.0f, 6.0f, 11153.0f },
        { 9320.0f, -50.0f, 10920.0f },
        { 10986.0f, 50.0f, 11193.0f },
    },
    0x00000000,
};

UnkRec28 D_09BF2D78_game_task = {
    {
        { 9520.0f, 0.0f, 7168.0f },
        { 9617.0f, 0.0f, 9598.0f },
        { 11283.0f, 0.0f, 10189.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BF2DA0_game_task[4] = {
    { 6177.0f, 500.0f, 5932.0f },
    { 5743.0f, 0.0f, 8243.0f },
    { 6888.0f, 0.0f, 9129.0f },
    { 8604.0f, 0.0f, 7835.0f },
};

UnkRec58 D_09BF2DD0_game_task = {
    {
        { 7984.0f, -7.0f, 9315.0f },
        { 7212.0f, -7.0f, 11080.0f },
        { 7092.0f, -7.0f, 13311.0f },
        { 8610.0f, -7.0f, 13080.0f },
        { 10959.0f, -7.0f, 12657.0f },
        { 11664.0f, -7.0f, 11833.0f },
        { 12277.0f, -7.0f, 10153.0f },
    },
    0x00000000,
};

UnkRec28 D_09BF2E28_game_task = {
    {
        { 3105.0f, -1048.0f, 4057.0f },
        { 7860.0f, 3.0f, 7721.0f },
        { 11328.0f, 2.0f, 10283.0f },
    },
    0x00000000,
};

UnkRec28 D_09BF2E50_game_task = {
    {
        { 9741.0f, 2.0f, 8271.0f },
        { 10930.0f, 2.0f, 10595.0f },
        { 11400.0f, 2.0f, 13029.0f },
    },
    0x00000000,
};

UnkRec28 D_09BF2E78_game_task = {
    {
        { 7933.0f, -1216.0f, 652.0f },
        { 8896.0f, -75.0f, 6305.0f },
        { 9237.0f, -78.0f, 8105.0f },
    },
    0x00000000,
};

UnkRec40 D_09BF2EA0_game_task = {
    {
        { 7180.0f, 2.0f, 6724.0f },
        { 8885.0f, 2.0f, 7236.0f },
        { 11498.0f, 2.0f, 7555.0f },
        { 13374.0f, 2.0f, 8914.0f },
        { 13192.0f, 2.0f, 11655.0f },
    },
    0x00000000,
};

UnkRec28 D_09BF2EE0_game_task = {
    {
        { 9608.0f, 0.0f, 8529.0f },
        { 8777.0f, 0.0f, 8414.0f },
        { 9694.0f, 0.0f, 11489.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BF2F08_game_task[4] = {
    { 8000.0f, 0.0f, 10000.0f },
    { 12000.0f, 0.0f, 10500.0f },
    { 14000.0f, 0.0f, 10000.0f },
    { 11000.0f, 0.0f, 9500.0f },
};

UnkRecC_A D_09BF2F38_game_task[6] = {
    { 13000.0f, 0.0f, 13000.0f },
    { 9500.0f, 0.0f, 11000.0f },
    { 9000.0f, 0.0f, 7000.0f },
    { 9500.0f, 0.0f, 9000.0f },
    { 11000.0f, 0.0f, 11000.0f },
    { 6900.0f, -32.0f, 8200.0f },
};

UnkRec40 D_09BF2F80_game_task = {
    {
        { 9000.0f, 0.0f, 7000.0f },
        { 10000.0f, 0.0f, 9000.0f },
        { 7000.0f, 0.0f, 10000.0f },
        { 7500.0f, 0.0f, 9000.0f },
        { 8000.0f, 0.0f, 8000.0f },
    },
    0x00000000,
};

UnkRec28 D_09BF2FC0_game_task = {
    {
        { 11000.0f, 0.0f, 11000.0f },
        { 9500.0f, 0.0f, 10500.0f },
        { 10000.0f, 0.0f, 9000.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BF2FE8_game_task[6] = {
    { 5000.0f, 0.0f, 16000.0f },
    { 7500.0f, 0.0f, 12000.0f },
    { 8000.0f, 0.0f, 9500.0f },
    { 8000.0f, 0.0f, 14000.0f },
    { 6000.0f, 0.0f, 14000.0f },
    { 8500.0f, 0.0f, 16500.0f },
};

UnkRecC_A D_09BF3030_game_task[4] = {
    { 12000.0f, 50.0f, 6000.0f },
    { 9500.0f, 50.0f, 9000.0f },
    { 13000.0f, 50.0f, 9400.0f },
    { 8500.0f, 50.0f, 12500.0f },
};

UnkRecC_A D_09BF3060_game_task[4] = {
    { 11500.0f, 0.0f, 9500.0f },
    { 8900.0f, 0.0f, 9000.0f },
    { 11300.0f, 0.0f, 11000.0f },
    { 10000.0f, 0.0f, 6500.0f },
};

UnkRecC_A D_09BF3090_game_task[4] = {
    { 13000.0f, 0.0f, 7500.0f },
    { 11000.0f, 0.0f, 14000.0f },
    { 16000.0f, 0.0f, 15000.0f },
    { 17400.0f, 0.0f, 11400.0f },
};

UnkRec28 D_09BF30C0_game_task = {
    {
        { 9300.0f, 0.0f, 11890.0f },
        { 11500.0f, 0.0f, 10500.0f },
        { 9500.0f, 0.0f, 7500.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BF30E8_game_task[4] = {
    { 1250.0f, -550.0f, 8950.0f },
    { 5320.0f, 0.0f, 8950.0f },
    { 10080.0f, 0.0f, 5870.0f },
    { 13850.0f, -550.0f, 5870.0f },
};

UnkRec58 D_09BF3118_game_task = {
    {
        { 10800.0f, -300.0f, 6680.0f },
        { 3800.0f, -120.0f, 8000.0f },
        { 6200.0f, -120.0f, 10000.0f },
        { 8100.0f, -120.0f, 9400.0f },
        { 7600.0f, -120.0f, 7100.0f },
        { 8250.0f, -120.0f, 7820.0f },
        { 10600.0f, -300.0f, 5500.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BF3170_game_task[4] = {
    { 9100.0f, 0.0f, 10500.0f },
    { 11600.0f, 0.0f, 12300.0f },
    { 13400.0f, 0.0f, 13000.0f },
    { 10300.0f, 0.0f, 9700.0f },
};

UnkRec70 D_09BF31A0_game_task = {
    {
        { 3660.0f, -620.0f, 3760.0f },
        { 6620.0f, 0.0f, 6670.0f },
        { 12170.0f, 0.0f, 6755.0f },
        { 11340.0f, 0.0f, 9530.0f },
        { 8160.0f, -80.0f, 12990.0f },
        { 7030.0f, 0.0f, 15180.0f },
        { 9020.0f, -30.0f, 14130.0f },
        { 12860.0f, -210.0f, 13050.0f },
        { 15760.0f, -940.0f, 15980.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BF3210_game_task[6] = {
    { 18530.0f, -840.0f, 12720.0f },
    { 14410.0f, 0.0f, 9970.0f },
    { 12620.0f, 0.0f, 7500.0f },
    { 8920.0f, 0.0f, 6100.0f },
    { 7100.0f, -210.0f, 12350.0f },
    { 6639.0f, -94.0f, 12221.0f },
};

UnkRecC_A D_09BF3258_game_task[4] = {
    { 10500.0f, 0.0f, 8500.0f },
    { 8000.0f, 0.0f, 10000.0f },
    { 8500.0f, 0.0f, 13500.0f },
    { 10000.0f, 0.0f, 13000.0f },
};

UnkRec40 D_09BF3288_game_task = {
    {
        { 10500.0f, 12.0f, 9000.0f },
        { 7000.0f, 12.0f, 8000.0f },
        { 7500.0f, 12.0f, 9500.0f },
        { 4800.0f, 12.9f, 8800.0f },
        { 9500.0f, 11.0f, 8500.0f },
    },
    0x00000000,
};

UnkRec40 D_09BF32C8_game_task = {
    {
        { 12000.0f, 0.0f, 12000.0f },
        { 14000.0f, 0.0f, 14000.0f },
        { 15000.0f, 0.0f, 12000.0f },
        { 12000.0f, 0.0f, 10000.0f },
        { 12000.0f, 0.0f, 12000.0f },
    },
    0x00000000,
};

UnkRec40 D_09BF3308_game_task = {
    {
        { 11000.0f, 0.0f, 8000.0f },
        { 12000.0f, 0.0f, 11000.0f },
        { 10000.0f, 0.0f, 12000.0f },
        { 11000.0f, 0.0f, 9500.0f },
        { 13300.0f, 0.0f, 12000.0f },
    },
    0x00000000,
};

UnkRec40 D_09BF3348_game_task = {
    {
        { 10000.0f, 0.0f, 11000.0f },
        { 8000.0f, 0.0f, 8500.0f },
        { 11500.0f, 0.0f, 9500.0f },
        { 10000.0f, 0.0f, 11000.0f },
        { 9500.0f, 0.0f, 11000.0f },
    },
    0x00000000,
};

UnkRec8_A D_09BF3388_game_task[48] = {
    { 0x52, 0x4, &D_09BF2878_game_task },
    { 0x5E, 0x4, &D_09BF28A8_game_task },
    { 0x5F, 0x4, &D_09BF28D8_game_task },
    { 0x60, 0x6, &D_09BF2918_game_task },
    { 0x61, 0x7, &D_09BF2960_game_task },
    { 0x63, 0x5, &D_09BF29B8_game_task },
    { 0x64, 0x5, &D_09BF29F8_game_task },
    { 0x6F, 0x6, &D_09BF2A38_game_task },
    { 0x70, 0x5, &D_09BF2A80_game_task },
    { 0x71, 0x5, &D_09BF2AC0_game_task },
    { 0x74, 0x9, &D_09BF2B00_game_task },
    { 0x77, 0x4, &D_09BF2B78_game_task },
    { 0x78, 0x5, &D_09BF2BA8_game_task },
    { 0x8E, 0x3, &D_09BF2BE8_game_task },
    { 0x8F, 0x3, &D_09BF2C10_game_task },
    { 0x91, 0x4, &D_09BF2C38_game_task },
    { 0x95, 0x5, &D_09BF2C68_game_task },
    { 0x99, 0x4, &D_09BF2CA8_game_task },
    { 0x9C, 0x6, &D_09BF2CD8_game_task },
    { 0x9D, 0x7, &D_09BF2D20_game_task },
    { 0x9E, 0x3, &D_09BF2D78_game_task },
    { 0x9F, 0x4, &D_09BF2DA0_game_task },
    { 0xA0, 0x7, &D_09BF2DD0_game_task },
    { 0xA2, 0x3, &D_09BF2E28_game_task },
    { 0xA5, 0x3, &D_09BF2E50_game_task },
    { 0xA6, 0x3, &D_09BF2E78_game_task },
    { 0xA7, 0x5, &D_09BF2EA0_game_task },
    { 0xA8, 0x3, &D_09BF2EE0_game_task },
    { 0xC9, 0x4, &D_09BF2F08_game_task },
    { 0xCA, 0x6, &D_09BF2F38_game_task },
    { 0xCB, 0x5, &D_09BF2F80_game_task },
    { 0xCF, 0x3, &D_09BF2FC0_game_task },
    { 0xD3, 0x6, &D_09BF2FE8_game_task },
    { 0xDA, 0x4, &D_09BF3030_game_task },
    { 0xDB, 0x4, &D_09BF3060_game_task },
    { 0xDE, 0x4, &D_09BF3090_game_task },
    { 0xDF, 0x3, &D_09BF30C0_game_task },
    { 0xEF, 0x4, &D_09BF30E8_game_task },
    { 0xF0, 0x7, &D_09BF3118_game_task },
    { 0xF4, 0x4, &D_09BF3170_game_task },
    { 0xF5, 0x9, &D_09BF31A0_game_task },
    { 0xF6, 0x6, &D_09BF3210_game_task },
    { 0x103, 0x4, &D_09BF3258_game_task },
    { 0x105, 0x5, &D_09BF3288_game_task },
    { 0x106, 0x5, &D_09BF32C8_game_task },
    { 0x107, 0x5, &D_09BF3308_game_task },
    { 0x108, 0x5, &D_09BF3348_game_task },
    { -1, 0x0, 0 },
};

UnkRec8_A D_09BF3508_game_task[1] = {
    { -1, 0x0, 0 },
};

UnkRec8_A D_09BF3510_game_task[1] = {
    { -1, 0x0, 0 },
};

UnkRec8_A D_09BF3518_game_task[1] = {
    { -1, 0x0, 0 },
};

UnkRec40_2 D_09BF3520_game_task = {
    {
        { 11940.0f, 0.0f, 8851.0f, 400.0f, 0x1, 0x0 },
        { 9147.0f, 0.0f, 12846.6f, 500.0f, 0x1, 0x0 },
        { 10460.0f, -110.0f, 16546.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BF3560_game_task[1] = {
    { 0xFFFF, 0x3, &D_09BF3520_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BF3578_game_task[2] = {
    { 14604.0f, 0.0f, 7030.0f, 400.0f, 0x1, 0x0 },
    { 12714.0f, 0.0f, 9737.0f, 400.0f, 0x1, 0x0 },
};

UnkRec40_2 D_09BF35A0_game_task = {
    {
        { 11940.0f, 0.0f, 8851.0f, 400.0f, 0x1, 0x0 },
        { 11379.0f, 0.0f, 8124.0f, 400.0f, 0x1, 0x0 },
        { 12714.0f, 0.0f, 9737.0f, 400.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BF35E0_game_task[3] = {
    { 0x70, 0x2, &D_09BF3578_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
    { 0x74, 0x3, &D_09BF35A0_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
    { 0x77, 0x3, &D_09BF35A0_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
};

UnkRec40_2 D_09BF3628_game_task = {
    {
        { 13674.0f, 0.0f, 13520.0f, 400.0f, 0x1, 0x0 },
        { 12717.0f, 0.0f, 11622.0f, 400.0f, 0x1, 0x0 },
        { 10934.0f, 0.0f, 9230.0f, 400.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BF3668_game_task = {
    {
        { 10564.0f, -64.0f, 8426.0f, 400.0f, 0x1, 0x0 },
        { 12717.0f, 0.0f, 11622.0f, 400.0f, 0x1, 0x0 },
        { 13674.0f, 0.0f, 13520.0f, 400.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BF36A8_game_task[2] = {
    { 0x6F, 0x3, &D_09BF3628_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
    { 0x71, 0x3, &D_09BF3668_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
};

UnkRec40_2 D_09BF36D8_game_task = {
    {
        { 12685.0f, 0.0f, 8536.0f, 400.0f, 0x1, 0x0 },
        { 14291.0f, 0.0f, 9349.0f, 400.0f, 0x1, 0x0 },
        { 8397.0f, -25.0f, 8252.0f, 400.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BF3718_game_task = {
    {
        { 13795.0f, 0.0f, 11370.0f, 400.0f, 0x1, 0x0 },
        { 14291.0f, 0.0f, 9349.0f, 400.0f, 0x1, 0x0 },
        { 8397.0f, -25.0f, 8252.0f, 400.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BF3758_game_task[3] = {
    { 0x70, 0x3, &D_09BF36D8_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
    { 0x74, 0x3, &D_09BF36D8_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
    { 0x78, 0x3, &D_09BF3718_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
};

UnkRec40_2 D_09BF37A0_game_task = {
    {
        { 10945.0f, -13.0f, 13908.0f, 400.0f, 0x1, 0x0 },
        { 10237.0f, 0.0f, 12215.0f, 400.0f, 0x1, 0x0 },
        { 10629.0f, 0.0f, 7439.0f, 400.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BF37E0_game_task = {
    {
        { 11837.0f, 0.0f, 5352.0f, 400.0f, 0x1, 0x0 },
        { 10629.0f, 0.0f, 7439.0f, 400.0f, 0x1, 0x0 },
        { 10237.0f, 0.0f, 12215.0f, 400.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BF3820_game_task[3] = {
    { 0x6F, 0x3, &D_09BF37A0_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
    { 0x71, 0x3, &D_09BF37E0_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
    { 0x77, 0x3, &D_09BF37A0_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BF3868_game_task[4] = {
    { 12631.0f, 40.0f, 9363.0f, 400.0f, 0x1, 0x0 },
    { 13100.0f, 0.0f, 9920.0f, 400.0f, 0x1, 0x0 },
    { 12864.0f, 0.0f, 11460.0f, 400.0f, 0x1, 0x0 },
    { 9439.0f, 0.0f, 9250.0f, 400.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BF38B8_game_task[2] = {
    { 0x6F, 0x4, &D_09BF3868_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
    { 0x74, 0x4, &D_09BF3868_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BF38E8_game_task[2] = {
    { 8727.0f, -25.0f, 11407.0f, 400.0f, 0x1, 0x0 },
    { 8276.0f, 0.0f, 8942.0f, 400.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BF3910_game_task[1] = {
    { 0x71, 0x2, &D_09BF38E8_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BF3928_game_task[2] = {
    { 8727.0f, -25.0f, 11407.0f, 400.0f, 0x1, 0x0 },
    { 9896.0f, 0.0f, 9195.0f, 400.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BF3950_game_task[1] = {
    { 0xA0, 0x2, &D_09BF3928_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BF3968_game_task[2] = {
    { 5098.0f, -7.0f, 9299.0f, 400.0f, 0x1, 0x0 },
    { 10665.0f, 0.0f, 7266.0f, 400.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BF3990_game_task[2] = {
    { 14590.0f, -7.0f, 9214.0f, 400.0f, 0x1, 0x0 },
    { 10665.0f, 0.0f, 7266.0f, 400.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BF39B8_game_task[2] = {
    { 0x9D, 0x2, &D_09BF3968_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
    { 0x9F, 0x2, &D_09BF3990_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BF39E8_game_task[2] = {
    { 10935.0f, -50.0f, 7907.0f, 400.0f, 0x1, 0x0 },
    { 9509.0f, 0.0f, 9930.0f, 400.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BF3A10_game_task[2] = {
    { 10986.0f, 50.0f, 11193.0f, 400.0f, 0x1, 0x0 },
    { 9509.0f, 0.0f, 9930.0f, 400.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BF3A38_game_task[2] = {
    { 0x9C, 0x2, &D_09BF39E8_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
    { 0x9E, 0x2, &D_09BF3A10_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BF3A68_game_task[2] = {
    { 9520.0f, 0.0f, 7168.0f, 400.0f, 0x1, 0x0 },
    { 9674.0f, 0.0f, 9019.0f, 400.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BF3A90_game_task[2] = {
    { 11283.0f, 0.0f, 10189.0f, 400.0f, 0x1, 0x0 },
    { 8785.0f, 0.0f, 10627.0f, 400.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BF3AB8_game_task[2] = {
    { 0x9D, 0x2, &D_09BF3A68_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
    { 0xA0, 0x2, &D_09BF3A90_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
};

UnkRec14_A D_09BF3AE8_game_task[4] = {
    { 5743.0f, 0.0f, 8243.0f, 400.0f, 0x1, 0x0 },
    { 8196.0f, 0.0f, 10918.0f, 400.0f, 0x1, 0x0 },
    { 5743.0f, 0.0f, 8243.0f, 400.0f, 0x0, 0x1 },
    { 5863.0f, 500.0f, 6679.0f, 400.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BF3B38_game_task[2] = {
    { 0x9C, 0x4, &D_09BF3AE8_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
    { 0xA0, 0x4, &D_09BF3AE8_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
};

UnkRec18 D_09BF3B68_game_task = {
    {
        { 10959.0f, -7.0f, 12657.0f, 400.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec14_A D_09BF3B80_game_task[2] = {
    { 7984.0f, -7.0f, 9315.0f, 400.0f, 0x1, 0x0 },
    { 11240.0f, 0.0f, 10794.0f, 400.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BF3BA8_game_task[2] = {
    { 12277.0f, -7.0f, 10153.0f, 400.0f, 0x1, 0x0 },
    { 11240.0f, 0.0f, 10794.0f, 400.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BF3BD0_game_task[3] = {
    { 0x99, 0x1, &D_09BF3B68_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
    { 0x9E, 0x2, &D_09BF3B80_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
    { 0x9F, 0x2, &D_09BF3BA8_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
};

UnkRec40_2 D_09BF3C18_game_task = {
    {
        { 3105.0f, -1048.0f, 4057.0f, 400.0f, 0x1, 0x0 },
        { 8667.0f, -13.0f, 7297.0f, 400.0f, 0x1, 0x0 },
        { 8412.0f, 5.0f, 12396.0f, 400.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BF3C58_game_task[1] = {
    { 0xFFFF, 0x3, &D_09BF3C18_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
};

UnkRec40_2 D_09BF3C70_game_task = {
    {
        { 7933.0f, -1216.0f, 652.0f, 400.0f, 0x1, 0x0 },
        { 8829.0f, -110.0f, 7783.0f, 400.0f, 0x1, 0x0 },
        { 9318.0f, -78.0f, 9183.0f, 400.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BF3CB0_game_task[1] = {
    { 0xFFFF, 0x3, &D_09BF3C70_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
};

UnkRec40_2 D_09BF3CC8_game_task = {
    {
        { 10800.0f, -300.0f, 6680.0f, 500.0f, 0x1, 0x0 },
        { 3800.0f, -120.0f, 8000.0f, 500.0f, 0x1, 0x0 },
        { 6200.0f, -120.0f, 10000.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BF3D08_game_task = {
    {
        { 10600.0f, -300.0f, 5500.0f, 500.0f, 0x1, 0x0 },
        { 8257.0f, -120.0f, 7820.0f, 500.0f, 0x1, 0x0 },
        { 7600.0f, -120.0f, 7100.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BF3D48_game_task[2] = {
    { 0xFFFF, 0x3, &D_09BF3CC8_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
    { 0xFFFF, 0x3, &D_09BF3D08_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
};

UnkRec40_2 D_09BF3D78_game_task = {
    {
        { 6639.0f, -94.0f, 12221.0f, 500.0f, 0x1, 0x0 },
        { 8010.0f, 0.0f, 9225.0f, 500.0f, 0x1, 0x0 },
        { 8920.0f, 0.0f, 6100.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BF3DB8_game_task = {
    {
        { 18530.0f, -840.0f, 12720.0f, 500.0f, 0x1, 0x0 },
        { 14410.0f, 0.0f, 9970.0f, 500.0f, 0x1, 0x0 },
        { 12620.0f, 0.0f, 7500.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BF3DF8_game_task[2] = {
    { 0xFFFF, 0x3, &D_09BF3D78_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
    { 0xFFFF, 0x3, &D_09BF3DB8_game_task, 0.0f, 0.0f, 0.0f, 0x0, 0x0 },
};

UnkRec8_A D_09BF3E28_game_task[18] = {
    { 0x60, 0x1, &D_09BF3560_game_task },
    { 0x6F, 0x3, &D_09BF35E0_game_task },
    { 0x70, 0x2, &D_09BF36A8_game_task },
    { 0x71, 0x3, &D_09BF3758_game_task },
    { 0x74, 0x3, &D_09BF3820_game_task },
    { 0x77, 0x2, &D_09BF38B8_game_task },
    { 0x78, 0x1, &D_09BF3910_game_task },
    { 0x99, 0x1, &D_09BF3950_game_task },
    { 0x9C, 0x2, &D_09BF39B8_game_task },
    { 0x9D, 0x2, &D_09BF3A38_game_task },
    { 0x9E, 0x2, &D_09BF3AB8_game_task },
    { 0x9F, 0x2, &D_09BF3B38_game_task },
    { 0xA0, 0x3, &D_09BF3BD0_game_task },
    { 0xA2, 0x1, &D_09BF3C58_game_task },
    { 0xA6, 0x1, &D_09BF3CB0_game_task },
    { 0xF0, 0x2, &D_09BF3D48_game_task },
    { 0xF6, 0x2, &D_09BF3DF8_game_task },
    { -1, 0x0, 0 },
};

void *D_09BF3EB8_game_task[8] = {
    &D_09BC93F0_game_task, &D_09BF3388_game_task, &D_09BCA960_game_task, &D_09BF3508_game_task,
    &D_09BF3510_game_task, &D_09BF3518_game_task, &D_09BF3E28_game_task, 0,
};

u32 D_09BF3ED8_game_task[4] = {
    0x0095008F, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF3EE8_game_task[4] = {
    0xFFFF008E, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF3EF8_game_task[4] = {
    0xFFFF0095, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF3F08_game_task[4] = {
    0x0091008E, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

UnkRec8_A D_09BF3F18_game_task[5] = {
    { 0x8E, 0x0, &D_09BF3ED8_game_task },
    { 0x8F, 0x0, &D_09BF3EE8_game_task },
    { 0x91, 0x0, &D_09BF3EF8_game_task },
    { 0x95, 0x0, &D_09BF3F08_game_task },
    { -1, 0x0, 0 },
};

UnkRec8_C D_09BF3F40_game_task[1] = {
    { -1, &D_09BF3F18_game_task },
};

u32 D_09BF3F48_game_task[4] = {
    0xFFFF00A0, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF3F58_game_task[4] = {
    0x009F009D, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF3F68_game_task[4] = {
    0x009E009C, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF3F78_game_task[4] = {
    0x00A0009D, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF3F88_game_task[4] = {
    0x00A0009C, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF3F98_game_task[4] = {
    0x009E0099, 0xFFFF009F, 0xFFFFFFFF, 0xFFFFFFFF,
};

UnkRec8_A D_09BF3FA8_game_task[7] = {
    { 0x99, 0x0, &D_09BF3F48_game_task },
    { 0x9C, 0x0, &D_09BF3F58_game_task },
    { 0x9D, 0x0, &D_09BF3F68_game_task },
    { 0x9E, 0x0, &D_09BF3F78_game_task },
    { 0x9F, 0x0, &D_09BF3F88_game_task },
    { 0xA0, 0x0, &D_09BF3F98_game_task },
    { -1, 0x0, 0 },
};

UnkRec8_C D_09BF3FE0_game_task[1] = {
    { -1, &D_09BF3FA8_game_task },
};

u32 D_09BF3FE8_game_task[4] = {
    0xFFFF00A6, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF3FF8_game_task[4] = {
    0xFFFF00A6, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF4008_game_task[4] = {
    0x00A500A2, 0x00A800A7, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF4018_game_task[4] = {
    0x00A800A6, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF4028_game_task[4] = {
    0x00A700A6, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

UnkRec8_A D_09BF4038_game_task[6] = {
    { 0xA2, 0x0, &D_09BF3FE8_game_task },
    { 0xA5, 0x0, &D_09BF3FF8_game_task },
    { 0xA6, 0x0, &D_09BF4008_game_task },
    { 0xA7, 0x0, &D_09BF4018_game_task },
    { 0xA8, 0x0, &D_09BF4028_game_task },
    { -1, 0x0, 0 },
};

UnkRec8_C D_09BF4068_game_task[1] = {
    { -1, &D_09BF4038_game_task },
};

u32 D_09BF4070_game_task[4] = {
    0x00740070, 0xFFFF0077, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF4080_game_task[4] = {
    0x0071006F, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF4090_game_task[4] = {
    0x00740070, 0xFFFF0078, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF40A0_game_task[4] = {
    0x0071006F, 0xFFFF0077, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF40B0_game_task[4] = {
    0x0074006F, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF40C0_game_task[4] = {
    0xFFFF0071, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

UnkRec8_A D_09BF40D0_game_task[7] = {
    { 0x6F, 0x0, &D_09BF4070_game_task },
    { 0x70, 0x0, &D_09BF4080_game_task },
    { 0x71, 0x0, &D_09BF4090_game_task },
    { 0x74, 0x0, &D_09BF40A0_game_task },
    { 0x77, 0x0, &D_09BF40B0_game_task },
    { 0x78, 0x0, &D_09BF40C0_game_task },
    { -1, 0x0, 0 },
};

UnkRec8_C D_09BF4108_game_task[1] = {
    { -1, &D_09BF40D0_game_task },
};

u32 D_09BF4110_game_task[4] = {
    0x0064005E, 0xFFFFFFFF, 0xFFFFFFFF, 0x0000FFFF,
};

u32 D_09BF4120_game_task[4] = {
    0x005F005D, 0x00630060, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF4130_game_task[4] = {
    0x005E005D, 0xFFFF0063, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF4140_game_task[4] = {
    0x0061005E, 0xFFFF0064, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF4150_game_task[4] = {
    0x00640060, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF4160_game_task[4] = {
    0x005F005D, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF4170_game_task[4] = {
    0x0060005D, 0xFFFF0061, 0xFFFFFFFF, 0xFFFFFFFF,
};

UnkRec8_A D_09BF4180_game_task[8] = {
    { 0x5D, 0x0, &D_09BF4110_game_task },
    { 0x5E, 0x0, &D_09BF4120_game_task },
    { 0x5F, 0x0, &D_09BF4130_game_task },
    { 0x60, 0x0, &D_09BF4140_game_task },
    { 0x61, 0x0, &D_09BF4150_game_task },
    { 0x63, 0x0, &D_09BF4160_game_task },
    { 0x64, 0x0, &D_09BF4170_game_task },
    { -1, 0x0, 0 },
};

u32 D_09BF41C0_game_task[4] = {
    0x0064005E, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF41D0_game_task[4] = {
    0x005F005D, 0xFFFF0060, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF41E0_game_task[4] = {
    0x00630060, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF41F0_game_task[4] = {
    0x0061005E, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF4200_game_task[4] = {
    0x00640060, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF4210_game_task[4] = {
    0xFFFF005F, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF4220_game_task[4] = {
    0x0061005D, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

UnkRec8_A D_09BF4230_game_task[8] = {
    { 0x5D, 0x0, &D_09BF41C0_game_task },
    { 0x5E, 0x0, &D_09BF41D0_game_task },
    { 0x5F, 0x0, &D_09BF41E0_game_task },
    { 0x60, 0x0, &D_09BF41F0_game_task },
    { 0x61, 0x0, &D_09BF4200_game_task },
    { 0x63, 0x0, &D_09BF4210_game_task },
    { 0x64, 0x0, &D_09BF4220_game_task },
    { -1, 0x0, 0 },
};

UnkRec8_C D_09BF4270_game_task[2] = {
    { 1, &D_09BF4180_game_task },
    { -1, &D_09BF4230_game_task },
};

u32 D_09BF4280_game_task[4] = {
    0x00CB00CA, 0x00D300CF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF4290_game_task[4] = {
    0x00CE00C9, 0xFFFF00D3, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF42A0_game_task[4] = {
    0x00CF00C9, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF42B0_game_task[4] = {
    0x00CF00CA, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF42C0_game_task[4] = {
    0x00CE00CB, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF42D0_game_task[4] = {
    0x00CA00C9, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

UnkRec8_A D_09BF42E0_game_task[7] = {
    { 0xC9, 0x0, &D_09BF4280_game_task },
    { 0xCA, 0x0, &D_09BF4290_game_task },
    { 0xCB, 0x0, &D_09BF42A0_game_task },
    { 0xCE, 0x0, &D_09BF42B0_game_task },
    { 0xCF, 0x0, &D_09BF42C0_game_task },
    { 0xD3, 0x0, &D_09BF42D0_game_task },
    { -1, 0x0, 0 },
};

UnkRec8_C D_09BF4318_game_task[1] = {
    { -1, &D_09BF42E0_game_task },
};

u32 D_09BF4320_game_task[4] = {
    0x00DF00DB, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF4330_game_task[4] = {
    0x00DE00DA, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF4340_game_task[4] = {
    0x00DF00DB, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF4350_game_task[4] = {
    0x00DE00DA, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

UnkRec8_A D_09BF4360_game_task[5] = {
    { 0xDA, 0x0, &D_09BF4320_game_task },
    { 0xDB, 0x0, &D_09BF4330_game_task },
    { 0xDE, 0x0, &D_09BF4340_game_task },
    { 0xDF, 0x0, &D_09BF4350_game_task },
    { -1, 0x0, 0 },
};

UnkRec8_C D_09BF4388_game_task[1] = {
    { -1, &D_09BF4360_game_task },
};

u32 D_09BF4390_game_task[4] = {
    0x01070105, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF43A0_game_task[4] = {
    0x01060103, 0xFFFF0108, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF43B0_game_task[4] = {
    0x01070105, 0xFFFF0108, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF43C0_game_task[4] = {
    0x01060103, 0xFFFF0108, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09BF43D0_game_task[4] = {
    0x01060105, 0xFFFF0107, 0xFFFFFFFF, 0xFFFFFFFF,
};

UnkRec8_A D_09BF43E0_game_task[6] = {
    { 0x103, 0x0, &D_09BF4390_game_task },
    { 0x105, 0x0, &D_09BF43A0_game_task },
    { 0x106, 0x0, &D_09BF43B0_game_task },
    { 0x107, 0x0, &D_09BF43C0_game_task },
    { 0x108, 0x0, &D_09BF43D0_game_task },
    { -1, 0x0, 0 },
};

UnkRec8_C D_09BF4410_game_task[1] = {
    { -1, &D_09BF43E0_game_task },
};

void *D_09BF4418_game_task[32] = {
    D_09BF4270_game_task, D_09BF4270_game_task, D_09BF4270_game_task, D_09BF3F40_game_task,
    D_09BF3FE0_game_task, D_09BF4068_game_task, D_09BF4108_game_task, D_09BF4270_game_task,
    D_09BF4270_game_task, D_09BF4270_game_task, D_09BF4270_game_task, D_09BF4270_game_task,
    D_09BF4270_game_task, D_09BF4270_game_task, D_09BF4270_game_task, D_09BF4270_game_task,
    D_09BF4270_game_task, D_09BF4270_game_task, D_09BF3FE0_game_task, D_09BF4068_game_task,
    D_09BF4108_game_task, D_09BF4270_game_task, D_09BF4270_game_task, D_09BF4270_game_task,
    D_09BF4270_game_task, D_09BF4270_game_task, D_09BF4318_game_task, D_09BF4388_game_task,
    D_09BF4270_game_task, D_09BF4270_game_task, D_09BF4410_game_task, D_09BF4410_game_task,
};

UnkRec8_B D_09BF4498_game_task[9] = {
    { 0.0f, 0.0f },
    { 20.0f, 77.0f },
    { 40.0f, 0.0f },
    { 56.0f, -170.0f },
    { 70.0f, -470.0f },
    { 90.0f, -1000.0f },
    { 108.0f, -1600.0f },
    { 152.0f, -3200.0f },
    { 0.0f, 0.0f },
};

UnkRec8_B D_09BF44E0_game_task[4] = {
    { 0.0f, 0.0f },
    { 24.0f, 0.0f },
    { 48.0f, 160.0f },
    { 0.0f, 0.0f },
};

UnkRec8_B D_09BF4500_game_task[13] = {
    { 0.0f, 0.0f },
    { 4.0f, 180.0f },
    { 10.0f, 260.0f },
    { 20.0f, 370.0f },
    { 26.0f, 470.0f },
    { 30.0f, 490.0f },
    { 34.0f, 480.0f },
    { 42.0f, 400.0f },
    { 46.0f, 340.0f },
    { 52.0f, 180.0f },
    { 58.0f, -62.0f },
    { 64.0f, -270.0f },
    { 0.0f, 0.0f },
};

void *D_09BF4568_game_task[4] = {
    &D_09BF4498_game_task, &D_09BF44E0_game_task, &D_09BF4500_game_task, 0,
};

UnkRec8_B D_09BF4578_game_task[13] = {
    { 0.0f, 0.0f },
    { 4.0f, 0.0f },
    { 10.0f, 0.0f },
    { 20.0f, 0.0f },
    { 26.0f, -290.0f },
    { 30.0f, -410.0f },
    { 34.0f, -480.0f },
    { 42.0f, -560.0f },
    { 46.0f, -590.0f },
    { 52.0f, -650.0f },
    { 58.0f, -820.0f },
    { 64.0f, -920.0f },
    { 0.0f, 0.0f },
};

void *D_09BF45E0_game_task[4] = {
    0, 0, &D_09BF4578_game_task, 0,
};

u32 D_09BF45F0_game_task[7] = {
    0x40000000, 0x42480000, 0x00000000, 0x00004000,
    0x00000000, 0x00000005, 0x00000006,
};

u32 D_09BF460C_game_task[7] = {
    0x40000000, 0x41F00000, 0x00000000, 0x00004000,
    0x00000000, 0x00000007, 0x00000008,
};

u16 D_09BF4628_game_task[8] = {
    0x003C, 0x0001, 0x001E, 0x0000, 0x000A, 0x0002, 0xFFFF, 0x0000,
};

u16 D_09BF4638_game_task[8] = {
    0x0032, 0x0001, 0x000A, 0x0000, 0x0028, 0x0002, 0xFFFF, 0x0000,
};

u16 D_09BF4648_game_task[8] = {
    0x0361, 0x0030, 0x0031, 0x002F, 0x002B, 0x0032, 0x0033, 0x0034,
};

UnkRec8 D_09BF4658_game_task = {
    {
        { -1, 0x708 },
    },
    0x00000000,
};

UnkRecA8 D_09BF4660_game_task = {
    {
        { 0x5E, 0xE10 },
        { 0x5F, 0x708 },
        { 0x60, 0x2328 },
        { 0x61, 0x1518 },
        { 0x63, 0x1C20 },
        { 0x64, 0x2328 },
        { 0x6F, 0x1C20 },
        { 0x70, 0x2328 },
        { 0x71, 0x1C20 },
        { 0x74, 0xE10 },
        { 0x77, 0x1C20 },
        { 0x78, 0x708 },
        { 0x8E, 0x2328 },
        { 0x8F, 0x1518 },
        { 0x91, 0x2328 },
        { 0x95, 0x2328 },
        { 0xA2, 0x2328 },
        { 0xA5, 0x2328 },
        { 0xA6, 0x1C20 },
        { 0xA7, 0x1518 },
        { 0xA8, 0x2328 },
        { 0xC9, 0x1518 },
        { 0xCA, 0x1518 },
        { 0xCB, 0xE10 },
        { 0xCF, 0x1518 },
        { 0xD3, 0x1518 },
        { 0xDA, 0x2328 },
        { 0xDB, 0x1518 },
        { 0xDE, 0x2328 },
        { 0xDF, 0x2328 },
        { 0xEF, 0x2328 },
        { 0xF0, 0x2328 },
        { 0xF4, 0x1518 },
        { 0xF5, 0x2328 },
        { 0xF6, 0x2328 },
        { 0x103, 0x1518 },
        { 0x105, 0x1C20 },
        { 0x106, 0xE10 },
        { 0x107, 0x1518 },
        { 0x108, 0x2328 },
        { -1, 0x2328 },
    },
    0x00000000,
};

u16 D_09BF4708_game_task[8] = {
    0x008E, 0x008F, 0x0091, 0x0095,
    0xFFFF, 0x0000, 0x0000, 0x0000,
};

u16 D_09BF4718_game_task[8] = {
    0x0099, 0x009C, 0x009D, 0x009E,
    0x009F, 0x00A0, 0xFFFF, 0x0000,
};

u16 D_09BF4728_game_task[8] = {
    0x00A2, 0x00A5, 0x00A6, 0x00A7,
    0x00A8, 0xFFFF, 0x0000, 0x0000,
};

u16 D_09BF4738_game_task[8] = {
    0x006F, 0x0070, 0x0071, 0x0074,
    0x0077, 0x0078, 0xFFFF, 0x0000,
};

u16 D_09BF4748_game_task[4] = {
    0x005A, 0xFFFF, 0x0000, 0x0000,
};

u16 D_09BF4750_game_task[8] = {
    0x005E, 0x005F, 0x0060, 0x0061,
    0x0063, 0x0064, 0xFFFF, 0x0000,
};

u16 D_09BF4760_game_task[8] = {
    0x00C9, 0x00CA, 0x00CB, 0x00CF,
    0x00D3, 0xFFFF, 0x0000, 0x0000,
};

u16 D_09BF4770_game_task[8] = {
    0x00DA, 0x00DB, 0x00DE, 0x00DF,
    0xFFFF, 0x0000, 0x0000, 0x0000,
};

u16 D_09BF4780_game_task[8] = {
    0x00EF, 0x00F0, 0x00F4, 0x00F5,
    0x00F6, 0xFFFF, 0x0000, 0x0000,
};

u16 D_09BF4790_game_task[8] = {
    0x0103, 0x0105, 0x0106, 0x0107,
    0x0108, 0xFFFF, 0x0000, 0x0000,
};

void *D_09BF47A0_game_task[32] = {
    0, 0, 0, &D_09BF4708_game_task,
    &D_09BF4718_game_task, &D_09BF4728_game_task, &D_09BF4738_game_task, 0,
    0, &D_09BF4748_game_task, 0, &D_09BF4750_game_task,
    0, 0, 0, 0,
    0, 0, &D_09BF4718_game_task, &D_09BF4728_game_task,
    &D_09BF4738_game_task, &D_09BF4750_game_task, 0, 0,
    0, 0, &D_09BF4760_game_task, &D_09BF4770_game_task,
    0, &D_09BF4780_game_task, &D_09BF4790_game_task, &D_09BF4790_game_task,
};

u32 D_09BF4820_game_task[198] = {
    0x35004313, 0x03008300, 0x00800183, 0x04018008,
    0x80020282, 0x02820302, 0x03038003, 0x80040282,
    0x02820504, 0x05058025, 0x80050282, 0x02820506,
    0x0307801C, 0x80070282, 0x02820408, 0x83FF800A,
    0x0A008002, 0x82040180, 0x02800D02, 0x03028202,
    0x82020380, 0x04800402, 0x05028202, 0x82050580,
    0x06802502, 0x1C028202, 0x82040780, 0x08800A02,
    0x07028205, 0x82040980, 0x0A802602, 0x27028202,
    0x0383FF80, 0x80050080, 0x02820A01, 0x06028007,
    0x800C0282, 0x02820503, 0x0704800A, 0x80260282,
    0x02820405, 0x83FF8027, 0x04008004, 0x820B0180,
    0x02800702, 0x0C028206, 0x82090380, 0x04802602,
    0x19028206, 0xFF83FF80, 0x00830135, 0x80018303,
    0x01800A00, 0x02028202, 0x82040280, 0x03800302,
    0x04028204, 0x82040480, 0x05800502, 0x25028205,
    0x82020680, 0x07801B02, 0x18028202, 0x82040880,
    0x09800E02, 0x07028203, 0x82020A80, 0xFF801C02,
    0x00800283, 0x0401800A, 0x800D0282, 0x02820302,
    0x03038003, 0x80040282, 0x02820404, 0x03058005,
    0x80250282, 0x02820206, 0x0507801B, 0x800A0282,
    0x02820308, 0x04098007, 0x800E0282, 0x0282010A,
    0x83FF801C, 0x05008003, 0x82090180, 0x02800702,
    0x0C028208, 0x82050380, 0x04800A02, 0x0F028207,
    0x82030580, 0xFF802702, 0x00800483, 0x0A018004,
    0x80070282, 0x02820702, 0x0903800C, 0x80100282,
    0x02820604, 0x83FF8019, 0x430235FF, 0x83003501,
    0x01830300, 0x80080080, 0x02820101, 0x02028002,
    0x80030282, 0x02820203, 0x06048004, 0x80050282,
    0x02820705, 0x06068009, 0x800B0282, 0x02820007,
    0x08088018, 0x800E0282, 0x800283FF, 0x01800900,
    0x0D028204, 0x82010280, 0x03800302, 0x04028201,
    0x82040480, 0x05800502, 0x09028206, 0x82020680,
    0x07800B02, 0x0A028205, 0x82040880, 0x09800702,
    0x0E028205, 0x0383FF80, 0x80040080, 0x02820B01,
    0x06028007, 0x800C0282, 0x02820503, 0x0A04800A,
    0x800F0282, 0x800483FF, 0x01800400, 0x0702820B,
    0x82060280, 0x03800C02, 0x10028209, 0x82060480,
    0xFF801902, 0x0135FF83, 0x83030083, 0x08008001,
    0x82020180, 0x02800202, 0x03028204, 0x82040380,
    0x04800402, 0x05028206, 0x82040580, 0x06800902,
    0x0B028206, 0x82020780, 0x08801802, 0x0E028204,
    0x0283FF80, 0x80090080, 0x02820501, 0x0202800D,
    0x80030282, 0x02820203, 0x04048004, 0x80050282,
    0x02820505, 0x03068009, 0x800B0282, 0x02820607,
    0x0008800A, 0x80070282, 0x02820509, 0x83FF800E,
    0x04008003, 0x82090180, 0x02800702, 0x0C028208,
    0x82050380, 0x04800A02, 0x0F02820A, 0x0483FF80,
    0x80040080, 0x02820A01, 0x07028007, 0x800C0282,
    0x02820903, 0x06048010, 0x80190282, 0x35FF83FF,
    0xFF024302, 0x00000001,
};

u32 D_09BF4B38_game_task[56] = {
    0x03008313, 0x00800183, 0x04018008, 0x80020282,
    0x02820502, 0x05038003, 0x80040282, 0x02820204,
    0x00058005, 0x80180282, 0x02820606, 0x0507800E,
    0x80060282, 0x02820508, 0x83FF8008, 0x0B008002,
    0x82020180, 0x02800202, 0x03028203, 0x82030380,
    0x04800402, 0x05028203, 0x82010580, 0x06801802,
    0x0A028200, 0x82050780, 0x08800E02, 0x06028204,
    0x82050980, 0x0A800702, 0x0F028203, 0x82030B80,
    0xFF800802, 0x00800383, 0x0B018007, 0x80070282,
    0x02820002, 0x0303800A, 0x800E0282, 0x02820A04,
    0x02058019, 0x00060005, 0x82020680, 0x07800102,
    0x0F028204, 0x0483FF80, 0x80050080, 0x02820D01,
    0x03028007, 0x800F0282, 0x02820C03, 0x02048019,
    0x00060005, 0x82020580, 0xFF800102, 0x01FFFF83,
};

u32 D_09BF4C18_game_task[124] = {
    0x83003513, 0x01830300, 0x800A0080, 0x02820101,
    0x02028002, 0x80030282, 0x02820203, 0x06048004,
    0x80210282, 0x02820505, 0x02068009, 0x801B0282,
    0x02820407, 0x0108801C, 0x80180282, 0x02820409,
    0x050A8020, 0x800E0282, 0x800283FF, 0x01800C00,
    0x1E028204, 0x82010280, 0x03800302, 0x04028201,
    0x82040480, 0x05802102, 0x09028203, 0x82010680,
    0x07801B02, 0x1C028203, 0x82010880, 0x09800A02,
    0x1D028203, 0x82040A80, 0x0B800702, 0x0E028204,
    0x82030C80, 0xFF801902, 0x00800383, 0x09018008,
    0x80070282, 0x02820602, 0x0103801F, 0x800A0282,
    0x02820304, 0x0605801D, 0x800F0282, 0x02820306,
    0x02078019, 0x80230282, 0x02820208, 0x83FF8024,
    0x06008004, 0x82090180, 0x02800702, 0x1F028206,
    0x82070380, 0x04801002, 0x19028206, 0x82020580,
    0x06802302, 0x24028202, 0xFF83FF80, 0x00830135,
    0x80018303, 0x01800A00, 0x02028203, 0x82040280,
    0x03800302, 0x04028204, 0x82060480, 0x05800502,
    0x09028204, 0x82030680, 0x07801B02, 0x1C028200,
    0x82020880, 0x09801802, 0x20028202, 0x82040A80,
    0xFF800E02, 0x00800283, 0x0501800B, 0x801E0282,
    0x02820202, 0x02038003, 0x80040282, 0x02820404,
    0x05058005, 0x80090282, 0x02820306, 0x0007801B,
    0x801C0282, 0x02820508, 0x0009800A, 0x801D0282,
    0x0282010A, 0x050B8007, 0x800E0282, 0x800383FF,
    0x01800700, 0x07028209, 0x82080280, 0x03801F02,
    0x0A028204, 0x82000480, 0x05801D02, 0x0F028208,
    0x82020680, 0x07802202, 0x23028201, 0x0483FF80,
    0x80060080, 0x02820A01, 0x07028007, 0x801F0282,
    0x02820703, 0x06048010, 0x80190282, 0x02820105,
    0x01068022, 0x80230282, 0x35FF83FF, 0x0001FF02,
};

u32 D_09BF4E08_game_task[2] = {
    0x10000513, 0x0002FF00,
};

u32 D_09BF4E10_game_task[4] = {
    0x03010513, 0x01030500, 0x0002FF00, 0x00000000,
};

u32 D_09BF4E20_game_task[4] = {
    0x03010513, 0x02030500, 0x0002FF00, 0x00000000,
};

u32 D_09BF4E30_game_task[4] = {
    0x03010513, 0x03030500, 0x0002FF00, 0x00000000,
};

u32 D_09BF4E40_game_task[4] = {
    0x16A00014, 0x82011407, 0x02141802, 0x000002FF,
};

u32 D_09BF4E50_game_task[4] = {
    0x03010513, 0x06010500, 0x17030500, 0x0002FF00,
};

u32 D_09BF4E60_game_task[4] = {
    0x03010513, 0x17030500, 0x0002FF00, 0x00000000,
};

u32 D_09BF4E70_game_task[2] = {
    0x000A0105, 0x02FF0716,
};

u32 D_09BF4E78_game_task[8] = {
    0x01007913, 0x00017903, 0x79180282, 0x03010502,
    0x08030500, 0xFF037900, 0x00000002, 0x00000000,
};

u32 D_09BF4E98_game_task[4] = {
    0x03010513, 0x09030500, 0x0002FF00, 0x00000000,
};

u32 D_09BF4EA8_game_task[4] = {
    0x03010513, 0x0A030500, 0x0002FF00, 0x00000000,
};

u32 D_09BF4EB8_game_task[8] = {
    0x01007913, 0x00017906, 0x00030105, 0x000B0305,
    0x02820279, 0xFF037919, 0x00000002, 0x00000000,
};

u32 D_09BF4ED8_game_task[8] = {
    0x01007913, 0x00017906, 0x00030105, 0x00190305,
    0x02820279, 0xFF037919, 0x00000002, 0x00000000,
};

u32 D_09BF4EF8_game_task[4] = {
    0x03010513, 0x01020500, 0x0002FF00, 0x00000000,
};

u32 D_09BF4F08_game_task[12] = {
    0x01002C13, 0x153E012C, 0x01150200, 0x02827100,
    0x1502FF06, 0x82780001, 0x02FF0602, 0x032C0315,
    0x00030105, 0x000E0205, 0x000002FF, 0x00000000,
};

u32 D_09BF4F38_game_task[4] = {
    0x03010513, 0x0F020500, 0x0002FF00, 0x00000000,
};

u32 D_09BF4F48_game_task[4] = {
    0x03010513, 0x07010500, 0x0002FF00, 0x00000000,
};

u32 D_09BF4F58_game_task[2] = {
    0x0D030513, 0x0002FF00,
};

u32 D_09BF4F60_game_task[8] = {
    0x01007913, 0x00017903, 0x79120282, 0x03010502,
    0x08030500, 0xFF037900, 0x00000002, 0x00000000,
};

u32 D_09BF4F80_game_task[2] = {
    0x0002FF13, 0x00000000,
};

u32 D_09BF4F88_game_task[2] = {
    0x0002FF13, 0x00000000,
};

u32 D_09BF4F90_game_task[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09BF4F98_game_task[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09BF4FA0_game_task[6] = {
    0x00010079, 0x82010179, 0x02790702, 0x00060105,
    0x02FF0379, 0x00000000,
};

u32 D_09BF4FB8_game_task[6] = {
    0x00010079, 0x82010179, 0x02790702, 0x00070105,
    0x02FF0379, 0x00000000,
};

u32 D_09BF4FD0_game_task[2] = {
    0x0002FF13, 0x00000000,
};

u32 D_09BF4FD8_game_task[2] = {
    0x001E0305, 0x000002FF,
};

u32 D_09BF4FE0_game_task[2] = {
    0x001F0305, 0x000002FF,
};

u32 D_09BF4FE8_game_task[2] = {
    0x00200305, 0x000002FF,
};

u32 D_09BF4FF0_game_task[6] = {
    0x00030105, 0x01007913, 0x00017906, 0x00210305,
    0x79840279, 0x0002FF03,
};

u32 D_09BF5008_game_task[6] = {
    0x00030105, 0x01007913, 0x00017906, 0x00220305,
    0x79840279, 0x0002FF03,
};

u32 D_09BF5020_game_task[8] = {
    0x03010513, 0x06010500, 0x01007900, 0x00017906,
    0x00220305, 0x79840279, 0x0002FF03, 0x00000000,
};

u32 D_09BF5040_game_task[2] = {
    0x00230305, 0x000002FF,
};

u32 D_09BF5048_game_task[6] = {
    0x16000513, 0x03010500, 0x17030500, 0x01020500,
    0x0002FF00, 0x00000000,
};

u32 D_09BF5060_game_task[8] = {
    0x16000513, 0x03010500, 0x17030500, 0x03010500,
    0x17030500, 0x01020500, 0x0002FF00, 0x00000000,
};

u32 D_09BF5080_game_task[10] = {
    0x16000513, 0x03010500, 0x17030500, 0x03010500,
    0x17030500, 0x03010500, 0x17030500, 0x01020500,
    0x0002FF00, 0x00000000,
};

u32 D_09BF50A8_game_task[4] = {
    0x03010513, 0x25030500, 0x0002FF00, 0x00000000,
};

u32 D_09BF50B8_game_task[4] = {
    0x03010513, 0x14020500, 0x0002FF00, 0x00000000,
};

u32 D_09BF50C8_game_task[8] = {
    0x03010513, 0x07010500, 0x00007800, 0x27030580,
    0x05017800, 0x78002603, 0x0002FF02, 0x00000000,
};

void *D_09BF50E8_game_task[40] = {
    0, &D_09BF4E08_game_task, &D_09BF4E10_game_task, &D_09BF4E20_game_task,
    &D_09BF4E30_game_task, &D_09BF4E40_game_task, &D_09BF4E50_game_task, &D_09BF4E60_game_task,
    &D_09BF4E70_game_task, &D_09BF4E78_game_task, &D_09BF4E98_game_task, &D_09BF4EA8_game_task,
    &D_09BF4EB8_game_task, &D_09BF4ED8_game_task, &D_09BF4EF8_game_task, &D_09BF4F08_game_task,
    &D_09BF4F38_game_task, &D_09BF4F48_game_task, &D_09BF4F58_game_task, &D_09BF4F60_game_task,
    &D_09BF4F80_game_task, &D_09BF4F88_game_task, &D_09BF4F90_game_task, &D_09BF4F98_game_task,
    &D_09BF4FA0_game_task, &D_09BF4FB8_game_task, &D_09BF4FD0_game_task, &D_09BF4FD8_game_task,
    &D_09BF4FE0_game_task, &D_09BF4FE8_game_task, &D_09BF4FF0_game_task, &D_09BF5008_game_task,
    &D_09BF5020_game_task, &D_09BF5040_game_task, &D_09BF5048_game_task, &D_09BF5060_game_task,
    &D_09BF5080_game_task, &D_09BF50A8_game_task, &D_09BF50B8_game_task, &D_09BF50C8_game_task,
};

u32 D_09BF5188_game_task[4] = {
    0x0700000B, 0x07010B01, 0xFF020B02, 0x00000000,
};

u32 D_09BF5198_game_task[16] = {
    0x00091353, 0x80040080, 0x02050A01, 0x02800003,
    0x04020506, 0x06038000, 0x00050205, 0x050A0480,
    0x80000802, 0x800109FF, 0x01800200, 0x04020514,
    0x0C028000, 0x00010005, 0x0209FF80, 0x000000FF,
};

u32 D_09BF51D8_game_task[10] = {
    0x00080002, 0x00040205, 0x00270108, 0x00012701,
    0x02270081, 0x03270181, 0x01020208, 0x02020107,
    0x000000FF, 0x00000000,
};

u32 D_09BF5200_game_task[2] = {
    0x000000FF, 0x00000000,
};

u32 D_09BF5208_game_task[50] = {
    0x00831353, 0x80018303, 0x01800300, 0x01020512,
    0x0A028000, 0x00000305, 0x05040380, 0x80000302,
    0x800283FF, 0x01800700, 0x00020504, 0x08028000,
    0x00010205, 0x05030380, 0x80000302, 0x02050504,
    0x05800006, 0x07020505, 0x07068000, 0x00000305,
    0x05000780, 0x80000203, 0x800383FF, 0x01800700,
    0x00020507, 0x04028000, 0x00010205, 0x05050380,
    0x80000302, 0x02050504, 0x05800006, 0x07020505,
    0x05068000, 0x00000305, 0x05010780, 0x80000103,
    0x800483FF, 0x01800600, 0x0002050A, 0x08028000,
    0x00020205, 0x05040380, 0x80000602, 0x02050404,
    0x05800007, 0x01030500, 0x06068000, 0x00030205,
    0xFF83FF80, 0x000001FF,
};

u32 D_09BF52D0_game_task[56] = {
    0x00831353, 0x80018303, 0x01800500, 0x00020505,
    0x04028000, 0x00010205, 0x05060380, 0x80000003,
    0x02050804, 0x05800003, 0x02030509, 0x83FF8000,
    0x08008002, 0x05050180, 0x80000002, 0x02050202,
    0x03800001, 0x03020504, 0x03048000, 0x00060205,
    0x05030580, 0x80000702, 0x03050506, 0x07800000,
    0x01030504, 0x06088000, 0x00020305, 0x0383FF80,
    0x80070080, 0x02050501, 0x02800000, 0x0202050A,
    0x00038000, 0x00010205, 0x05030480, 0x80000302,
    0x02050405, 0x06800006, 0x07020504, 0x06078000,
    0x00010305, 0x0483FF80, 0x80060080, 0x02050501,
    0x02800000, 0x0202050D, 0x03038000, 0x00060205,
    0x05030480, 0x80000702, 0x03050605, 0x06800001,
    0x03020502, 0x83FF8000, 0x0001FFFF, 0x00000000,
};

u32 D_09BF53B0_game_task[2] = {
    0x00010510, 0x00FEFF00,
};

u32 D_09BF53B8_game_task[2] = {
    0x00010510, 0x00FEFF00,
};

u32 D_09BF53C0_game_task[2] = {
    0x00030205, 0x0000FFFF,
};

u32 D_09BF53C8_game_task[2] = {
    0x0000FDFF, 0x00000000,
};

u32 D_09BF53D0_game_task[2] = {
    0x0000FCFF, 0x00000000,
};

u32 D_09BF53D8_game_task[4] = {
    0x00030205, 0x00030205, 0x000003FF, 0x00000000,
};

u32 D_09BF53E8_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BF53F8_game_task[2] = {
    0x00010519, 0x00FBFF00,
};

u32 D_09BF5400_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

void *D_09BF5420_game_task[4] = {
    D_09BF5188_game_task, D_09BF5198_game_task, D_09BF51D8_game_task, D_09BF5200_game_task,
};

void *D_09BF5430_game_task[2] = {
    D_09BF5208_game_task, D_09BF52D0_game_task,
};

void *D_09BF5438_game_task[4] = {
    &D_09BF53B0_game_task, &D_09BF53B8_game_task, &D_09BF53C0_game_task, 0,
};

void *D_09BF5448_game_task[2] = {
    &D_09BF53C8_game_task, 0,
};

void *D_09BF5450_game_task[2] = {
    &D_09BF53D0_game_task, 0,
};

void *D_09BF5458_game_task[2] = {
    &D_09BF53D8_game_task, 0,
};

void *D_09BF5460_game_task[2] = {
    &D_09BF53E8_game_task, 0,
};

void *D_09BF5468_game_task[2] = {
    &D_09BF53F8_game_task, 0,
};

void *D_09BF5470_game_task[2] = {
    &D_09BF5400_game_task, 0,
};

void *D_09BF5478_game_task[18] = {
    &D_09BF5420_game_task, &D_09BF5430_game_task, &D_09BF5438_game_task, &D_09BF5448_game_task,
    &D_09BF5450_game_task, &D_09BF5460_game_task, &D_09BF5468_game_task, &D_09BF5470_game_task,
    0, &D_09BF5458_game_task, 0, 0,
    0, 0, 0, &D_09C12658_game_task,
    &D_09C12660_game_task, 0,
};

u32 D_09BF54C0_game_task[4] = {
    0x00000000, 0x40000000, 0x40200000, 0x00000000,
};

f32 D_09BF54D0_game_task[4] = {
    6.4f, 0.0f, 6.4f, 0.0f,
};

u16 D_09BF54E0_game_task[4] = {
    0x0005, 0x0000, 0x0000, 0x0000,
};

f32 D_09BF54E8_game_task[8] = {
    8e+02f, 0.7f, 1.2e+03f, 0.9f,
    1e+03f, 0.75f, 1.4e+03f, 1.0f,
};

f32 D_09BF5508_game_task[6] = {
    0.59f, 2.35f, 0.91f, 3.89f,
    2.4f, 5.2f,
};

u32 D_09BF5520_game_task[16] = {
    0x3FF2D0E5, 0x00000000, 0x00000000, 0x00000000,
    0xBFF2D0E5, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3FF2D0E5, 0x00000000,
    0x00000000, 0x00000000, 0xBFF2D0E5, 0x00000000,
};

u32 D_09BF5560_game_task[24] = {
    0x20000005, 0x41600000, 0x038E0020, 0x41000000,
    0xA38F0035, 0x41900000, 0x638E0048, 0x41280000,
    0x8E3A0082, 0x40F00000, 0xCE3A009C, 0x41700000,
    0x555500AC, 0x41800000, 0x2AAB00C4, 0x41000000,
    0xFC7300E2, 0x41700000, 0x800000F0, 0x41900000,
    0xE38F0118, 0x41000000, 0x00000000, 0x00000000,
};

u32 D_09BF55C0_game_task[24] = {
    0x00000005, 0x41700000, 0xFC730020, 0x41A00000,
    0x38E40035, 0x41500000, 0xE71D004A, 0x40F00000,
    0xD1C80088, 0x41600000, 0x0E39009C, 0x41000000,
    0xF1C800B0, 0x41900000, 0x2AAB00C4, 0x41100000,
    0x0E3900DE, 0x41900000, 0x1C7200FA, 0x41800000,
    0xFC730118, 0x40E00000, 0x00000000, 0x00000000,
};

u32 D_09BF5620_game_task[24] = {
    0x00000005, 0x42180000, 0x071C0020, 0x420C0000,
    0xEAAC0035, 0x41900000, 0xF1C8004A, 0x41F00000,
    0x1C720088, 0x41100000, 0x0E39009C, 0x41F00000,
    0xFC7300B0, 0x40F00000, 0x0E3900C4, 0x41B00000,
    0xAAAC00DE, 0x41000000, 0x071C00FA, 0x41C80000,
    0x58E40120, 0x40E00000, 0x00000000, 0x00000000,
};

u32 D_09BF5680_game_task[24] = {
    0x00000005, 0x42180000, 0x071C0020, 0x420C0000,
    0xEAAC0035, 0x41900000, 0xF1C8004A, 0x41F00000,
    0x1C720088, 0x41100000, 0x0E39009C, 0x41F00000,
    0xFC7300B0, 0x40F00000, 0x0E3900C4, 0x41B00000,
    0xAAAC00DE, 0x41000000, 0x071C00FA, 0x41C80000,
    0x58E40120, 0x40E00000, 0x00000000, 0x00000000,
};

void *D_09BF56E0_game_task[4] = {
    D_09BF5560_game_task, D_09BF55C0_game_task, D_09BF5620_game_task, D_09BF5680_game_task,
};

u32 D_09BF56F0_game_task[10] = {
    0x00800039, 0x10018002, 0x00090105, 0x05100280,
    0x80000003, 0x3900FFFF, 0x00000B02, 0x010B0107,
    0x020B0207, 0x000000FF,
};

u32 D_09BF5718_game_task[2] = {
    0x00FF0016, 0x00000000,
};

u32 D_09BF5720_game_task[2] = {
    0x00FF0281, 0x00000000,
};

u32 D_09BF5728_game_task[2] = {
    0x01FF0016, 0x00000000,
};

u32 D_09BF5730_game_task[2] = {
    0x01FF0016, 0x00000000,
};

u32 D_09BF5738_game_task[416] = {
    0x75530002, 0x01750200, 0x01007900, 0x01017901,
    0x00000D06, 0x79130279, 0x01017503, 0x13027513,
    0x00540375, 0x70010070, 0x00354F01, 0x02010079,
    0x83010179, 0x01830400, 0x80090080, 0x02820001,
    0x08028001, 0x80020282, 0x02820003, 0x00048003,
    0x80040282, 0x02820E05, 0x00068005, 0x80060282,
    0x02820107, 0x03088009, 0x800A0282, 0x02820609,
    0x83FF800B, 0x09008002, 0x82000180, 0x02800102,
    0x02028207, 0x82000380, 0x04800302, 0x04028200,
    0x820C0580, 0x06800502, 0x06028200, 0x82020780,
    0x08800902, 0x0A028202, 0x82090980, 0xFF800B02,
    0x00800383, 0x00018007, 0x80010282, 0x02820602,
    0x00038002, 0x80030282, 0x02820004, 0x0F058004,
    0x80050282, 0x02820006, 0x0B078006, 0x80090282,
    0x800483FF, 0x01800800, 0x01028206, 0x82000280,
    0x03800202, 0x03028200, 0x82000480, 0x05800402,
    0x05028214, 0x82000680, 0x07800602, 0x07028203,
    0x82030880, 0xFF800802, 0x00800583, 0x04018008,
    0x80010282, 0x02820002, 0x00038002, 0x80030282,
    0x02820004, 0x14058004, 0x80050282, 0x02820006,
    0x04078006, 0x80070282, 0x02820408, 0x83FF8008,
    0x830279FF, 0x01830400, 0x80060080, 0x02820001,
    0x06028001, 0x80020282, 0x02820803, 0x00048003,
    0x80040282, 0x02820F05, 0x03068005, 0x80060282,
    0x800283FF, 0x01800600, 0x01028203, 0x82040280,
    0x03800202, 0x03028208, 0x82010480, 0x05800402,
    0x0502820B, 0x82050680, 0xFF800602, 0x00800383,
    0x00018006, 0x80010282, 0x02820202, 0x09038002,
    0x80030282, 0x02820304, 0x08058004, 0x80050282,
    0x02820A06, 0x83FF8006, 0x07008004, 0x82060180,
    0x02800102, 0x02028200, 0x82080380, 0x04800302,
    0x04028203, 0x82000580, 0x06800502, 0x0602820D,
    0x82020780, 0xFF800702, 0x00800583, 0x06018008,
    0x80010282, 0x02820002, 0x08038002, 0x80030282,
    0x02820304, 0x00058004, 0x80050282, 0x02820B06,
    0x04078006, 0x80070282, 0x02820008, 0x83FF8008,
    0x350379FF, 0x01007901, 0x01017902, 0x83040083,
    0x08008001, 0x82040180, 0x02800102, 0x02028206,
    0x820A0380, 0x04800302, 0x04028200, 0x82000580,
    0x06800502, 0x06028207, 0x82040780, 0x08800A02,
    0x0B028201, 0x0283FF80, 0x80080080, 0x02820601,
    0x03028001, 0x80020282, 0x02820903, 0x02048003,
    0x80040282, 0x02820005, 0x08068005, 0x80060282,
    0x02820307, 0x0108800A, 0x800B0282, 0x800383FF,
    0x01800900, 0x01028203, 0x82010280, 0x03800202,
    0x03028208, 0x82060480, 0x05800402, 0x05028200,
    0x82070680, 0x07800602, 0x07028203, 0x82020880,
    0x09800802, 0x09028202, 0x0483FF80, 0x80080080,
    0x02820401, 0x00028001, 0x80020282, 0x02820603,
    0x04048003, 0x80040282, 0x02820005, 0x09068005,
    0x80060282, 0x02820507, 0x04088007, 0x80080282,
    0x800583FF, 0x01800800, 0x01028204, 0x82000280,
    0x03800202, 0x03028206, 0x82030480, 0x05800402,
    0x05028200, 0x82070680, 0x07800602, 0x07028206,
    0x82060880, 0xFF800802, 0x0279FF83, 0x83040083,
    0x06008001, 0x82060180, 0x02800102, 0x02028208,
    0x82090380, 0x04800302, 0x04028201, 0x82000580,
    0x06800502, 0x06028208, 0x0283FF80, 0x80060080,
    0x02820501, 0x06028001, 0x80020282, 0x02820803,
    0x07048003, 0x80040282, 0x02820005, 0x06068005,
    0x80060282, 0x800383FF, 0x01800800, 0x01028205,
    0x82040280, 0x03800202, 0x03028204, 0x82070480,
    0x05800402, 0x05028200, 0x82080680, 0x07800602,
    0x07028202, 0x82020880, 0xFF800802, 0x00800483,
    0x05018008, 0x80010282, 0x02820102, 0x05038002,
    0x80030282, 0x02820404, 0x00058004, 0x80050282,
    0x02820806, 0x05078006, 0x80070282, 0x02820408,
    0x83FF8008, 0x08008005, 0x82040180, 0x02800102,
    0x02028201, 0x82060380, 0x04800302, 0x04028203,
    0x82000580, 0x06800502, 0x06028206, 0x82060780,
    0x08800702, 0x08028206, 0xFF83FF80, 0x02350379,
    0x00270270, 0x03012701, 0x83040083, 0x06008001,
    0x82000180, 0x02800102, 0x02028206, 0x82090380,
    0x04800302, 0x04028200, 0x820E0580, 0x06800502,
    0x06028203, 0x0283FF80, 0x80060080, 0x02820301,
    0x03028001, 0x80020282, 0x02820A03, 0x01048003,
    0x80040282, 0x02820F05, 0x00068005, 0x80060282,
    0x800383FF, 0x01800600, 0x01028200, 0x82010280,
    0x03800202, 0x03028209, 0x82050480, 0x05800402,
    0x05028207, 0x820A0680, 0xFF800602, 0x00800483,
    0x06018007, 0x80010282, 0x02820002, 0x08038002,
    0x80030282, 0x02820404, 0x00058004, 0x80050282,
    0x02820C06, 0x02078006, 0x80070282, 0x800583FF,
    0x01800800, 0x01028206, 0x82000280, 0x03800202,
    0x03028208, 0x82030480, 0x05800402, 0x05028200,
    0x820B0680, 0x07800602, 0x07028203, 0x82010880,
    0xFF800802, 0x0227FF83, 0x83040083, 0x06008001,
    0x82020180, 0x02800102, 0x02028203, 0x82060380,
    0x04800302, 0x04028200, 0x82100580, 0x06800502,
    0x06028205, 0x0283FF80, 0x80070080, 0x02820501,
    0x02028001, 0x80020282, 0x02820803, 0x06048003,
    0x80040282, 0x02820A05, 0x00068005, 0x80060282,
    0x02820107, 0x83FF8008, 0x08008003, 0x82010180,
    0x02800102, 0x02028200, 0x82050380, 0x04800302,
    0x04028208, 0x82040580, 0x06800502, 0x06028209,
    0x82020780, 0x08800802, 0x07028203, 0x0483FF80,
    0x80080080, 0x02820401, 0x00028001, 0x80020282,
    0x02820703, 0x03048003, 0x80040282, 0x02820005,
    0x06068005, 0x80060282, 0x02820807, 0x04088007,
    0x80080282, 0x800583FF, 0x01800800, 0x01028205,
    0x82000280, 0x03800202, 0x03028206, 0x82000480,
    0x05800402, 0x05028200, 0x82070680, 0x07800602,
    0x07028209, 0x82050880, 0xFF800802, 0x0327FF83,
    0x01540370, 0x02540016, 0x00160102, 0x01FF0202,
};

u32 D_09BF5DB8_game_task[6] = {
    0x00050105, 0x00020105, 0x00050105, 0x00000305,
    0x000002FF, 0x00000000,
};

u32 D_09BF5DD0_game_task[6] = {
    0x00050105, 0x00020105, 0x00050105, 0x00020305,
    0x000002FF, 0x00000000,
};

u32 D_09BF5DE8_game_task[14] = {
    0x00050105, 0x80020080, 0x01051001, 0x0280000B,
    0x0C010510, 0x80FF8000, 0x01800300, 0x03030510,
    0x10028000, 0x00040305, 0x05000380, 0x80000503,
    0x0002FFFF, 0x00000000,
};

u32 D_09BF5E20_game_task[10] = {
    0x00050105, 0x80040080, 0x03050801, 0x02800001,
    0x07030508, 0x08038000, 0x00080305, 0x05080480,
    0x80000903, 0x0002FFFF,
};

u32 D_09BF5E48_game_task[24] = {
    0x80060080, 0x01050C01, 0x0280000D, 0x0E010500,
    0x0A038000, 0x000F0105, 0x05000480, 0x80001001,
    0x01050A05, 0x06800011, 0x12010500, 0x05FF8000,
    0x80000501, 0x01800500, 0x02030504, 0x0A028000,
    0x00000305, 0x050A0380, 0x80000303, 0x03050804,
    0x05800004, 0x05030500, 0xFFFF8000, 0x00000002,
};

u32 D_09BF5EA8_game_task[4] = {
    0x00050105, 0x000B0105, 0x00130105, 0x000002FF,
};

u32 D_09BF5EB8_game_task[4] = {
    0x00030005, 0x00050105, 0x00140105, 0x000002FF,
};

u32 D_09BF5EC8_game_task[4] = {
    0x00050105, 0x00030105, 0x000002FF, 0x00000000,
};

u32 D_09BF5ED8_game_task[2] = {
    0x000C0305, 0x000002FF,
};

u32 D_09BF5EE0_game_task[2] = {
    0x000D0305, 0x000002FF,
};

u32 D_09BF5EE8_game_task[2] = {
    0x000E0305, 0x000002FF,
};

u32 D_09BF5EF0_game_task[6] = {
    0x01050001, 0x00050005, 0x00050005, 0x02010005,
    0x0000FDFF, 0x00000000,
};

u32 D_09BF5F08_game_task[6] = {
    0x00003412, 0x0A00050A, 0x05023400, 0x05000300,
    0x16000501, 0x00FCFF01,
};

u32 D_09BF5F20_game_task[4] = {
    0x2C01002C, 0x00054F01, 0x032C0005, 0x0000F8FF,
};

u32 D_09BF5F30_game_task[4] = {
    0x00000206, 0x00000205, 0x0000F6FF, 0x00000000,
};

u32 D_09BF5F40_game_task[22] = {
    0x80040080, 0x00050801, 0x02800001, 0x02000508,
    0x08038000, 0x00030005, 0x05080480, 0x80000400,
    0x800028FF, 0x01800200, 0x08010510, 0x10028000,
    0x00090105, 0x0128FF80, 0x0600000B, 0x22000002,
    0x22840200, 0x06010501, 0x0B022200, 0xFF022802,
    0x00000003, 0x00000000,
};

u32 D_09BF5F98_game_task[2] = {
    0x00050005, 0x000003FF,
};

u32 D_09BF5FA0_game_task[2] = {
    0x08010519, 0x00FBFF00,
};

u32 D_09BF5FA8_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BF5FC8_game_task[2] = {
    0x81310140, 0x00F9FF02,
};

void *D_09BF5FD0_game_task[4] = {
    &D_09BF56F0_game_task, &D_09BF5718_game_task, &D_09BF5720_game_task, 0,
};

void *D_09BF5FE0_game_task[4] = {
    &D_09BF5728_game_task, &D_09BF5730_game_task, &D_09BF5738_game_task, 0,
};

void *D_09BF5FF0_game_task[2] = {
    &D_09BF5EF0_game_task, 0,
};

void *D_09BF5FF8_game_task[2] = {
    &D_09BF5F08_game_task, 0,
};

void *D_09BF6000_game_task[2] = {
    D_09BF5F40_game_task, D_09BF5F98_game_task,
};

void *D_09BF6008_game_task[2] = {
    &D_09BF5FA0_game_task, 0,
};

void *D_09BF6010_game_task[2] = {
    &D_09BF5FA8_game_task, 0,
};

void *D_09BF6018_game_task[2] = {
    &D_09BF5F20_game_task, 0,
};

void *D_09BF6020_game_task[2] = {
    &D_09BF5F30_game_task, 0,
};

void *D_09BF6028_game_task[2] = {
    &D_09BF5FC8_game_task, 0,
};

void *D_09BF6030_game_task[12] = {
    0, &D_09BF5DB8_game_task, &D_09BF5DD0_game_task, &D_09BF5DE8_game_task,
    &D_09BF5E20_game_task, &D_09BF5E48_game_task, &D_09BF5EA8_game_task, &D_09BF5EB8_game_task,
    &D_09BF5EC8_game_task, &D_09BF5ED8_game_task, &D_09BF5EE0_game_task, &D_09BF5EE8_game_task,
};

void *D_09BF6060_game_task[18] = {
    &D_09BF5FD0_game_task, &D_09BF5FE0_game_task, &D_09C12668_game_task, &D_09BF5FF0_game_task,
    &D_09BF5FF8_game_task, &D_09C12670_game_task, &D_09BF6008_game_task, &D_09BF6010_game_task,
    0, &D_09BF6000_game_task, &D_09BF6028_game_task, &D_09BF6018_game_task,
    0, &D_09BF6020_game_task, 0, &D_09BF6030_game_task,
    &D_09BF6030_game_task, &D_09BF6030_game_task,
};

f32 D_09BF60A8_game_task[4] = {
    4e+02f, 6e+02f, 0.0f, 0.0f,
};

f32 D_09BF60B8_game_task[1] = {
    2e+01f,
};

f32 D_09BF60BC_game_task[1] = {
    -2.0f,
};

f32 D_09BF60C0_game_task[8] = {
    2e+01f, 14.0f, -1.2f, 22.0f,
    4e+01f, -5.0f, 5e+01f, 0.0f,
};

u32 D_09BF60E0_game_task[4] = {
    0x0700000B, 0x07010B01, 0xFF020B02, 0x00000000,
};

u32 D_09BF60F0_game_task[10] = {
    0x02050009, 0x02050000, 0x00800012, 0x10018002,
    0x00130205, 0x84100280, 0x0109FF80, 0x00090205,
    0x00FF0209, 0x00000000,
};

u32 D_09BF6118_game_task[6] = {
    0x54130002, 0x54030700, 0x54010701, 0x07010202,
    0xFF020201, 0x00000000,
};

u32 D_09BF6130_game_task[4] = {
    0x84000913, 0x02050109, 0x02090009, 0x00FF0181,
};

u32 D_09BF6140_game_task[2] = {
    0x000000FF, 0x00000000,
};

u32 D_09BF6148_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BF6150_game_task[80] = {
    0x00831353, 0x80018304, 0x01800900, 0x0101820A,
    0x82000280, 0x03800201, 0x03018203, 0x82000480,
    0x05800401, 0x05018200, 0x820D0680, 0x07800801,
    0x07018204, 0x82020880, 0x09800B01, 0x0C018200,
    0x0283FF80, 0x80090080, 0x01820601, 0x00028001,
    0x80020182, 0x01820303, 0x04048003, 0x80040182,
    0x01820405, 0x07068005, 0x80090182, 0x01820207,
    0x02088007, 0x800B0182, 0x01820409, 0x83FF800C,
    0x09008003, 0x82090180, 0x02800101, 0x02018201,
    0x82030380, 0x04800301, 0x04018203, 0x82050580,
    0x06800501, 0x06018205, 0x82020780, 0x08800701,
    0x0B018202, 0x82020980, 0xFF800C01, 0x00800483,
    0x01018009, 0x80010182, 0x01820702, 0x04038002,
    0x80030182, 0x01820004, 0x04058004, 0x80050182,
    0x01820A06, 0x0207800A, 0x80070182, 0x01820208,
    0x0209800B, 0x800C0182, 0x800583FF, 0x01800900,
    0x01018200, 0x82070280, 0x03800201, 0x03018205,
    0x82000480, 0x05800401, 0x05018206, 0x82080680,
    0x07800601, 0x07018202, 0x82020880, 0x09800B01,
    0x0C018202, 0xFF83FF80, 0x000001FF, 0x00000000,
};

u32 D_09BF6290_game_task[12] = {
    0x09840009, 0x09020501, 0x13020900, 0x05140014,
    0x14000A02, 0x02008002, 0x050E0180, 0x05000D02,
    0x80000F02, 0x80841202, 0x000305FF, 0x0002FF00,
};

u32 D_09BF62C0_game_task[8] = {
    0x09840009, 0x09020501, 0x13020900, 0x05140014,
    0x14000A02, 0x0D020502, 0x14020500, 0x0002FF00,
};

u32 D_09BF62E0_game_task[18] = {
    0x09840009, 0x09020501, 0x13020900, 0x05140014,
    0x14000A02, 0x02008002, 0x050A0180, 0x05000D02,
    0x80000F02, 0x80841602, 0x030080FF, 0x050C0180,
    0x80000103, 0x03050A02, 0x03800002, 0x0303050A,
    0xFFFF8000, 0x00000002,
};

u32 D_09BF6328_game_task[14] = {
    0x09840009, 0x09020501, 0x13020900, 0x05140014,
    0x14000A02, 0x03008002, 0x050C0180, 0x80000103,
    0x03050A02, 0x03800002, 0x0303050A, 0xFFFF8000,
    0x00000002, 0x00000000,
};

u32 D_09BF6360_game_task[12] = {
    0x09840009, 0x09020501, 0x13020900, 0x05140014,
    0x14000A02, 0x02008002, 0x050C0180, 0x05000D02,
    0x80000F02, 0x80841402, 0x050305FF, 0x0002FF00,
};

u32 D_09BF6390_game_task[14] = {
    0x09840009, 0x09020501, 0x13020900, 0x05140014,
    0x14000A02, 0x04008002, 0x05080180, 0x80001602,
    0x02050902, 0x03800017, 0x18020509, 0x06048000,
    0x00190205, 0x02FFFF80,
};

u32 D_09BF63C8_game_task[8] = {
    0x09840009, 0x09020501, 0x13020900, 0x05140014,
    0x14000A02, 0x10020502, 0x0002FF00, 0x00000000,
};

u32 D_09BF63E8_game_task[14] = {
    0x09840009, 0x09020501, 0x13020900, 0x05140014,
    0x14000A02, 0x04008002, 0x05140180, 0x80001602,
    0x02050302, 0x03800017, 0x18020503, 0x06048000,
    0x00190205, 0x02FFFF80,
};

u32 D_09BF6420_game_task[14] = {
    0x09840009, 0x09020501, 0x13020900, 0x05140014,
    0x14000A02, 0x04008002, 0x050F0180, 0x80001602,
    0x02050502, 0x03800017, 0x18020505, 0x07048000,
    0x00190205, 0x02FFFF80,
};

u32 D_09BF6458_game_task[14] = {
    0x09840009, 0x09020501, 0x13020900, 0x05140014,
    0x14000A02, 0x04008002, 0x05040180, 0x80001602,
    0x02050C02, 0x03800017, 0x1802050C, 0x04048000,
    0x00190205, 0x02FFFF80,
};

u32 D_09BF6490_game_task[8] = {
    0x09840009, 0x09020501, 0x13020900, 0x05140014,
    0x14000A02, 0x1A020502, 0x0002FF00, 0x00000000,
};

u32 D_09BF64B0_game_task[12] = {
    0x09840009, 0x09020501, 0x13020900, 0x05140014,
    0x14000A02, 0x02008002, 0x05140180, 0x05000D02,
    0x80000F02, 0x80840C02, 0x0002FFFF, 0x00000000,
};

u32 D_09BF64E0_game_task[2] = {
    0x00010510, 0x00FEFF00,
};

u32 D_09BF64E8_game_task[2] = {
    0x0000FDFF, 0x00000000,
};

u32 D_09BF64F0_game_task[4] = {
    0x05000912, 0x09001002, 0x00FCFF02, 0x00000000,
};

u32 D_09BF6500_game_task[4] = {
    0x00030205, 0x00030205, 0x000003FF, 0x00000000,
};

u32 D_09BF6510_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BF6520_game_task[2] = {
    0x00010519, 0x00FBFF00,
};

u32 D_09BF6528_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

void *D_09BF6548_game_task[6] = {
    &D_09BF60E0_game_task, &D_09BF60F0_game_task, &D_09BF6118_game_task, &D_09BF6130_game_task,
    &D_09BF6140_game_task, 0,
};

void *D_09BF6560_game_task[2] = {
    D_09BF6148_game_task, D_09BF6150_game_task,
};

void *D_09BF6568_game_task[2] = {
    &D_09BF64E0_game_task, 0,
};

void *D_09BF6570_game_task[2] = {
    &D_09BF64E8_game_task, 0,
};

void *D_09BF6578_game_task[2] = {
    &D_09BF64F0_game_task, 0,
};

void *D_09BF6580_game_task[2] = {
    &D_09BF6500_game_task, 0,
};

void *D_09BF6588_game_task[2] = {
    &D_09BF6510_game_task, 0,
};

void *D_09BF6590_game_task[2] = {
    &D_09BF6520_game_task, 0,
};

void *D_09BF6598_game_task[2] = {
    &D_09BF6528_game_task, 0,
};

void *D_09BF65A0_game_task[14] = {
    0, &D_09BF6290_game_task, &D_09BF62C0_game_task, &D_09BF62E0_game_task,
    &D_09BF6328_game_task, &D_09BF6360_game_task, &D_09BF6390_game_task, &D_09BF63C8_game_task,
    &D_09BF63E8_game_task, &D_09BF6420_game_task, &D_09BF6458_game_task, &D_09BF6490_game_task,
    &D_09BF64B0_game_task, 0,
};

void *D_09BF65D8_game_task[18] = {
    &D_09BF6548_game_task, &D_09BF6560_game_task, &D_09BF6568_game_task, &D_09BF6570_game_task,
    &D_09BF6578_game_task, &D_09BF6588_game_task, &D_09BF6590_game_task, &D_09BF6598_game_task,
    0, &D_09BF6580_game_task, 0, 0,
    0, 0, 0, &D_09C12678_game_task,
    &D_09BF65A0_game_task, 0,
};

u32 D_09BF6620_game_task[70] = {
    0x00000000, 0x00000000, 0x41C80000, 0x42540000,
    0x42280000, 0x430F0000, 0x42580000, 0x43000000,
    0x42800000, 0x42FC0000, 0x42900000, 0x43380000,
    0x42A40000, 0x43808000, 0x42B40000, 0x43940000,
    0x42C00000, 0x43930000, 0x42CC0000, 0x435E0000,
    0x42DC0000, 0xC3030000, 0x42F00000, 0xC3200000,
    0x43020000, 0xC3968000, 0x43080000, 0xC3A90000,
    0x430C0000, 0xC3AC8000, 0x43120000, 0xC3A68000,
    0x43180000, 0xC3980000, 0x431E0000, 0xC3858000,
    0x43260000, 0xC32E0000, 0x432A0000, 0xC2D00000,
    0x43320000, 0x42440000, 0x43380000, 0x42D40000,
    0x433E0000, 0x430F0000, 0x43420000, 0x431A0000,
    0x43480000, 0x43070000, 0x434C0000, 0x42E60000,
    0x43560000, 0x42440000, 0x435E0000, 0xC1500000,
    0x43620000, 0xC1A80000, 0x43660000, 0xC1980000,
    0x436E0000, 0x3F800000, 0x43740000, 0x41880000,
    0x437A0000, 0x41800000, 0x43800000, 0x00000000,
    0x00000000, 0x00000000,
};

void *D_09BF6738_game_task[2] = {
    &D_09BF6620_game_task, 0,
};

u32 D_09BF6740_game_task[70] = {
    0x00000000, 0x00000000, 0x41C80000, 0x00000000,
    0x42280000, 0x00000000, 0x42580000, 0x00000000,
    0x42800000, 0x00000000, 0x42900000, 0x00000000,
    0x42A40000, 0x41100000, 0x42B40000, 0x41880000,
    0x42C00000, 0x42180000, 0x42CC0000, 0x42A60000,
    0x42DC0000, 0x434E0000, 0x42F00000, 0x44094000,
    0x43020000, 0x44680000, 0x43080000, 0x44924000,
    0x430C0000, 0x44A7E000, 0x43120000, 0x44C14000,
    0x43180000, 0x44D52000, 0x431E0000, 0x44E52000,
    0x43260000, 0x44F7A000, 0x432A0000, 0x44FFC000,
    0x43320000, 0x45061000, 0x43380000, 0x45087000,
    0x433E0000, 0x450A5000, 0x43420000, 0x450BA000,
    0x43480000, 0x450E6000, 0x434C0000, 0x450FF000,
    0x43560000, 0x45113000, 0x435E0000, 0x45133000,
    0x43620000, 0x4513E000, 0x43660000, 0x45147000,
    0x436E0000, 0x45154000, 0x43740000, 0x45154000,
    0x437A0000, 0x4515A000, 0x43800000, 0x4515B000,
    0x00000000, 0x00000000,
};

void *D_09BF6858_game_task[2] = {
    &D_09BF6740_game_task, 0,
};

f32 D_09BF6860_game_task[4] = {
    74.0f, 148.0f, 222.0f, 0.0f,
};

u32 D_09BF6870_game_task[4] = {
    0x0700000B, 0x07010B01, 0xFF020B02, 0x00000000,
};

u32 D_09BF6880_game_task[2] = {
    0x00FF0016, 0x00000000,
};

u32 D_09BF6888_game_task[6] = {
    0x54520002, 0x54030700, 0x54001601, 0x16010202,
    0xFF020200, 0x00000000,
};

u32 D_09BF68A0_game_task[2] = {
    0xFF018113, 0x00000000,
};

u32 D_09BF68A8_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BF68B0_game_task[116] = {
    0x2C01002C, 0x00834901, 0x80018304, 0x01800500,
    0x0100820E, 0x820C0280, 0x03800300, 0x07008202,
    0x82040480, 0x05800800, 0x0A008200, 0x0283FF80,
    0x80080080, 0x00820401, 0x03028001, 0x80030082,
    0x00820703, 0x06048002, 0x80040082, 0x00820305,
    0x06068007, 0x80080082, 0x00820107, 0x0208800A,
    0x800B0082, 0x800383FF, 0x01800700, 0x05008205,
    0x82080280, 0x03800600, 0x07008205, 0x82080480,
    0x05800800, 0x09008201, 0x82010680, 0x07800A00,
    0x0B008204, 0x0483FF80, 0x80060080, 0x00820501,
    0x09028005, 0x80060082, 0x00820603, 0x09048007,
    0x80080082, 0x00820105, 0x02068009, 0x800A0082,
    0x800583FF, 0x01800500, 0x05008206, 0x820A0280,
    0x03800600, 0x07008205, 0x82090480, 0x05800800,
    0x09008202, 0xFF83FF80, 0x0083022C, 0x80018304,
    0x01800600, 0x01008209, 0x82070280, 0x03800300,
    0x07008205, 0x82030480, 0x05800800, 0x0A008205,
    0x82030680, 0xFF800C00, 0x00800283, 0x04018008,
    0x80010082, 0x00820202, 0x04038003, 0x80020082,
    0x00820204, 0x05058004, 0x80070082, 0x00820406,
    0x06078008, 0x800A0082, 0x00820508, 0x83FF800C,
    0x06008003, 0x82080180, 0x02800500, 0x06008207,
    0x82080380, 0x04800700, 0x08008207, 0x82010580,
    0x06800900, 0x0A008201, 0x0483FF80, 0x80060080,
    0x00820801, 0x06028005, 0x80060082, 0x00820803,
    0x07048007, 0x80080082, 0x00820105, 0x02068009,
    0x800A0082, 0x800583FF, 0x01800500, 0x05008209,
    0x82070280, 0x03800600, 0x07008208, 0x82060480,
    0x05800800, 0x09008202, 0xFF83FF80, 0x01FF032C,
};

u32 D_09BF6A80_game_task[2] = {
    0x0206010F, 0x01FF0100,
};

u32 D_09BF6A88_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BF6A90_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BF6AA0_game_task[6] = {
    0x2C01002C, 0x00054901, 0x022C0005, 0x00030005,
    0xFFFF032C, 0x00000000,
};

u32 D_09BF6AB8_game_task[2] = {
    0x03020100, 0x00000102,
};

u32 D_09BF6AC0_game_task[10] = {
    0x02008011, 0x05180180, 0x80000500, 0x002C0802,
    0x49012C01, 0x00050005, 0x0005022C, 0x032C0003,
    0xFDFFFF80, 0x00000000,
};

u32 D_09BF6AE8_game_task[8] = {
    0x00003412, 0x09000508, 0x34023400, 0x05090000,
    0x34000900, 0x04000502, 0x00FCFF00, 0x00000000,
};

u32 D_09BF6B08_game_task[14] = {
    0x2C01002C, 0x00054901, 0x022C0005, 0x00030005,
    0x0080032C, 0x0A018003, 0x00010606, 0x060A0280,
    0x80000206, 0x06060C03, 0xFF800003, 0x00000105,
    0x00010105, 0x000003FF,
};

u32 D_09BF6B40_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BF6B50_game_task[2] = {
    0x00FBFF19, 0x00000000,
};

u32 D_09BF6B58_game_task[2] = {
    0x000004FF, 0x00000000,
};

u32 D_09BF6B60_game_task[2] = {
    0x00000206, 0x0000F6FF,
};

u32 D_09BF6B68_game_task[6] = {
    0x14001413, 0x00000105, 0x01050214, 0x03050001,
    0x02FF0000, 0x00000000,
};

u32 D_09BF6B80_game_task[12] = {
    0x1E001413, 0x00000105, 0x01050214, 0x00800001,
    0x1A018003, 0x00010305, 0x05040280, 0x80000203,
    0x03050203, 0xFF800006, 0x000002FF, 0x00000000,
};

u32 D_09BF6BB0_game_task[6] = {
    0x14001413, 0x00000105, 0x01050214, 0x03050002,
    0x02FF0000, 0x00000000,
};

u32 D_09BF6BC8_game_task[12] = {
    0x1E001413, 0x00000105, 0x01050214, 0x00800002,
    0x1A018003, 0x00010305, 0x05040280, 0x80000203,
    0x03050203, 0xFF800006, 0x000002FF, 0x00000000,
};

u32 D_09BF6BF8_game_task[14] = {
    0x1E001413, 0x00080105, 0x00800214, 0x10018002,
    0x00060105, 0x05100280, 0x80000A01, 0x020080FF,
    0x05100180, 0x80000D03, 0x03051002, 0xFF80000F,
    0x000002FF, 0x00000000,
};

u32 D_09BF6C30_game_task[14] = {
    0x1E001413, 0x00090105, 0x00800214, 0x10018002,
    0x00070105, 0x05100280, 0x80000B01, 0x020080FF,
    0x05100180, 0x80000E03, 0x03051002, 0xFF800010,
    0x000002FF, 0x00000000,
};

u32 D_09BF6C68_game_task[14] = {
    0x28001413, 0x00000105, 0x00800214, 0x10018002,
    0x00060105, 0x05100280, 0x80000A01, 0x020080FF,
    0x05100180, 0x80000D03, 0x03051002, 0xFF80000F,
    0x000002FF, 0x00000000,
};

u32 D_09BF6CA0_game_task[14] = {
    0x28001413, 0x00000105, 0x00800214, 0x10018002,
    0x00070105, 0x05100280, 0x80000B01, 0x020080FF,
    0x05100180, 0x80000E03, 0x03051002, 0xFF800010,
    0x000002FF, 0x00000000,
};

u32 D_09BF6CD8_game_task[6] = {
    0x01007913, 0x01017901, 0x05027984, 0x79000703,
    0x0002FF03, 0x00000000,
};

u32 D_09BF6CF0_game_task[12] = {
    0x00000606, 0x80020080, 0x01051001, 0x02800010,
    0x11010510, 0x80FF8000, 0x01800200, 0x10010510,
    0x10028000, 0x00110105, 0x02FFFF80, 0x00000000,
};

u32 D_09BF6D20_game_task[4] = {
    0x14001413, 0x00000105, 0x03050214, 0x02FF0003,
};

u32 D_09BF6D30_game_task[4] = {
    0x14001413, 0x00000105, 0x00050214, 0x02FF0004,
};

void *D_09BF6D40_game_task[4] = {
    D_09BF6870_game_task, D_09BF6880_game_task, D_09BF6888_game_task, D_09BF68A0_game_task,
};

void *D_09BF6D50_game_task[4] = {
    D_09BF68A8_game_task, D_09BF68B0_game_task, D_09BF6A80_game_task, D_09BF6A88_game_task,
};

void *D_09BF6D60_game_task[4] = {
    &D_09BF6A90_game_task, &D_09BF6AA0_game_task, &D_09BF6AB8_game_task, 0,
};

void *D_09BF6D70_game_task[2] = {
    &D_09BF6AC0_game_task, 0,
};

void *D_09BF6D78_game_task[2] = {
    &D_09BF6AE8_game_task, 0,
};

void *D_09BF6D80_game_task[2] = {
    &D_09BF6B08_game_task, 0,
};

void *D_09BF6D88_game_task[2] = {
    &D_09BF6B40_game_task, 0,
};

void *D_09BF6D90_game_task[2] = {
    &D_09BF6B50_game_task, 0,
};

void *D_09BF6D98_game_task[2] = {
    &D_09BF6B58_game_task, 0,
};

void *D_09BF6DA0_game_task[2] = {
    &D_09BF6B60_game_task, 0,
};

void *D_09BF6DA8_game_task[14] = {
    0, &D_09BF6B68_game_task, &D_09BF6B80_game_task, &D_09BF6BB0_game_task,
    &D_09BF6BC8_game_task, &D_09BF6BF8_game_task, &D_09BF6C30_game_task, &D_09BF6C68_game_task,
    &D_09BF6CA0_game_task, &D_09BF6CD8_game_task, &D_09BF6CF0_game_task, &D_09BF6D20_game_task,
    &D_09BF6D30_game_task, 0,
};

void *D_09BF6DE0_game_task[18] = {
    &D_09BF6D40_game_task, &D_09BF6D50_game_task, &D_09BF6D60_game_task, &D_09BF6D70_game_task,
    &D_09BF6D78_game_task, &D_09BF6D88_game_task, &D_09BF6D90_game_task, &D_09C12680_game_task,
    0, &D_09BF6D80_game_task, 0, 0,
    &D_09BF6D98_game_task, &D_09BF6DA0_game_task, 0, &D_09BF6DA8_game_task,
    &D_09C12688_game_task, 0,
};

u32 D_09BF6E28_game_task[272] = {
    0x00590035, 0x83040083, 0x04008001, 0x82120180,
    0x02800F00, 0x1600820C, 0x82000380, 0x04801700,
    0x19008202, 0x0283FF80, 0x80040080, 0x00820901,
    0x0802800F, 0x80160082, 0x00820C03, 0x03048017,
    0x80190082, 0x800383FF, 0x01800500, 0x19008202,
    0x82050280, 0x03800F00, 0x16008208, 0x820E0480,
    0x05801700, 0x19008203, 0x0483FF80, 0x80050080,
    0x00820201, 0x05028019, 0x800F0082, 0x00820503,
    0x0A048016, 0x80170082, 0x00820A05, 0x83FF8019,
    0x05008005, 0x82020180, 0x02801900, 0x0F008206,
    0x82040380, 0x04801600, 0x17008208, 0x820C0580,
    0xFF801900, 0x0159FF83, 0x83040083, 0x0B008001,
    0x82060180, 0x02800100, 0x02008205, 0x82010380,
    0x04800900, 0x12008201, 0x82050580, 0x06800E00,
    0x07008203, 0x82030780, 0x08800800, 0x15008201,
    0x82010980, 0x0A801300, 0x1B008202, 0x82040B80,
    0xFF801C00, 0x00800283, 0x0501800B, 0x80010082,
    0x00820402, 0x01038002, 0x80120082, 0x00820304,
    0x03058007, 0x80080082, 0x00820106, 0x06078009,
    0x800E0082, 0x00820208, 0x01098015, 0x80130082,
    0x0082030A, 0x030B801B, 0x801C0082, 0x800383FF,
    0x01800D00, 0x09008201, 0x82020280, 0x03801200,
    0x05008204, 0x82040480, 0x05800600, 0x03008206,
    0x82060680, 0x07800400, 0x0A008202, 0x82010880,
    0x09801300, 0x15008201, 0x82010A80, 0x0B801800,
    0x1B008202, 0x82010C80, 0x0D801C00, 0x1D008201,
    0x0483FF80, 0x800B0080, 0x00820001, 0x01028009,
    0x80130082, 0x00820403, 0x0504800E, 0x80120082,
    0x00820305, 0x03068011, 0x800B0082, 0x00820107,
    0x0908800A, 0x80140082, 0x00820309, 0x020A8015,
    0x80180082, 0x0082010B, 0x83FF801D, 0x09008005,
    0x82010180, 0x02801200, 0x0B008204, 0x82040380,
    0x04801100, 0x13008202, 0x82030580, 0x06800A00,
    0x1400820D, 0x82030780, 0x08801500, 0x18008201,
    0x82010980, 0xFF801D00, 0x0259FF83, 0x00590135,
    0x83040083, 0x04008001, 0x82120180, 0x02800F00,
    0x1600820C, 0x82000380, 0x04801700, 0x19008202,
    0x0283FF80, 0x80040080, 0x00820901, 0x0802800F,
    0x80160082, 0x00820C03, 0x03048017, 0x80190082,
    0x800383FF, 0x01800500, 0x19008202, 0x82050280,
    0x03800F00, 0x16008208, 0x820E0480, 0x05801700,
    0x19008203, 0x0483FF80, 0x80050080, 0x00820201,
    0x05028019, 0x800F0082, 0x00820503, 0x0A048016,
    0x80170082, 0x00820A05, 0x83FF8019, 0x05008005,
    0x82020180, 0x02801900, 0x0F008206, 0x82040380,
    0x04801600, 0x17008208, 0x820C0580, 0xFF801900,
    0x0159FF83, 0x83040083, 0x0B008001, 0x82050180,
    0x02800100, 0x02008205, 0x82010380, 0x04800900,
    0x12008201, 0x82070580, 0x06800E00, 0x07008203,
    0x82040780, 0x08800800, 0x15008201, 0x82010980,
    0x0A801300, 0x1B008201, 0x82030B80, 0xFF801C00,
    0x00800283, 0x0501800B, 0x80010082, 0x00820502,
    0x01038002, 0x80120082, 0x00820104, 0x07058009,
    0x800E0082, 0x00820206, 0x02078007, 0x80080082,
    0x00820308, 0x02098015, 0x80130082, 0x0082020A,
    0x020B801B, 0x801C0082, 0x800383FF, 0x01800A00,
    0x09008201, 0x82030280, 0x03801200, 0x05008204,
    0x82040480, 0x05800600, 0x03008207, 0x82070680,
    0x07800400, 0x0A008202, 0x82010880, 0x09801300,
    0x15008202, 0x82010A80, 0xFF801800, 0x00800483,
    0x0001800A, 0x80090082, 0x00820302, 0x01038012,
    0x80130082, 0x00820504, 0x0205800E, 0x80110082,
    0x00820206, 0x0207800B, 0x800A0082, 0x00820A08,
    0x05098014, 0x80150082, 0x0082020A, 0x83FF8018,
    0x08008005, 0x82010180, 0x02801200, 0x0B008203,
    0x82030380, 0x04801100, 0x13008202, 0x82020580,
    0x06800A00, 0x14008210, 0x82040780, 0x08801500,
    0x18008201, 0xFF83FF80, 0x02350259, 0x000001FF,
};

u32 D_09BF7268_game_task[290] = {
    0x00590035, 0x83040083, 0x04008001, 0x82120180,
    0x02800F00, 0x1600820C, 0x82000380, 0x04801700,
    0x19008202, 0x0283FF80, 0x80040080, 0x00820901,
    0x0802800F, 0x80160082, 0x00820C03, 0x03048017,
    0x80190082, 0x800383FF, 0x01800500, 0x19008202,
    0x82050280, 0x03800F00, 0x16008208, 0x820E0480,
    0x05801700, 0x19008203, 0x0483FF80, 0x80050080,
    0x00820201, 0x05028019, 0x800F0082, 0x00820503,
    0x0A048016, 0x80170082, 0x00820A05, 0x83FF8019,
    0x05008005, 0x82020180, 0x02801900, 0x0F008206,
    0x82040380, 0x04801600, 0x17008208, 0x820C0580,
    0xFF801900, 0x0159FF83, 0x83040083, 0x0C008001,
    0x82060180, 0x02800100, 0x02008203, 0x82010380,
    0x04800900, 0x12008201, 0x82050580, 0x06800E00,
    0x23008203, 0x82030780, 0x08802400, 0x15008201,
    0x82010980, 0x0A802000, 0x1B008202, 0x82040B80,
    0x0C801C00, 0x26008202, 0x0283FF80, 0x800C0080,
    0x00820501, 0x02028001, 0x80020082, 0x00820103,
    0x03048012, 0x80230082, 0x00820305, 0x01068024,
    0x80090082, 0x00820607, 0x0208800E, 0x80150082,
    0x00820109, 0x030A8020, 0x801B0082, 0x0082030B,
    0x020C801C, 0x80260082, 0x800383FF, 0x01800D00,
    0x09008201, 0x82020280, 0x03801200, 0x05008204,
    0x82040480, 0x05800600, 0x03008206, 0x82040680,
    0x07800400, 0x21008202, 0x82020880, 0x09802200,
    0x15008201, 0x82020A80, 0x0B802600, 0x1B008202,
    0x82010C80, 0x0D801C00, 0x1D008201, 0x0483FF80,
    0x800B0080, 0x00820201, 0x02028021, 0x80220082,
    0x00820403, 0x0304800E, 0x80120082, 0x00820305,
    0x0306801F, 0x800B0082, 0x00820107, 0x0808800A,
    0x80140082, 0x00820309, 0x020A8015, 0x80180082,
    0x0082010B, 0x83FF801D, 0x0B008005, 0x82010180,
    0x02801200, 0x1E008202, 0x82030380, 0x04801100,
    0x13008202, 0x82030580, 0x06800A00, 0x1400820A,
    0x82030780, 0x08801500, 0x18008201, 0x82010980,
    0x0A801D00, 0x21008203, 0x82030B80, 0xFF802200,
    0x0259FF83, 0x00590135, 0x83040083, 0x04008001,
    0x82120180, 0x02800F00, 0x1600820C, 0x82000380,
    0x04801700, 0x19008202, 0x0283FF80, 0x80040080,
    0x00820901, 0x0802800F, 0x80160082, 0x00820C03,
    0x03048017, 0x80190082, 0x800383FF, 0x01800500,
    0x19008202, 0x82050280, 0x03800F00, 0x16008208,
    0x820E0480, 0x05801700, 0x19008203, 0x0483FF80,
    0x80050080, 0x00820201, 0x05028019, 0x800F0082,
    0x00820503, 0x0A048016, 0x80170082, 0x00820A05,
    0x83FF8019, 0x05008005, 0x82020180, 0x02801900,
    0x0F008206, 0x82040380, 0x04801600, 0x17008208,
    0x820C0580, 0xFF801900, 0x0159FF83, 0x83040083,
    0x0C008001, 0x82050180, 0x02800100, 0x02008203,
    0x82010380, 0x04800900, 0x12008201, 0x82070580,
    0x06800E00, 0x23008203, 0x82040780, 0x08802400,
    0x15008201, 0x82010980, 0x0A802000, 0x1B008201,
    0x82030B80, 0x0C801C00, 0x26008202, 0x0283FF80,
    0x800C0080, 0x00820501, 0x03028001, 0x80020082,
    0x00820103, 0x01048012, 0x80090082, 0x00820705,
    0x0206800E, 0x80070082, 0x00820207, 0x03088008,
    0x80150082, 0x00820209, 0x020A8020, 0x801B0082,
    0x0082020B, 0x020C801C, 0x80260082, 0x800383FF,
    0x01800C00, 0x09008201, 0x82030280, 0x03801200,
    0x05008204, 0x82040480, 0x05800600, 0x03008207,
    0x82050680, 0x07800400, 0x21008201, 0x82010880,
    0x09802200, 0x15008202, 0x82010A80, 0x0B801800,
    0x20008201, 0x82020C80, 0xFF802600, 0x00800483,
    0x0201800B, 0x801F0082, 0x00820302, 0x01038012,
    0x80130082, 0x00820504, 0x0205800E, 0x80210082,
    0x00820206, 0x0207800B, 0x800A0082, 0x00820808,
    0x03098014, 0x80150082, 0x0082020A, 0x020B8018,
    0x80220082, 0x800583FF, 0x01800B00, 0x12008201,
    0x82020280, 0x03801E00, 0x11008203, 0x82020480,
    0x05801300, 0x0A008202, 0x820A0680, 0x07801400,
    0x15008204, 0x82010880, 0x09801800, 0x20008201,
    0x82030A80, 0x0B802100, 0x22008203, 0xFF83FF80,
    0x02350259, 0x000001FF,
};

u32 D_09BF76F0_game_task[282] = {
    0x00590035, 0x83040083, 0x04008001, 0x82120180,
    0x02802800, 0x1600820C, 0x82000380, 0x04801700,
    0x19008202, 0x0283FF80, 0x80040080, 0x00820901,
    0x08028028, 0x80160082, 0x00820C03, 0x03048017,
    0x80190082, 0x800383FF, 0x01800500, 0x19008202,
    0x82050280, 0x03802800, 0x16008208, 0x820E0480,
    0x05801700, 0x19008203, 0x0483FF80, 0x80050080,
    0x00820201, 0x05028019, 0x80280082, 0x00820503,
    0x0A048016, 0x80170082, 0x00820A05, 0x83FF8019,
    0x05008005, 0x82020180, 0x02801900, 0x28008206,
    0x82040380, 0x04801600, 0x17008208, 0x820C0580,
    0xFF801900, 0x0159FF83, 0x83040083, 0x0B008001,
    0x82060180, 0x02800100, 0x02008205, 0x82010380,
    0x04800900, 0x12008201, 0x82050580, 0x06802700,
    0x23008203, 0x82030780, 0x08802400, 0x15008201,
    0x82010980, 0x0A802000, 0x1B008202, 0x82040B80,
    0xFF801C00, 0x00800283, 0x0501800B, 0x80010082,
    0x00820402, 0x01038002, 0x80120082, 0x00820304,
    0x03058023, 0x80240082, 0x00820106, 0x06078009,
    0x80270082, 0x00820208, 0x01098015, 0x80200082,
    0x0082030A, 0x030B801B, 0x801C0082, 0x800383FF,
    0x01800D00, 0x20008201, 0x82020280, 0x03801200,
    0x05008204, 0x82040480, 0x05800600, 0x03008203,
    0x82030680, 0x07800400, 0x21008202, 0x82020880,
    0x09802200, 0x15008201, 0x82060A80, 0x0B802700,
    0x1B008202, 0x82010C80, 0x0D801C00, 0x1D008201,
    0x0483FF80, 0x800C0080, 0x00820201, 0x02028021,
    0x80220082, 0x00820403, 0x03048027, 0x80120082,
    0x00820305, 0x03068011, 0x800B0082, 0x00820107,
    0x0608800A, 0x80140082, 0x00820309, 0x020A8015,
    0x80180082, 0x0082010B, 0x020C801D, 0x80200082,
    0x800583FF, 0x01800C00, 0x12008201, 0x82030280,
    0x03800B00, 0x11008203, 0x82020480, 0x05801300,
    0x0A008203, 0x82090680, 0x07801400, 0x15008203,
    0x82010880, 0x09801800, 0x1D008201, 0x82020A80,
    0x0B801F00, 0x21008202, 0x82020C80, 0xFF802200,
    0x0259FF83, 0x00590135, 0x83040083, 0x04008001,
    0x82120180, 0x02802800, 0x1600820C, 0x82000380,
    0x04801700, 0x19008202, 0x0283FF80, 0x80040080,
    0x00820901, 0x08028028, 0x80160082, 0x00820C03,
    0x03048017, 0x80190082, 0x800383FF, 0x01800500,
    0x19008202, 0x82050280, 0x03802800, 0x16008208,
    0x820E0480, 0x05801700, 0x19008203, 0x0483FF80,
    0x80050080, 0x00820201, 0x05028019, 0x80280082,
    0x00820503, 0x0A048016, 0x80170082, 0x00820A05,
    0x83FF8019, 0x05008005, 0x82020180, 0x02801900,
    0x28008206, 0x82040380, 0x04801600, 0x17008208,
    0x820C0580, 0xFF801900, 0x0159FF83, 0x83040083,
    0x0B008001, 0x82050180, 0x02800100, 0x02008205,
    0x82010380, 0x04800900, 0x12008201, 0x82070580,
    0x06802700, 0x07008203, 0x82040780, 0x08800800,
    0x15008201, 0x82010980, 0x0A802000, 0x1B008201,
    0x82030B80, 0xFF801C00, 0x00800283, 0x0501800B,
    0x80010082, 0x00820502, 0x02038002, 0x80120082,
    0x00820104, 0x07058009, 0x80270082, 0x00820206,
    0x02078007, 0x80080082, 0x00820308, 0x01098015,
    0x80200082, 0x0082020A, 0x020B801B, 0x801C0082,
    0x800383FF, 0x01800C00, 0x09008201, 0x82030280,
    0x03801200, 0x05008204, 0x82040480, 0x05800600,
    0x03008204, 0x82040680, 0x07800400, 0x0A008201,
    0x82010880, 0x09801300, 0x15008202, 0x82010A80,
    0x0B801800, 0x20008201, 0x82060C80, 0xFF802700,
    0x00800483, 0x0101800A, 0x80200082, 0x00820202,
    0x01038012, 0x80130082, 0x00820504, 0x02058027,
    0x80110082, 0x00820206, 0x0207800B, 0x800A0082,
    0x00820A08, 0x05098014, 0x80150082, 0x0082020A,
    0x83FF8018, 0x08008005, 0x82010180, 0x02801200,
    0x0B008203, 0x82030380, 0x04801100, 0x13008202,
    0x82020580, 0x06800A00, 0x14008210, 0x82040780,
    0x08801500, 0x18008201, 0xFF83FF80, 0x02350259,
    0x000001FF, 0x00000000,
};

u32 D_09BF7B58_game_task[6] = {
    0x14011613, 0x01051400, 0x02140000, 0x00010105,
    0x00000305, 0x000002FF,
};

u32 D_09BF7B70_game_task[14] = {
    0x8401005A, 0x0082015A, 0x5A02FF01, 0x01161302,
    0x051E0014, 0x14000001, 0x01010502, 0x02008000,
    0x051A0180, 0x80000103, 0x03050602, 0xFF800002,
    0x000002FF, 0x00000000,
};

u32 D_09BF7BA8_game_task[6] = {
    0x14011613, 0x01051400, 0x02140000, 0x00020105,
    0x00000305, 0x000002FF,
};

u32 D_09BF7BC0_game_task[10] = {
    0x14011613, 0x01051E00, 0x02140000, 0x00020105,
    0x80020080, 0x03051A01, 0x02800001, 0x02030506,
    0xFFFF8000, 0x00000002,
};

u32 D_09BF7BE8_game_task[14] = {
    0x14011613, 0x01051E00, 0x02140008, 0x80020080,
    0x01051001, 0x02800006, 0x0A010510, 0x80FF8000,
    0x01800200, 0x0D030510, 0x10028000, 0x000F0305,
    0x02FFFF80, 0x00000000,
};

u32 D_09BF7C20_game_task[14] = {
    0x14011613, 0x01051E00, 0x02140009, 0x80020080,
    0x01051001, 0x02800007, 0x0B010510, 0x80FF8000,
    0x01800200, 0x0E030510, 0x10028000, 0x00100305,
    0x02FFFF80, 0x00000000,
};

u32 D_09BF7C58_game_task[14] = {
    0x14011613, 0x01052800, 0x02140000, 0x80020080,
    0x01051001, 0x02800006, 0x0A010510, 0x80FF8000,
    0x01800200, 0x0D030510, 0x10028000, 0x000F0305,
    0x02FFFF80, 0x00000000,
};

u32 D_09BF7C90_game_task[14] = {
    0x14011613, 0x01052800, 0x02140000, 0x80020080,
    0x01051001, 0x02800007, 0x0B010510, 0x80FF8000,
    0x01800200, 0x0E030510, 0x10028000, 0x00100305,
    0x02FFFF80, 0x00000000,
};

u32 D_09BF7CC8_game_task[6] = {
    0x01007913, 0x01017901, 0x05027984, 0x79000703,
    0x0002FF03, 0x00000000,
};

u32 D_09BF7CE0_game_task[12] = {
    0x00000606, 0x00800116, 0x10018002, 0x00100105,
    0x05100280, 0x80001101, 0x020080FF, 0x05100180,
    0x80001001, 0x01051002, 0xFF800011, 0x000002FF,
};

u32 D_09BF7D10_game_task[10] = {
    0x01007913, 0x01017901, 0x05027984, 0x79000002,
    0x01007903, 0x01017901, 0x00010205, 0x00020205,
    0x00120305, 0x02FF0379,
};

u32 D_09BF7D38_game_task[6] = {
    0x01007913, 0x01017901, 0x00090305, 0x79840279,
    0x0002FF03, 0x00000000,
};

u32 D_09BF7D50_game_task[2] = {
    0xFF011613, 0x00000002,
};

u32 D_09BF7D58_game_task[46] = {
    0x14011613, 0x00858700, 0x01800505, 0x03010506,
    0x05010500, 0x05028000, 0x00020005, 0x05050380,
    0x80000001, 0x03050804, 0x0580001B, 0x1A030508,
    0x14FF8000, 0x2D001401, 0x80000078, 0x05030085,
    0x05080180, 0x80000901, 0x01051602, 0x01050009,
    0x00800007, 0x10018002, 0x000E0305, 0x05100280,
    0x80001003, 0x020380FF, 0x00000105, 0x0178FF80,
    0x05030085, 0x05080180, 0x80000801, 0x01051602,
    0x01050008, 0x00800006, 0x10018002, 0x000D0305,
    0x05100280, 0x80000F03, 0x020380FF, 0x00000105,
    0x0278FF80, 0x01050114, 0x01050000, 0x03050002,
    0x02140000, 0x02FF0214,
};

u32 D_09BF7E10_game_task[2] = {
    0x16030513, 0x0002FF00,
};

u32 D_09BF7E18_game_task[6] = {
    0x14011613, 0x01051E00, 0x02140000, 0x00030305,
    0x000002FF, 0x00000000,
};

u32 D_09BF7E30_game_task[10] = {
    0x01007913, 0x01017901, 0x05027984, 0x79000002,
    0x01007903, 0x01017901, 0x00010205, 0x00020205,
    0x00140305, 0x02FF0379,
};

u32 D_09BF7E58_game_task[10] = {
    0x01007913, 0x01017901, 0x05027984, 0x79000002,
    0x01007903, 0x01017901, 0x00010205, 0x00020205,
    0x00150305, 0x02FF0379,
};

u32 D_09BF7E80_game_task[2] = {
    0x00050116, 0x02FF0002,
};

u32 D_09BF7E88_game_task[6] = {
    0x14011613, 0x01051E00, 0x02140000, 0x00020105,
    0x000002FF, 0x00000000,
};

u32 D_09BF7EA0_game_task[10] = {
    0x79011613, 0x79020100, 0x02050101, 0x02790004,
    0x051E0014, 0x14000001, 0x02010502, 0xFF037900,
    0x00000002, 0x00000000,
};

u32 D_09BF7EC8_game_task[2] = {
    0x06020513, 0x0002FF00,
};

u32 D_09BF7ED0_game_task[4] = {
    0x07020513, 0x08020500, 0x0002FF00, 0x00000000,
};

u32 D_09BF7EE0_game_task[10] = {
    0x14011613, 0x01051E00, 0x02140000, 0x00180105,
    0x80020080, 0x00050A01, 0x02800002, 0xFF808416,
    0x000002FF, 0x00000000,
};

u32 D_09BF7F08_game_task[4] = {
    0x02050059, 0x01590005, 0xFF025984, 0x00000002,
};

u32 D_09BF7F18_game_task[4] = {
    0x07020513, 0x0B020500, 0x0002FF00, 0x00000000,
};

u32 D_09BF7F28_game_task[6] = {
    0x78011613, 0x05800000, 0x78001B03, 0x1A030501,
    0xFF027800, 0x00000002,
};

u32 D_09BF7F40_game_task[6] = {
    0x35011613, 0x18030500, 0x05013500, 0x35001703,
    0x0002FF02, 0x00000000,
};

u32 D_09BF7F58_game_task[16] = {
    0x14011613, 0x01051E00, 0x02140000, 0x00180105,
    0x051E0014, 0x14000001, 0x18010502, 0x1E001400,
    0x00000105, 0x01050214, 0x00800018, 0x20018002,
    0x00020005, 0x84000280, 0x02FFFF80, 0x00000000,
};

u32 D_09BF7F98_game_task[12] = {
    0x01007913, 0x01017901, 0x05027984, 0x79000002,
    0x03020503, 0x01007900, 0x01017901, 0x00010205,
    0x00020205, 0x00120305, 0x02FF0379, 0x00000000,
};

u32 D_09BF7FC8_game_task[12] = {
    0x01007913, 0x01017901, 0x05027984, 0x79000002,
    0x03020503, 0x01007900, 0x01017901, 0x00010205,
    0x00020205, 0x00140305, 0x02FF0379, 0x00000000,
};

u32 D_09BF7FF8_game_task[12] = {
    0x01007913, 0x01017901, 0x05027984, 0x79000002,
    0x03020503, 0x01007900, 0x01017901, 0x00010205,
    0x00020205, 0x00150305, 0x02FF0379, 0x00000000,
};

u32 D_09BF8028_game_task[14] = {
    0x14011613, 0x01051400, 0x02140000, 0x80020080,
    0x01051001, 0x02800019, 0x1B010510, 0x80FF8000,
    0x01800200, 0x0D030510, 0x10028000, 0x000F0305,
    0x02FFFF80, 0x00000000,
};

u32 D_09BF8060_game_task[14] = {
    0x14011613, 0x01051400, 0x02140000, 0x80020080,
    0x01051001, 0x0280001A, 0x1C010510, 0x80FF8000,
    0x01800200, 0x0E030510, 0x10028000, 0x00100305,
    0x02FFFF80, 0x00000000,
};

u32 D_09BF8098_game_task[10] = {
    0x14011613, 0x01051E00, 0x02140008, 0x80020080,
    0x03051001, 0x0280000D, 0x0F030510, 0xFFFF8000,
    0x00000002, 0x00000000,
};

u32 D_09BF80C0_game_task[10] = {
    0x14011613, 0x01051E00, 0x02140009, 0x80020080,
    0x03051001, 0x0280000E, 0x10030510, 0xFFFF8000,
    0x00000002, 0x00000000,
};

u32 D_09BF80E8_game_task[6] = {
    0x14011613, 0x01051E00, 0x02140000, 0x00010105,
    0x00060305, 0x000002FF,
};

u32 D_09BF8100_game_task[10] = {
    0x8401005A, 0x0082015A, 0x5A02FF01, 0x01161302,
    0x051E0014, 0x14000001, 0x02010502, 0x06030500,
    0x0002FF00, 0x00000000,
};

u32 D_09BF8128_game_task[52] = {
    0x00790116, 0x01790501, 0x01007901, 0x01017901,
    0x05027984, 0x79000002, 0x7902FF03, 0x00141303,
    0x04008587, 0x10018005, 0x00030105, 0x00240305,
    0x050C0280, 0x05001D01, 0x80002603, 0x03050203,
    0x0480001B, 0x1A030502, 0x14FF8000, 0x2D001401,
    0x80000078, 0x05030085, 0x05080180, 0x80000901,
    0x01051602, 0x01050009, 0x00800007, 0x10018002,
    0x000E0305, 0x05100280, 0x80001003, 0x020380FF,
    0x00000105, 0x0178FF80, 0x05030085, 0x05080180,
    0x80000801, 0x01051602, 0x01050008, 0x00800006,
    0x10018002, 0x000D0305, 0x05100280, 0x80000F03,
    0x020380FF, 0x00000105, 0x0278FF80, 0x01050114,
    0x01050000, 0x03050002, 0x02140000, 0x02FF0214,
};

u32 D_09BF81F8_game_task[2] = {
    0x27030513, 0x0002FF00,
};

void *D_09BF8200_game_task[42] = {
    0, &D_09BF7B58_game_task, &D_09BF7B70_game_task, &D_09BF7BA8_game_task,
    &D_09BF7BC0_game_task, &D_09BF7BE8_game_task, &D_09BF7C20_game_task, &D_09BF7C58_game_task,
    &D_09BF7C90_game_task, &D_09BF7CC8_game_task, &D_09BF7CE0_game_task, &D_09BF7D10_game_task,
    &D_09BF7D38_game_task, &D_09BF7D50_game_task, &D_09BF7D58_game_task, &D_09BF7E10_game_task,
    &D_09BF7E18_game_task, &D_09BF7E30_game_task, &D_09BF7E58_game_task, &D_09BF7E80_game_task,
    &D_09BF7E88_game_task, &D_09BF7EA0_game_task, &D_09BF7EC8_game_task, &D_09BF7ED0_game_task,
    &D_09BF7EE0_game_task, &D_09BF7F08_game_task, &D_09BF7F18_game_task, &D_09BF7F28_game_task,
    &D_09BF7F40_game_task, &D_09BF7F58_game_task, &D_09BF7F98_game_task, &D_09BF7FC8_game_task,
    &D_09BF7FF8_game_task, &D_09BF8028_game_task, &D_09BF8060_game_task, &D_09BF8098_game_task,
    &D_09BF80C0_game_task, &D_09BF80E8_game_task, &D_09BF8100_game_task, &D_09BF8128_game_task,
    &D_09BF81F8_game_task, 0,
};

u32 D_09BF82A8_game_task[56] = {
    0x03010079, 0x75010179, 0x01750200, 0x04001501,
    0x9D000115, 0x01150F81, 0x0A169E00, 0x9F000115,
    0x01150A16, 0x0B16A000, 0x01750315, 0x05001502,
    0x99000115, 0x01150816, 0x0D819A00, 0x9B000115,
    0x01150816, 0x09169F00, 0xA0000115, 0x03150816,
    0x00150275, 0x00011502, 0x150D819A, 0x81A60001,
    0x8102150A, 0x75031504, 0x1B037903, 0x000B0100,
    0x0C002901, 0x001D0104, 0x01011D02, 0x011D0381,
    0x1D068102, 0x04002B03, 0x2B00FF01, 0x0B022902,
    0x01040C01, 0x1D02001D, 0x03810101, 0x8102011D,
    0x2B031D06, 0xFF010400, 0x0B022B00, 0x7C021B02,
    0x00000B00, 0x010B0016, 0x020B0207, 0x017C00FF,
    0x040C002A, 0x2B048101, 0xFF010400, 0x2A022B00,
    0x0B027C02, 0x01070000, 0x0207010B, 0x00FF020B,
};

u32 D_09BF8388_game_task[52] = {
    0x02050059, 0x01590006, 0x79025984, 0x79030100,
    0x00750101, 0x01017502, 0x15040015, 0x819D0001,
    0x0001150F, 0x150A169E, 0x169F0001, 0x0001150A,
    0x150B16A0, 0x02017503, 0x15050015, 0x16990001,
    0x00011508, 0x150D819A, 0x169B0001, 0x00011508,
    0x1509169F, 0x16A00001, 0x75031508, 0x02001502,
    0x9A000115, 0x01150D81, 0x0A81A600, 0x04810215,
    0x03750315, 0x00150279, 0x0001150C, 0x15138199,
    0x819A0001, 0x0001150D, 0x150E819B, 0x819D0001,
    0x0001150F, 0x1510819E, 0x819F0001, 0x00011511,
    0x151281A0, 0x81A20001, 0x00011508, 0x150981A3,
    0x81A60001, 0x0001150A, 0x150B81A7, 0x81A80001,
    0x1602150C, 0x79031500, 0x0000FF03, 0x00000000,
};

u32 D_09BF8458_game_task[6] = {
    0x54520002, 0x54030700, 0x54001601, 0x16010202,
    0xFF020200, 0x00000000,
};

u32 D_09BF8470_game_task[8] = {
    0x01007013, 0x43430170, 0x43028100, 0x43018101,
    0x81027002, 0xFF037005, 0x00000000, 0x00000000,
};

u32 D_09BF8490_game_task[2] = {
    0x01060592, 0x0000FF00,
};

u32 D_09BF8498_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BF84A0_game_task[26] = {
    0x00590116, 0x00060205, 0x59840159, 0x06001502,
    0x9A000115, 0x01150916, 0x004F9B00, 0x2801000B,
    0x040D1E00, 0x022801FF, 0x0206020B, 0x01050101,
    0x01050000, 0x02060001, 0x01050401, 0x00050000,
    0x151E0017, 0x169D0001, 0x0001150C, 0x150D169E,
    0x169F0001, 0x00011509, 0x150816A0, 0x15040D02,
    0x0001FF03, 0x00000000,
};

u32 D_09BF8508_game_task[114] = {
    0x00590116, 0x00060205, 0x59840159, 0x02007502,
    0x15010175, 0x01150400, 0x0B169D00, 0x9E000115,
    0x03010079, 0x16010179, 0x1602790A, 0x1503790D,
    0x169F0001, 0x0001150A, 0x010079A0, 0x01017903,
    0x02790B16, 0x03790C16, 0x040D0215, 0x01750315,
    0x05001502, 0x99000115, 0x01150816, 0x09169A00,
    0x9B000115, 0x03010079, 0x16010179, 0x16027908,
    0x1503790C, 0x799F0001, 0x79030100, 0x09160101,
    0x0D160279, 0x01150379, 0x0079A000, 0x01790301,
    0x79081601, 0x790E1602, 0x0D021503, 0x75031504,
    0x0B001502, 0x9A000115, 0x80020080, 0x09161001,
    0x16100280, 0x15FF800D, 0x799B0001, 0x79030100,
    0x08160101, 0x003D0279, 0x08169F00, 0x0C16013D,
    0x0379023D, 0x9D000115, 0x03010079, 0x16010179,
    0x3D02790C, 0x169F0000, 0x16013D0B, 0x79023D0C,
    0x00011503, 0x0100799E, 0x01017903, 0x02790D16,
    0xA000003D, 0x013D0A16, 0x023D0D16, 0x01150379,
    0x00799F00, 0x01790301, 0x79091601, 0x00003D02,
    0x3D09169D, 0x3D0A1601, 0x15037902, 0x79A00001,
    0x79030100, 0x08160101, 0x003D0279, 0x08169E00,
    0x0B16013D, 0x0379023D, 0xA2000115, 0x01150416,
    0x0079A300, 0x01790301, 0x79061601, 0x00003D02,
    0x3D0616A8, 0x3D071601, 0x15037902, 0x16A60001,
    0x00011503, 0x010079A7, 0x01017903, 0x02790516,
    0xA800003D, 0x013D0516, 0x80020080, 0x07161001,
    0x16100280, 0x3DFF8005, 0x15037902, 0x79A80001,
    0x79030100, 0x06160101, 0x003D0279, 0x0416A700,
    0x0616013D, 0x0379023D, 0x040D0215, 0x03750315,
    0x000001FF, 0x00000000,
};

u32 D_09BF86D0_game_task[54] = {
    0x00590116, 0x00060205, 0x59840159, 0x02007502,
    0x15010175, 0x01150400, 0x02069D00, 0x01050101,
    0x01050000, 0x0C160001, 0x9E000115, 0x01150A16,
    0x000B9F00, 0x0D002801, 0x2801FF04, 0x79020B02,
    0x79010100, 0x03050101, 0x02790008, 0x06037984,
    0x05050102, 0x05000001, 0x05000101, 0x1E000D00,
    0xA0000115, 0x02150C16, 0x03150016, 0x15020175,
    0x01150500, 0x08169900, 0x9A000115, 0x2801000B,
    0xFF040D00, 0x0B022801, 0x01007902, 0x01017901,
    0x00080305, 0x79840279, 0x01020603, 0x00010505,
    0x01010500, 0x0D000500, 0x01151E00, 0x02069B00,
    0x01050101, 0x01050000, 0x08160001, 0x9F000115,
    0x01150916, 0x0816A000, 0x00160215, 0x02750315,
    0x0375040D, 0x000001FF,
};

u32 D_09BF87A8_game_task[2] = {
    0xFF001613, 0x00000001,
};

u32 D_09BF87B0_game_task[4] = {
    0x08820116, 0xFF041601, 0x00000001, 0x00000000,
};

u32 D_09BF87C0_game_task[6] = {
    0x003D0116, 0x0982A800, 0x3D061601, 0x02098201,
    0x023D0716, 0x000001FF,
};

u32 D_09BF87D8_game_task[4] = {
    0x0A820116, 0xFF031601, 0x00000001, 0x00000000,
};

u32 D_09BF87E8_game_task[10] = {
    0x003D0116, 0x0B82A800, 0x3D051601, 0x02008001,
    0x82100180, 0x0716020B, 0x82100280, 0x0516010B,
    0x023DFF80, 0x000001FF,
};

u32 D_09BF8810_game_task[6] = {
    0x003D0116, 0x0C82A700, 0x3D041601, 0x020C8201,
    0x023D0616, 0x000001FF,
};

u32 D_09BF8828_game_task[10] = {
    0x00750116, 0x02017501, 0x16010D82, 0x80027509,
    0x01800200, 0x010D8210, 0x02800916, 0x020D8210,
    0xFF800D16, 0x01FF0375,
};

u32 D_09BF8850_game_task[10] = {
    0x00750116, 0x02017501, 0x16020E82, 0x3D02750C,
    0x829F0000, 0x0816010E, 0x0E82013D, 0x3D0C1602,
    0xFF037502, 0x00000001,
};

u32 D_09BF8878_game_task[10] = {
    0x00750116, 0x01017501, 0x16010F82, 0x3D02750B,
    0x829F0000, 0x0B16010F, 0x0F82013D, 0x3D0C1602,
    0xFF037502, 0x00000001,
};

u32 D_09BF88A0_game_task[10] = {
    0x00750116, 0x01017501, 0x16021082, 0x3D02750D,
    0x82A00000, 0x0A160110, 0x1082013D, 0x3D0D1602,
    0xFF037502, 0x00000001,
};

u32 D_09BF88C8_game_task[12] = {
    0x00750116, 0x01017502, 0x16021182, 0x0201750A,
    0x16031182, 0x3D02750D, 0x829D0000, 0x09160111,
    0x1182013D, 0x3D0A1602, 0xFF037502, 0x00000001,
};

u32 D_09BF88F8_game_task[12] = {
    0x00750116, 0x01017502, 0x16031282, 0x0201750C,
    0x16041282, 0x3D02750E, 0x829E0000, 0x08160112,
    0x1282013D, 0x3D0B1602, 0xFF037502, 0x00000001,
};

u32 D_09BF8928_game_task[6] = {
    0x00750116, 0x02017501, 0x16011382, 0xFF037508,
    0x00000001, 0x00000000,
};

u32 D_09BF8940_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BF8950_game_task[6] = {
    0x02008010, 0x05140180, 0x80000300, 0x00050C02,
    0xFF800004, 0x0000FFFF,
};

u32 D_09BF8968_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF8970_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BF8978_game_task[2] = {
    0x00000102, 0x00000000,
};

u32 D_09BF8980_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF8988_game_task[2] = {
    0x04030201, 0x00000005,
};

u32 D_09BF8990_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF8998_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF89A0_game_task[2] = {
    0x00000102, 0x00000000,
};

u32 D_09BF89A8_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF89B0_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF89B8_game_task[2] = {
    0x00000102, 0x00000000,
};

u32 D_09BF89C0_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF89C8_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF89D0_game_task[2] = {
    0x00000102, 0x00000000,
};

u32 D_09BF89D8_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BF89E0_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BF89E8_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF89F0_game_task[2] = {
    0x00000203, 0x00000000,
};

u32 D_09BF89F8_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BF8A00_game_task[2] = {
    0x00000001, 0x00000000,
};

u32 D_09BF8A08_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF8A10_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF8A18_game_task[2] = {
    0x00000001, 0x00000000,
};

u32 D_09BF8A20_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BF8A28_game_task[8] = {
    0x08011611, 0x02008000, 0x05180180, 0x80000500,
    0x00050802, 0xFF800003, 0xFDFF0208, 0x00000000,
};

u32 D_09BF8A48_game_task[10] = {
    0x00003412, 0x09000508, 0x34023400, 0x05090000,
    0x34000900, 0x05011602, 0x05000301, 0xFF000501,
    0x000000FC, 0x00000000,
};

u32 D_09BF8A70_game_task[22] = {
    0x01010079, 0x05010179, 0x79000903, 0x03798402,
    0x02050059, 0x01590006, 0x80025984, 0x01800200,
    0x03000514, 0x0C028000, 0x00040005, 0x0080FF80,
    0x0A018003, 0x00010606, 0x060A0280, 0x80000206,
    0x06060C03, 0xFF800003, 0x00000105, 0x00010105,
    0x000003FF, 0x00000000,
};

u32 D_09BF8AC8_game_task[8] = {
    0x01010079, 0x05010179, 0x79000903, 0x03798402,
    0x02050059, 0x01590006, 0xFF025984, 0x00000003,
};

u32 D_09BF8AE8_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xA2003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xA2003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF8B28_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xA3003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xA3003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF8B68_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xA6003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xA6003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF8BA8_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xA7003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xA7003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF8BE8_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xA8003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xA8003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF8C28_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0x9A003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0x9A003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF8C68_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0x9B003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0x9B003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF8CA8_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0x9D003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0x9D003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF8CE8_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0x9E003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0x9E003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF8D28_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0x9F003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0x9F003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF8D68_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xA0003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xA0003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF8DA8_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0x99003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0x99003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF8DE8_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BF8DF8_game_task[2] = {
    0x00FBFF19, 0x00000000,
};

u32 D_09BF8E00_game_task[4] = {
    0x00010205, 0x00020205, 0x000004FF, 0x00000000,
};

u32 D_09BF8E10_game_task[14] = {
    0x00000206, 0x02050059, 0x01590006, 0x79025984,
    0x79010100, 0x79840101, 0x00020502, 0x79037900,
    0x79010100, 0x02050101, 0x02050001, 0x0305000A,
    0x03790008, 0x0000F6FF,
};

u32 D_09BF8E48_game_task[2] = {
    0x0203010F, 0x02FF0100,
};

u32 D_09BF8E50_game_task[2] = {
    0x0302010F, 0x02FF0100,
};

u32 D_09BF8E58_game_task[2] = {
    0x0403010F, 0x02FF0100,
};

u32 D_09BF8E60_game_task[18] = {
    0x03010079, 0x77010179, 0x01020600, 0x06017704,
    0x77050102, 0x01007902, 0x01017901, 0x05027984,
    0x79000002, 0x01020503, 0x02020500, 0x09020500,
    0x09030500, 0x0F027900, 0x00050301, 0xFF037901,
    0x00000002, 0x00000000,
};

u32 D_09BF8EA8_game_task[2] = {
    0x0605010F, 0x02FF0100,
};

u32 D_09BF8EB0_game_task[2] = {
    0x0704010F, 0x02FF0100,
};

u32 D_09BF8EB8_game_task[2] = {
    0x0803010F, 0x02FF0100,
};

u32 D_09BF8EC0_game_task[2] = {
    0x0903010F, 0x02FF0100,
};

u32 D_09BF8EC8_game_task[14] = {
    0x03010079, 0x06010179, 0x79020102, 0x79010100,
    0x79840101, 0x00020502, 0x05037900, 0x05000102,
    0x05000202, 0x05000902, 0x79000903, 0x03010F02,
    0x7901000A, 0x0002FF03,
};

u32 D_09BF8F00_game_task[14] = {
    0x03010079, 0x06010179, 0x79020102, 0x79010100,
    0x79840101, 0x00020502, 0x05037900, 0x05000102,
    0x05000202, 0x05000902, 0x79000903, 0x03010F02,
    0x7901000B, 0x0002FF03,
};

u32 D_09BF8F38_game_task[2] = {
    0x0C03010F, 0x02FF0100,
};

u32 D_09BF8F40_game_task[2] = {
    0x0D03010F, 0x02FF0100,
};

u32 D_09BF8F48_game_task[18] = {
    0x75010075, 0x00790101, 0x01790301, 0x01020601,
    0x01007902, 0x01017901, 0x05027984, 0x79000002,
    0x01020503, 0x02020500, 0x09020500, 0x09030500,
    0x0F027900, 0x000E0301, 0x75037901, 0x03010F02,
    0x7501000E, 0x0002FF03,
};

u32 D_09BF8F90_game_task[2] = {
    0x0F03010F, 0x02FF0100,
};

u32 D_09BF8F98_game_task[2] = {
    0x1002010F, 0x02FF0100,
};

u32 D_09BF8FA0_game_task[2] = {
    0x1102010F, 0x02FF0100,
};

u32 D_09BF8FA8_game_task[2] = {
    0x1204010F, 0x02FF0100,
};

u32 D_09BF8FB0_game_task[2] = {
    0x1302010F, 0x02FF0100,
};

u32 D_09BF8FB8_game_task[2] = {
    0x1704010F, 0x02FF0100,
};

u32 D_09BF8FC0_game_task[2] = {
    0x1402010F, 0x02FF0100,
};

u32 D_09BF8FC8_game_task[2] = {
    0x1502010F, 0x02FF0100,
};

u32 D_09BF8FD0_game_task[2] = {
    0x1802010F, 0x02FF0100,
};

u32 D_09BF8FD8_game_task[2] = {
    0x1902010F, 0x02FF0100,
};

u32 D_09BF8FE0_game_task[2] = {
    0x1604010F, 0x02FF0100,
};

void *D_09BF8FE8_game_task[12] = {
    &D_09BF82A8_game_task, &D_09BF8388_game_task, &D_09BF8458_game_task, &D_09BF8470_game_task,
    &D_09BF8470_game_task, &D_09BF8470_game_task, &D_09BF8470_game_task, &D_09BF8470_game_task,
    &D_09BF8470_game_task, &D_09BF8470_game_task, &D_09BF8490_game_task, 0,
};

void *D_09BF9018_game_task[20] = {
    D_09BF8498_game_task, D_09BF6E28_game_task, D_09BF7268_game_task, D_09BF84A0_game_task,
    D_09BF8508_game_task, D_09BF76F0_game_task, D_09BF86D0_game_task, D_09BF87A8_game_task,
    D_09BF87B0_game_task, D_09BF87C0_game_task, D_09BF87D8_game_task, D_09BF87E8_game_task,
    D_09BF8810_game_task, D_09BF8828_game_task, D_09BF8850_game_task, D_09BF8878_game_task,
    D_09BF88A0_game_task, D_09BF88C8_game_task, D_09BF88F8_game_task, D_09BF8928_game_task,
};

void *D_09BF9068_game_task[26] = {
    D_09BF8940_game_task, D_09BF8950_game_task, D_09BF8968_game_task, D_09BF8970_game_task,
    D_09BF8978_game_task, D_09BF8980_game_task, D_09BF8988_game_task, D_09BF8990_game_task,
    D_09BF8998_game_task, D_09BF89A0_game_task, D_09BF89A8_game_task, D_09BF89B0_game_task,
    D_09BF89B8_game_task, D_09BF89C0_game_task, D_09BF89C8_game_task, D_09BF89D0_game_task,
    D_09BF89D8_game_task, D_09BF89E0_game_task, D_09BF89E8_game_task, D_09BF89F0_game_task,
    D_09BF89F8_game_task, D_09BF8A00_game_task, D_09BF8A08_game_task, D_09BF8A10_game_task,
    D_09BF8A18_game_task, D_09BF8A20_game_task,
};

void *D_09BF90D0_game_task[2] = {
    &D_09BF8A28_game_task, 0,
};

void *D_09BF90D8_game_task[2] = {
    &D_09BF8A48_game_task, 0,
};

void *D_09BF90E0_game_task[16] = {
    &D_09BF8A70_game_task, &D_09BF8AC8_game_task, 0, &D_09BF8AE8_game_task,
    &D_09BF8B28_game_task, &D_09BF8B68_game_task, &D_09BF8BA8_game_task, &D_09BF8BE8_game_task,
    &D_09BF8C28_game_task, &D_09BF8C68_game_task, &D_09BF8CA8_game_task, &D_09BF8CE8_game_task,
    &D_09BF8D28_game_task, &D_09BF8D68_game_task, &D_09BF8DA8_game_task, 0,
};

void *D_09BF9120_game_task[2] = {
    &D_09BF8DE8_game_task, 0,
};

void *D_09BF9128_game_task[2] = {
    &D_09BF8DF8_game_task, 0,
};

void *D_09BF9130_game_task[2] = {
    &D_09BF8E00_game_task, 0,
};

void *D_09BF9138_game_task[2] = {
    &D_09BF8E10_game_task, 0,
};

void *D_09BF9140_game_task[2] = {
    0, &D_09BF8E48_game_task,
};

void *D_09BF9148_game_task[4] = {
    0, &D_09BF8E50_game_task, &D_09BF8E58_game_task, 0,
};

void *D_09BF9158_game_task[2] = {
    0, &D_09BF8E60_game_task,
};

void *D_09BF9160_game_task[4] = {
    0, &D_09BF8EA8_game_task, &D_09BF8EB0_game_task, 0,
};

void *D_09BF9170_game_task[4] = {
    0, &D_09BF8EB8_game_task, &D_09BF8EC0_game_task, 0,
};

void *D_09BF9180_game_task[4] = {
    0, &D_09BF8EC8_game_task, &D_09BF8F00_game_task, 0,
};

void *D_09BF9190_game_task[4] = {
    0, &D_09BF8F38_game_task, &D_09BF8F40_game_task, 0,
};

void *D_09BF91A0_game_task[4] = {
    0, &D_09BF8F48_game_task, &D_09BF8F90_game_task, 0,
};

void *D_09BF91B0_game_task[4] = {
    0, &D_09BF8F98_game_task, &D_09BF8FA0_game_task, 0,
};

void *D_09BF91C0_game_task[4] = {
    0, &D_09BF8FA8_game_task, &D_09BF8FB0_game_task, &D_09BF8FB8_game_task,
};

void *D_09BF91D0_game_task[6] = {
    0, &D_09BF8FC0_game_task, &D_09BF8FC8_game_task, &D_09BF8FD0_game_task,
    &D_09BF8FD8_game_task, 0,
};

void *D_09BF91E8_game_task[2] = {
    0, &D_09BF8FE0_game_task,
};

void *D_09BF91F0_game_task[36] = {
    &D_09BF8FE8_game_task, &D_09BF9018_game_task, &D_09BF9068_game_task, &D_09BF90D0_game_task,
    &D_09BF90D8_game_task, &D_09BF9120_game_task, &D_09BF9128_game_task, &D_09C12690_game_task,
    0, &D_09BF90E0_game_task, 0, 0,
    &D_09BF9130_game_task, &D_09BF9138_game_task, 0, &D_09BF8200_game_task,
    &D_09C12698_game_task, &D_09C126A0_game_task, &D_09C126A8_game_task, &D_09C126B0_game_task,
    &D_09C126B8_game_task, &D_09C126C0_game_task, &D_09C126C8_game_task, &D_09BF9140_game_task,
    &D_09BF9148_game_task, &D_09BF9158_game_task, &D_09BF9160_game_task, &D_09BF9170_game_task,
    &D_09BF9180_game_task, &D_09BF9190_game_task, &D_09BF91A0_game_task, &D_09BF91B0_game_task,
    &D_09BF91C0_game_task, &D_09BF91D0_game_task, &D_09BF91E8_game_task, 0,
};

u32 D_09BF9280_game_task[44] = {
    0x03010079, 0x81010179, 0x06001504, 0xE9000115,
    0x01150B81, 0x0C81EA00, 0xEF000115, 0x01150F81,
    0x1081F000, 0xF5000115, 0x01151181, 0x1281F600,
    0x15840215, 0x1B037903, 0x000B0100, 0x0C002901,
    0x001D0104, 0x01011D02, 0x011D0381, 0x1D068102,
    0x04002B03, 0x2B00FF01, 0x0B022902, 0x01040C01,
    0x1D02001D, 0x03810101, 0x8102011D, 0x2B031D06,
    0xFF010400, 0x0B022B00, 0x7C021B02, 0x00000B00,
    0x010B0016, 0x020B0207, 0x017C00FF, 0x040C002A,
    0x2B048101, 0xFF010400, 0x2A022B00, 0x0B027C02,
    0x01070000, 0x0207010B, 0x00FF020B, 0x00000000,
};

u32 D_09BF9330_game_task[26] = {
    0x02050059, 0x01590006, 0x79025984, 0x79030100,
    0x04810101, 0x00150279, 0x0001150B, 0x150881E2,
    0x81E40001, 0x00011509, 0x150A81E7, 0x81E90001,
    0x0001150B, 0x150C81EA, 0x81EB0001, 0x0001150D,
    0x150E81EC, 0x81EF0001, 0x0001150F, 0x151081F0,
    0x81F50001, 0x00011511, 0x151281F6, 0x15001602,
    0xFF037903, 0x00000000,
};

u32 D_09BF9398_game_task[6] = {
    0x54520002, 0x54030700, 0x54001601, 0x16010202,
    0xFF020200, 0x00000000,
};

u32 D_09BF93B0_game_task[8] = {
    0x01007013, 0x43430170, 0x43028100, 0x43018101,
    0x81027002, 0xFF037005, 0x00000000, 0x00000000,
};

u32 D_09BF93D0_game_task[2] = {
    0x01060592, 0x0000FF00,
};

u32 D_09BF93D8_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BF93E0_game_task[26] = {
    0x00590116, 0x00060205, 0x59840159, 0x06001502,
    0x9A000115, 0x01150916, 0x004F9B00, 0x2801000B,
    0x040D1E00, 0x022801FF, 0x0206020B, 0x01050101,
    0x01050000, 0x02060001, 0x01050401, 0x00050000,
    0x151E0017, 0x169D0001, 0x0001150C, 0x150D169E,
    0x169F0001, 0x00011509, 0x150816A0, 0x15040D02,
    0x0001FF03, 0x00000000,
};

u32 D_09BF9448_game_task[30] = {
    0x00590116, 0x00060205, 0x59840159, 0x0B001502,
    0xE2000115, 0x01150616, 0x0316E400, 0xE7000115,
    0x01150616, 0x0079E900, 0x01790301, 0x79071601,
    0x79081602, 0x00011503, 0x150616EA, 0x16EB0001,
    0x00011507, 0x150716EC, 0x16EF0001, 0x0001150B,
    0x150D16F0, 0x80F50001, 0x01800200, 0x800D1618,
    0x0A160802, 0x0115FF80, 0x0B16F600, 0x040D0215,
    0x01FF0315, 0x00000000,
};

u32 D_09BF94C0_game_task[54] = {
    0x00590116, 0x00060205, 0x59840159, 0x0B001502,
    0xE2000115, 0x01150716, 0x0616E400, 0xE7000115,
    0x01150616, 0x0206E900, 0x01050501, 0x01050000,
    0x07160001, 0xEA000115, 0x03010206, 0x00000105,
    0x00010105, 0x01150916, 0x0716EB00, 0xEC000115,
    0x2801000B, 0xFF040D00, 0x0B022801, 0x01007902,
    0x01017901, 0x00080305, 0x79840279, 0x01020603,
    0x00010500, 0x01010500, 0x0D000500, 0x01151E00,
    0x0206EF00, 0x01050601, 0x01050000, 0x0C160001,
    0xF0000115, 0x01150A16, 0x000BF500, 0x0D002801,
    0x2801FF04, 0x79020B02, 0x79010100, 0x03050101,
    0x02790008, 0x06037984, 0x05010102, 0x05000001,
    0x05000101, 0x1E000D00, 0xF6000115, 0x02150C16,
    0x03150016, 0x000001FF,
};

u32 D_09BF9598_game_task[2] = {
    0xFF001613, 0x00000001,
};

u32 D_09BF95A0_game_task[6] = {
    0x003D0116, 0x0882E900, 0x3D041601, 0x02088201,
    0x023D0616, 0x000001FF,
};

u32 D_09BF95B8_game_task[6] = {
    0x003D0116, 0x0982E700, 0x3D031601, 0x02098201,
    0x023D0516, 0x000001FF,
};

u32 D_09BF95D0_game_task[14] = {
    0x003E0116, 0x00013E02, 0x020A82E4, 0x013E0616,
    0x0A82E900, 0x3E041601, 0x02008002, 0x82180180,
    0x0416010A, 0x82080280, 0x0616020A, 0x033EFF80,
    0x000001FF, 0x00000000,
};

u32 D_09BF9608_game_task[14] = {
    0x003E0116, 0x00013E04, 0x010B82E2, 0x013E0716,
    0x0B82E700, 0x3E081602, 0x82EA0001, 0x0316030B,
    0xEB00013E, 0x16040B82, 0x82023E05, 0x0816020B,
    0x01FF033E, 0x00000000,
};

u32 D_09BF9640_game_task[6] = {
    0x003D0116, 0x0C82E900, 0x3D081601, 0x020C8201,
    0x023D0616, 0x000001FF,
};

u32 D_09BF9658_game_task[6] = {
    0x003D0116, 0x0D82EA00, 0x3D061601, 0x020D8201,
    0x023D0716, 0x000001FF,
};

u32 D_09BF9670_game_task[4] = {
    0x0E820116, 0xFF071601, 0x00000001, 0x00000000,
};

u32 D_09BF9680_game_task[14] = {
    0x003E0116, 0x00013E02, 0x020F82F0, 0x013E0C16,
    0x0F82F500, 0x3E0B1601, 0x02008002, 0x82180180,
    0x0C16020F, 0x82080280, 0x0B16010F, 0x033EFF80,
    0x000001FF, 0x00000000,
};

u32 D_09BF96B8_game_task[6] = {
    0x003D0116, 0x1082F600, 0x3D0A1601, 0x02108201,
    0x023D0D16, 0x000001FF,
};

u32 D_09BF96D0_game_task[6] = {
    0x003D0116, 0x1182F600, 0x3D0A1601, 0x02118201,
    0x023D0D16, 0x000001FF,
};

u32 D_09BF96E8_game_task[6] = {
    0x003D0116, 0x1282F500, 0x3D0B1601, 0x02128201,
    0x023D0C16, 0x000001FF,
};

u32 D_09BF9700_game_task[4] = {
    0x00010510, 0x01010500, 0x00FEFF00, 0x00000000,
};

u32 D_09BF9710_game_task[6] = {
    0x02008010, 0x05140180, 0x80000300, 0x00050C02,
    0xFF800004, 0x0000FFFF,
};

u32 D_09BF9728_game_task[2] = {
    0x04030201, 0x00000005,
};

u32 D_09BF9730_game_task[2] = {
    0x04030201, 0x00000005,
};

u32 D_09BF9738_game_task[2] = {
    0x04030201, 0x00000005,
};

u32 D_09BF9740_game_task[2] = {
    0x04030201, 0x00000005,
};

u32 D_09BF9748_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF9750_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF9758_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF9760_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF9768_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF9770_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF9778_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BF9780_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BF9788_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF9790_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF9798_game_task[2] = {
    0x00000201, 0x00000000,
};

u32 D_09BF97A0_game_task[2] = {
    0x04030201, 0x00000005,
};

u32 D_09BF97A8_game_task[2] = {
    0x04030201, 0x00000005,
};

u32 D_09BF97B0_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF97B8_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF97C0_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF97C8_game_task[2] = {
    0x04030201, 0x00000000,
};

u32 D_09BF97D0_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF97D8_game_task[2] = {
    0x00030201, 0x00000000,
};

u32 D_09BF97E0_game_task[8] = {
    0x08011611, 0x02008000, 0x05180180, 0x80000500,
    0x00050802, 0xFF800003, 0xFDFF0208, 0x00000000,
};

u32 D_09BF9800_game_task[10] = {
    0x00003412, 0x09000508, 0x34023400, 0x05090000,
    0x34000900, 0x05011602, 0x05000301, 0xFF000501,
    0x000000FC, 0x00000000,
};

u32 D_09BF9828_game_task[22] = {
    0x01010079, 0x05010179, 0x79000903, 0x03798402,
    0x02050059, 0x01590006, 0x80025984, 0x01800200,
    0x03000514, 0x0C028000, 0x00040005, 0x0080FF80,
    0x0A018003, 0x00010606, 0x060A0280, 0x80000206,
    0x06060C03, 0xFF800003, 0x00000105, 0x00010105,
    0x000003FF, 0x00000000,
};

u32 D_09BF9880_game_task[8] = {
    0x01010079, 0x05010179, 0x79000903, 0x03798402,
    0x02050059, 0x01590006, 0xFF025984, 0x00000003,
};

u32 D_09BF98A0_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xE2003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xE2003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF98E0_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xE4003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xE4003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF9920_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xE7003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xE7003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF9960_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xE9003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xE9003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF99A0_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xEA003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xEA003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF99E0_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xEB003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xEB003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF9A20_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xEC003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xEC003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF9A60_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xEF003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xEF003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF9AA0_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xF0003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xF0003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF9AE0_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xF5003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xF5003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF9B20_game_task[16] = {
    0x00790028, 0x01790101, 0x02798401, 0x00000205,
    0x00790379, 0x01790101, 0xF6003F01, 0x0602790A,
    0x4D000002, 0x05140042, 0x42000001, 0x01010502,
    0x28037900, 0xF6003F01, 0xFF02280A, 0x00000003,
};

u32 D_09BF9B60_game_task[4] = {
    0x00150016, 0x00170016, 0x000F001B, 0x00000018,
};

u32 D_09BF9B70_game_task[2] = {
    0x00FBFF19, 0x00000000,
};

u32 D_09BF9B78_game_task[4] = {
    0x00010205, 0x00020205, 0x000004FF, 0x00000000,
};

u32 D_09BF9B88_game_task[14] = {
    0x00000206, 0x02050059, 0x01590006, 0x79025984,
    0x79010100, 0x79840101, 0x00020502, 0x79037900,
    0x79010100, 0x02050101, 0x02050001, 0x0305000A,
    0x03790008, 0x0000F6FF,
};

u32 D_09BF9BC0_game_task[2] = {
    0x0205010F, 0x02FF0100,
};

u32 D_09BF9BC8_game_task[2] = {
    0x0305010F, 0x02FF0100,
};

u32 D_09BF9BD0_game_task[2] = {
    0x0405010F, 0x02FF0100,
};

u32 D_09BF9BD8_game_task[2] = {
    0x0505010F, 0x02FF0100,
};

u32 D_09BF9BE0_game_task[2] = {
    0x0604010F, 0x02FF0100,
};

u32 D_09BF9BE8_game_task[2] = {
    0x0704010F, 0x02FF0100,
};

u32 D_09BF9BF0_game_task[14] = {
    0x03010079, 0x06010179, 0x79050102, 0x79010100,
    0x79840101, 0x00020502, 0x05037900, 0x05000102,
    0x05000202, 0x05000902, 0x79000903, 0x04010F02,
    0x79010008, 0x0002FF03,
};

u32 D_09BF9C28_game_task[14] = {
    0x03010079, 0x06010179, 0x79050102, 0x79010100,
    0x79840101, 0x00020502, 0x05037900, 0x05000102,
    0x05000202, 0x05000902, 0x79000903, 0x04010F02,
    0x79010009, 0x0002FF03,
};

u32 D_09BF9C60_game_task[14] = {
    0x03010079, 0x06010179, 0x79050102, 0x79010100,
    0x79840101, 0x00020502, 0x05037900, 0x05000102,
    0x05000202, 0x05000902, 0x79000903, 0x04010F02,
    0x7901000A, 0x0002FF03,
};

u32 D_09BF9C98_game_task[14] = {
    0x03010079, 0x06010179, 0x79050102, 0x79010100,
    0x79840101, 0x00020502, 0x05037900, 0x05000102,
    0x05000202, 0x05000902, 0x79000903, 0x04010F02,
    0x7901000B, 0x0002FF03,
};

u32 D_09BF9CD0_game_task[14] = {
    0x03010079, 0x06010179, 0x79030102, 0x79010100,
    0x79840101, 0x00020502, 0x05037900, 0x05000102,
    0x05000202, 0x05000902, 0x79000903, 0x02010F02,
    0x7901000C, 0x0002FF03,
};

u32 D_09BF9D08_game_task[14] = {
    0x03010079, 0x06010179, 0x79030102, 0x79010100,
    0x79840101, 0x00020502, 0x05037900, 0x05000102,
    0x05000202, 0x05000902, 0x79000903, 0x02010F02,
    0x7901000D, 0x0002FF03,
};

u32 D_09BF9D40_game_task[2] = {
    0x0E03010F, 0x02FF0100,
};

u32 D_09BF9D48_game_task[2] = {
    0x0F03010F, 0x02FF0100,
};

u32 D_09BF9D50_game_task[2] = {
    0x1002010F, 0x02FF0100,
};

u32 D_09BF9D58_game_task[14] = {
    0x03010079, 0x06010179, 0x79010102, 0x79010100,
    0x79840101, 0x00020502, 0x05037900, 0x05000102,
    0x05000202, 0x05000902, 0x79000903, 0x05010F02,
    0x79010011, 0x0002FF03,
};

u32 D_09BF9D90_game_task[14] = {
    0x03010079, 0x06010179, 0x79010102, 0x79010100,
    0x79840101, 0x00020502, 0x05037900, 0x05000102,
    0x05000202, 0x05000902, 0x79000903, 0x05010F02,
    0x79010012, 0x0002FF03,
};

u32 D_09BF9DC8_game_task[14] = {
    0x03010079, 0x06010179, 0x79010102, 0x79010100,
    0x79840101, 0x00020502, 0x05037900, 0x05000102,
    0x05000202, 0x05000902, 0x79000903, 0x04010F02,
    0x79010013, 0x0002FF03,
};

u32 D_09BF9E00_game_task[14] = {
    0x03010079, 0x06010179, 0x79010102, 0x79010100,
    0x79840101, 0x00020502, 0x05037900, 0x05000102,
    0x05000202, 0x05000902, 0x79000903, 0x04010F02,
    0x79010014, 0x0002FF03,
};

u32 D_09BF9E38_game_task[14] = {
    0x03010079, 0x06010179, 0x79010102, 0x79010100,
    0x79840101, 0x00020502, 0x05037900, 0x05000102,
    0x05000202, 0x05000902, 0x79000903, 0x04010F02,
    0x79010015, 0x0002FF03,
};

u32 D_09BF9E70_game_task[14] = {
    0x03010079, 0x06010179, 0x79010102, 0x79010100,
    0x79840101, 0x00020502, 0x05037900, 0x05000102,
    0x05000202, 0x05000902, 0x79000903, 0x04010F02,
    0x79010016, 0x0002FF03,
};

u32 D_09BF9EA8_game_task[14] = {
    0x03010079, 0x06010179, 0x79010102, 0x79010100,
    0x79840101, 0x00020502, 0x05037900, 0x05000102,
    0x05000202, 0x05000902, 0x79000903, 0x03010F02,
    0x79010017, 0x0002FF03,
};

u32 D_09BF9EE0_game_task[14] = {
    0x03010079, 0x06010179, 0x79010102, 0x79010100,
    0x79840101, 0x00020502, 0x05037900, 0x05000102,
    0x05000202, 0x05000902, 0x79000903, 0x03010F02,
    0x79010018, 0x0002FF03,
};

void *D_09BF9F18_game_task[12] = {
    &D_09BF9280_game_task, &D_09BF9330_game_task, &D_09BF9398_game_task, &D_09BF93B0_game_task,
    &D_09BF93B0_game_task, &D_09BF93B0_game_task, &D_09BF93B0_game_task, &D_09BF93B0_game_task,
    &D_09BF93B0_game_task, &D_09BF93B0_game_task, &D_09BF93D0_game_task, 0,
};

void *D_09BF9F48_game_task[20] = {
    &D_09BF93D8_game_task, &D_09BF6E28_game_task, &D_09BF7268_game_task, &D_09BF93E0_game_task,
    &D_09BF9448_game_task, &D_09BF76F0_game_task, &D_09BF94C0_game_task, &D_09BF9598_game_task,
    &D_09BF95A0_game_task, &D_09BF95B8_game_task, &D_09BF95D0_game_task, &D_09BF9608_game_task,
    &D_09BF9640_game_task, &D_09BF9658_game_task, &D_09BF9670_game_task, &D_09BF9680_game_task,
    &D_09BF96B8_game_task, &D_09BF96D0_game_task, &D_09BF96E8_game_task, 0,
};

void *D_09BF9F98_game_task[26] = {
    &D_09BF9700_game_task, &D_09BF9710_game_task, &D_09BF9728_game_task, &D_09BF9730_game_task,
    &D_09BF9738_game_task, &D_09BF9740_game_task, &D_09BF9748_game_task, &D_09BF9750_game_task,
    &D_09BF9758_game_task, &D_09BF9760_game_task, &D_09BF9768_game_task, &D_09BF9770_game_task,
    &D_09BF9778_game_task, &D_09BF9780_game_task, &D_09BF9788_game_task, &D_09BF9790_game_task,
    &D_09BF9798_game_task, &D_09BF97A0_game_task, &D_09BF97A8_game_task, &D_09BF97B0_game_task,
    &D_09BF97B8_game_task, &D_09BF97C0_game_task, &D_09BF97C8_game_task, &D_09BF97D0_game_task,
    &D_09BF97D8_game_task, 0,
};

void *D_09BFA000_game_task[2] = {
    &D_09BF97E0_game_task, 0,
};

void *D_09BFA008_game_task[2] = {
    &D_09BF9800_game_task, 0,
};

void *D_09BFA010_game_task[14] = {
    &D_09BF9828_game_task, &D_09BF9880_game_task, 0, &D_09BF98A0_game_task,
    &D_09BF98E0_game_task, &D_09BF9920_game_task, &D_09BF9960_game_task, &D_09BF99A0_game_task,
    &D_09BF99E0_game_task, &D_09BF9A20_game_task, &D_09BF9A60_game_task, &D_09BF9AA0_game_task,
    &D_09BF9AE0_game_task, &D_09BF9B20_game_task,
};

void *D_09BFA048_game_task[2] = {
    &D_09BF9B60_game_task, 0,
};

void *D_09BFA050_game_task[2] = {
    &D_09BF9B70_game_task, 0,
};

void *D_09BFA058_game_task[2] = {
    &D_09BF9B78_game_task, 0,
};

void *D_09BFA060_game_task[2] = {
    &D_09BF9B88_game_task, 0,
};

void *D_09BFA068_game_task[4] = {
    0, &D_09BF9BC0_game_task, &D_09BF9BC8_game_task, 0,
};

void *D_09BFA078_game_task[4] = {
    0, &D_09BF9BD0_game_task, &D_09BF9BD8_game_task, 0,
};

void *D_09BFA088_game_task[4] = {
    0, &D_09BF9BE0_game_task, &D_09BF9BE8_game_task, 0,
};

void *D_09BFA098_game_task[6] = {
    0, &D_09BF9BF0_game_task, &D_09BF9C28_game_task, &D_09BF9C60_game_task,
    &D_09BF9C98_game_task, 0,
};

void *D_09BFA0B0_game_task[4] = {
    0, &D_09BF9CD0_game_task, &D_09BF9D08_game_task, 0,
};

void *D_09BFA0C0_game_task[4] = {
    0, &D_09BF9D40_game_task, &D_09BF9D48_game_task, 0,
};

void *D_09BFA0D0_game_task[2] = {
    0, &D_09BF9D50_game_task,
};

void *D_09BFA0D8_game_task[4] = {
    0, &D_09BF9D58_game_task, &D_09BF9D90_game_task, 0,
};

void *D_09BFA0E8_game_task[4] = {
    0, &D_09BF9DC8_game_task, &D_09BF9E00_game_task, 0,
};

void *D_09BFA0F8_game_task[4] = {
    0, &D_09BF9E38_game_task, &D_09BF9E70_game_task, 0,
};

void *D_09BFA108_game_task[4] = {
    0, &D_09BF9EA8_game_task, &D_09BF9EE0_game_task, 0,
};

void *D_09BFA118_game_task[34] = {
    &D_09BF9F18_game_task, &D_09BF9F48_game_task, &D_09BF9F98_game_task, &D_09BFA000_game_task,
    &D_09BFA008_game_task, &D_09BFA048_game_task, &D_09BFA050_game_task, &D_09C126D0_game_task,
    0, &D_09BFA010_game_task, 0, 0,
    &D_09BFA058_game_task, &D_09BFA060_game_task, 0, &D_09BF8200_game_task,
    &D_09C126D8_game_task, &D_09C126E0_game_task, &D_09C126E8_game_task, &D_09C126F0_game_task,
    &D_09C126F8_game_task, &D_09C12700_game_task, &D_09C12708_game_task, &D_09BFA068_game_task,
    &D_09BFA078_game_task, &D_09BFA088_game_task, &D_09BFA098_game_task, &D_09BFA0B0_game_task,
    &D_09BFA0C0_game_task, &D_09BFA0D0_game_task, &D_09BFA0D8_game_task, &D_09BFA0E8_game_task,
    &D_09BFA0F8_game_task, &D_09BFA108_game_task,
};

u32 D_09BFA1A0_game_task[24] = {
    0x0B01001B, 0x00290100, 0x8101040C, 0x04002B02,
    0x2B00FF01, 0x0B022902, 0x01040C01, 0x002B0281,
    0x00FF0104, 0x020B022B, 0x007C021B, 0x8100000B,
    0x07010B00, 0xFF020B01, 0x2A017C00, 0x01040C00,
    0x002B0181, 0x00FF0104, 0x022A022B, 0x000B027C,
    0x0B008100, 0x0B010701, 0x0000FF02, 0x00000000,
};

u32 D_09BFA200_game_task[4] = {
    0x07530002, 0x16010204, 0xFF020200, 0x00000000,
};

u32 D_09BFA210_game_task[2] = {
    0x000000FF, 0x00000000,
};

u32 D_09BFA218_game_task[2] = {
    0x000000FF, 0x00000000,
};

u32 D_09BFA220_game_task[2] = {
    0xFF048113, 0x00000000,
};

u32 D_09BFA228_game_task[28] = {
    0x150D0015, 0x82600001, 0x01150600, 0x00826100,
    0x00011507, 0x08008264, 0x70000115, 0x15010082,
    0x82710001, 0x01150200, 0x00827300, 0x00011503,
    0x04008274, 0x76000115, 0x15050082, 0x829C0001,
    0x01150900, 0x00829D00, 0x0001150A, 0x0B00829E,
    0x9F000115, 0x150D0082, 0x82A00001, 0x02150C00,
    0x00060105, 0x00030005, 0x01FF0315, 0x00000000,
};

u32 D_09BFA298_game_task[46] = {
    0x150D0015, 0x80600001, 0x01800200, 0x80031610,
    0x04161002, 0x0115FF80, 0x00806100, 0x10018002,
    0x02800216, 0x80041610, 0x000115FF, 0x02008064,
    0x16100180, 0x10028002, 0xFF800316, 0x70000115,
    0x01150716, 0x05167100, 0x73000115, 0x01150916,
    0x06167400, 0x76000115, 0x01150616, 0x00809C00,
    0x10018002, 0x02800B16, 0x800E1610, 0x000115FF,
    0x0200809D, 0x16100180, 0x1002800A, 0xFF800C16,
    0x9E000115, 0x80020080, 0x0B161001, 0x16100280,
    0x15FF800E, 0x169F0001, 0x0001150B, 0x020080A0,
    0x16100180, 0x1002800A, 0xFF800C16, 0x02150040,
    0x0315040D, 0x000001FF,
};

u32 D_09BFA350_game_task[42] = {
    0x150D0015, 0x0B600001, 0x00280100, 0x01FF040D,
    0x020B0228, 0x1503010F, 0x00050100, 0xFF1E0012,
    0x00011501, 0x15021661, 0x16640001, 0x00011502,
    0x15061670, 0x16710001, 0x00011508, 0x15091673,
    0x0B740001, 0x00280100, 0x01FF040D, 0x020B0228,
    0x0502010F, 0x00050100, 0xFF1E0012, 0x00011501,
    0x15061676, 0x169C0001, 0x0001150B, 0x150D169D,
    0x169E0001, 0x0001150B, 0x01000B9F, 0x040D0028,
    0x022801FF, 0x010F020B, 0x01001202, 0x00120005,
    0x1501FF1E, 0x16A00001, 0x1602150F, 0x40031500,
    0x0001FF00, 0x00000000,
};

u32 D_09BFA3F8_game_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09BFA400_game_task[46] = {
    0x04820035, 0x83013501, 0x01830300, 0x80060080,
    0x04820401, 0x01028001, 0x80020482, 0x04820203,
    0x09048003, 0x80040482, 0x03050E05, 0x06800006,
    0x06048202, 0x0283FF80, 0x80060080, 0x04820701,
    0x04028001, 0x80020482, 0x04820503, 0x07048003,
    0x80040482, 0x03050705, 0x06800006, 0x06048202,
    0x0383FF80, 0x80050080, 0x04820701, 0x06028001,
    0x80020482, 0x04820703, 0x06048003, 0x80050482,
    0x04820605, 0x83FF8006, 0x05008004, 0x82060180,
    0x02800104, 0x02048207, 0x82060380, 0x04800304,
    0x05048207, 0x82060580, 0xFF800604, 0x0235FF83,
    0x000001FF, 0x00000000,
};

u32 D_09BFA4B8_game_task[2] = {
    0x16011613, 0x0001FF00,
};

u32 D_09BFA4C0_game_task[4] = {
    0x0202010F, 0x003F0100, 0x02FF0A73, 0x00000000,
};

u32 D_09BFA4D0_game_task[4] = {
    0x0303010F, 0x003F0100, 0x02FF0A70, 0x00000000,
};

u32 D_09BFA4E0_game_task[4] = {
    0x0403010F, 0x003F0100, 0x02FF0A76, 0x00000000,
};

u32 D_09BFA4F0_game_task[2] = {
    0x0A71003F, 0x000002FF,
};

u32 D_09BFA4F8_game_task[4] = {
    0x0602010F, 0x003F0100, 0x02FF0A71, 0x00000000,
};

u32 D_09BFA508_game_task[20] = {
    0x76010076, 0x00800001, 0x0A018002, 0x0703010F,
    0x003F0100, 0x02800A61, 0x03010F16, 0x3F010008,
    0x800A6400, 0x800276FF, 0x01800200, 0x03010F16,
    0x3F010007, 0x800A6100, 0x010F0A02, 0x01000803,
    0x0A64003F, 0x0376FF80, 0x000002FF, 0x00000000,
};

u32 D_09BFA558_game_task[8] = {
    0x6000003D, 0x0905010F, 0x003F0100, 0x013D0A64,
    0x0A05010F, 0x003F0100, 0x023D0A60, 0x000002FF,
};

u32 D_09BFA578_game_task[8] = {
    0x6000003D, 0x0C05010F, 0x003F0100, 0x013D0A61,
    0x0B05010F, 0x003F0100, 0x023D0A60, 0x000002FF,
};

u32 D_09BFA598_game_task[8] = {
    0x9D00003D, 0x0D04010F, 0x003F0100, 0x013D0AA0,
    0x0E04010F, 0x003F0100, 0x023D0A9D, 0x000002FF,
};

u32 D_09BFA5B8_game_task[28] = {
    0x76020076, 0x00800001, 0x06018002, 0x0F03010F,
    0x003F0100, 0x02800A9C, 0x03010F1A, 0x3F010010,
    0x800A9E00, 0x010176FF, 0x80020080, 0x010F0A01,
    0x01000F03, 0x0A9C003F, 0x0F160280, 0x00100301,
    0x9E003F01, 0x76FF800A, 0x02008002, 0x0F0A0180,
    0x000F0301, 0x9C003F01, 0x1602800A, 0x1003010F,
    0x003F0100, 0xFF800A9E, 0x02FF0376, 0x00000000,
};

u32 D_09BFA628_game_task[8] = {
    0x9D00003D, 0x1101010F, 0x003F0100, 0x013D0AA0,
    0x1101010F, 0x003F0100, 0x023D0A9D, 0x000002FF,
};

u32 D_09BFA648_game_task[8] = {
    0x9E00003D, 0x1303010F, 0x003F0100, 0x013D0A9C,
    0x1403010F, 0x003F0100, 0x023D0A9E, 0x000002FF,
};

u32 D_09BFA668_game_task[2] = {
    0x0A9D003F, 0x000002FF,
};

u32 D_09BFA670_game_task[4] = {
    0x05011613, 0xFF000003, 0x00000002, 0x00000000,
};

u32 D_09BFA680_game_task[4] = {
    0x05011613, 0x05000400, 0xFF000103, 0x00000002,
};

u32 D_09BFA690_game_task[6] = {
    0x05011613, 0x05000700, 0x13000103, 0x03050116,
    0x02FF0001, 0x00000000,
};

u32 D_09BFA6A8_game_task[4] = {
    0x05011613, 0xFF000203, 0x00000002, 0x00000000,
};

u32 D_09BFA6B8_game_task[4] = {
    0x05011613, 0xFF000600, 0x00000002, 0x00000000,
};

u32 D_09BFA6C8_game_task[4] = {
    0x05011613, 0xFF000A00, 0x00000002, 0x00000000,
};

u32 D_09BFA6D8_game_task[8] = {
    0x1E004210, 0x00000105, 0x00800242, 0x14018002,
    0x00010105, 0x050C0280, 0x80000201, 0x00FEFFFF,
};

u32 D_09BFA6F8_game_task[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09BFA700_game_task[2] = {
    0x00000100, 0x00000000,
};

u32 D_09BFA708_game_task[2] = {
    0x00020100, 0x00000000,
};

u32 D_09BFA710_game_task[2] = {
    0x00020100, 0x00000000,
};

u32 D_09BFA718_game_task[2] = {
    0x00000100, 0x00000000,
};

u32 D_09BFA720_game_task[2] = {
    0x00000100, 0x00000000,
};

u32 D_09BFA728_game_task[2] = {
    0x00010002, 0x00000000,
};

u32 D_09BFA730_game_task[2] = {
    0x00020001, 0x00000000,
};

u32 D_09BFA738_game_task[2] = {
    0x03020100, 0x00000004,
};

u32 D_09BFA740_game_task[2] = {
    0x01020304, 0x00000000,
};

u32 D_09BFA748_game_task[2] = {
    0x03020100, 0x00000004,
};

u32 D_09BFA750_game_task[2] = {
    0x01020304, 0x00000000,
};

u32 D_09BFA758_game_task[2] = {
    0x03020100, 0x00000000,
};

u32 D_09BFA760_game_task[2] = {
    0x00010203, 0x00000000,
};

u32 D_09BFA768_game_task[2] = {
    0x00010002, 0x00000000,
};

u32 D_09BFA770_game_task[2] = {
    0x00020001, 0x00000000,
};

u32 D_09BFA778_game_task[2] = {
    0x00000100, 0x00000000,
};

u32 D_09BFA780_game_task[2] = {
    0x00020100, 0x00000000,
};

u32 D_09BFA788_game_task[2] = {
    0x00000102, 0x00000000,
};

u32 D_09BFA790_game_task[2] = {
    0x00030002, 0x00000000,
};

u32 D_09BFA798_game_task[4] = {
    0x05130001, 0x05000700, 0x01000203, 0x00FDFF02,
};

u32 D_09BFA7A8_game_task[12] = {
    0x1E001412, 0x00000105, 0x00340214, 0x00050B00,
    0x0234000C, 0x0C000034, 0x000C0005, 0x05130234,
    0x05000700, 0xFF000203, 0x000000FC, 0x00000000,
};

u32 D_09BFA7D8_game_task[4] = {
    0x00030005, 0x00060105, 0x000003FF, 0x00000000,
};

u32 D_09BFA7E8_game_task[16] = {
    0x80870014, 0x01800200, 0x08010510, 0x10028000,
    0x000A0105, 0x03FFFF80, 0x00140214, 0x0200803C,
    0x05100180, 0x80000701, 0x01051002, 0xFF800009,
    0x021403FF, 0x051E0014, 0x14000001, 0x0003FF02,
};

u32 D_09BFA828_game_task[2] = {
    0x0A60003F, 0x000003FF,
};

u32 D_09BFA830_game_task[2] = {
    0x0A61003F, 0x000003FF,
};

u32 D_09BFA838_game_task[2] = {
    0x0A64003F, 0x000003FF,
};

u32 D_09BFA840_game_task[2] = {
    0x0A70003F, 0x000003FF,
};

u32 D_09BFA848_game_task[2] = {
    0x0A71003F, 0x000003FF,
};

u32 D_09BFA850_game_task[2] = {
    0x0A73003F, 0x000003FF,
};

u32 D_09BFA858_game_task[2] = {
    0x0A74003F, 0x000003FF,
};

u32 D_09BFA860_game_task[2] = {
    0x0A76003F, 0x000003FF,
};

u32 D_09BFA868_game_task[2] = {
    0x0A9C003F, 0x000003FF,
};

u32 D_09BFA870_game_task[2] = {
    0x0A9D003F, 0x000003FF,
};

u32 D_09BFA878_game_task[2] = {
    0x0A9E003F, 0x000003FF,
};

u32 D_09BFA880_game_task[2] = {
    0x0A9F003F, 0x000003FF,
};

u32 D_09BFA888_game_task[2] = {
    0x0AA0003F, 0x000003FF,
};

u32 D_09BFA890_game_task[2] = {
    0x0AFFFF3F, 0x000003FF,
};

u32 D_09BFA898_game_task[2] = {
    0x00000016, 0x00000000,
};

u32 D_09BFA8A0_game_task[2] = {
    0x0000FBFF, 0x00000000,
};

u32 D_09BFA8A8_game_task[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09BFA8C8_game_task[4] = {
    0x051E0042, 0x42000001, 0x02010502, 0x0004FF00,
};

void *D_09BFA8D8_game_task[2] = {
    &D_09BFA8C8_game_task, 0,
};

u32 D_09BFA8E0_game_task[4] = {
    0x00000206, 0x00000205, 0x0000F6FF, 0x00000000,
};

void *D_09BFA8F0_game_task[2] = {
    &D_09BFA8E0_game_task, 0,
};

void *D_09BFA8F8_game_task[6] = {
    &D_09BFA1A0_game_task, &D_09BFA200_game_task, &D_09BFA210_game_task, &D_09BFA218_game_task,
    &D_09BFA220_game_task, 0,
};

void *D_09BFA910_game_task[6] = {
    D_09BFA228_game_task, D_09BFA298_game_task, D_09BFA350_game_task, D_09BFA3F8_game_task,
    D_09BFA400_game_task, D_09BFA4B8_game_task,
};

void *D_09BFA928_game_task[22] = {
    D_09BFA6D8_game_task, D_09BFA6F8_game_task, D_09BFA700_game_task, D_09BFA708_game_task,
    D_09BFA710_game_task, D_09BFA718_game_task, D_09BFA720_game_task, D_09BFA728_game_task,
    D_09BFA730_game_task, D_09BFA738_game_task, D_09BFA740_game_task, D_09BFA748_game_task,
    D_09BFA750_game_task, D_09BFA758_game_task, D_09BFA760_game_task, D_09BFA768_game_task,
    D_09BFA770_game_task, D_09C12710_game_task, D_09BFA778_game_task, D_09BFA780_game_task,
    D_09BFA788_game_task, D_09BFA790_game_task,
};

void *D_09BFA980_game_task[2] = {
    &D_09BFA798_game_task, 0,
};

void *D_09BFA988_game_task[2] = {
    &D_09BFA7A8_game_task, 0,
};

void *D_09BFA990_game_task[16] = {
    D_09BFA7D8_game_task, D_09BFA7E8_game_task, D_09BFA828_game_task, D_09BFA830_game_task,
    D_09BFA838_game_task, D_09BFA840_game_task, D_09BFA848_game_task, D_09BFA850_game_task,
    D_09BFA858_game_task, D_09BFA860_game_task, D_09BFA868_game_task, D_09BFA870_game_task,
    D_09BFA878_game_task, D_09BFA880_game_task, D_09BFA888_game_task, D_09BFA890_game_task,
};

void *D_09BFA9D0_game_task[2] = {
    &D_09BFA898_game_task, 0,
};

void *D_09BFA9D8_game_task[2] = {
    &D_09BFA8A0_game_task, 0,
};

void *D_09BFA9E0_game_task[2] = {
    &D_09BFA8A8_game_task, 0,
};

void *D_09BFA9E8_game_task[14] = {
    0, &D_09BFA4C0_game_task, &D_09BFA4D0_game_task, &D_09BFA4E0_game_task,
    &D_09BFA4F0_game_task, &D_09BFA4F8_game_task, &D_09BFA508_game_task, &D_09BFA558_game_task,
    &D_09BFA578_game_task, &D_09BFA598_game_task, &D_09BFA5B8_game_task, &D_09BFA628_game_task,
    &D_09BFA648_game_task, &D_09BFA668_game_task,
};

void *D_09BFAA20_game_task[8] = {
    0, &D_09BFA670_game_task, &D_09BFA680_game_task, &D_09BFA690_game_task,
    &D_09BFA6A8_game_task, &D_09BFA6B8_game_task, &D_09BFA6C8_game_task, 0,
};

void *D_09BFAA40_game_task[20] = {
    &D_09BFA8F8_game_task, &D_09BFA910_game_task, &D_09BFA928_game_task, &D_09BFA980_game_task,
    &D_09BFA988_game_task, &D_09BFA9D0_game_task, &D_09BFA9D8_game_task, &D_09BFA9E0_game_task,
    0, &D_09BFA990_game_task, 0, 0,
    &D_09BFA8D8_game_task, &D_09BFA8F0_game_task, 0, &D_09BFA9E8_game_task,
    &D_09BFA9E8_game_task, &D_09BFA9E8_game_task, &D_09BFA9E8_game_task, &D_09BFAA20_game_task,
};

UnkRecC_A D_09BFAA90_game_task[2] = {
    { 11435.0f, 0.0f, 9506.0f },
    { 11590.0f, 0.0f, 13660.0f },
};

UnkRec28 D_09BFAAA8_game_task = {
    {
        { 9222.0f, 0.0f, 8983.0f },
        { 12093.0f, 0.0f, 8998.0f },
        { 14825.0f, 0.0f, 9271.0f },
    },
    0x00000000,
};

UnkRec28 D_09BFAAD0_game_task = {
    {
        { 13896.0f, -48.0f, 9796.0f },
        { 10043.0f, -59.0f, 9381.0f },
        { 8062.0f, -32.0f, 9655.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BFAAF8_game_task[2] = {
    { 10218.0f, 0.0f, 7300.0f },
    { 9638.0f, 75.0f, 8057.0f },
};

UnkRecC_A D_09BFAB10_game_task[2] = {
    { 9336.0f, 0.0f, 11520.0f },
    { 10493.0f, 0.0f, 7738.0f },
};

UnkRec30_2 D_09BFAB28_game_task = {
    {
        { 9171.0f, 0.0f, 11675.0f },
        { 10934.0f, 3.0f, 8358.0f },
        { 12093.0f, 0.0f, 10360.0f },
    },
    { 0x460E8000, 0x00000000, 0x465FAC00 },
};

UnkRec40 D_09BFAB58_game_task = {
    {
        { 7549.0f, 316.0f, 8527.0f },
        { 8811.0f, 299.0f, 9894.0f },
        { 10935.0f, 313.0f, 9796.0f },
        { 13062.0f, 337.0f, 9045.0f },
        { 14825.0f, 353.0f, 7372.0f },
    },
    0x00000000,
};

UnkRec40 D_09BFAB98_game_task = {
    {
        { 10809.0f, 0.0f, 4375.0f },
        { 8961.0f, 0.0f, 5737.0f },
        { 7367.0f, 0.0f, 6212.0f },
        { 7225.0f, 0.0f, 8340.0f },
        { 7218.0f, 0.0f, 10687.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BFABD8_game_task[4] = {
    { 6059.0f, -7.0f, 9520.0f },
    { 7850.0f, -7.0f, 7690.0f },
    { 13986.0f, -7.0f, 9496.0f },
    { 16737.0f, -7.0f, 12407.0f },
};

UnkRec28 D_09BFAC08_game_task = {
    {
        { 11258.0f, -30.0f, 9244.0f },
        { 11835.0f, -42.0f, 6435.0f },
        { 7425.0f, -19.0f, 9854.0f },
    },
    0x00000000,
};

UnkRec10 D_09BFAC30_game_task = {
    {
        { 9829.0f, 0.0f, 6550.0f },
    },
    0x00000000,
};

UnkRecC_A D_09BFAC40_game_task[2] = {
    { 3371.0f, 0.0f, 8262.0f },
    { 5972.0f, 0.0f, 8302.0f },
};

UnkRec28 D_09BFAC58_game_task = {
    {
        { 7025.0f, -7.0f, 9242.0f },
        { 9206.0f, -7.0f, 9133.0f },
        { 11470.0f, -7.0f, 7585.0f },
    },
    0x00000000,
};

UnkRec8_A D_09BFAC80_game_task[14] = {
    { 0x70, 0x2, &D_09BFAA90_game_task },
    { 0x71, 0x3, &D_09BFAAA8_game_task },
    { 0x73, 0x3, &D_09BFAAD0_game_task },
    { 0x74, 0x2, &D_09BFAAF8_game_task },
    { 0x76, 0x2, &D_09BFAB10_game_task },
    { 0x60, 0x3, &D_09BFAB28_game_task },
    { 0x61, 0x5, &D_09BFAB58_game_task },
    { 0x64, 0x5, &D_09BFAB98_game_task },
    { 0x9C, 0x4, &D_09BFABD8_game_task },
    { 0x9D, 0x3, &D_09BFAC08_game_task },
    { 0x9E, 0x1, &D_09BFAC30_game_task },
    { 0x9F, 0x2, &D_09BFAC40_game_task },
    { 0xA0, 0x3, &D_09BFAC58_game_task },
    { -1, 0x0, 0 },
};

UnkRec8_A D_09BFACF0_game_task[1] = {
    { -1, 0x0, 0 },
};

UnkRec8_A D_09BFACF8_game_task[1] = {
    { -1, 0x0, 0 },
};

UnkRec8_A D_09BFAD00_game_task[1] = {
    { -1, 0x0, 0 },
};

UnkRec40_2 D_09BFAD08_game_task = {
    {
        { 16434.0f, 189.0f, 9496.0f, 500.0f, 0x1, 0x0 },
        { 14825.0f, 0.0f, 9271.0f, 500.0f, 0x1, 0x0 },
        { 11194.0f, -6.8f, 8345.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BFAD48_game_task = {
    {
        { 13929.0f, 95.0f, 12723.0f, 500.0f, 0x1, 0x0 },
        { 13902.0f, 0.0f, 11600.0f, 500.0f, 0x1, 0x0 },
        { 11194.0f, -6.8f, 8345.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BFAD88_game_task[2] = {
    { 0x70, 0x3, &D_09BFAD08_game_task, 8574.0f, -366.0f, 6693.0f, 0x2000, 0x0 },
    { 0x74, 0x3, &D_09BFAD48_game_task, 13449.0f, -199.0f, 3834.0f, 0xD555, 0x0 },
};

UnkRec14_A D_09BFADB8_game_task[2] = {
    { 8574.0f, -366.0f, 6693.0f, 500.0f, 0x1, 0x0 },
    { 11435.0f, 0.0f, 9506.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BFADE0_game_task[4] = {
    { 10954.0f, 414.0f, 17271.0f, 500.0f, 0x1, 0x0 },
    { 12422.0f, 0.0f, 14013.0f, 500.0f, 0x1, 0x0 },
    { 14402.0f, 0.0f, 13453.0f, 500.0f, 0x1, 0x0 },
    { 15043.0f, 0.0f, 8988.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BFAE30_game_task[2] = {
    { 0x71, 0x2, &D_09BFADB8_game_task, 16434.0f, 189.0f, 9496.0f, 0xC000, 0x0 },
    { 0x73, 0x4, &D_09BFADE0_game_task, 15431.0f, -565.0f, 8714.0f, 0xCFA5, 0x0 },
};

UnkRec14_A D_09BFAE60_game_task[4] = {
    { 5303.0f, -171.0f, 9420.0f, 500.0f, 0x1, 0x0 },
    { 6317.8f, -84.5f, 9427.4f, 500.0f, 0x1, 0x0 },
    { 10277.0f, -59.0f, 11244.0f, 500.0f, 0x1, 0x0 },
    { 12153.0f, -59.0f, 9006.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BFAEB0_game_task[1] = {
    { 0x76, 0x4, &D_09BFAE60_game_task, 6328.0f, 340.0f, 14773.0f, 0x6FA5, 0x0 },
};

UnkRec68 D_09BFAEC8_game_task = {
    {
        { 11043.0f, -432.0f, 3317.0f, 500.0f, 0x1, 0x0 },
        { 10291.7f, 0.0f, 5881.0f, 500.0f, 0x1, 0x0 },
        { 10048.0f, 0.0f, 7607.0f, 500.0f, 0x1, 0x0 },
        { 10241.0f, 0.0f, 10315.0f, 500.0f, 0x1, 0x0 },
        { 8942.0f, 0.0f, 11080.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BFAF30_game_task[1] = {
    { 0x71, 0x5, &D_09BFAEC8_game_task, 5760.0f, -146.0f, 10827.0f, 0x6000, 0x0 },
};

UnkRec40_2 D_09BFAF48_game_task = {
    {
        { 13449.0f, -199.0f, 3834.0f, 500.0f, 0x1, 0x0 },
        { 10271.0f, 0.0f, 7149.0f, 500.0f, 0x1, 0x0 },
        { 9700.0f, 68.8f, 11750.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BFAF88_game_task[1] = {
    { 0x71, 0x3, &D_09BFAF48_game_task, 13929.0f, 95.0f, 12723.0f, 0x8000, 0x0 },
};

UnkRec40_2 D_09BFAFA0_game_task = {
    {
        { 13247.0f, 58.0f, 5764.0f, 500.0f, 0x1, 0x0 },
        { 9171.0f, 0.0f, 11675.0f, 500.0f, 0x1, 0x0 },
        { 9029.0f, 0.0f, 13631.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec14_A D_09BFAFE0_game_task[4] = {
    { 14081.0f, 9.0f, 11157.0f, 500.0f, 0x1, 0x0 },
    { 12093.0f, 0.0f, 10360.0f, 500.0f, 0x1, 0x0 },
    { 9171.0f, 0.0f, 11675.0f, 500.0f, 0x1, 0x0 },
    { 9029.0f, 0.0f, 13631.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BFB030_game_task[2] = {
    { 0x61, 0x3, &D_09BFAFA0_game_task, 6857.0f, 270.0f, 7647.0f, 0x2000, 0x0 },
    { 0x64, 0x4, &D_09BFAFE0_game_task, 4979.0f, 0.0f, 12423.0f, 0x5555, 0x0 },
};

UnkRec40_2 D_09BFB060_game_task = {
    {
        { 6857.0f, 270.0f, 7647.0f, 500.0f, 0x1, 0x0 },
        { 8405.0f, 287.0f, 9998.0f, 500.0f, 0x1, 0x0 },
        { 13021.0f, 339.0f, 9061.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BFB0A0_game_task = {
    {
        { 15717.0f, 338.0f, 6063.0f, 500.0f, 0x1, 0x0 },
        { 13021.0f, 339.0f, 9061.0f, 500.0f, 0x1, 0x0 },
        { 8405.0f, 287.0f, 9998.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BFB0E0_game_task[2] = {
    { 0x60, 0x3, &D_09BFB060_game_task, 13247.0f, 58.0f, 5764.0f, 0xEAAB, 0x0 },
    { 0x64, 0x3, &D_09BFB0A0_game_task, 10530.0f, 103.0f, 2816.0f, 0x0, 0x0 },
};

UnkRec40_2 D_09BFB110_game_task = {
    {
        { 4979.0f, 0.0f, 12423.0f, 500.0f, 0x1, 0x0 },
        { 10527.0f, 0.0f, 6176.0f, 500.0f, 0x1, 0x0 },
        { 9079.0f, 0.0f, 10042.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BFB150_game_task = {
    {
        { 10530.0f, 103.0f, 2816.0f, 500.0f, 0x1, 0x0 },
        { 7836.0f, 0.0f, 10605.0f, 500.0f, 0x1, 0x0 },
        { 7631.0f, 0.0f, 7335.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BFB190_game_task[2] = {
    { 0x60, 0x3, &D_09BFB110_game_task, 14081.0f, 9.0f, 11157.0f, 0xB8E4, 0x0 },
    { 0x61, 0x3, &D_09BFB150_game_task, 15688.0f, 336.0f, 5700.0f, 0xE000, 0x0 },
};

UnkRec14_A D_09BFB1C0_game_task[4] = {
    { 3054.0f, -7.0f, 12117.0f, 500.0f, 0x1, 0x0 },
    { 6059.0f, -7.0f, 9520.0f, 500.0f, 0x1, 0x0 },
    { 9910.0f, -7.0f, 6850.0f, 500.0f, 0x1, 0x0 },
    { 13475.0f, -7.0f, 7140.0f, 500.0f, 0x1, 0x0 },
};

UnkRec14_A D_09BFB210_game_task[4] = {
    { 17508.0f, -7.0f, 12957.0f, 500.0f, 0x1, 0x0 },
    { 16737.0f, -7.0f, 12407.0f, 500.0f, 0x1, 0x0 },
    { 9910.0f, -7.0f, 6850.0f, 500.0f, 0x1, 0x0 },
    { 7315.0f, -7.0f, 7100.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BFB260_game_task[2] = {
    { 0x9D, 0x4, &D_09BFB1C0_game_task, 12199.0f, 50.0f, 5085.0f, 0xF1C7, 0x0 },
    { 0xA0, 0x4, &D_09BFB210_game_task, 11408.0f, -7.0f, 6193.0f, 0x0, 0x0 },
};

UnkRec40_2 D_09BFB290_game_task = {
    {
        { 12199.0f, 50.0f, 5085.0f, 500.0f, 0x1, 0x0 },
        { 11258.0f, -30.0f, 9244.0f, 500.0f, 0x1, 0x0 },
        { 7593.0f, -20.0f, 7418.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec14_A D_09BFB2D0_game_task[4] = {
    { 6473.0f, 0.0f, 13212.0f, 500.0f, 0x1, 0x0 },
    { 7425.0f, -19.0f, 9854.0f, 500.0f, 0x1, 0x0 },
    { 11258.0f, -30.0f, 9244.0f, 500.0f, 0x1, 0x0 },
    { 7593.0f, -20.0f, 7418.0f, 500.0f, 0x1, 0x0 },
};

UnkRec40_2 D_09BFB320_game_task = {
    {
        { 13551.0f, -193.0f, 10485.0f, 500.0f, 0x1, 0x0 },
        { 11258.0f, -30.0f, 9244.0f, 500.0f, 0x1, 0x0 },
        { 7593.0f, -20.0f, 7418.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BFB360_game_task[3] = {
    { 0x9C, 0x3, &D_09BFB290_game_task, 3054.0f, -7.0f, 12117.0f, 0x5555, 0x0 },
    { 0x9E, 0x4, &D_09BFB2D0_game_task, 9481.0f, 1.0f, 5897.0f, 0x11C7, 0x0 },
    { 0x9F, 0x3, &D_09BFB320_game_task, 2187.0f, 0.0f, 8413.0f, 0x9555, 0x0 },
};

UnkRec40_2 D_09BFB3A8_game_task = {
    {
        { 9481.0f, 1.0f, 5897.0f, 500.0f, 0x1, 0x0 },
        { 9829.0f, 0.0f, 6550.0f, 500.0f, 0x1, 0x0 },
        { 9458.0f, 0.0f, 9531.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec14_A D_09BFB3E8_game_task[2] = {
    { 13569.0f, -64.0f, 9263.0f, 500.0f, 0x1, 0x0 },
    { 9458.0f, 0.0f, 9531.0f, 500.0f, 0x1, 0x0 },
};

UnkRec18_A D_09BFB410_game_task[2] = {
    { 0x9D, 0x3, &D_09BFB3A8_game_task, 6473.0f, 0.0f, 13212.0f, 0x6E39, 0x0 },
    { 0xA0, 0x2, &D_09BFB3E8_game_task, 5242.0f, -7.0f, 11031.0f, 0x4000, 0x0 },
};

UnkRec40_2 D_09BFB440_game_task = {
    {
        { 2187.0f, 0.0f, 8413.0f, 500.0f, 0x1, 0x0 },
        { 3371.0f, 0.0f, 8262.0f, 500.0f, 0x1, 0x0 },
        { 8939.0f, 0.0f, 8979.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BFB480_game_task[1] = {
    { 0x9D, 0x3, &D_09BFB440_game_task, 13551.0f, -193.0f, 10485.0f, 0x9555, 0x0 },
};

UnkRec40_2 D_09BFB498_game_task = {
    {
        { 11408.0f, -7.0f, 6193.0f, 500.0f, 0x1, 0x0 },
        { 11470.0f, -7.0f, 7585.0f, 500.0f, 0x1, 0x0 },
        { 11294.0f, -7.0f, 9085.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_2 D_09BFB4D8_game_task = {
    {
        { 5242.0f, -7.0f, 11031.0f, 500.0f, 0x1, 0x0 },
        { 7025.0f, -7.0f, 9242.0f, 500.0f, 0x1, 0x0 },
        { 11294.0f, -7.0f, 9085.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec18_A D_09BFB518_game_task[2] = {
    { 0x9C, 0x3, &D_09BFB498_game_task, 17508.0f, -7.0f, 12957.0f, 0x8889, 0x0 },
    { 0x9E, 0x3, &D_09BFB4D8_game_task, 13569.0f, -64.0f, 9263.0f, 0xC000, 0x0 },
};

UnkRec8_A D_09BFB548_game_task[14] = {
    { 0x70, 0x2, &D_09BFAE30_game_task },
    { 0x71, 0x2, &D_09BFAD88_game_task },
    { 0x73, 0x1, &D_09BFAEB0_game_task },
    { 0x74, 0x1, &D_09BFAF88_game_task },
    { 0x76, 0x1, &D_09BFAF30_game_task },
    { 0x60, 0x2, &D_09BFB030_game_task },
    { 0x61, 0x2, &D_09BFB0E0_game_task },
    { 0x64, 0x2, &D_09BFB190_game_task },
    { 0x9C, 0x2, &D_09BFB260_game_task },
    { 0x9D, 0x3, &D_09BFB360_game_task },
    { 0x9E, 0x2, &D_09BFB410_game_task },
    { 0x9F, 0x1, &D_09BFB480_game_task },
    { 0xA0, 0x2, &D_09BFB518_game_task },
    { -1, 0x0, 0 },
};

void *D_09BFB5B8_game_task[8] = {
    &D_09BC93F0_game_task, &D_09BFAC80_game_task, &D_09BCA960_game_task, &D_09BFACF0_game_task,
    &D_09BFACF8_game_task, &D_09BFAD00_game_task, &D_09BFB548_game_task, 0,
};

UnkRec8 D_09BFB5D8_game_task = {
    {
        { -1, 0x708 },
    },
    0x00000000,
};

UnkRec4_A D_09BFB5E0_game_task[14] = {
    { 0x60, 0x2328 },
    { 0x61, 0xE10 },
    { 0x64, 0x2328 },
    { 0x70, 0x2328 },
    { 0x71, 0x2328 },
    { 0x73, 0x1518 },
    { 0x74, 0x2328 },
    { 0x76, 0x1518 },
    { 0x9C, 0x1518 },
    { 0x9D, 0x1518 },
    { 0x9E, 0x2328 },
    { 0x9F, 0x2328 },
    { 0xA0, 0x1518 },
    { -1, 0x2328 },
};

u32 D_09BFB618_game_task[10] = {
    0x00000000, 0x00000000, 0x00000000, 0x10004000,
    0x00000002, 0x00000005, 0x00000004, 0x00000000,
    0x00000000, 0x00000000,
};
