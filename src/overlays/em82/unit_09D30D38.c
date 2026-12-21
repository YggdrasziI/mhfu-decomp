/* unit_09D30D38: module em82 (ULES01213), data 0x09D30D38-0x09D37C80
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere;
 * records typed from the game_task readers of entry 82 of 0x09BB89B0 (fields +0x50, +0x158, +0x15C, +0x1BC-0x1C4); point and UnkRec14_A item lists followed by one zero word typed as containers.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef signed short s16;
typedef signed int s32;
#include "unk_records.h"

/* list of the table at +0x158, then that table (func_09AB9070_game_task, func_09ABD530_game_task) */
typedef struct {
    UnkRec8_A unk0[6];
    void *unk30[6];
} UnkRec48;

/* group, table of groups (+0x15C, func_09ABE5C8_game_task), pair lists (+0x1BC, +0x1C0) */
typedef struct {
    UnkRec8_C unk0;
    void *unk8[32];
    UnkRec4_A unk88[2];
    UnkRec4_A unk90[14];
} UnkRecC8;

/* records read by func_09A84AF0_game_task and func_09A84CE0_game_task; id -1 ends the list */
typedef struct {
    s16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    u32 unk1C;
    u32 unk20;
    u32 unk24;
} UnkRec28;

/* u16 id list, table of u16 lists (+0x1C4, func_09ADA4D8_game_task, func_09ABE788_game_task),
 * records of the field +0x50 (func_09A84AF0_game_task) */
typedef struct {
    u16 unk0[8];
    void *unk10[32];
    UnkRec28 unk90[34];
    u32 unk5E0[230];
} UnkRec978;


typedef struct {
    UnkRecC_A unk0;
    u32 unkC; /* trailing word, read by no code */
} UnkRec10;

typedef struct {
    UnkRecC_A unk0[3];
    u32 unk24; /* trailing word, read by no code */
} UnkRec28_2;

typedef struct {
    UnkRecC_A unk0[5];
    u32 unk3C; /* trailing word, read by no code */
} UnkRec40;

typedef struct {
    UnkRecC_A unk0[7];
    u32 unk54; /* trailing word, read by no code */
} UnkRec58;

typedef struct {
    UnkRecC_A unk0[11];
    u32 unk84; /* trailing word, read by no code */
} UnkRec88;

typedef struct {
    UnkRecC_A unk0[13];
    u32 unk9C; /* trailing word, read by no code */
} UnkRecA0;

typedef struct {
    UnkRecC_A unk0[15];
    u32 unkB4; /* trailing word, read by no code */
} UnkRecB8;

extern UnkRec88 D_09D30D38_em82;
extern u32 D_09D30DC0_em82[24];
extern UnkRecC_A D_09D30E20_em82[16];
extern UnkRecB8 D_09D30EE0_em82;
extern UnkRecC_A D_09D30F98_em82[14];
extern UnkRecC_A D_09D31040_em82[6];
extern UnkRecC_A D_09D31088_em82[4];
extern UnkRec28_2 D_09D310B8_em82;
extern UnkRec28_2 D_09D310E0_em82;
extern UnkRec28_2 D_09D31108_em82;
extern UnkRecC_A D_09D31130_em82[2];
extern UnkRecC_A D_09D31148_em82[2];
extern UnkRec58 D_09D31160_em82;
extern UnkRecC_A D_09D311B8_em82[2];
extern u32 D_09D311D0_em82[10];
extern UnkRecC_A D_09D311F8_em82[6];
extern UnkRecC_A D_09D31240_em82[2];
extern UnkRec58 D_09D31258_em82;
extern UnkRecC_A D_09D312B0_em82[2];
extern UnkRecC_A D_09D312C8_em82[6];
extern UnkRecA0 D_09D31310_em82;
extern UnkRecA0 D_09D313B0_em82;
extern UnkRecC_A D_09D31450_em82[14];
extern UnkRec58 D_09D314F8_em82;
extern UnkRecC_A D_09D31550_em82[16];
extern UnkRec28_2 D_09D31610_em82;
extern UnkRec40 D_09D31638_em82;
extern UnkRecC_A D_09D31678_em82[4];
extern UnkRec28_2 D_09D316A8_em82;
extern UnkRecC_A D_09D316D0_em82[2];
extern UnkRec28_2 D_09D316E8_em82;
extern UnkRec8_A D_09D31710_em82[32];
extern UnkRecC_A D_09D31810_em82[2];
extern UnkRecC_A D_09D31828_em82[2];
extern UnkRecC_A D_09D31840_em82[2];
extern UnkRecC_A D_09D31858_em82[2];
extern UnkRecC_A D_09D31870_em82[2];
extern UnkRecC_A D_09D31888_em82[2];
extern UnkRecC_A D_09D318A0_em82[2];
extern UnkRecC_A D_09D318B8_em82[2];
extern UnkRecC_A D_09D318D0_em82[2];
extern UnkRecC_A D_09D318E8_em82[2];
extern UnkRecC_A D_09D31900_em82[2];
extern UnkRecC_A D_09D31918_em82[2];
extern UnkRecC_A D_09D31930_em82[2];
extern UnkRecC_A D_09D31948_em82[2];
extern UnkRecC_A D_09D31960_em82[2];
extern UnkRecC_A D_09D31978_em82[2];
extern UnkRecC_A D_09D31990_em82[2];
extern UnkRecC_A D_09D319A8_em82[2];
extern UnkRecC_A D_09D319C0_em82[2];
extern UnkRecC_A D_09D319D8_em82[2];
extern UnkRecC_A D_09D319F0_em82[2];
extern UnkRecC_A D_09D31A08_em82[2];
extern UnkRecC_A D_09D31A20_em82[2];
extern UnkRec28_2 D_09D31A38_em82;
extern UnkRecC_A D_09D31A60_em82[4];
extern UnkRecC_A D_09D31A90_em82[4];
extern UnkRec28_2 D_09D31AC0_em82;
extern UnkRecC_A D_09D31AE8_em82[2];
extern UnkRec28_2 D_09D31B00_em82;
extern UnkRec8_A D_09D31B28_em82[30];
extern UnkRec10 D_09D31C18_em82;
extern UnkRec10 D_09D31C28_em82;
extern UnkRec10 D_09D31C38_em82;
extern UnkRec10 D_09D31C48_em82;
extern UnkRec10 D_09D31C58_em82;
extern UnkRec10 D_09D31C68_em82;
extern UnkRec10 D_09D31C78_em82;
extern UnkRec10 D_09D31C88_em82;
extern UnkRec10 D_09D31C98_em82;
extern UnkRec10 D_09D31CA8_em82;
extern UnkRec10 D_09D31CB8_em82;
extern UnkRec10 D_09D31CC8_em82;
extern UnkRec10 D_09D31CD8_em82;
extern UnkRec10 D_09D31CE8_em82;
extern UnkRec10 D_09D31CF8_em82;
extern UnkRec10 D_09D31D08_em82;
extern UnkRec10 D_09D31D18_em82;
extern UnkRec8_A D_09D31D28_em82[18];
extern UnkRec10 D_09D31DB8_em82;
extern UnkRec10 D_09D31DC8_em82;
extern UnkRec10 D_09D31DD8_em82;
extern UnkRec10 D_09D31DE8_em82;
extern UnkRec10 D_09D31DF8_em82;
extern UnkRec48 D_09D31E08_em82;
extern u32 D_09D31E50_em82[4];
extern u32 D_09D31E60_em82[4];
extern u32 D_09D31E70_em82[4];
extern u32 D_09D31E80_em82[4];
extern u32 D_09D31E90_em82[4];
extern u32 D_09D31EA0_em82[4];
extern UnkRec8_A D_09D31EB0_em82[7];
extern u32 D_09D31EE8_em82[4];
extern u32 D_09D31EF8_em82[4];
extern u32 D_09D31F08_em82[4];
extern u32 D_09D31F18_em82[4];
extern u32 D_09D31F28_em82[4];
extern u32 D_09D31F38_em82[4];
extern u32 D_09D31F48_em82[4];
extern UnkRec8_A D_09D31F58_em82[8];
extern u32 D_09D31F98_em82[4];
extern u32 D_09D31FA8_em82[4];
extern u32 D_09D31FB8_em82[4];
extern u32 D_09D31FC8_em82[4];
extern u32 D_09D31FD8_em82[4];
extern u32 D_09D31FE8_em82[4];
extern u32 D_09D31FF8_em82[4];
extern u32 D_09D32008_em82[4];
extern u32 D_09D32018_em82[4];
extern u32 D_09D32028_em82[4];
extern UnkRec8_A D_09D32038_em82[11];
extern u32 D_09D32090_em82[4];
extern u32 D_09D320A0_em82[4];
extern u32 D_09D320B0_em82[4];
extern u32 D_09D320C0_em82[4];
extern UnkRec8_A D_09D320D0_em82[5];
extern u32 D_09D320F8_em82[4];
extern u32 D_09D32108_em82[4];
extern u32 D_09D32118_em82[4];
extern u32 D_09D32128_em82[4];
extern u32 D_09D32138_em82[4];
extern u32 D_09D32148_em82[4];
extern u32 D_09D32158_em82[4];
extern UnkRec8_A D_09D32168_em82[8];
extern UnkRec8_C D_09D321A8_em82[1];
extern UnkRec8_C D_09D321B0_em82[1];
extern UnkRec8_C D_09D321B8_em82[1];
extern UnkRec8_C D_09D321C0_em82[1];
extern UnkRecC8 D_09D321C8_em82;
extern u32 D_09D32290_em82[14];
extern u32 D_09D322C8_em82[38];
extern u32 D_09D32360_em82[20];
extern u32 D_09D323B0_em82[12];
extern u32 D_09D323E0_em82[18];
extern u32 D_09D32460_em82[20];
extern u32 D_09D324B0_em82[26];
extern u32 D_09D32518_em82[14];
extern u32 D_09D32550_em82[14];
extern u32 D_09D32588_em82[34];
extern u32 D_09D32610_em82[26];
extern u32 D_09D32678_em82[8];
extern u32 D_09D32698_em82[12];
extern u32 D_09D326C8_em82[48];
extern u32 D_09D327C8_em82[26];
extern u32 D_09D32830_em82[14];
extern u32 D_09D32868_em82[14];
extern u32 D_09D328A0_em82[26];
extern u32 D_09D32908_em82[24];
extern u16 D_09D32AB0_em82[8];
extern u16 D_09D32AC0_em82[8];
extern u16 D_09D32AD0_em82[8];
extern u16 D_09D32AE0_em82[8];
extern UnkRec978 D_09D32AF0_em82;
extern u32 D_09D33468_em82[92];
extern u32 D_09D335D8_em82[140];
extern u32 D_09D33818_em82[134];
extern u32 D_09D33A30_em82[16];
extern u32 D_09D33A70_em82[26];
extern u32 D_09D33AD8_em82[4];
extern u32 D_09D33AE8_em82[4];
extern u32 D_09D33AF8_em82[2];
extern u32 D_09D33B00_em82[2];
extern u32 D_09D33B08_em82[2];
extern u32 D_09D33B10_em82[2];
extern u32 D_09D33B18_em82[2];
extern u32 D_09D33B20_em82[2];
extern u32 D_09D33B28_em82[2];
extern u32 D_09D33B30_em82[2];
extern u32 D_09D33B38_em82[16];
extern u32 D_09D33B78_em82[4];
extern u32 D_09D33B88_em82[4];
extern u32 D_09D33B98_em82[2];
extern u32 D_09D33BA0_em82[2];
extern u32 D_09D33BA8_em82[2];
extern u32 D_09D33BB0_em82[4];
extern u32 D_09D33BC0_em82[2];
extern u32 D_09D33BC8_em82[2];
extern u32 D_09D33BD0_em82[4];
extern u32 D_09D33BE0_em82[6];
extern u32 D_09D33BF8_em82[16];
extern u32 D_09D33C38_em82[16];
extern u32 D_09D33C78_em82[16];
extern u32 D_09D33CB8_em82[2];
extern u32 D_09D33CC0_em82[2];
extern u32 D_09D33CC8_em82[2];
extern u32 D_09D33CD0_em82[2];
extern u32 D_09D33CD8_em82[2];
extern u32 D_09D33CE0_em82[2];
extern u32 D_09D33CE8_em82[6];
extern u32 D_09D33D00_em82[6];
extern u32 D_09D33D18_em82[6];
extern u32 D_09D33D30_em82[2];
extern u32 D_09D33D38_em82[2];
extern u32 D_09D33D40_em82[34];
extern u32 D_09D33DC8_em82[4];
extern u32 D_09D33DD8_em82[24];
extern u32 D_09D33E38_em82[16];
extern u32 D_09D33E78_em82[10];
extern u32 D_09D33EA0_em82[2];
extern u32 D_09D33EA8_em82[12];
extern u32 D_09D33ED8_em82[2];
extern u32 D_09D33EE0_em82[2];
extern u32 D_09D33EE8_em82[4];
extern u32 D_09D33EF8_em82[8];
extern u32 D_09D33F18_em82[22];
extern u32 D_09D33F70_em82[24];
extern u32 D_09D33FD0_em82[32];
extern u32 D_09D34050_em82[36];
extern u32 D_09D340E0_em82[26];
extern u32 D_09D34148_em82[32];
extern u32 D_09D341C8_em82[8];
extern u32 D_09D341E8_em82[20];
extern u32 D_09D34238_em82[12];
extern u32 D_09D34268_em82[8];
extern u32 D_09D34288_em82[32];
extern u32 D_09D34308_em82[24];
extern u32 D_09D34368_em82[30];
extern u32 D_09D343E0_em82[52];
extern u32 D_09D344B0_em82[4];
extern u32 D_09D344C0_em82[2];
extern u32 D_09D344C8_em82[2];
extern u32 D_09D344D0_em82[2];
extern u32 D_09D344D8_em82[34];
extern u32 D_09D34560_em82[40];
extern u32 D_09D34600_em82[4];
extern u32 D_09D34610_em82[10];
extern u32 D_09D34638_em82[4];
extern u32 D_09D34648_em82[4];
extern u32 D_09D34658_em82[6];
extern u32 D_09D34670_em82[6];
extern u32 D_09D34688_em82[6];
extern u32 D_09D346A0_em82[4];
extern u32 D_09D346B0_em82[2];
extern u32 D_09D346B8_em82[14];
extern u32 D_09D346F0_em82[4];
extern u32 D_09D34700_em82[4];
extern u32 D_09D34710_em82[4];
extern u32 D_09D34720_em82[4];
extern u32 D_09D34730_em82[4];
extern u32 D_09D34740_em82[4];
extern u32 D_09D34750_em82[4];
extern u32 D_09D34760_em82[8];
extern u32 D_09D34780_em82[8];
extern u32 D_09D347A0_em82[18];
extern u32 D_09D347E8_em82[6];
extern u32 D_09D34800_em82[8];
extern u32 D_09D34820_em82[2];
extern u32 D_09D34828_em82[6];
extern u32 D_09D34840_em82[14];
extern void *D_09D34878_em82[4];
extern u32 D_09D34888_em82[2];
extern u32 D_09D34890_em82[2];
extern u32 D_09D34898_em82[16];
extern void *D_09D348D8_em82[4];
extern u32 D_09D348E8_em82[2];
extern void *D_09D348F0_em82[2];
extern u32 D_09D348F8_em82[2];
extern u32 D_09D34900_em82[2];
extern u32 D_09D34908_em82[2];
extern u32 D_09D34910_em82[2];
extern u32 D_09D34918_em82[6];
extern u32 D_09D34930_em82[28];
extern u32 D_09D349A0_em82[24];
extern u32 D_09D34A00_em82[18];
extern u32 D_09D34A48_em82[10];
extern u32 D_09D34A70_em82[2];
extern u32 D_09D34A78_em82[16];
extern u32 D_09D34AB8_em82[2];
extern u32 D_09D34AC0_em82[2];
extern u32 D_09D34AC8_em82[4];
extern u32 D_09D34AD8_em82[8];
extern u32 D_09D34AF8_em82[4];
extern u32 D_09D34B08_em82[4];
extern u32 D_09D34B18_em82[4];
extern u32 D_09D34B28_em82[4];
extern u32 D_09D34B38_em82[4];
extern u32 D_09D34B48_em82[4];
extern u32 D_09D34B58_em82[4];
extern u32 D_09D34B68_em82[16];
extern u32 D_09D34BA8_em82[12];
extern u32 D_09D34BD8_em82[12];
extern u32 D_09D34C08_em82[10];
extern u32 D_09D34C30_em82[32];
extern u32 D_09D34CB0_em82[24];
extern u32 D_09D34D10_em82[8];
extern u32 D_09D34D30_em82[46];
extern u32 D_09D34DE8_em82[6];
extern u32 D_09D34E00_em82[26];
extern u32 D_09D34E68_em82[4];
extern u32 D_09D34E78_em82[10];
extern u32 D_09D34EA0_em82[2];
extern u32 D_09D34EA8_em82[2];
extern u32 D_09D34EB0_em82[2];
extern u32 D_09D34EB8_em82[2];
extern u32 D_09D34EC0_em82[2];
extern u32 D_09D34EC8_em82[2];
extern u32 D_09D34ED0_em82[2];
extern u32 D_09D34ED8_em82[34];
extern u32 D_09D34F60_em82[40];
extern u32 D_09D35000_em82[4];
extern u32 D_09D35010_em82[10];
extern u32 D_09D35038_em82[4];
extern u32 D_09D35048_em82[4];
extern u32 D_09D35058_em82[6];
extern u32 D_09D35070_em82[6];
extern u32 D_09D35088_em82[6];
extern u32 D_09D350A0_em82[4];
extern u32 D_09D350B0_em82[2];
extern u32 D_09D350B8_em82[6];
extern u32 D_09D350D0_em82[8];
extern u32 D_09D350F0_em82[24];
extern u32 D_09D35150_em82[8];
extern u32 D_09D35170_em82[4];
extern u32 D_09D35180_em82[4];
extern u32 D_09D35190_em82[4];
extern u32 D_09D351A0_em82[4];
extern u32 D_09D351B0_em82[8];
extern u32 D_09D351D0_em82[18];
extern u32 D_09D35218_em82[6];
extern u32 D_09D35230_em82[8];
extern u32 D_09D35250_em82[2];
extern u32 D_09D35258_em82[6];
extern u32 D_09D35270_em82[16];
extern u32 D_09D352B0_em82[10];
extern u32 D_09D352D8_em82[2];
extern u32 D_09D352E0_em82[2];
extern void *D_09D352E8_em82[14];
extern void *D_09D35320_em82[2];
extern u32 D_09D35328_em82[2];
extern u32 D_09D35330_em82[2];
extern u32 D_09D35338_em82[2];
extern u32 D_09D35340_em82[2];
extern u32 D_09D35348_em82[2];
extern u32 D_09D35350_em82[2];
extern u32 D_09D35358_em82[6];
extern u32 D_09D35370_em82[30];
extern u32 D_09D353E8_em82[20];
extern u32 D_09D35438_em82[2];
extern u32 D_09D35440_em82[8];
extern u32 D_09D35460_em82[2];
extern u32 D_09D35468_em82[12];
extern u32 D_09D35498_em82[8];
extern u32 D_09D354B8_em82[6];
extern u32 D_09D354D0_em82[6];
extern u32 D_09D354E8_em82[2];
extern u32 D_09D354F0_em82[10];
extern u32 D_09D35518_em82[2];
extern u32 D_09D35520_em82[2];
extern u32 D_09D35528_em82[2];
extern u32 D_09D35530_em82[2];
extern u32 D_09D35538_em82[2];
extern u32 D_09D35540_em82[2];
extern u32 D_09D35548_em82[2];
extern u32 D_09D35550_em82[2];
extern u32 D_09D35558_em82[4];
extern u32 D_09D35568_em82[2];
extern u32 D_09D35570_em82[2];
extern u32 D_09D35578_em82[2];
extern u32 D_09D35580_em82[34];
extern u32 D_09D35608_em82[40];
extern u32 D_09D356A8_em82[4];
extern u32 D_09D356B8_em82[10];
extern u32 D_09D356E0_em82[4];
extern u32 D_09D356F0_em82[4];
extern u32 D_09D35700_em82[6];
extern u32 D_09D35718_em82[6];
extern u32 D_09D35730_em82[6];
extern u32 D_09D35748_em82[4];
extern u32 D_09D35758_em82[2];
extern u32 D_09D35760_em82[2];
extern u32 D_09D35768_em82[4];
extern u32 D_09D35778_em82[4];
extern u32 D_09D35788_em82[4];
extern u32 D_09D35798_em82[4];
extern u32 D_09D357A8_em82[4];
extern u32 D_09D357B8_em82[4];
extern u32 D_09D357C8_em82[4];
extern u32 D_09D357D8_em82[8];
extern u32 D_09D357F8_em82[8];
extern u32 D_09D35818_em82[18];
extern u32 D_09D35860_em82[6];
extern u32 D_09D35878_em82[8];
extern u32 D_09D35898_em82[2];
extern u32 D_09D358A0_em82[6];
extern u32 D_09D358B8_em82[10];
extern void *D_09D358E0_em82[4];
extern u32 D_09D358F0_em82[2];
extern u32 D_09D358F8_em82[2];
extern u32 D_09D35900_em82[16];
extern void *D_09D35940_em82[4];
extern u32 D_09D35950_em82[2];
extern void *D_09D35958_em82[2];
extern u32 D_09D35960_em82[2];
extern u32 D_09D35968_em82[2];
extern u32 D_09D35970_em82[2];
extern u32 D_09D35978_em82[2];
extern u32 D_09D35980_em82[6];
extern u32 D_09D35998_em82[28];
extern u32 D_09D35A08_em82[24];
extern u32 D_09D35A68_em82[14];
extern u32 D_09D35AA0_em82[10];
extern u32 D_09D35AC8_em82[2];
extern u32 D_09D35AD0_em82[16];
extern u32 D_09D35B10_em82[2];
extern u32 D_09D35B18_em82[2];
extern u32 D_09D35B20_em82[4];
extern u32 D_09D35B30_em82[8];
extern u32 D_09D35B50_em82[8];
extern u32 D_09D35B70_em82[16];
extern u32 D_09D35BB0_em82[8];
extern u32 D_09D35BD0_em82[14];
extern u32 D_09D35C08_em82[16];
extern u32 D_09D35C48_em82[12];
extern u32 D_09D35C78_em82[12];
extern u32 D_09D35CA8_em82[10];
extern u32 D_09D35CD0_em82[32];
extern u32 D_09D35D50_em82[2];
extern u32 D_09D35D58_em82[2];
extern u32 D_09D35D60_em82[2];
extern u32 D_09D35D68_em82[4];
extern u32 D_09D35D78_em82[2];
extern u32 D_09D35D80_em82[40];
extern u32 D_09D35E20_em82[46];
extern u32 D_09D35ED8_em82[4];
extern u32 D_09D35EE8_em82[10];
extern u32 D_09D35F10_em82[4];
extern u32 D_09D35F20_em82[4];
extern u32 D_09D35F30_em82[6];
extern u32 D_09D35F48_em82[6];
extern u32 D_09D35F60_em82[6];
extern u32 D_09D35F78_em82[4];
extern u32 D_09D35F88_em82[12];
extern u32 D_09D35FB8_em82[6];
extern u32 D_09D35FD0_em82[4];
extern u32 D_09D35FE0_em82[2];
extern u32 D_09D35FE8_em82[2];
extern u32 D_09D35FF0_em82[2];
extern u32 D_09D35FF8_em82[2];
extern u32 D_09D36000_em82[8];
extern u32 D_09D36020_em82[4];
extern u32 D_09D36030_em82[18];
extern u32 D_09D36078_em82[6];
extern u32 D_09D36090_em82[8];
extern u32 D_09D360B0_em82[2];
extern u32 D_09D360B8_em82[6];
extern u32 D_09D360D0_em82[12];
extern void *D_09D36100_em82[2];
extern u32 D_09D36108_em82[2];
extern u32 D_09D36110_em82[2];
extern void *D_09D36118_em82[14];
extern void *D_09D36150_em82[4];
extern u32 D_09D36160_em82[2];
extern u32 D_09D36168_em82[2];
extern u32 D_09D36170_em82[2];
extern u32 D_09D36178_em82[2];
extern u32 D_09D36180_em82[2];
extern u32 D_09D36188_em82[2];
extern u32 D_09D36190_em82[6];
extern u32 D_09D361A8_em82[28];
extern u32 D_09D36218_em82[24];
extern u32 D_09D36278_em82[16];
extern u32 D_09D362B8_em82[10];
extern u32 D_09D362E0_em82[2];
extern u32 D_09D362E8_em82[16];
extern u32 D_09D36328_em82[2];
extern u32 D_09D36330_em82[2];
extern u32 D_09D36338_em82[4];
extern u32 D_09D36348_em82[8];
extern u32 D_09D36368_em82[4];
extern u32 D_09D36378_em82[4];
extern u32 D_09D36388_em82[4];
extern u32 D_09D36398_em82[4];
extern u32 D_09D363A8_em82[4];
extern u32 D_09D363B8_em82[4];
extern u32 D_09D363C8_em82[8];
extern u32 D_09D363E8_em82[60];
extern u32 D_09D364D8_em82[12];
extern u32 D_09D36508_em82[8];
extern u32 D_09D36528_em82[32];
extern u32 D_09D365A8_em82[24];
extern u32 D_09D36608_em82[30];
extern u32 D_09D36680_em82[50];
extern u32 D_09D36748_em82[4];
extern u32 D_09D36758_em82[8];
extern u32 D_09D36778_em82[2];
extern u32 D_09D36780_em82[2];
extern u32 D_09D36788_em82[2];
extern u32 D_09D36790_em82[2];
extern u32 D_09D36798_em82[2];
extern u32 D_09D367A0_em82[2];
extern u32 D_09D367A8_em82[34];
extern u32 D_09D36830_em82[40];
extern u32 D_09D368D0_em82[4];
extern u32 D_09D368E0_em82[10];
extern u32 D_09D36908_em82[4];
extern u32 D_09D36918_em82[4];
extern u32 D_09D36928_em82[6];
extern u32 D_09D36940_em82[6];
extern u32 D_09D36958_em82[6];
extern u32 D_09D36970_em82[4];
extern u32 D_09D36980_em82[2];
extern u32 D_09D36988_em82[12];
extern u32 D_09D369B8_em82[4];
extern u32 D_09D369C8_em82[4];
extern u32 D_09D369D8_em82[4];
extern u32 D_09D369E8_em82[2];
extern u32 D_09D369F0_em82[2];
extern u32 D_09D369F8_em82[4];
extern u32 D_09D36A08_em82[8];
extern u32 D_09D36A28_em82[8];
extern u32 D_09D36A48_em82[18];
extern u32 D_09D36A90_em82[6];
extern u32 D_09D36AA8_em82[8];
extern u32 D_09D36AC8_em82[2];
extern u32 D_09D36AD0_em82[6];
extern u32 D_09D36AE8_em82[14];
extern void *D_09D36B20_em82[8];
extern u32 D_09D36B40_em82[2];
extern u32 D_09D36B48_em82[2];
extern u32 D_09D36B50_em82[16];
extern u32 D_09D36B90_em82[4];
extern u32 D_09D36BA0_em82[2];
extern void *D_09D36BA8_em82[2];
extern u32 D_09D36BB0_em82[2];
extern u32 D_09D36BB8_em82[2];
extern u32 D_09D36BC0_em82[2];
extern u32 D_09D36BC8_em82[2];
extern u32 D_09D36BD0_em82[6];
extern u32 D_09D36BE8_em82[28];
extern u32 D_09D36C58_em82[20];
extern u32 D_09D36CA8_em82[30];
extern u32 D_09D36D20_em82[30];
extern u32 D_09D36D98_em82[30];
extern u32 D_09D36E10_em82[30];
extern u32 D_09D36E88_em82[40];
extern u32 D_09D36F28_em82[20];
extern u32 D_09D36F78_em82[20];
extern u32 D_09D36FC8_em82[30];
extern u32 D_09D37040_em82[30];
extern u32 D_09D370B8_em82[20];
extern u32 D_09D37108_em82[20];
extern u32 D_09D37158_em82[20];
extern u32 D_09D371A8_em82[20];
extern u32 D_09D371F8_em82[30];
extern u32 D_09D37270_em82[20];
extern u32 D_09D372C0_em82[20];
extern u32 D_09D37310_em82[20];
extern u32 D_09D37360_em82[40];
extern u32 D_09D37400_em82[20];
extern u32 D_09D37450_em82[60];
extern u32 D_09D37540_em82[50];
extern u32 D_09D37608_em82[20];
extern u32 D_09D37658_em82[20];
extern u32 D_09D376A8_em82[20];
extern u32 D_09D376F8_em82[20];
extern u32 D_09D37748_em82[20];
extern u32 D_09D37808_em82[252];
extern char D_09D38620_em82[];
extern char D_09D38628_em82[];
extern char D_09D38630_em82[];
extern char D_09D38638_em82[];
extern char D_09D38640_em82[];
extern char D_09D38648_em82[];
extern char D_09D38650_em82[];
extern char D_09D38658_em82[];
extern char D_09D38660_em82[];
extern char D_09D38668_em82[];

UnkRec88 D_09D30D38_em82 __attribute__((aligned(8))) = {
    {
        { 17300.0f, 0.0f, 18000.0f },
        { 18592.3f, -0.0f, 17630.1f },
        { 16166.8f, 0.1f, 16430.5f },
        { 14892.1f, -0.1f, 14684.1f },
        { 11093.9f, 0.0f, 11665.9f },
        { 16826.1f, 1.1f, 18876.1f },
        { 16095.5f, 0.5f, 18146.8f },
        { 16643.0f, 0.4f, 16738.8f },
        { 14506.9f, -0.1f, 14414.4f },
        { 11948.7f, 0.0f, 11719.2f },
        { 16933.0f, 0.0f, 17046.0f },
    },
    0x0,
};

u32 D_09D30DC0_em82[24] = {
    0x46200000, 0x00000000, 0x46354000, 0x46098000,
    0x00000000, 0x461C4000, 0x46147000, 0x00000000,
    0x46354000, 0x46002000, 0x00000000, 0x460FC000,
    0x462B9133, 0x00000000, 0x4604B466, 0x461B3066,
    0x00000000, 0x460B959A, 0x460F0000, 0x00000000,
    0x4629D333, 0x45F72400, 0x00000000, 0x46230E66,
};

UnkRecC_A D_09D30E20_em82[16] = {
    { 11600.0f, 0.0f, 14000.0f },
    { 12100.0f, 0.0f, 13650.0f },
    { 9800.0f, 0.0f, 13500.0f },
    { 9634.2f, 0.0f, 6813.9f },
    { 9600.0f, 0.0f, 6700.0f },
    { 12800.0f, 0.0f, 13400.0f },
    { 11600.0f, 0.0f, 6000.0f },
    { 10196.4f, -0.0f, 5935.0f },
    { 10070.2f, -21.5f, 10062.8f },
    { 10001.0f, -25.0f, 13538.9f },
    { 11879.3f, -0.0f, 13406.3f },
    { 12111.1f, -0.0f, 13922.6f },
    { 11384.0f, 11.6f, 6385.3f },
    { 9924.0f, -0.0f, 7024.8f },
    { 9934.4f, -12.3f, 13372.9f },
    { 11617.8f, -1.5f, 13867.6f },
};

UnkRecB8 D_09D30EE0_em82 = {
    {
        { 7080.0f, 0.0f, 8474.0f },
        { 9100.0f, 0.0f, 10170.0f },
        { 10341.5f, 4.0f, 9599.0f },
        { 9846.4f, 4.0f, 11585.6f },
        { 7484.9f, 4.8f, 8996.0f },
        { 10660.2f, 4.0f, 7979.8f },
        { 10111.6f, 4.0f, 9949.0f },
        { 9766.0f, 4.0f, 9515.7f },
        { 7354.7f, 3.9f, 7385.5f },
        { 9280.5f, 4.0f, 5369.0f },
        { 10542.2f, 4.0f, 8489.6f },
        { 7030.3f, 4.0f, 8293.8f },
        { 10243.8f, 4.0f, 9654.5f },
        { 10241.2f, 4.0f, 10942.6f },
        { 8625.8f, 4.0f, 10858.7f },
    },
    0x0,
};

UnkRecC_A D_09D30F98_em82[14] = {
    { 14400.0f, 0.0f, 14700.0f },
    { 12800.0f, 0.0f, 15500.0f },
    { 13000.0f, 0.0f, 17570.0f },
    { 14200.0f, 0.0f, 14800.0f },
    { 12900.0f, 0.0f, 15600.0f },
    { 13762.4f, 0.0f, 12633.4f },
    { 14617.4f, 0.0f, 14816.0f },
    { 13637.2f, 0.0f, 17341.8f },
    { 12204.8f, 0.0f, 15025.7f },
    { 12581.4f, 0.0f, 13264.6f },
    { 12362.6f, 0.0f, 13031.3f },
    { 14258.2f, 0.0f, 15426.7f },
    { 12851.1f, 0.0f, 16055.7f },
    { 12530.7f, 0.0f, 17481.1f },
};

UnkRecC_A D_09D31040_em82[6] = {
    { 10000.0f, 0.0f, 10300.0f },
    { 10500.0f, 0.0f, 9700.0f },
    { 9540.1f, 0.0f, 10259.0f },
    { 10266.4f, 0.0f, 11371.6f },
    { 10196.7f, 0.0f, 9273.5f },
    { 11558.4f, 0.0f, 9088.4f },
};

UnkRecC_A D_09D31088_em82[4] = {
    { 7561.0f, 10.0f, 10680.9f },
    { 12037.3f, 10.0f, 9932.9f },
    { 12915.7f, 10.0f, 8133.8f },
    { 12046.5f, 10.0f, 7918.1f },
};

UnkRec28_2 D_09D310B8_em82 = {
    {
        { 11790.0f, -27.0f, 6769.0f },
        { 10555.0f, 0.0f, 9081.0f },
        { 13748.0f, 0.0f, 8786.0f },
    },
    0x0,
};

UnkRec28_2 D_09D310E0_em82 = {
    {
        { 10958.0f, 0.0f, 12975.0f },
        { 12574.0f, 0.0f, 13524.0f },
        { 15233.0f, 0.0f, 11609.0f },
    },
    0x0,
};

UnkRec28_2 D_09D31108_em82 = {
    {
        { 11768.0f, 0.0f, 10024.0f },
        { 9968.0f, 0.0f, 9588.0f },
        { 7415.0f, 0.0f, 10926.0f },
    },
    0x0,
};

UnkRecC_A D_09D31130_em82[2] = {
    { 8479.0f, -50.0f, 10780.0f },
    { 9481.0f, -50.0f, 8469.0f },
};

UnkRecC_A D_09D31148_em82[2] = {
    { 10548.0f, -59.0f, 9334.0f },
    { 7835.0f, -62.0f, 9940.0f },
};

UnkRec58 D_09D31160_em82 = {
    {
        { 10721.0f, -1.0f, 14369.0f },
        { 10035.0f, -13.0f, 12624.0f },
        { 10061.0f, -7.0f, 10284.0f },
        { 10120.0f, 0.0f, 7726.0f },
        { 11767.0f, 0.0f, 6318.0f },
        { 10721.0f, -1.0f, 14369.0f },
        { 9955.0f, -413.0f, 14912.0f },
    },
    0x0,
};

UnkRecC_A D_09D311B8_em82[2] = {
    { 12321.0f, 4.0f, 10252.0f },
    { 12434.0f, 37.0f, 9325.0f },
};

u32 D_09D311D0_em82[10] = {
    0x45F13000, 0xC1000000, 0x461A9C00, 0x461C9800,
    0xC23C0000, 0x461A3400, 0x46523800, 0x00000000,
    0x461BDC00, 0x00000000,
};

UnkRecC_A D_09D311F8_em82[6] = {
    { 11254.0f, 11.0f, 11140.0f },
    { 10793.0f, -20.0f, 8300.0f },
    { 8233.0f, -2.0f, 11845.0f },
    { 8979.0f, -16.0f, 8844.0f },
    { 8464.0f, -16.0f, 8670.0f },
    { 12543.0f, 24.0f, 9462.0f },
};

UnkRecC_A D_09D31240_em82[2] = {
    { 9895.0f, -7.0f, 8122.0f },
    { 6187.0f, -7.0f, 9290.0f },
};

UnkRec58 D_09D31258_em82 = {
    {
        { 8772.0f, 4.0f, 8634.0f },
        { 10293.0f, -50.0f, 8960.0f },
        { 10011.0f, -50.0f, 9362.0f },
        { 11534.0f, -50.0f, 7154.0f },
        { 8615.0f, -20.0f, 6762.0f },
        { 9208.0f, -50.0f, 11699.0f },
        { 6956.0f, -15.0f, 10246.0f },
    },
    0x0,
};

UnkRecC_A D_09D312B0_em82[2] = {
    { 8183.0f, 0.0f, 10660.0f },
    { 10512.0f, 3.0f, 11224.0f },
};

UnkRecC_A D_09D312C8_em82[6] = {
    { 8183.0f, -7.0f, 10302.0f },
    { 10512.0f, -7.0f, 8624.0f },
    { 8570.0f, -7.0f, 10947.0f },
    { 11358.0f, -7.0f, 10202.0f },
    { 8914.0f, -7.0f, 8546.0f },
    { 10237.0f, -7.0f, 13300.0f },
};

UnkRecA0 D_09D31310_em82 = {
    {
        { 14485.1f, 0.0f, 9274.5f },
        { 12313.4f, 0.0f, 9310.0f },
        { 9793.0f, 0.0f, 9189.2f },
        { 7908.9f, 0.0f, 9596.4f },
        { 8024.3f, 0.0f, 10619.6f },
        { 10299.1f, 0.0f, 10873.2f },
        { 13570.7f, 0.0f, 10975.0f },
        { 10615.5f, 0.0f, 9897.6f },
        { 6838.6f, 0.0f, 9739.6f },
        { 14364.8f, 0.0f, 9180.5f },
        { 13912.7f, 0.0f, 10547.6f },
        { 11464.3f, 0.0f, 9472.0f },
        { 8810.2f, 0.0f, 10622.8f },
    },
    0x0,
};

UnkRecA0 D_09D313B0_em82 = {
    {
        { 8792.7f, -50.0f, 5730.8f },
        { 6606.9f, 0.0f, 5547.3f },
        { 6745.1f, -49.0f, 8010.1f },
        { 9381.1f, -42.5f, 9462.3f },
        { 10891.8f, -50.0f, 11970.2f },
        { 12682.8f, 0.0f, 13576.6f },
        { 9428.4f, 0.0f, 11295.0f },
        { 12676.5f, 0.0f, 13654.3f },
        { 11426.0f, 0.0f, 11345.3f },
        { 8971.0f, -86.7f, 11919.1f },
        { 8428.9f, 0.0f, 8437.5f },
        { 8909.8f, -50.0f, 5731.8f },
        { 7294.5f, 0.0f, 6430.5f },
    },
    0x0,
};

UnkRecC_A D_09D31450_em82[14] = {
    { 10494.4f, 0.0f, 11429.6f },
    { 10240.1f, 0.0f, 10150.8f },
    { 9417.9f, 0.0f, 9285.2f },
    { 10302.2f, 0.0f, 8079.4f },
    { 10379.3f, 0.0f, 6246.0f },
    { 8372.3f, 0.0f, 7977.6f },
    { 8418.9f, 0.0f, 10036.6f },
    { 7070.2f, 0.0f, 9352.5f },
    { 10643.2f, -4.8f, 5648.2f },
    { 6680.0f, 0.0f, 8445.3f },
    { 10281.3f, 0.0f, 9317.9f },
    { 7407.4f, 0.0f, 10289.7f },
    { 9909.1f, 0.0f, 12478.6f },
    { 8843.3f, 0.0f, 8946.9f },
};

UnkRec58 D_09D314F8_em82 = {
    {
        { 8469.5f, 0.0f, 9875.5f },
        { 9901.3f, 0.0f, 9719.2f },
        { 9482.8f, 0.0f, 8502.3f },
        { 9902.0f, 0.0f, 8900.8f },
        { 11407.3f, 0.0f, 10348.3f },
        { 9515.1f, 0.0f, 8538.3f },
        { 8522.6f, 0.0f, 9107.3f },
    },
    0x0,
};

UnkRecC_A D_09D31550_em82[16] = {
    { 4020.7f, 0.0f, 16120.2f },
    { 7597.7f, 0.0f, 15936.2f },
    { 8033.8f, 0.0f, 14115.8f },
    { 8570.5f, 0.0f, 13962.5f },
    { 6881.9f, 0.0f, 13839.5f },
    { 8100.1f, 0.0f, 10588.1f },
    { 8110.4f, 0.0f, 6693.7f },
    { 11616.4f, 0.0f, 5887.6f },
    { 10347.7f, 0.0f, 6774.2f },
    { 3566.4f, 0.0f, 16117.5f },
    { 7589.4f, 0.0f, 15762.3f },
    { 7873.2f, 0.0f, 13942.8f },
    { 8564.8f, 0.0f, 13884.3f },
    { 7831.6f, 0.0f, 7699.9f },
    { 7952.5f, 0.0f, 5802.3f },
    { 11112.4f, 0.0f, 5346.4f },
};

UnkRec28_2 D_09D31610_em82 = {
    {
        { 12385.0f, 181.0f, 11380.0f },
        { 12833.0f, 183.0f, 9013.0f },
        { 10308.0f, 181.0f, 8093.0f },
    },
    0x0,
};

UnkRec40 D_09D31638_em82 = {
    {
        { 10109.0f, 0.0f, 12855.0f },
        { 9835.0f, 0.0f, 10048.0f },
        { 8043.0f, 0.0f, 7873.0f },
        { 8457.0f, 0.0f, 13898.0f },
        { 7899.0f, 0.0f, 14490.0f },
    },
    0x0,
};

UnkRecC_A D_09D31678_em82[4] = {
    { 9013.0f, 24.0f, 6096.0f },
    { 11238.0f, 18.0f, 7249.0f },
    { 8698.0f, 16.0f, 9274.0f },
    { 5255.0f, 18.0f, 8341.0f },
};

UnkRec28_2 D_09D316A8_em82 = {
    {
        { 11730.0f, 5.0f, 10042.0f },
        { 14212.0f, 7.0f, 13853.0f },
        { 14412.0f, 5.0f, 9763.0f },
    },
    0x0,
};

UnkRecC_A D_09D316D0_em82[2] = {
    { 8502.0f, 0.0f, 11156.0f },
    { 11434.0f, 0.0f, 11563.0f },
};

UnkRec28_2 D_09D316E8_em82 = {
    {
        { 9699.0f, 6.0f, 9271.0f },
        { 9349.0f, 7.0f, 10804.0f },
        { 11036.0f, 6.0f, 8464.0f },
    },
    0x0,
};

UnkRec8_A D_09D31710_em82[32] = {
    { 0x21, 0xB, &D_09D30D38_em82 },
    { 0x22, 0x9, &D_09D30DC0_em82 },
    { 0x24, 0x10, &D_09D30E20_em82 },
    { 0x25, 0xF, &D_09D30EE0_em82 },
    { 0x26, 0xE, &D_09D30F98_em82 },
    { 0x28, 0x6, &D_09D31040_em82 },
    { 0x5A, 0x4, &D_09D31088_em82 },
    { 0x6F, 0x3, &D_09D310B8_em82 },
    { 0x70, 0x3, &D_09D310E0_em82 },
    { 0x71, 0x3, &D_09D31108_em82 },
    { 0x72, 0x2, &D_09D31130_em82 },
    { 0x73, 0x2, &D_09D31148_em82 },
    { 0x74, 0x7, &D_09D31160_em82 },
    { 0x77, 0x2, &D_09D311B8_em82 },
    { 0x98, 0x2, &D_09D311D0_em82 },
    { 0x99, 0x6, &D_09D311F8_em82 },
    { 0x9C, 0x2, &D_09D31240_em82 },
    { 0x9D, 0x7, &D_09D31258_em82 },
    { 0x9E, 0x2, &D_09D312B0_em82 },
    { 0xA0, 0x6, &D_09D312C8_em82 },
    { 0xC9, 0xD, &D_09D31310_em82 },
    { 0xCA, 0xD, &D_09D313B0_em82 },
    { 0xCB, 0xE, &D_09D31450_em82 },
    { 0xCF, 0x7, &D_09D314F8_em82 },
    { 0xD3, 0x10, &D_09D31550_em82 },
    { 0xF8, 0x3, &D_09D31610_em82 },
    { 0xF9, 0x5, &D_09D31638_em82 },
    { 0xFB, 0x4, &D_09D31678_em82 },
    { 0xFC, 0x3, &D_09D316A8_em82 },
    { 0xFD, 0x2, &D_09D316D0_em82 },
    { 0xFE, 0x3, &D_09D316E8_em82 },
    { -1, 0x0, 0 },
};

UnkRecC_A D_09D31810_em82[2] = {
    { 10240.0f, 0.0f, 11600.0f },
    { 10240.0f, 0.0f, 11600.0f },
};

UnkRecC_A D_09D31828_em82[2] = {
    { 11600.0f, 0.0f, 14000.0f },
    { 11600.0f, 0.0f, 14000.0f },
};

UnkRecC_A D_09D31840_em82[2] = {
    { 10900.0f, 0.0f, 8520.0f },
    { 10900.0f, 0.0f, 8520.0f },
};

UnkRecC_A D_09D31858_em82[2] = {
    { 13700.0f, 0.0f, 17750.0f },
    { 13700.0f, 0.0f, 17750.0f },
};

UnkRecC_A D_09D31870_em82[2] = {
    { 7561.0f, 10.0f, 10680.9f },
    { 15949.7f, 1010.0f, 7225.8f },
};

UnkRecC_A D_09D31888_em82[2] = {
    { 7371.0f, 9.0f, 11183.0f },
    { 7371.0f, 9.0f, 11183.0f },
};

UnkRecC_A D_09D318A0_em82[2] = {
    { 10567.0f, 27.0f, 12480.0f },
    { 10567.0f, 27.0f, 12480.0f },
};

UnkRecC_A D_09D318B8_em82[2] = {
    { 14275.0f, -7.0f, 8448.0f },
    { 14275.0f, -7.0f, 8448.0f },
};

UnkRecC_A D_09D318D0_em82[2] = {
    { 8458.0f, -16.0f, 6733.0f },
    { 8458.0f, -16.0f, 6733.0f },
};

UnkRecC_A D_09D318E8_em82[2] = {
    { 9078.0f, 0.0f, 11606.0f },
    { 9078.0f, 0.0f, 11606.0f },
};

UnkRecC_A D_09D31900_em82[2] = {
    { 9078.0f, -7.0f, 13161.0f },
    { 9078.0f, -7.0f, 13161.0f },
};

UnkRecC_A D_09D31918_em82[2] = {
    { 10961.0f, -50.0f, 5068.0f },
    { 10961.0f, -50.0f, 5068.0f },
};

UnkRecC_A D_09D31930_em82[2] = {
    { 10517.0f, 0.0f, 10946.0f },
    { 10517.0f, 0.0f, 10946.0f },
};

UnkRecC_A D_09D31948_em82[2] = {
    { 13418.0f, -25.0f, 8133.0f },
    { 13418.0f, -25.0f, 8133.0f },
};

UnkRecC_A D_09D31960_em82[2] = {
    { 9224.0f, -50.0f, 12988.0f },
    { 9224.0f, -50.0f, 12988.0f },
};

UnkRecC_A D_09D31978_em82[2] = {
    { 12746.0f, -59.0f, 10331.0f },
    { 12746.0f, -59.0f, 10331.0f },
};

UnkRecC_A D_09D31990_em82[2] = {
    { 12410.0f, 0.0f, 13621.0f },
    { 12410.0f, 0.0f, 13621.0f },
};

UnkRecC_A D_09D319A8_em82[2] = {
    { 12434.0f, 37.0f, 9325.0f },
    { 12434.0f, 37.0f, 9325.0f },
};

UnkRecC_A D_09D319C0_em82[2] = {
    { 12313.4f, 0.0f, 9310.0f },
    { 12313.4f, 0.0f, 9310.0f },
};

UnkRecC_A D_09D319D8_em82[2] = {
    { 8792.7f, -50.0f, 5730.8f },
    { 9428.4f, 0.0f, 11295.0f },
};

UnkRecC_A D_09D319F0_em82[2] = {
    { 10302.2f, 0.0f, 8079.4f },
    { 7070.2f, 0.0f, 9352.5f },
};

UnkRecC_A D_09D31A08_em82[2] = {
    { 8469.5f, 0.0f, 9875.5f },
    { 8469.5f, 0.0f, 9875.5f },
};

UnkRecC_A D_09D31A20_em82[2] = {
    { 4020.7f, 0.0f, 16120.2f },
    { 8570.5f, 0.0f, 13962.5f },
};

UnkRec28_2 D_09D31A38_em82 = {
    {
        { 12385.0f, 181.0f, 11380.0f },
        { 12833.0f, 183.0f, 9013.0f },
        { 10308.0f, 181.0f, 8093.0f },
    },
    0x0,
};

UnkRecC_A D_09D31A60_em82[4] = {
    { 10109.0f, 0.0f, 12855.0f },
    { 9835.0f, 0.0f, 10048.0f },
    { 8043.0f, 0.0f, 7873.0f },
    { 8457.0f, 0.0f, 13898.0f },
};

UnkRecC_A D_09D31A90_em82[4] = {
    { 9013.0f, 24.0f, 6096.0f },
    { 11238.0f, 18.0f, 7249.0f },
    { 8698.0f, 16.0f, 9274.0f },
    { 5255.0f, 18.0f, 8341.0f },
};

UnkRec28_2 D_09D31AC0_em82 = {
    {
        { 11730.0f, 5.0f, 10042.0f },
        { 14212.0f, 7.0f, 13853.0f },
        { 14412.0f, 5.0f, 9763.0f },
    },
    0x0,
};

UnkRecC_A D_09D31AE8_em82[2] = {
    { 8502.0f, 0.0f, 11156.0f },
    { 11434.0f, 0.0f, 11563.0f },
};

UnkRec28_2 D_09D31B00_em82 = {
    {
        { 9699.0f, 6.0f, 9271.0f },
        { 9340.0f, 7.0f, 10804.0f },
        { 11036.0f, 6.0f, 8464.0f },
    },
    0x0,
};

UnkRec8_A D_09D31B28_em82[30] = {
    { 0x22, 0x2, &D_09D31810_em82 },
    { 0x24, 0x2, &D_09D31828_em82 },
    { 0x25, 0x2, &D_09D31840_em82 },
    { 0x26, 0x2, &D_09D31858_em82 },
    { 0x5A, 0x2, &D_09D31870_em82 },
    { 0x98, 0x2, &D_09D31888_em82 },
    { 0x99, 0x2, &D_09D318A0_em82 },
    { 0x9C, 0x2, &D_09D318B8_em82 },
    { 0x9D, 0x2, &D_09D318D0_em82 },
    { 0x9E, 0x2, &D_09D318E8_em82 },
    { 0xA0, 0x2, &D_09D31900_em82 },
    { 0x6F, 0x2, &D_09D31918_em82 },
    { 0x70, 0x2, &D_09D31930_em82 },
    { 0x71, 0x2, &D_09D31948_em82 },
    { 0x72, 0x2, &D_09D31960_em82 },
    { 0x73, 0x2, &D_09D31978_em82 },
    { 0x74, 0x2, &D_09D31990_em82 },
    { 0x77, 0x2, &D_09D319A8_em82 },
    { 0xC9, 0x2, &D_09D319C0_em82 },
    { 0xCA, 0x2, &D_09D319D8_em82 },
    { 0xCB, 0x2, &D_09D319F0_em82 },
    { 0xCF, 0x2, &D_09D31A08_em82 },
    { 0xD3, 0x2, &D_09D31A20_em82 },
    { 0xF8, 0x3, &D_09D31A38_em82 },
    { 0xF9, 0x4, &D_09D31A60_em82 },
    { 0xFB, 0x4, &D_09D31A90_em82 },
    { 0xFC, 0x3, &D_09D31AC0_em82 },
    { 0xFD, 0x2, &D_09D31AE8_em82 },
    { 0xFE, 0x3, &D_09D31B00_em82 },
    { -1, 0x0, 0 },
};

UnkRec10 D_09D31C18_em82 = {
    { 14300.0f, 0.0f, 14200.0f },
    0x0,
};

UnkRec10 D_09D31C28_em82 = {
    { 9500.0f, 0.0f, 11300.0f },
    0x0,
};

UnkRec10 D_09D31C38_em82 = {
    { 9700.0f, 0.0f, 13500.0f },
    0x0,
};

UnkRec10 D_09D31C48_em82 = {
    { 10000.0f, 0.0f, 9760.0f },
    0x0,
};

UnkRec10 D_09D31C58_em82 = {
    { 13300.0f, 0.0f, 16900.0f },
    0x0,
};

UnkRec10 D_09D31C68_em82 = {
    { 13748.0f, 0.0f, 8786.0f },
    0x0,
};

UnkRec10 D_09D31C78_em82 = {
    { 12574.0f, 0.0f, 13524.0f },
    0x0,
};

UnkRec10 D_09D31C88_em82 = {
    { 9968.0f, 0.0f, 9588.0f },
    0x0,
};

UnkRec10 D_09D31C98_em82 = {
    { 9481.0f, -50.0f, 8469.0f },
    0x0,
};

UnkRec10 D_09D31CA8_em82 = {
    { 7835.0f, -62.0f, 9940.0f },
    0x0,
};

UnkRec10 D_09D31CB8_em82 = {
    { 12194.0f, -110.0f, 15115.0f },
    0x0,
};

UnkRec10 D_09D31CC8_em82 = {
    { 12434.0f, 37.0f, 9325.0f },
    0x0,
};

UnkRec10 D_09D31CD8_em82 = {
    { 14485.1f, 0.0f, 9274.5f },
    0x0,
};

UnkRec10 D_09D31CE8_em82 = {
    { 8792.7f, -50.0f, 5730.8f },
    0x0,
};

UnkRec10 D_09D31CF8_em82 = {
    { 10494.4f, 0.0f, 11429.6f },
    0x0,
};

UnkRec10 D_09D31D08_em82 = {
    { 9901.3f, 0.0f, 9719.2f },
    0x0,
};

UnkRec10 D_09D31D18_em82 = {
    { 4020.7f, 0.0f, 16120.2f },
    0x0,
};

UnkRec8_A D_09D31D28_em82[18] = {
    { 0x21, 0x1, &D_09D31C18_em82 },
    { 0x22, 0x1, &D_09D31C28_em82 },
    { 0x24, 0x1, &D_09D31C38_em82 },
    { 0x25, 0x1, &D_09D31C48_em82 },
    { 0x26, 0x1, &D_09D31C58_em82 },
    { 0x6F, 0x1, &D_09D31C68_em82 },
    { 0x70, 0x1, &D_09D31C78_em82 },
    { 0x71, 0x1, &D_09D31C88_em82 },
    { 0x72, 0x1, &D_09D31C98_em82 },
    { 0x73, 0x1, &D_09D31CA8_em82 },
    { 0x74, 0x1, &D_09D31CB8_em82 },
    { 0x77, 0x1, &D_09D31CC8_em82 },
    { 0xC9, 0x1, &D_09D31CD8_em82 },
    { 0xCA, 0x1, &D_09D31CE8_em82 },
    { 0xCB, 0x1, &D_09D31CF8_em82 },
    { 0xCF, 0x1, &D_09D31D08_em82 },
    { 0xD3, 0x1, &D_09D31D18_em82 },
    { -1, 0x0, 0 },
};

UnkRec10 D_09D31DB8_em82 = {
    { 17000.0f, 0.0f, 17000.0f },
    0x0,
};

UnkRec10 D_09D31DC8_em82 = {
    { 10700.0f, 0.0f, 8500.0f },
    0x0,
};

UnkRec10 D_09D31DD8_em82 = {
    { 9850.0f, 0.0f, 7000.0f },
    0x0,
};

UnkRec10 D_09D31DE8_em82 = {
    { 8200.0f, 0.0f, 8300.0f },
    0x0,
};

UnkRec10 D_09D31DF8_em82 = {
    { 14100.0f, 0.0f, 13000.0f },
    0x0,
};

UnkRec48 D_09D31E08_em82 = {
    {
        { 0x21, 0x1, &D_09D31DB8_em82 },
        { 0x22, 0x1, &D_09D31DC8_em82 },
        { 0x24, 0x1, &D_09D31DD8_em82 },
        { 0x25, 0x1, &D_09D31DE8_em82 },
        { 0x26, 0x1, &D_09D31DF8_em82 },
        { -1, 0x0, 0 },
    },
    { (void *)0x09BC93F0, &D_09D31710_em82, (void *)0x09BCA960, &D_09D31B28_em82, &D_09D31D28_em82, &D_09D31E08_em82 },
};

u32 D_09D31E50_em82[4] = {
    0x00240022, 0x00260025, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31E60_em82[4] = {
    0x00240021, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31E70_em82[4] = {
    0x00220021, 0xFFFF0025, 0xFFFFFFFF, 0x0000FFFF,
};

u32 D_09D31E80_em82[4] = {
    0x00240021, 0x00280026, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31E90_em82[4] = {
    0x00250021, 0xFFFFFFFF, 0xFFFFFFFF, 0x0000FFFF,
};

u32 D_09D31EA0_em82[4] = {
    0xFFFF0025, 0xFFFFFFFF, 0xFFFFFFFF, 0x0000FFFF,
};

UnkRec8_A D_09D31EB0_em82[7] = {
    { 0x21, 0x0, &D_09D31E50_em82 },
    { 0x22, 0x0, &D_09D31E60_em82 },
    { 0x24, 0x0, &D_09D31E70_em82 },
    { 0x25, 0x0, &D_09D31E80_em82 },
    { 0x26, 0x0, &D_09D31E90_em82 },
    { 0x28, 0x0, &D_09D31EA0_em82 },
    { -1, 0x0, 0 },
};

u32 D_09D31EE8_em82[4] = {
    0x009E0099, 0xFFFF00A0, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31EF8_em82[4] = {
    0x00A00098, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31F08_em82[4] = {
    0x009D0098, 0xFFFF00A0, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31F18_em82[4] = {
    0x00990098, 0x009E009D, 0xFFFF009F, 0xFFFFFFFF,
};

u32 D_09D31F28_em82[4] = {
    0x009E009C, 0x00A0009F, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31F38_em82[4] = {
    0x009D009C, 0x00A0009E, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31F48_em82[4] = {
    0x009F009D, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

UnkRec8_A D_09D31F58_em82[8] = {
    { 0x98, 0x0, &D_09D31EE8_em82 },
    { 0x99, 0x0, &D_09D31EF8_em82 },
    { 0x9E, 0x0, &D_09D31F08_em82 },
    { 0xA0, 0x0, &D_09D31F18_em82 },
    { 0x9D, 0x0, &D_09D31F28_em82 },
    { 0x9F, 0x0, &D_09D31F38_em82 },
    { 0x9C, 0x0, &D_09D31F48_em82 },
    { -1, 0x0, 0 },
};

u32 D_09D31F98_em82[4] = {
    0x00740070, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31FA8_em82[4] = {
    0x0071006F, 0xFFFF0074, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31FB8_em82[4] = {
    0x00720070, 0x00750074, 0x00780076, 0xFFFFFFFF,
};

u32 D_09D31FC8_em82[4] = {
    0x00760071, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31FD8_em82[4] = {
    0x0070006F, 0x00770076, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31FE8_em82[4] = {
    0x0070006F, 0x00730071, 0x00770075, 0xFFFFFFFF,
};

u32 D_09D31FF8_em82[4] = {
    0x00740071, 0x00770076, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D32008_em82[4] = {
    0x00720071, 0x00770075, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D32018_em82[4] = {
    0x0073006F, 0x00750074, 0xFFFF0076, 0xFFFFFFFF,
};

u32 D_09D32028_em82[4] = {
    0xFFFF0071, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

UnkRec8_A D_09D32038_em82[11] = {
    { 0x6F, 0x0, &D_09D31F98_em82 },
    { 0x70, 0x0, &D_09D31FA8_em82 },
    { 0x71, 0x0, &D_09D31FB8_em82 },
    { 0x72, 0x0, &D_09D31FC8_em82 },
    { 0x73, 0x0, &D_09D31FD8_em82 },
    { 0x74, 0x0, &D_09D31FE8_em82 },
    { 0x75, 0x0, &D_09D31FF8_em82 },
    { 0x76, 0x0, &D_09D32008_em82 },
    { 0x77, 0x0, &D_09D32018_em82 },
    { 0x78, 0x0, &D_09D32028_em82 },
    { -1, 0x0, 0 },
};

u32 D_09D32090_em82[4] = {
    0x00CB00CA, 0xFFFF00D3, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D320A0_em82[4] = {
    0x00D300C9, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D320B0_em82[4] = {
    0x00D300C9, 0xFFFFFFFF, 0xFFFFFFFF, 0x0000FFFF,
};

u32 D_09D320C0_em82[4] = {
    0x00CA00C9, 0xFFFFFFFF, 0xFFFFFFFF, 0x0000FFFF,
};

UnkRec8_A D_09D320D0_em82[5] = {
    { 0xC9, 0x0, &D_09D32090_em82 },
    { 0xCA, 0x0, &D_09D320A0_em82 },
    { 0xCB, 0x0, &D_09D320B0_em82 },
    { 0xD3, 0x0, &D_09D320C0_em82 },
    { -1, 0x0, 0 },
};

u32 D_09D320F8_em82[4] = {
    0x00FD00F9, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D32108_em82[4] = {
    0x00FA00F8, 0xFFFF00FB, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D32118_em82[4] = {
    0x00FB00F9, 0xFFFF00FE, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D32128_em82[4] = {
    0x00FA00F9, 0xFFFF00FC, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D32138_em82[4] = {
    0x00FD00FB, 0xFFFF00FE, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D32148_em82[4] = {
    0x00FC00F8, 0xFFFF00FE, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D32158_em82[4] = {
    0x00FC00FA, 0xFFFF00FD, 0xFFFFFFFF, 0xFFFFFFFF,
};

UnkRec8_A D_09D32168_em82[8] = {
    { 0xF8, 0x0, &D_09D320F8_em82 },
    { 0xF9, 0x0, &D_09D32108_em82 },
    { 0xFA, 0x0, &D_09D32118_em82 },
    { 0xFB, 0x0, &D_09D32128_em82 },
    { 0xFC, 0x0, &D_09D32138_em82 },
    { 0xFD, 0x0, &D_09D32148_em82 },
    { 0xFE, 0x0, &D_09D32158_em82 },
    { -1, 0x0, 0 },
};

UnkRec8_C D_09D321A8_em82[1] = {
    { -1, &D_09D31EB0_em82 },
};

UnkRec8_C D_09D321B0_em82[1] = {
    { -1, &D_09D31F58_em82 },
};

UnkRec8_C D_09D321B8_em82[1] = {
    { -1, &D_09D32038_em82 },
};

UnkRec8_C D_09D321C0_em82[1] = {
    { -1, &D_09D320D0_em82 },
};

UnkRecC8 D_09D321C8_em82 = {
    { -1, &D_09D32168_em82 },
    {
        &D_09D321A8_em82, &D_09D321A8_em82, &D_09D321A8_em82, &D_09D321A8_em82,
        &D_09D321B0_em82, &D_09D321A8_em82, &D_09D321B8_em82, &D_09D321A8_em82,
        &D_09D321A8_em82, &D_09D321A8_em82, &D_09D321A8_em82, &D_09D321A8_em82,
        &D_09D321A8_em82, &D_09D321A8_em82, &D_09D321A8_em82, &D_09D321A8_em82,
        &D_09D321A8_em82, &D_09D321A8_em82, &D_09D321B0_em82, &D_09D321A8_em82,
        &D_09D321B8_em82, &D_09D321A8_em82, &D_09D321A8_em82, &D_09D321A8_em82,
        &D_09D321A8_em82, &D_09D321A8_em82, &D_09D321C0_em82, &D_09D321A8_em82,
        &D_09D321A8_em82, &D_09D321A8_em82, &D_09D321C8_em82, &D_09D321C8_em82,
    },
    { { -1, 0x708 }, { 0x0, 0x0 } },
    {
        { 0x3A, 0x1518 }, { 0x71, 0x1518 }, { 0x73, 0x1518 }, { 0x77, 0x1518 },
        { 0x98, 0x1518 }, { 0x9D, 0x708 }, { 0xF8, 0x1C20 }, { 0xF9, 0x1C20 },
        { 0xFB, 0x2A30 }, { 0xFC, 0x1C20 }, { 0xFD, 0x1518 }, { 0xFE, 0x2A30 },
        { -1, 0x1518 }, { 0x0, 0x0 },
    },
};

u32 D_09D32290_em82[14] = {
    0x00000000, 0x00000000, 0x40A00000, 0x43660000,
    0x41200000, 0x43FA0000, 0x41A00000, 0x44480000,
    0x41F00000, 0x44610000, 0x42480000, 0x442F0000,
    0x00000000, 0x00000000,
};

u32 D_09D322C8_em82[38] = {
    0x00000000, 0x00000000, 0x40C00000, 0x42700000,
    0x41A00000, 0x43020000, 0x42200000, 0x41A00000,
    0x42600000, 0xC2B20000, 0x42880000, 0xC2A40000,
    0x429C0000, 0x42300000, 0x42B40000, 0x43160000,
    0x42D40000, 0x42BE0000, 0x42FC0000, 0xC1200000,
    0x430C0000, 0xC1E00000, 0x43120000, 0xC0400000,
    0x43160000, 0x42B20000, 0x431E0000, 0x43610000,
    0x432A0000, 0x436C0000, 0x433E0000, 0x43090000,
    0x434E0000, 0x425C0000, 0x435C0000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D32360_em82[20] = {
    0x00000000, 0x00000000, 0x422C0000, 0x00000000,
    0x42300000, 0x43340000, 0x42600000, 0x43960000,
    0x42B80000, 0x43B40000, 0x42EC0000, 0x42C80000,
    0x42FC0000, 0x42100000, 0x42FE0000, 0x00000000,
    0x43420000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D323B0_em82[12] = {
    0x00000000, 0x00000000, 0x42080000, 0x42480000,
    0x42500000, 0x43020000, 0x428C0000, 0x42080000,
    0x42B80000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D323E0_em82[18] = {
    0x00000000, 0x00000000, 0x41A00000, 0xC38C0000,
    0x42200000, 0xC3FA0000, 0x42700000, 0xC4160000,
    0x42C80000, 0xC41B0000, 0x42F00000, 0xC3C80000,
    0x430C0000, 0x42A00000, 0x43180000, 0x43530000,
    0x00000000, 0x00000000,
};

u32 D_09D32428_em82[14] = {
    (u32)&D_09D32290_em82, (u32)&D_09D322C8_em82, 0x00000000, (u32)&D_09D32360_em82,
    0x00000000, (u32)&D_09D323B0_em82, (u32)&D_09D323E0_em82, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D32460_em82[20] = {
    0x00000000, 0x00000000, 0x41E00000, 0x00000000,
    0x41F00000, 0x41A80000, 0x42480000, 0x43FA0000,
    0x428C0000, 0x43CE0000, 0x42A00000, 0x43870000,
    0x42B40000, 0x43460000, 0x42C80000, 0x433C0000,
    0x43900000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D324B0_em82[26] = {
    0x00000000, 0x00000000, 0x42700000, 0x00000000,
    0x42780000, 0x43810000, 0x42800000, 0x43BB8000,
    0x428C0000, 0x44250000, 0x42980000, 0x44480000,
    0x42A80000, 0x44408000, 0x42B40000, 0x44278000,
    0x42C80000, 0x43EB0000, 0x42F00000, 0x43CD0000,
    0x430C0000, 0x43960000, 0x43620000, 0x43700000,
    0x00000000, 0x00000000,
};

u32 D_09D32518_em82[14] = {
    0x00000000, 0x00000000, 0x42980000, 0x00000000,
    0x42B80000, 0x438D0000, 0x42E40000, 0x43BB0000,
    0x43080000, 0x42BC0000, 0x43340000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D32550_em82[14] = {
    0x00000000, 0x00000000, 0x42980000, 0x00000000,
    0x42B80000, 0x430D0000, 0x42E40000, 0x433B0000,
    0x43080000, 0x423C0000, 0x43340000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D32588_em82[34] = {
    0x00000000, 0x00000000, 0x41600000, 0xC3EA0000,
    0x41E00000, 0xC4480000, 0x42100000, 0xC458C000,
    0x42300000, 0xC4480000, 0x42500000, 0xC4188000,
    0x42680000, 0xC3A70000, 0x42800000, 0x42DC0000,
    0x42900000, 0x43B90000, 0x429C0000, 0x43E60000,
    0x42A80000, 0x43F00000, 0x42B00000, 0x43CD0000,
    0x42BC0000, 0x43910000, 0x42DC0000, 0x41900000,
    0x43040000, 0xC3810000, 0x43140000, 0xC3620000,
    0x00000000, 0x00000000,
};

u32 D_09D32610_em82[26] = {
    0x00000000, 0x00000000, 0x42B80000, 0x00000000,
    0x42BC0000, 0x42C40000, 0x42DC0000, 0x43DE0000,
    0x42EC0000, 0x43EB8000, 0x43020000, 0x43E30000,
    0x43160000, 0x43E38000, 0x432A0000, 0x43E68000,
    0x433E0000, 0x43B78000, 0x434E0000, 0x43D80000,
    0x435C0000, 0x43D28000, 0x43620000, 0x43BA0000,
    0x00000000, 0x00000000,
};

u32 D_09D32678_em82[8] = {
    0x00000000, 0xC1A00000, 0x41200000, 0xC3470000,
    0x41A00000, 0xC3BA0000, 0x00000000, 0x00000000,
};

u32 D_09D32698_em82[12] = {
    0x00000000, 0x00000000, 0x42100000, 0x43480000,
    0x42700000, 0x43AA0000, 0x42B00000, 0x43990000,
    0x42C40000, 0x42080000, 0x00000000, 0x00000000,
};

u32 D_09D326C8_em82[48] = {
    0x00000000, 0x00000000, 0x41200000, 0x42AC0000,
    0x41A00000, 0x43160000, 0x41F00000, 0x42D00000,
    0x42200000, 0x40C00000, 0x42480000, 0xC2A00000,
    0x42700000, 0xC3120000, 0x428C0000, 0xC3050000,
    0x42A00000, 0xC2180000, 0x42C00000, 0x436E0000,
    0x42C80000, 0x43860000, 0x42E00000, 0x43838000,
    0x42F00000, 0x43660000, 0x42FC0000, 0x43400000,
    0x43080000, 0x426C0000, 0x43100000, 0x42040000,
    0x43140000, 0x424C0000, 0x43200000, 0x433C0000,
    0x432A0000, 0x43700000, 0x43340000, 0x43660000,
    0x43420000, 0x43280000, 0x43500000, 0x42900000,
    0x435C0000, 0x00000000, 0xBF800000, 0x00000000,
};

u32 D_09D32788_em82[16] = {
    0x00000000, 0x00000000, 0x09BCC4C0, (u32)&D_09D32460_em82,
    0x00000000, (u32)&D_09D324B0_em82, 0x00000000, 0x00000000,
    (u32)&D_09D32518_em82, (u32)&D_09D32588_em82, (u32)&D_09D32610_em82, (u32)&D_09D32678_em82,
    (u32)&D_09D32698_em82, (u32)&D_09D326C8_em82, (u32)&D_09D32550_em82, 0x00000000,
};

u32 D_09D327C8_em82[26] = {
    0x00000000, 0x00000000, 0x42700000, 0x00000000,
    0x42780000, 0x43CD0000, 0x42800000, 0x43FD8000,
    0x428C0000, 0x444D0000, 0x42980000, 0x447A0000,
    0x42A80000, 0x44988000, 0x42B40000, 0x44AB4000,
    0x42C80000, 0x44CE4000, 0x42F00000, 0x450B6000,
    0x430C0000, 0x453B8000, 0x43620000, 0x45C80000,
    0x00000000, 0x00000000,
};

u32 D_09D32830_em82[14] = {
    0x00000000, 0x00000000, 0x42980000, 0x00000000,
    0x42B80000, 0xC4678000, 0x42E40000, 0xC48DA000,
    0x43080000, 0xC4C28000, 0x43340000, 0xC4DD4000,
    0x00000000, 0x00000000,
};

u32 D_09D32868_em82[14] = {
    0x00000000, 0x00000000, 0x42980000, 0x00000000,
    0x42B80000, 0xC3E78000, 0x42E40000, 0xC40B0000,
    0x43080000, 0xC4428000, 0x43340000, 0xC45D4000,
    0x00000000, 0x00000000,
};

u32 D_09D328A0_em82[26] = {
    0x00000000, 0x00000000, 0x40000000, 0x42C80000,
    0x40C00000, 0x438C0000, 0x41200000, 0x43DC0000,
    0x41600000, 0x44110000, 0x41900000, 0x442F0000,
    0x41B00000, 0x44480000, 0x41D00000, 0x445C0000,
    0x41F00000, 0x446B0000, 0x42080000, 0x44750000,
    0x42180000, 0x447A0000, 0x43140000, 0x447A0000,
    0x00000000, 0x00000000,
};

u32 D_09D32908_em82[24] = {
    0x00000000, 0x00000000, 0x42B80000, 0x00000000,
    0x42BC0000, 0x42C80000, 0x42DC0000, 0x438F0000,
    0x42EC0000, 0x43A40000, 0x43160000, 0x43B40000,
    0x432A0000, 0x43D98000, 0x433E0000, 0x44078000,
    0x434E0000, 0x44208000, 0x435C0000, 0x44210000,
    0x43620000, 0x44220000, 0x00000000, 0x00000000,
};

u32 D_09D32968_em82[16] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, (u32)&D_09D327C8_em82, 0x00000000, 0x00000000,
    (u32)&D_09D32830_em82, (u32)&D_09D328A0_em82, (u32)&D_09D32908_em82, 0x00000000,
    0x00000000, 0x00000000, (u32)&D_09D32868_em82, 0x00000000,
};

u16 D_09D329A8_em82[1] = {
    0x006C,
};

u16 D_09D329AA_em82[7] __attribute__((aligned(2))) = {
    0x038E, 0x0070, 0xD556, 0x006C, 0xFC73, 0x006C, 0x2AAB,
};

u32 D_09D329B8_em82[24] = {
    0x00000100, 0x00000080, 0x00000100, 0x00002000,
    0x00001000, 0x00001800, 0x00004000, 0x00001800,
    0x00002000, 0x00006000, 0x00002000, 0x00002800,
    0x00008000, 0x00003000, 0x00003000, 0x000E000C,
    0x00590056, 0x00580055, 0x00002000, 0x00001000,
    0x0000E000, 0x0000F000, 0x42F00000, 0x42700000,
};

u32 D_09D32A18_em82[24] = {
    0x00000100, 0x00000100, 0x00000100, 0x00002000,
    0x00001000, 0x00001800, 0x00004000, 0x00001800,
    0x00002000, 0x00006000, 0x00002000, 0x00002800,
    0x00008000, 0x00003000, 0x00003000, 0x000E000C,
    0x00590056, 0x00580055, 0x00002000, 0x00001000,
    0x0000E000, 0x0000F000, 0x42A00000, 0x42700000,
};

u32 D_09D32A78_em82[7] = {
    0x00000000, 0x00000000, 0x00000000, 0x0E384000,
    0x00000003, 0x00000006, 0x00000005,
};

u32 D_09D32A94_em82[7] = {
    0x00000000, 0x00000000, 0x00000000, 0x0E384000,
    0x00000003, 0x00000007, 0x00000008,
};

u16 D_09D32AB0_em82[8] = {
    0x0026, 0x0021, 0x0025, 0x0028, 0x0024, 0x0022, 0xFFFF, 0x0000,
};

u16 D_09D32AC0_em82[8] = {
    0x0098, 0x0099, 0x009C, 0x009D, 0x009E, 0x00A0, 0xFFFF, 0x0000,
};

u16 D_09D32AD0_em82[8] = {
    0x006F, 0x0070, 0x0071, 0x0072, 0x0073, 0x0074, 0x0077, 0xFFFF,
};

u16 D_09D32AE0_em82[8] = {
    0x00C9, 0x00CA, 0x00CB, 0x00CF, 0x00D3, 0xFFFF, 0x0000, 0x0000,
};

UnkRec978 D_09D32AF0_em82 = {
    { 0x00F8, 0x00F9, 0x00FB, 0x00FC, 0x00FD, 0x00FE, 0xFFFF, 0x0000 },
    {
        0, 0, &D_09D32AB0_em82, 0,
        &D_09D32AC0_em82, 0, &D_09D32AD0_em82, 0,
        0, 0, 0, 0,
        0, 0, 0, 0,
        &D_09D32AB0_em82, 0, &D_09D32AC0_em82, 0,
        &D_09D32AD0_em82, 0, 0, 0,
        0, 0, &D_09D32AE0_em82, 0,
        0, 0, &D_09D32AF0_em82, &D_09D32AF0_em82,
    },
    {
        { 0x11, 0x0, 0x6, 0x3, 0x1, 0x1, 0x0, 0x0, 45.0f, -5.0f, -80.0f, 55.0f, 0x0, 0x0, 0x0 },
        { 0x11, 0x0, 0x6, 0x3, 0x1, 0x1, 0x0, 0x0, 45.0f, -10.0f, -15.0f, 15.0f, 0x0, 0x0, 0x0 },
        { 0x14, 0x0, 0x6, 0x3, 0x1, 0x1, 0x0, 0x0, 52.0f, 0.0f, -15.0f, 20.0f, 0x0, 0x0, 0x0 },
        { 0x13, 0x0, 0x6, 0x3, 0x1, 0x1, 0x0, 0x0, 45.0f, 0.0f, -20.0f, -8.0f, 0x0, 0x0, 0x0 },
        { 0x13, 0x0, 0x2, 0x3, 0x1, 0x1, 0x0, 0x0, 35.0f, 0.0f, -65.0f, 20.0f, 0x0, 0x0, 0x0 },
        { 0x17, 0x0, 0x6, 0x4, 0x1, 0x1, 0x0, 0x0, 45.0f, 5.0f, -80.0f, 55.0f, 0x0, 0x0, 0x0 },
        { 0x17, 0x0, 0x6, 0x4, 0x1, 0x1, 0x0, 0x0, 45.0f, 10.0f, -15.0f, 15.0f, 0x0, 0x0, 0x0 },
        { 0x1A, 0x0, 0x6, 0x4, 0x1, 0x1, 0x0, 0x0, 52.0f, 0.0f, -15.0f, 20.0f, 0x0, 0x0, 0x0 },
        { 0x19, 0x0, 0x6, 0x4, 0x1, 0x1, 0x0, 0x0, 45.0f, 0.0f, -20.0f, -8.0f, 0x0, 0x0, 0x0 },
        { 0x19, 0x0, 0x2, 0x4, 0x1, 0x1, 0x0, 0x0, 35.0f, 0.0f, -65.0f, 20.0f, 0x0, 0x0, 0x0 },
        { 0x3, 0x0, 0x2, 0x0, 0x0, 0x0, 0x0, 0x0, 71.0f, 0.0f, 25.0f, 52.6f, 0x0, 0x0, 0x0 },
        { 0x1E, 0x1, 0x2, 0x5, 0x0, 0x0, 0x0, 0x0, 21.0f, 0.0f, 19.0f, -94.8f, 0x0, 0x41A80000, 0x42F00000 },
        { 0x25, 0x0, 0x5, 0x0, 0x0, 0x0, 0x0, 0x0, 90.0f, 0.0f, 40.0f, -75.0f, 0x0, 0x0, 0x0 },
        { 0x28, 0x1, 0x2, 0x0, 0x0, 0x0, 0x0, 0x0, 30.0f, 0.0f, 35.0f, 41.0f, 0x0, 0x41C80000, 0xC3340000 },
        { 0x29, 0x0, 0x4, 0x7, 0x0, 0x0, 0x0, 0x0, 48.0f, 0.0f, 0.0f, -105.0f, 0x0, 0x0, 0x0 },
        { 0x2A, 0x0, 0x4, 0x7, 0x0, 0x0, 0x0, 0x0, 45.0f, 0.0f, 0.0f, -70.0f, 0x0, 0x0, 0x0 },
        { 0x2B, 0x0, 0x4, 0x7, 0x0, 0x0, 0x0, 0x0, 44.0f, 0.0f, 0.0f, 30.0f, 0x0, 0x0, 0x0 },
        { 0x3, 0x0, 0x3, 0x0, 0x1, 0x1, 0x0, 0x0, 77.0f, 0.0f, -18.0f, 40.2f, 0x0, 0x0, 0x0 },
        { 0x5, 0x0, 0x5, 0x1, 0x0, 0x0, 0x0, 0x0, 60.0f, 40.0f, 2.0f, -15.0f, 0x0, 0x0, 0x0 },
        { 0x6, 0x1, 0x5, 0x1, 0x0, 0x0, 0x0, 0x0, 40.0f, 0.0f, 0.0f, -9.0f, 0x437A0000, 0x41200000, 0x42200000 },
        { 0x7, 0x1, 0x5, 0x1, 0x0, 0x0, 0x0, 0x0, 36.0f, -0.0f, 9.0f, -0.0f, 0x42040000, 0x40800000, 0xC3C30000 },
        { 0x7, 0x0, 0x5, 0x1, 0x0, 0x0, 0x0, 0x0, 65.0f, -80.0f, 5.0f, -170.0f, 0x0, 0x0, 0x0 },
        { 0x9, 0x0, 0x5, 0x1, 0x0, 0x0, 0x0, 0x0, 70.0f, -130.0f, 0.0f, -90.0f, 0x0, 0x0, 0x0 },
        { 0xB, 0x0, 0x5, 0x2, 0x0, 0x0, 0x0, 0x0, 60.0f, -40.0f, 2.0f, -15.0f, 0x0, 0x0, 0x0 },
        { 0xC, 0x1, 0x5, 0x2, 0x0, 0x0, 0x0, 0x0, 40.0f, 0.0f, 0.0f, -9.0f, 0xC37A0000, 0x41200000, 0x42200000 },
        { 0xD, 0x1, 0x5, 0x2, 0x0, 0x0, 0x0, 0x0, 36.0f, 0.0f, 9.0f, -0.0f, 0xC203999A, 0x40800000, 0xC3C30000 },
        { 0xD, 0x0, 0x5, 0x2, 0x0, 0x0, 0x0, 0x0, 65.0f, 80.0f, 5.0f, -170.0f, 0x0, 0x0, 0x0 },
        { 0xF, 0x0, 0x5, 0x2, 0x0, 0x0, 0x0, 0x0, 70.0f, 130.0f, 0.0f, -90.0f, 0x0, 0x0, 0x0 },
        { 0x22, 0x0, 0x0, 0x6, 0x0, 0x0, 0x0, 0x8, 80.0f, 0.0f, 5.0f, 76.0f, 0x0, 0x0, 0x0 },
        { 0x1E, 0x1, 0x1, 0x5, 0x0, 0x0, 0x0, 0x0, 30.0f, 0.0f, -32.0f, -82.0f, 0x0, 0xC0800000, 0x43070000 },
        { 0x28, 0x1, 0x3, 0x0, 0x1, 0x1, 0x0, 0x0, 35.0f, 0.0f, 0.0f, -159.0f, 0x0, 0xC28C0000, 0x42180000 },
        { 0x1, 0x0, 0x0, 0x0, 0x5, 0x0, 0x0, 0x0, 85.0f, 0.0f, 55.0f, -15.0f, 0x0, 0x0, 0x0 },
        { 0x1, 0x0, 0x0, 0x0, 0x0, 0x3, 0x0, 0x0, 85.0f, 0.0f, 55.0f, -15.0f, 0x0, 0x0, 0x0 },
        { -1, 0xFFFF, 0xFFFF, 0xFFFF, 0x0, 0x0, 0x0, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0x0, 0x0, 0x0 },
    },
    {
        0x0000FF00, 0x00000000, 0x0000FF01, 0x06060000,
        0x0000FF02, 0x00000000, 0x0000FF03, 0x06040000,
        0x0000FF04, 0x06060000, 0x0000FF06, 0x08040000,
        0x0000FF05, 0x08040000, 0x0000FF07, 0x04040000,
        0x0000FF08, 0x04040000, 0x0000FF09, 0x06060000,
        0x0000FF0A, 0x06060000, 0x0000FF0B, 0x08040000,
        0x0000FF0C, 0x06040000, 0x0000FF0D, 0x00000000,
        0x0000FF0E, 0x0A0A0000, 0x0000FF0F, 0x04040000,
        0x0000FF10, 0x00000000, 0x0000FF11, 0x06040000,
        0x0000FF12, 0x06000000, 0x0000FF13, 0x06080000,
        0x00000114, 0x00000000, 0x00000015, 0x00000000,
        0x00000216, 0x00000000, 0x00000217, 0x00000000,
        0x00000118, 0x00000000, 0x00000119, 0x00000000,
        0x0000011A, 0x00000000, 0x0000021B, 0x00000000,
        0x0000011C, 0x00000000, 0x0000001D, 0x00000000,
        0x0000FF1E, 0x0A020000, 0x0000FF1F, 0x0A000000,
        0x0000FF20, 0x0A060000, 0x0000FF21, 0x08080000,
        0x0000FF22, 0x00000000, 0x0000FF23, 0x0A000000,
        0x0000FF24, 0x00040000, 0x0000FF25, 0x0A080000,
        0x0000FF26, 0x04060000, 0x0000FF27, 0x00000000,
        0x0000FF28, 0x00040000, 0x0000FF29, 0x00060000,
        0x0000FF2A, 0x06060000, 0x0000FF2B, 0x06060000,
        0x0000FF2C, 0x0A0A0000, 0x0000FF2D, 0x00000000,
        0x0000FF2E, 0x06060000, 0x0000FF2F, 0x08060000,
        0x0000FF30, 0x0A0A0000, 0x0000FF31, 0x0A060000,
        0x0000FF32, 0x00000000, 0x0000FF33, 0x04040000,
        0x0000FF34, 0x06040000, 0x0000FF35, 0x0A080000,
        0x0000FF36, 0x06040000, 0x0000FF37, 0x00000000,
        0x0000FF38, 0x0A0A0000, 0x0000FF39, 0x08000000,
        0x0000FF3A, 0x00000000, 0x0000FF3B, 0x00060000,
        0x0000FF3C, 0x00020000, 0x0000FF3D, 0x06020000,
        0x0000FF3E, 0x04020000, 0x0000FF3F, 0x0A020000,
        0x0000FF40, 0x0A020000, 0x0000FF41, 0x0A080000,
        0x0000FF42, 0x04040000, 0x0000FF43, 0x06020000,
        0x0000FF44, 0x00040000, 0x0000FF45, 0x04020000,
        0x0000FF46, 0x04040000, 0x0000FF47, 0x08040000,
        0x0000FF48, 0x08040000, 0x0000FF49, 0x00000000,
        0x0000FF4A, 0x04020000, 0x0000FF4B, 0x04040000,
        0x0000FF4C, 0x00000000, 0x0000FF4D, 0x00000000,
        0x0000FF4E, 0x00000000, 0x0000FF4F, 0x00060000,
        0x0000FF50, 0x08060000, 0x0000FF51, 0x08060000,
        0x0000FF52, 0x00000000, 0x0000FF53, 0x00000000,
        0x0000FF54, 0x08060000, 0x0000FF55, 0x0A0A0000,
        0x0000FF56, 0x0A0A0000, 0x0000FF57, 0x0A0A0000,
        0x0000FF58, 0x0A0A0000, 0x0000FF59, 0x0A0A0000,
        0x0000FF5A, 0x0A080000, 0x0000FF5B, 0x00040000,
        0x0000FF5C, 0x00060000, 0x0000FF5D, 0x00020000,
        0x0000FF5E, 0x06020000, 0x0000FF5F, 0x00060000,
        0x0000FF60, 0x04040000, 0x0000FF61, 0x04020000,
        0x0000FF62, 0x00000000, 0x0000FF63, 0x08000000,
        0x0000FF64, 0x00000000, 0x0000FF65, 0x04000000,
        0x0000FF66, 0x00000000, 0x0000FF67, 0x00000000,
        0x0000FF68, 0x00000000, 0x0000FF69, 0x00000000,
        0x0000FF6A, 0x02000000, 0x0000FF6B, 0x00000000,
        0x0000FF6C, 0x00000000, 0x0000FF6D, 0x00000000,
        0x0000FF6E, 0x00000000, 0x0000FF6F, 0x00000000,
        0x0000FF70, 0x00000000, 0x0000FF71, 0x00000000,
        0x0000FF72, 0x00000000,
    },
};

u32 D_09D33468_em82[92] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x40000000, 0x00000000, 0x4185999A, 0xC1CE51EC,
    0x40800000, 0x00000000, 0x420251EC, 0xC240A3D7,
    0x40C00000, 0x00000000, 0x423EAE14, 0xC286851F,
    0x41000000, 0x00000000, 0x4274999A, 0xC2A67AE1,
    0x41200000, 0x00000000, 0x4293B852, 0xC2C08000,
    0x41400000, 0x00000000, 0x42AB8F5C, 0xC2D4E666,
    0x41600000, 0x00000000, 0x42C051EC, 0xC2E3F5C3,
    0x41900000, 0x00000000, 0x42E5428F, 0xC2FB7AE1,
    0x41C00000, 0x00000000, 0x43067D71, 0xC30D87AE,
    0x41F00000, 0x00000000, 0x4311A666, 0xC31B4CCD,
    0x42080000, 0x00000000, 0x431511EC, 0xC3236E14,
    0x42180000, 0x00000000, 0x43167333, 0xC32B4A3D,
    0x42280000, 0x00000000, 0x4315EE14, 0xC3324000,
    0x42380000, 0x00000000, 0x43139C29, 0xC3393852,
    0x42400000, 0x00000000, 0x431187AE, 0xC33CB333,
    0x42600000, 0x00000000, 0x4306D47B, 0xC34A5EB8,
    0x42840000, 0x00000000, 0x42E33333, 0xC35B75C3,
    0x42900000, 0x00000000, 0x42C33D71, 0xC3663333,
    0x42B80000, 0x00000000, 0x42188F5C, 0xC3849AE1,
    0x42C80000, 0x00000000, 0x41687AE1, 0xC38B8E14,
    0x42D00000, 0x00000000, 0x402E147B, 0xC38F8CCD,
    0xBF800000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D335D8_em82[140] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x40000000, 0xBC23D70A, 0x00000000, 0x4120F5C3,
    0x40800000, 0xBCA3D70A, 0x00000000, 0x4210EB85,
    0x40C00000, 0xBD23D70A, 0x00000000, 0x4290E148,
    0x41800000, 0xBDCCCCCD, 0x00000000, 0x4389F47B,
    0x41A00000, 0xBDF5C28F, 0x00000000, 0x43B591EC,
    0x428C0000, 0xBE8F5C29, 0x00000000, 0x44BEB75C,
    0x42900000, 0xBEC28F5C, 0x00000000, 0x44C1E0A4,
    0x429C0000, 0xC05E147B, 0x00000000, 0x44CAF47B,
    0x42A00000, 0xC0A70A3D, 0x00000000, 0x44CDEC7B,
    0x42A40000, 0xC0E3D70A, 0x00000000, 0x44D08148,
    0x42A80000, 0xC1133333, 0x00000000, 0x44D26B85,
    0x42AC0000, 0xC13A3D71, 0x00000000, 0x44D36DC3,
    0x42B00000, 0xC165999A, 0x00000000, 0x44D39948,
    0x42B40000, 0xC190147B, 0x00000000, 0x44D33B85,
    0x42C80000, 0xC2053333, 0x00000000, 0x44CFEBD7,
    0x42CC0000, 0xC206AE14, 0x00000000, 0x44CF399A,
    0x42D00000, 0xC1FD1EB8, 0x00000000, 0x44CEBC7B,
    0x42D40000, 0xC1D6B852, 0x00000000, 0x44CE3FAE,
    0x42DC0000, 0xC159EB85, 0x00000000, 0x44CD4571,
    0x42E00000, 0xC0F2E148, 0x00000000, 0x44CCC852,
    0x42E40000, 0xC0628F5C, 0x00000000, 0x44CBEF5C,
    0x42E80000, 0xBFEA3D71, 0x00000000, 0x44CABEB8,
    0x42EC0000, 0xBFC147AE, 0x00000000, 0x44C92F0A,
    0x42F80000, 0xC09A8F5C, 0x00000000, 0x44C40C7B,
    0x42FC0000, 0xC0C33333, 0x00000000, 0x44C2C7AE,
    0x43000000, 0xC0E66666, 0x00000000, 0x44C20EB8,
    0x43020000, 0xC0DE147B, 0x00000000, 0x44C22A3D,
    0x43040000, 0x3F19999A, 0x00000000, 0x44C29E66,
    0x43080000, 0xBEC28F5C, 0x00000000, 0x44CBE23D,
    0x43180000, 0x3F0CCCCD, 0x00000000, 0x44E6AAE1,
    0x43200000, 0x3FC7AE14, 0x00000000, 0x44EC8000,
    0x432C0000, 0x40C0A3D7, 0x00000000, 0x44F34429,
    0x43360000, 0x00000000, 0x00000000, 0x44F8847B,
    0xBF800000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D33808_em82[4] = {
    (u32)&D_09D33468_em82, (u32)&D_09D335D8_em82, 0x00000000, 0x00000000,
};

u32 D_09D33818_em82[134] = {
    0x00830035, 0x80018304, 0x01800900, 0x03038200,
    0x820C0280, 0x03800703, 0x0B038202, 0x82000480,
    0x05800C03, 0x0E038204, 0x82050680, 0x07801203,
    0x11038203, 0x82000880, 0x09800203, 0x20038206,
    0x0283FF80, 0x80090080, 0x03820101, 0x0A028006,
    0x80070382, 0x03820203, 0x0004800E, 0x801C0382,
    0x03820705, 0x02068012, 0x800B0382, 0x03820407,
    0x02088017, 0x80020382, 0x03820409, 0x83FF8020,
    0x0A008003, 0x82030180, 0x02800503, 0x0D038200,
    0x82000380, 0x04800C03, 0x1C038206, 0x82030580,
    0x06800103, 0x18038203, 0x82020780, 0x08800703,
    0x13038205, 0x82060980, 0x0A801703, 0x21038204,
    0x0483FF80, 0x80070080, 0x03820501, 0x03028004,
    0x80050382, 0x03820703, 0x0804801A, 0x80180382,
    0x03820205, 0x03068013, 0x800A0382, 0x03820407,
    0x83FF8016, 0x05008005, 0x82080180, 0x02800403,
    0x18038212, 0x82000380, 0x04800C03, 0x13038203,
    0x82030580, 0xFF800A03, 0x0135FF83, 0x83040083,
    0x09008001, 0x82000180, 0x02800303, 0x07038209,
    0x82020380, 0x04800B03, 0x0C038201, 0x82090580,
    0x06800E03, 0x12038201, 0x82040780, 0x08801403,
    0x02038202, 0x82040980, 0xFF801503, 0x00800283,
    0x01018009, 0x80060382, 0x03820702, 0x09038007,
    0x800E0382, 0x03820304, 0x0105801C, 0x80120382,
    0x03820106, 0x0007800B, 0x800D0382, 0x03820608,
    0x04098014, 0x80150382, 0x800383FF, 0x01800800,
    0x16038208, 0x82020280, 0x03800E03, 0x0C038201,
    0x82070480, 0x05801C03, 0x1B038202, 0x82090680,
    0x07800B03, 0x07038202, 0x82010880, 0xFF801403,
    0x00800483, 0x08018005, 0x80040382, 0x03820602,
    0x05038016, 0x801A0382, 0x03820A04, 0x0305800B,
    0x80140382, 0x800583FF, 0x01800300, 0x0403820A,
    0x82140280, 0x03801603, 0x0C038202, 0xFF83FF80,
    0x01FF0235, 0x00000000,
};

u32 D_09D33A30_em82[16] = {
    0x00060205, 0x00800035, 0x02018002, 0x80010482,
    0x04821E02, 0x35FF8002, 0x02008001, 0x82020180,
    0x02800104, 0x0204821E, 0x0235FF80, 0x02060009,
    0x02050000, 0x02050007, 0x02090001, 0x000001FF,
};

u32 D_09D33A70_em82[26] = {
    0x83040083, 0x02008001, 0x82160180, 0x02800703,
    0x1103820A, 0x0283FF80, 0x80030080, 0x03821401,
    0x0A028007, 0x800B0382, 0x03820203, 0x83FF8017,
    0x03008003, 0x82020180, 0x02800C03, 0x0B038214,
    0x820A0380, 0xFF801703, 0x00800483, 0x20018001,
    0x80040382, 0x800583FF, 0x01800100, 0x04038220,
    0xFF83FF80, 0x000001FF,
};

u32 D_09D33AD8_em82[4] = {
    0x2E030513, 0x2F030500, 0x0002FF00, 0x00000000,
};

u32 D_09D33AE8_em82[4] = {
    0x05020513, 0x2C030500, 0x0002FF00, 0x00000000,
};

u32 D_09D33AF8_em82[2] = {
    0x03020513, 0x0002FF00,
};

u32 D_09D33B00_em82[2] = {
    0x02030513, 0x0002FF00,
};

u32 D_09D33B08_em82[2] = {
    0x2A030513, 0x0002FF00,
};

u32 D_09D33B10_em82[2] = {
    0x2F030513, 0x0002FF00,
};

u32 D_09D33B18_em82[2] = {
    0x06030513, 0x0002FF00,
};

u32 D_09D33B20_em82[2] = {
    0x2E030513, 0x0002FF00,
};

u32 D_09D33B28_em82[2] = {
    0x00020513, 0x0002FF00,
};

u32 D_09D33B30_em82[2] = {
    0xFF021613, 0x00000002,
};

u32 D_09D33B38_em82[16] = {
    0x14001413, 0x00030105, 0x007E0214, 0x0A017E04,
    0x00070305, 0x050F017E, 0x7E000803, 0x03051401,
    0x00050009, 0x017E0011, 0x0A030519, 0x11000500,
    0x05027E00, 0x7E000803, 0x0002FF03, 0x00000000,
};

u32 D_09D33B78_em82[4] = {
    0x1E001413, 0x00030105, 0x00050214, 0x02FF0011,
};

u32 D_09D33B88_em82[4] = {
    0x29030513, 0x29030500, 0x0002FF00, 0x00000000,
};

u32 D_09D33B98_em82[2] = {
    0x29030513, 0x0002FF00,
};

u32 D_09D33BA0_em82[2] = {
    0x2C030513, 0x0002FF00,
};

u32 D_09D33BA8_em82[2] = {
    0x2B030513, 0x0002FF00,
};

u32 D_09D33BB0_em82[4] = {
    0x1E001413, 0x00030105, 0x02050214, 0x02FF000C,
};

u32 D_09D33BC0_em82[2] = {
    0x35030513, 0x0002FF00,
};

u32 D_09D33BC8_em82[2] = {
    0x32030513, 0x0002FF00,
};

u32 D_09D33BD0_em82[4] = {
    0x1E001413, 0x00030105, 0x02050214, 0x02FF0019,
};

u32 D_09D33BE0_em82[6] = {
    0x1E001413, 0x00030105, 0x02050214, 0x0382001A,
    0x0002FF0B, 0x00000000,
};

u32 D_09D33BF8_em82[16] = {
    0x14001413, 0x00030105, 0x007E0214, 0x0A017E04,
    0x00070305, 0x050F017E, 0x7E001403, 0x03051401,
    0x00050015, 0x017E0011, 0x16030519, 0x11000500,
    0x05027E00, 0x7E001403, 0x0002FF03, 0x00000000,
};

u32 D_09D33C38_em82[16] = {
    0x14001413, 0x00030105, 0x007E0214, 0x0A017E04,
    0x00070305, 0x050F017E, 0x7E000E03, 0x03051401,
    0x0005000F, 0x017E0011, 0x10030519, 0x11000500,
    0x05027E00, 0x7E001403, 0x0002FF03, 0x00000000,
};

u32 D_09D33C78_em82[16] = {
    0x14001413, 0x00030105, 0x007E0214, 0x0A017E04,
    0x00070305, 0x050F017E, 0x7E001A03, 0x03051401,
    0x0005001B, 0x017E0011, 0x1C030519, 0x11000500,
    0x05027E00, 0x7E001403, 0x0002FF03, 0x00000000,
};

u32 D_09D33CB8_em82[2] = {
    0x3A030513, 0x0002FF00,
};

u32 D_09D33CC0_em82[2] = {
    0x38030513, 0x0002FF00,
};

u32 D_09D33CC8_em82[2] = {
    0x37030513, 0x0002FF00,
};

u32 D_09D33CD0_em82[2] = {
    0x3E030513, 0x0002FF00,
};

u32 D_09D33CD8_em82[2] = {
    0x3C030513, 0x0002FF00,
};

u32 D_09D33CE0_em82[2] = {
    0x3B030513, 0x0002FF00,
};

u32 D_09D33CE8_em82[6] = {
    0x1E001413, 0x00030105, 0x02050214, 0x0382001A,
    0x0002FF16, 0x00000000,
};

u32 D_09D33D00_em82[6] = {
    0x1E001413, 0x00030105, 0x02050214, 0x0382001A,
    0x0002FF17, 0x00000000,
};

u32 D_09D33D18_em82[6] = {
    0x1E001413, 0x00030105, 0x02050214, 0x0382001A,
    0x0002FF18, 0x00000000,
};

u32 D_09D33D30_em82[2] = {
    0x00050305, 0x000002FF,
};

u32 D_09D33D38_em82[2] = {
    0x00040305, 0x000002FF,
};

u32 D_09D33D40_em82[34] = {
    0x00000000, (u32)&D_09D33AD8_em82, (u32)&D_09D33AE8_em82, (u32)&D_09D33AF8_em82,
    (u32)&D_09D33B00_em82, (u32)&D_09D33B08_em82, (u32)&D_09D33B10_em82, (u32)&D_09D33B18_em82,
    (u32)&D_09D33B20_em82, (u32)&D_09D33B28_em82, (u32)&D_09D33B30_em82, (u32)&D_09D33B38_em82,
    (u32)&D_09D33B78_em82, (u32)&D_09D33B88_em82, (u32)&D_09D33B98_em82, (u32)&D_09D33BA0_em82,
    (u32)&D_09D33BA8_em82, (u32)&D_09D33BB0_em82, (u32)&D_09D33BC0_em82, (u32)&D_09D33BC8_em82,
    (u32)&D_09D33BD0_em82, (u32)&D_09D33BE0_em82, (u32)&D_09D33BF8_em82, (u32)&D_09D33C38_em82,
    (u32)&D_09D33C78_em82, (u32)&D_09D33CB8_em82, (u32)&D_09D33CC0_em82, (u32)&D_09D33CC8_em82,
    (u32)&D_09D33CD0_em82, (u32)&D_09D33CD8_em82, (u32)&D_09D33CE0_em82, (u32)&D_09D33CE8_em82,
    (u32)&D_09D33D00_em82, (u32)&D_09D33D18_em82,
};

u32 D_09D33DC8_em82[4] = {
    0x00000000, (u32)&D_09D33D30_em82, (u32)&D_09D33D38_em82, 0x00000000,
};

u32 D_09D33DD8_em82[24] = {
    0x000B0039, 0x06000500, 0x80010B00, 0x01800600,
    0x43030505, 0x05028000, 0x00060305, 0x05040380,
    0x80004203, 0x00050A04, 0x05800011, 0x44030505,
    0x03068000, 0x00190205, 0x020BFF80, 0x023900FF,
    0x0C01001B, 0x07810104, 0x0104002B, 0x022B00FF,
    0x000B021B, 0x0B010700, 0x0B020701, 0x0000FF02,
};

u32 D_09D33E38_em82[16] = {
    0x00150916, 0x00011506, 0x15098121, 0x81220001,
    0x0001150A, 0x150B8124, 0x81250001, 0x0001150C,
    0x150D8126, 0x81280001, 0x09021508, 0x0E020500,
    0x05010900, 0x09000100, 0x03151802, 0x000000FF,
};

u32 D_09D33E78_em82[10] = {
    0x8152002A, 0x2A00FF00, 0x52000202, 0x04070054,
    0x54530154, 0x54040700, 0x54018101, 0x02025402,
    0x02018101, 0x0000FF02,
};

u32 D_09D33EA0_em82[2] = {
    0x000000FF, 0x00000000,
};

u32 D_09D33EA8_em82[12] = {
    0x00010079, 0x80010179, 0x01800200, 0x02808414,
    0x8100080C, 0x81010805, 0xFF020804, 0x79FF8000,
    0x00081303, 0x01080381, 0x02080481, 0x000000FF,
};

u32 D_09D33ED8_em82[2] = {
    0xFF020082, 0x00000001,
};

u32 D_09D33EE0_em82[2] = {
    0xFF050082, 0x00000001,
};

u32 D_09D33EE8_em82[4] = {
    0x82520002, 0x01020100, 0x02020181, 0x000001FF,
};

u32 D_09D33EF8_em82[8] = {
    0x1D03001D, 0x07820101, 0x02011D01, 0x1D020782,
    0x07820301, 0xFF031D03, 0x00000001, 0x00000000,
};

u32 D_09D33F18_em82[22] = {
    0x2C01002C, 0x00270601, 0x01012701, 0x00060005,
    0x02010206, 0x02060316, 0x03160301, 0x04010206,
    0x02060316, 0x03160501, 0x000C0005, 0x00050227,
    0x00050006, 0x00050006, 0x00050005, 0x03270006,
    0x0005022C, 0x00050006, 0x00050006, 0x00050005,
    0x032C0006, 0x0001FF18,
};

u32 D_09D33F70_em82[24] = {
    0x2C01002C, 0x00270601, 0x01012701, 0x0A010206,
    0x02060316, 0x03160501, 0x06010206, 0x00050316,
    0x00050001, 0x00050005, 0x02060001, 0x03160701,
    0x08010206, 0x02060316, 0x03160901, 0x00050227,
    0x00050006, 0x00050005, 0x03270006, 0x0005022C,
    0x00050006, 0x00050005, 0x032C0006, 0x0001FF18,
};

u32 D_09D33FD0_em82[32] = {
    0x2C01002C, 0x00270601, 0x01012701, 0x04010206,
    0x02060316, 0x03160501, 0x06010206, 0x00050316,
    0x02060001, 0x03160701, 0x02060227, 0x03160101,
    0x03010206, 0x00030105, 0x00160021, 0x00050221,
    0x00050001, 0x02060001, 0x03160201, 0x00010005,
    0x022C0327, 0x01010206, 0x02060316, 0x01050301,
    0x00210003, 0x02210016, 0x00010005, 0x00010005,
    0x02010206, 0x00050316, 0x032C0001, 0x0001FF18,
};

u32 D_09D34050_em82[36] = {
    0x2C01002C, 0x00270601, 0x01012701, 0x01010206,
    0x02060316, 0x01050501, 0x00210003, 0x02210016,
    0x00010005, 0x00010005, 0x0202010F, 0x00050100,
    0x02270001, 0x01010206, 0x02060316, 0x01050501,
    0x00210003, 0x02210016, 0x00010005, 0x00010005,
    0x0202010F, 0x00050100, 0x03270001, 0x0206022C,
    0x03160101, 0x05010206, 0x00030105, 0x00160021,
    0x00050221, 0x00050001, 0x010F0001, 0x01000202,
    0x00010005, 0xFF18032C, 0x00000001, 0x00000000,
};

u32 D_09D340E0_em82[26] = {
    0x2C01002C, 0x00270601, 0x01012701, 0x0B010206,
    0x00050316, 0x00050001, 0x0005000D, 0x02060001,
    0x03160C01, 0x0D010206, 0x02060316, 0x03160E01,
    0x02060227, 0x03160001, 0x000C0005, 0x01010206,
    0x00050616, 0x0327000D, 0x0206022C, 0x03160001,
    0x000C0005, 0x01010206, 0x00050616, 0x032C000D,
    0x0001FF18, 0x00000000,
};

u32 D_09D34148_em82[32] = {
    0x2C01002C, 0x00270601, 0x01012701, 0x0A010206,
    0x02060316, 0x03160B01, 0x0C010206, 0x02060316,
    0x03160D01, 0x00010005, 0x00060005, 0x00010005,
    0x02060227, 0x01050301, 0x010F0003, 0x01000302,
    0x04010206, 0x00030105, 0x00050005, 0x00060005,
    0x00050005, 0x022C0327, 0x03010206, 0x00030105,
    0x0302010F, 0x02060100, 0x01050401, 0x00050003,
    0x00050005, 0x00050006, 0x032C0005, 0x0001FF18,
};

u32 D_09D341C8_em82[8] = {
    0x00000A06, 0x00080003, 0x00000205, 0x02050208,
    0x01030008, 0x03040082, 0x0002FF02, 0x00000000,
};

u32 D_09D341E8_em82[20] = {
    0x2800000E, 0x00000306, 0x05000825, 0x08000002,
    0x08020502, 0x0E005B00, 0x04020601, 0x03010500,
    0x0A010500, 0x00000E00, 0x00030625, 0x010E2100,
    0x00000306, 0x08020E25, 0x00020500, 0x05020800,
    0x5B000802, 0xFF020E00, 0x00000002, 0x00000000,
};

u32 D_09D34238_em82[12] = {
    0x000E0029, 0x03062500, 0x0E210000, 0x00030601,
    0x020E2500, 0x02050008, 0x02080000, 0x00080205,
    0x00820129, 0xFF022904, 0x00000002, 0x00000000,
};

u32 D_09D34268_em82[8] = {
    0x00080002, 0x00000205, 0x02060208, 0x02050000,
    0x02050007, 0x01020001, 0x02050082, 0x0002FF02,
};

u32 D_09D34288_em82[32] = {
    0x02050009, 0x02090001, 0x00010005, 0x00060005,
    0x00090005, 0x02FF0028, 0x06060228, 0x01050003,
    0x00050003, 0x00050001, 0x00050006, 0x00280009,
    0x022802FF, 0x00030606, 0x00030105, 0x00010005,
    0x00060005, 0x00090005, 0x02FF0028, 0x06060228,
    0x01050003, 0x00050003, 0x00050001, 0x00050006,
    0x00280009, 0x022802FF, 0x00000206, 0x00030105,
    0x000A0105, 0xFF180916, 0x00000002, 0x00000000,
};

u32 D_09D34308_em82[24] = {
    0x2200000E, 0x000B004E, 0x1E002801, 0x02FF040D,
    0x020B0228, 0x02060009, 0x02050000, 0x02050010,
    0x02050007, 0x02090001, 0x01010206, 0x00030105,
    0x00000105, 0x03010206, 0x00030105, 0x2200000E,
    0x020E0016, 0x06010E1E, 0x22000003, 0x02050008,
    0x02080000, 0x00080205, 0x020E0040, 0x000002FF,
};

u32 D_09D34368_em82[30] = {
    0x2400000E, 0x000B004F, 0x1E002801, 0x02FF040D,
    0x020B0228, 0x00000206, 0x02050009, 0x02050010,
    0x02050007, 0x01090001, 0x00030105, 0x02050008,
    0x02080000, 0x00070205, 0x00010205, 0x02060209,
    0x01050B01, 0x01050003, 0x02060000, 0x01050A01,
    0x00050003, 0x0005001A, 0x0E1E0005, 0x00030601,
    0x00082400, 0x00000205, 0x02050208, 0x00400008,
    0x02FF020E, 0x00000000,
};

u32 D_09D343E0_em82[52] = {
    0x2800000E, 0x2801000B, 0xFF040D00, 0x0B022802,
    0x06000902, 0x05000002, 0x05001002, 0x05000702,
    0x09000102, 0x01020602, 0x03010500, 0x05000800,
    0x08000002, 0x07020502, 0x01020500, 0x01020600,
    0x03010501, 0x06000500, 0x12000500, 0x05000500,
    0x0D000500, 0x010E1E00, 0x02060009, 0x02050000,
    0x02050007, 0x02090001, 0x0601005E, 0x05000402,
    0x05000301, 0x1A000001, 0x00082800, 0x00000205,
    0x02050208, 0x015E0008, 0x00080028, 0x00000205,
    0x02060208, 0x02050000, 0x02050010, 0x02050018,
    0x02050007, 0x01280001, 0x00040206, 0x00030105,
    0x00000105, 0x0828001A, 0x00020500, 0x05020800,
    0x28000802, 0x0E025E02, 0x0002FF02, 0x00000000,
};

u32 D_09D344B0_em82[4] = {
    0x03010510, 0x00010500, 0x00FEFF00, 0x00000000,
};

u32 D_09D344C0_em82[2] = {
    0x00050005, 0x0000FFFF,
};

u32 D_09D344C8_em82[2] = {
    0x00000302, 0x00000000,
};

u32 D_09D344D0_em82[2] = {
    0x00000201, 0x00000000,
};

u32 D_09D344D8_em82[34] = {
    0x05000911, 0x09000102, 0x00003402, 0x17000512,
    0x34023400, 0x05140000, 0x34001700, 0x00003402,
    0x1C00051B, 0x34023400, 0x051D0000, 0xFF001204,
    0x340234FD, 0x051F0000, 0xFF001304, 0x340234FD,
    0x05170000, 0x34001700, 0x00003402, 0x18000518,
    0x34023400, 0x051C0000, 0x34001C00, 0x04003402,
    0x12040512, 0x34FDFF00, 0x04003402, 0x13040513,
    0x34FDFF00, 0x1E001402, 0x00030105, 0x00050214,
    0xFDFF0011, 0x00000000,
};

u32 D_09D34560_em82[40] = {
    0x05000912, 0x09000102, 0x00003402, 0x17000512,
    0x34023400, 0x05140000, 0x34001700, 0x00003402,
    0x1C00051B, 0x34023400, 0x051D0000, 0xFF001204,
    0x340234FC, 0x051F0000, 0xFF001304, 0x340234FC,
    0x05170000, 0x34001700, 0x00003402, 0x18000518,
    0x34023400, 0x051C0000, 0x34001C00, 0x04003402,
    0x12040512, 0x34FCFF00, 0x04003402, 0x13040513,
    0x34FCFF00, 0x2D001402, 0x00050105, 0x00830214,
    0xFF018304, 0xFF0283FC, 0x050383FC, 0x83000A00,
    0x0A000504, 0x05058300, 0x83000A00, 0x00FCFFFF,
};

u32 D_09D34600_em82[4] = {
    0x000E0005, 0x000D0005, 0x000003FF, 0x00000000,
};

u32 D_09D34610_em82[10] = {
    0x80040080, 0x00050801, 0x02800005, 0x06000508,
    0x08038000, 0x000C0005, 0x05080480, 0x80000D00,
    0x0003FFFF, 0x00000000,
};

u32 D_09D34638_em82[4] = {
    0x05140014, 0x14000301, 0x0A010502, 0x0003FF00,
};

u32 D_09D34648_em82[4] = {
    0x00030105, 0x00000105, 0x000003FF, 0x00000000,
};

u32 D_09D34658_em82[6] = {
    0x00060205, 0x00000206, 0x00070205, 0x00010205,
    0x000003FF, 0x00000000,
};

u32 D_09D34670_em82[6] = {
    0x00060205, 0x00050305, 0x00000206, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D34688_em82[6] = {
    0x00030105, 0x02050008, 0x02080000, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D346A0_em82[4] = {
    0x05140014, 0x14000301, 0x0003FF02, 0x00000000,
};

u32 D_09D346B0_em82[2] = {
    0x000003FF, 0x00000000,
};

u32 D_09D346B8_em82[14] = {
    0x27010027, 0x00800101, 0x10018002, 0x00060217,
    0x10028000, 0x00060317, 0x27FF8000, 0x02008002,
    0x17100180, 0x00000600, 0x17100280, 0x00000701,
    0x0327FF80, 0x000003FF,
};

u32 D_09D346F0_em82[4] = {
    0x1400424D, 0x00030105, 0x03FF0242, 0x00000000,
};

u32 D_09D34700_em82[4] = {
    0x1400424D, 0x00030105, 0x01050242, 0x03FF0000,
};

u32 D_09D34710_em82[4] = {
    0x00260021, 0x00280025, 0x00240025, 0x00000000,
};

u32 D_09D34720_em82[4] = {
    0x00210022, 0x00250026, 0x00250028, 0x00000024,
};

u32 D_09D34730_em82[4] = {
    0x00210025, 0x00240022, 0x00280026, 0x00000000,
};

u32 D_09D34740_em82[4] = {
    0x00260025, 0x00220021, 0x00280024, 0x00000000,
};

u32 D_09D34750_em82[4] = {
    0x05000819, 0x08000002, 0x08020502, 0x00FBFF00,
};

u32 D_09D34760_em82[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09D34780_em82[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800018,
    0x00100002, 0x0080000F, 0x000000FF, 0x00000000,
};

u32 D_09D347A0_em82[18] = {
    0x0009012E, 0x00000206, 0x00070205, 0x00010205,
    0x5D2D0209, 0x01000B00, 0x020BFAFF, 0x00030105,
    0xFF01000B, 0x05020BFA, 0x0B000001, 0xFAFF0100,
    0x0105020B, 0x00220003, 0x13000505, 0x5D022200,
    0x00FAFF02, 0x00000000,
};

u32 D_09D347E8_em82[6] = {
    0x02060009, 0x02050000, 0x02050007, 0x02090001,
    0x00210005, 0x0000F8FF,
};

u32 D_09D34800_em82[8] = {
    0x00000205, 0x00000206, 0x00100205, 0x00180205,
    0x00070205, 0x00010205, 0x0000F6FF, 0x00000000,
};

u32 D_09D34820_em82[2] = {
    0xFF180916, 0x000000F5,
};

u32 D_09D34828_em82[6] = {
    (u32)&D_09D33DD8_em82, (u32)&D_09D33E38_em82, (u32)&D_09D33E78_em82, (u32)&D_09D33EA0_em82,
    (u32)&D_09D33EA8_em82, 0x00000000,
};

u32 D_09D34840_em82[14] = {
    (u32)&D_09D33ED8_em82, (u32)&D_09D33EE0_em82, (u32)&D_09D33EE8_em82, (u32)&D_09D33818_em82,
    (u32)&D_09D33A30_em82, (u32)&D_09D33A70_em82, 0x00000000, (u32)&D_09D33EF8_em82,
    (u32)&D_09D33F18_em82, (u32)&D_09D33F70_em82, (u32)&D_09D33FD0_em82, (u32)&D_09D34050_em82,
    (u32)&D_09D340E0_em82, (u32)&D_09D34148_em82,
};

void *D_09D34878_em82[4] = {
    D_09D344B0_em82, D_09D344C0_em82, D_09D344C8_em82, D_09D344D0_em82,
};

u32 D_09D34888_em82[2] = {
    (u32)&D_09D344D8_em82, 0x00000000,
};

u32 D_09D34890_em82[2] = {
    (u32)&D_09D34560_em82, 0x00000000,
};

u32 D_09D34898_em82[16] = {
    (u32)&D_09D34600_em82, (u32)&D_09D34610_em82, (u32)&D_09D34638_em82, (u32)&D_09D34648_em82,
    (u32)&D_09D34658_em82, (u32)&D_09D34670_em82, (u32)&D_09D34688_em82, (u32)&D_09D346A0_em82,
    (u32)&D_09D346B0_em82, (u32)&D_09D346B8_em82, (u32)&D_09D346B8_em82, (u32)&D_09D346B8_em82,
    (u32)&D_09D346B8_em82, (u32)&D_09D346F0_em82, (u32)&D_09D34700_em82, 0x00000000,
};

void *D_09D348D8_em82[4] = {
    D_09D34710_em82, D_09D34720_em82, D_09D34730_em82, D_09D34740_em82,
};

u32 D_09D348E8_em82[2] = {
    (u32)&D_09D34750_em82, 0x00000000,
};

void *D_09D348F0_em82[2] = {
    D_09D34760_em82, D_09D34780_em82,
};

u32 D_09D348F8_em82[2] = {
    (u32)&D_09D347A0_em82, 0x00000000,
};

u32 D_09D34900_em82[2] = {
    (u32)&D_09D347E8_em82, 0x00000000,
};

u32 D_09D34908_em82[2] = {
    (u32)&D_09D34800_em82, 0x00000000,
};

u32 D_09D34910_em82[2] = {
    (u32)&D_09D34820_em82, 0x00000000,
};

u32 D_09D34918_em82[6] = {
    0x00000000, (u32)&D_09D341C8_em82, (u32)&D_09D341E8_em82, (u32)&D_09D34238_em82,
    (u32)&D_09D34268_em82, (u32)&D_09D34288_em82,
};

u32 D_09D34930_em82[28] = {
    0x00000000, (u32)&D_09D34308_em82, (u32)&D_09D34368_em82, (u32)&D_09D343E0_em82,
    (u32)&D_09D34828_em82, (u32)&D_09D34840_em82, (u32)&D_09D34878_em82, (u32)&D_09D34888_em82,
    (u32)&D_09D34890_em82, (u32)&D_09D348D8_em82, (u32)&D_09D348E8_em82, (u32)&D_09D348F0_em82,
    (u32)&D_09D348F8_em82, (u32)&D_09D34898_em82, 0x00000000, (u32)&D_09D34900_em82,
    0x00000000, (u32)&D_09D34908_em82, (u32)&D_09D34910_em82, (u32)&D_09D34918_em82,
    (u32)&D_09D34918_em82, (u32)&D_09D34918_em82, (u32)&D_09D33D40_em82, (u32)&D_09D33DC8_em82,
    (u32)&D_09D38620_em82, (u32)&D_09D38628_em82, (u32)&D_09D34930_em82, 0x00000000,
};

u32 D_09D349A0_em82[24] = {
    0x000B0039, 0x06000500, 0x80010B00, 0x01800600,
    0x43030505, 0x05028000, 0x00060305, 0x05040380,
    0x80004203, 0x00050A04, 0x05800011, 0x44030505,
    0x03068000, 0x00190205, 0x020BFF80, 0x023900FF,
    0x0C01001B, 0x07810104, 0x0104002B, 0x022B00FF,
    0x000B021B, 0x0B010700, 0x0B020701, 0x0000FF02,
};

u32 D_09D34A00_em82[18] = {
    0x00150916, 0x00011507, 0x1508816F, 0x81700001,
    0x00011509, 0x150A8171, 0x81720001, 0x0001150B,
    0x150C8173, 0x81740001, 0x0001150D, 0x150F8177,
    0x05000902, 0x09000E02, 0x01000501, 0x18020900,
    0x00FF0315, 0x00000000,
};

u32 D_09D34A48_em82[10] = {
    0x8152002A, 0x2A00FF00, 0x52000202, 0x04070054,
    0x54530154, 0x54040700, 0x54018101, 0x02025402,
    0x02018101, 0x0000FF02,
};

u32 D_09D34A70_em82[2] = {
    0x000000FF, 0x00000000,
};

u32 D_09D34A78_em82[16] = {
    0x00010079, 0x7D010179, 0x06000500, 0x05000500,
    0x7D00FF00, 0x02008002, 0x84140180, 0x080C0280,
    0x08058100, 0x08048101, 0x8000FF02, 0x130379FF,
    0x03810008, 0x04810108, 0x00FF0208, 0x00000000,
};

u32 D_09D34AB8_em82[2] = {
    0xFF020082, 0x00000001,
};

u32 D_09D34AC0_em82[2] = {
    0xFF050082, 0x00000001,
};

u32 D_09D34AC8_em82[4] = {
    0x82520002, 0x01020100, 0x02020181, 0x000001FF,
};

u32 D_09D34AD8_em82[8] = {
    0x1D03001D, 0x07820101, 0x02011D01, 0x1D020782,
    0x07820301, 0xFF031D03, 0x00000001, 0x00000000,
};

u32 D_09D34AF8_em82[4] = {
    0x0203010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D34B08_em82[4] = {
    0x0303010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D34B18_em82[4] = {
    0x0403010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D34B28_em82[4] = {
    0x0502010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D34B38_em82[4] = {
    0x0602010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D34B48_em82[4] = {
    0x0705010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D34B58_em82[4] = {
    0x0802010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D34B68_em82[16] = {
    0x00020029, 0x02008052, 0x06180180, 0x0300000A,
    0x05000800, 0x08000002, 0x08020502, 0x82010300,
    0x02030400, 0x028002FF, 0x04008208, 0x0102FF80,
    0x02050082, 0x82012902, 0x02290400, 0x000002FF,
};

u32 D_09D34BA8_em82[12] = {
    0x00040206, 0x00030105, 0x000A0105, 0x7200000E,
    0x00000306, 0x06010E71, 0x72000003, 0x0008020E,
    0x00000205, 0x02050208, 0x02FF0008, 0x00000000,
};

u32 D_09D34BD8_em82[12] = {
    0x000E0029, 0x03067200, 0x0E710000, 0x00030601,
    0x020E7200, 0x02050008, 0x02080000, 0x00080205,
    0x00820129, 0xFF022904, 0x00000002, 0x00000000,
};

u32 D_09D34C08_em82[10] = {
    0x08520002, 0x00020500, 0x06020800, 0x05000002,
    0x05001002, 0x05000702, 0x02000102, 0x05008201,
    0x02FF0202, 0x00000000,
};

u32 D_09D34C30_em82[32] = {
    0x02050009, 0x02090001, 0x00010005, 0x00060005,
    0x00090005, 0x02FF0028, 0x06060228, 0x01050003,
    0x00050003, 0x00050001, 0x00050006, 0x00280009,
    0x022802FF, 0x00030606, 0x00030105, 0x00010005,
    0x00060005, 0x00090005, 0x02FF0028, 0x06060228,
    0x01050003, 0x00050003, 0x00050001, 0x00050006,
    0x00280009, 0x022802FF, 0x00000206, 0x00030105,
    0x000A0105, 0xFF180916, 0x00000002, 0x00000000,
};

u32 D_09D34CB0_em82[24] = {
    0x7400000E, 0x000B004E, 0x1E002801, 0x02FF040D,
    0x020B0228, 0x02060009, 0x02050000, 0x02050010,
    0x02050007, 0x02090001, 0x05010206, 0x00030105,
    0x00000105, 0x06010206, 0x00030105, 0x7400000E,
    0x020E0016, 0x06010E1E, 0x74000003, 0x02050008,
    0x02080000, 0x00080205, 0x020E0040, 0x000002FF,
};

u32 D_09D34D10_em82[8] = {
    0x02060009, 0x02050000, 0x02050010, 0x02050007,
    0x02090001, 0x0D1E004F, 0x0002FF04, 0x00000000,
};

u32 D_09D34D30_em82[46] = {
    0x7700000E, 0x2801000B, 0xFF040D00, 0x0B022802,
    0x06000902, 0x05000002, 0x05001002, 0x05000702,
    0x09000102, 0x01020602, 0x03010501, 0x00010500,
    0x06000500, 0x12000500, 0x05000500, 0x0D000500,
    0x010E1E00, 0x02060009, 0x02050000, 0x02050007,
    0x02090001, 0x0601005E, 0x05000402, 0x05000301,
    0x1A000001, 0x00087700, 0x00000205, 0x02050208,
    0x015E0008, 0x00080028, 0x00000205, 0x02060208,
    0x02050000, 0x02050010, 0x02050018, 0x02050007,
    0x01280001, 0x00040206, 0x00030105, 0x00000105,
    0x0877001A, 0x00020500, 0x05020800, 0x28000802,
    0x0E025E02, 0x0002FF02,
};

u32 D_09D34DE8_em82[6] = {
    0x8200000B, 0x010B0507, 0x040D0028, 0x07820128,
    0x0B022805, 0x0002FF02,
};

u32 D_09D34E00_em82[26] = {
    0x15030015, 0x06090001, 0x44000003, 0x02050008,
    0x02080000, 0x00080205, 0x01150B16, 0x03064400,
    0x08470000, 0x00020500, 0x05020800, 0x16000802,
    0x0001150C, 0x00030647, 0x00080900, 0x00000205,
    0x02050208, 0x0A160008, 0x03060215, 0x08090000,
    0x00020500, 0x05020800, 0x16000802, 0xFF03150A,
    0x00000002, 0x00000000,
};

u32 D_09D34E68_em82[4] = {
    0x03010510, 0x00010500, 0x00FEFF00, 0x00000000,
};

u32 D_09D34E78_em82[10] = {
    0x80040080, 0x00050801, 0x02800005, 0x06000508,
    0x08038000, 0x000C0005, 0x05080480, 0x80000D00,
    0x00FFFFFF, 0x00000000,
};

u32 D_09D34EA0_em82[2] = {
    0x00020100, 0x00000000,
};

u32 D_09D34EA8_em82[2] = {
    0x00020100, 0x00000000,
};

u32 D_09D34EB0_em82[2] = {
    0x00020100, 0x00000000,
};

u32 D_09D34EB8_em82[2] = {
    0x00000100, 0x00000000,
};

u32 D_09D34EC0_em82[2] = {
    0x00000100, 0x00000000,
};

u32 D_09D34EC8_em82[2] = {
    0x03020100, 0x00000004,
};

u32 D_09D34ED0_em82[2] = {
    0x00000100, 0x00000000,
};

u32 D_09D34ED8_em82[34] = {
    0x05000911, 0x09000102, 0x00003402, 0x17000512,
    0x34023400, 0x05140000, 0x34001700, 0x00003402,
    0x1C00051B, 0x34023400, 0x051D0000, 0xFF001204,
    0x340234FD, 0x051F0000, 0xFF001304, 0x340234FD,
    0x05170000, 0x34001700, 0x00003402, 0x18000518,
    0x34023400, 0x051C0000, 0x34001C00, 0x04003402,
    0x12040512, 0x34FDFF00, 0x04003402, 0x13040513,
    0x34FDFF00, 0x1E001402, 0x00030105, 0x00050214,
    0xFDFF0011, 0x00000000,
};

u32 D_09D34F60_em82[40] = {
    0x05000912, 0x09000102, 0x00003402, 0x17000512,
    0x34023400, 0x05140000, 0x34001700, 0x00003402,
    0x1C00051B, 0x34023400, 0x051D0000, 0xFF001204,
    0x340234FC, 0x051F0000, 0xFF001304, 0x340234FC,
    0x05170000, 0x34001700, 0x00003402, 0x18000518,
    0x34023400, 0x051C0000, 0x34001C00, 0x04003402,
    0x12040512, 0x34FCFF00, 0x04003402, 0x13040513,
    0x34FCFF00, 0x2D001402, 0x00050105, 0x00830214,
    0xFF018304, 0xFF0283FC, 0x050383FC, 0x83000A00,
    0x0A000504, 0x05058300, 0x83000A00, 0x00FCFFFF,
};

u32 D_09D35000_em82[4] = {
    0x000E0005, 0x000D0005, 0x000003FF, 0x00000000,
};

u32 D_09D35010_em82[10] = {
    0x80040080, 0x00050801, 0x02800005, 0x06000508,
    0x08038000, 0x000C0005, 0x05080480, 0x80000D00,
    0x0003FFFF, 0x00000000,
};

u32 D_09D35038_em82[4] = {
    0x05140014, 0x14000301, 0x0A010502, 0x0003FF00,
};

u32 D_09D35048_em82[4] = {
    0x1E00424D, 0x00030105, 0x01050242, 0x03FF0000,
};

u32 D_09D35058_em82[6] = {
    0x00060205, 0x00000206, 0x00070205, 0x00010205,
    0x000003FF, 0x00000000,
};

u32 D_09D35070_em82[6] = {
    0x00060205, 0x00050305, 0x00000206, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D35088_em82[6] = {
    0x00030105, 0x02050008, 0x02080000, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D350A0_em82[4] = {
    0x05140014, 0x14000301, 0x0003FF02, 0x00000000,
};

u32 D_09D350B0_em82[2] = {
    0x000003FF, 0x00000000,
};

u32 D_09D350B8_em82[6] = {
    0x80020080, 0x00171001, 0x80000006, 0x01171002,
    0x80000005, 0x0003FFFF,
};

u32 D_09D350D0_em82[8] = {
    0x01010206, 0x1E00424D, 0x00030105, 0x01050242,
    0x00050000, 0x00050005, 0x03FF0006, 0x00000000,
};

u32 D_09D350F0_em82[24] = {
    0x01010206, 0x1E00424D, 0x00030105, 0x01050242,
    0x00050000, 0x0206000D, 0x424D0201, 0x01051E00,
    0x02420003, 0x00000105, 0x000D0005, 0x03010206,
    0x1E00424D, 0x00030105, 0x01050242, 0x00050000,
    0x02060005, 0x424D0401, 0x01051E00, 0x02420003,
    0x00000105, 0x00060005, 0x000003FF, 0x00000000,
};

u32 D_09D35150_em82[8] = {
    0x01010206, 0x1E00424D, 0x00030105, 0x01050242,
    0x00050000, 0x00050005, 0x03FF0006, 0x00000000,
};

u32 D_09D35170_em82[4] = {
    0x1400424D, 0x00030105, 0x03FF0242, 0x00000000,
};

u32 D_09D35180_em82[4] = {
    0x00720073, 0x00700071, 0x00770074, 0x00000000,
};

u32 D_09D35190_em82[4] = {
    0x0070006F, 0x00720071, 0x00000077, 0x00000000,
};

u32 D_09D351A0_em82[4] = {
    0x05000819, 0x08000002, 0x08020502, 0x00FBFF00,
};

u32 D_09D351B0_em82[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800047,
    0x00100002, 0x00800048, 0x000000FF, 0x00000000,
};

u32 D_09D351D0_em82[18] = {
    0x0009012E, 0x00000206, 0x00070205, 0x00010205,
    0x5D2D0209, 0x01000B00, 0x020BFAFF, 0x00030105,
    0xFF01000B, 0x05020BFA, 0x0B000001, 0xFAFF0100,
    0x0105020B, 0x00220003, 0x13000505, 0x5D022200,
    0x00FAFF02, 0x00000000,
};

u32 D_09D35218_em82[6] = {
    0x02060009, 0x02050000, 0x02050007, 0x02090001,
    0x00210005, 0x0000F8FF,
};

u32 D_09D35230_em82[8] = {
    0x00000205, 0x00000206, 0x00100205, 0x00180205,
    0x00070205, 0x00010205, 0x0000F6FF, 0x00000000,
};

u32 D_09D35250_em82[2] = {
    0xFF180916, 0x000000F5,
};

u32 D_09D35258_em82[6] = {
    (u32)&D_09D349A0_em82, (u32)&D_09D34A00_em82, (u32)&D_09D34A48_em82, (u32)&D_09D34A70_em82,
    (u32)&D_09D34A78_em82, 0x00000000,
};

u32 D_09D35270_em82[16] = {
    (u32)&D_09D34AB8_em82, (u32)&D_09D34AC0_em82, (u32)&D_09D34AC8_em82, (u32)&D_09D33818_em82,
    (u32)&D_09D33A30_em82, (u32)&D_09D33A70_em82, 0x00000000, (u32)&D_09D34AD8_em82,
    (u32)&D_09D34AF8_em82, (u32)&D_09D34B08_em82, (u32)&D_09D34B18_em82, (u32)&D_09D34B28_em82,
    (u32)&D_09D34B38_em82, (u32)&D_09D34B48_em82, (u32)&D_09D34B58_em82, 0x00000000,
};

u32 D_09D352B0_em82[10] = {
    (u32)&D_09D34E68_em82, (u32)&D_09D34E78_em82, (u32)&D_09D34EA0_em82, (u32)&D_09D34EA8_em82,
    (u32)&D_09D34EB0_em82, (u32)&D_09D34EB8_em82, (u32)&D_09D34EC0_em82, (u32)&D_09D34EC8_em82,
    (u32)&D_09D34ED0_em82, 0x00000000,
};

u32 D_09D352D8_em82[2] = {
    (u32)&D_09D34ED8_em82, 0x00000000,
};

u32 D_09D352E0_em82[2] = {
    (u32)&D_09D34F60_em82, 0x00000000,
};

void *D_09D352E8_em82[14] = {
    D_09D35000_em82, D_09D35010_em82, D_09D35038_em82, D_09D35048_em82,
    D_09D35058_em82, D_09D35070_em82, D_09D35088_em82, D_09D350A0_em82,
    D_09D350B0_em82, D_09D350B8_em82, D_09D350D0_em82, D_09D350F0_em82,
    D_09D35150_em82, D_09D35170_em82,
};

void *D_09D35320_em82[2] = {
    D_09D35180_em82, D_09D35190_em82,
};

u32 D_09D35328_em82[2] = {
    (u32)&D_09D351A0_em82, 0x00000000,
};

u32 D_09D35330_em82[2] = {
    (u32)&D_09D351B0_em82, 0x00000000,
};

u32 D_09D35338_em82[2] = {
    (u32)&D_09D351D0_em82, 0x00000000,
};

u32 D_09D35340_em82[2] = {
    (u32)&D_09D35218_em82, 0x00000000,
};

u32 D_09D35348_em82[2] = {
    (u32)&D_09D35230_em82, 0x00000000,
};

u32 D_09D35350_em82[2] = {
    (u32)&D_09D35250_em82, 0x00000000,
};

u32 D_09D35358_em82[6] = {
    0x00000000, (u32)&D_09D34B68_em82, (u32)&D_09D34BA8_em82, (u32)&D_09D34BD8_em82,
    (u32)&D_09D34C08_em82, (u32)&D_09D34C30_em82,
};

u32 D_09D35370_em82[30] = {
    0x00000000, (u32)&D_09D34CB0_em82, (u32)&D_09D34D10_em82, (u32)&D_09D34D30_em82,
    (u32)&D_09D34DE8_em82, (u32)&D_09D34E00_em82, (u32)&D_09D35258_em82, (u32)&D_09D35270_em82,
    (u32)&D_09D352B0_em82, (u32)&D_09D352D8_em82, (u32)&D_09D352E0_em82, (u32)&D_09D35320_em82,
    (u32)&D_09D35328_em82, (u32)&D_09D35330_em82, (u32)&D_09D35338_em82, (u32)&D_09D352E8_em82,
    0x00000000, (u32)&D_09D35340_em82, 0x00000000, (u32)&D_09D35348_em82,
    (u32)&D_09D35350_em82, (u32)&D_09D35358_em82, (u32)&D_09D35358_em82, (u32)&D_09D35358_em82,
    (u32)&D_09D33D40_em82, (u32)&D_09D33DC8_em82, (u32)&D_09D38630_em82, (u32)&D_09D38638_em82,
    (u32)&D_09D35370_em82, 0x00000000,
};

u32 D_09D353E8_em82[20] = {
    0x000B0039, 0x06000500, 0x80010B00, 0x01800600,
    0x43030505, 0x05028000, 0x00060305, 0x05040380,
    0x80004203, 0x00050A04, 0x05800011, 0x44030505,
    0x03068000, 0x00190205, 0x020BFF80, 0x023900FF,
    0x0700000B, 0x07010B01, 0xFF020B02, 0x00000000,
};

u32 D_09D35438_em82[2] = {
    0x00FF0881, 0x00000000,
};

u32 D_09D35440_em82[8] = {
    0x54520002, 0x54040700, 0x81005501, 0x81015500,
    0x54025500, 0x81010202, 0xFF020200, 0x00000000,
};

u32 D_09D35460_em82[2] = {
    0x000000FF, 0x00000000,
};

u32 D_09D35468_em82[12] = {
    0x00010079, 0x80010179, 0x01800200, 0x02808414,
    0x8100080C, 0x81010805, 0xFF020804, 0x79FF8000,
    0x00081303, 0x01080381, 0x02080481, 0x000000FF,
};

u32 D_09D35498_em82[8] = {
    0x05000952, 0x09000102, 0x06000502, 0x09000500,
    0xFF000200, 0xFF020201, 0x00000001, 0x00000000,
};

u32 D_09D354B8_em82[6] = {
    0x02060009, 0x02050000, 0x02050007, 0x02090001,
    0x00010005, 0x000001FF,
};

u32 D_09D354D0_em82[6] = {
    0x02060009, 0x02050000, 0x02050007, 0x02090001,
    0x00010005, 0x000001FF,
};

u32 D_09D354E8_em82[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09D354F0_em82[10] = {
    0x27010027, 0x02060101, 0x03160001, 0x01010206,
    0x02270316, 0x02010206, 0x02060316, 0x03160301,
    0x01FF0327, 0x00000000,
};

u32 D_09D35518_em82[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D35520_em82[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D35528_em82[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D35530_em82[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D35538_em82[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D35540_em82[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D35548_em82[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D35550_em82[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D35558_em82[4] = {
    0x03010510, 0x00010500, 0x00FEFF00, 0x00000000,
};

u32 D_09D35568_em82[2] = {
    0x00050005, 0x0000FFFF,
};

u32 D_09D35570_em82[2] = {
    0x00040302, 0x00000000,
};

u32 D_09D35578_em82[2] = {
    0x00000201, 0x00000000,
};

u32 D_09D35580_em82[34] = {
    0x05000911, 0x09000102, 0x00003402, 0x17000512,
    0x34023400, 0x05140000, 0x34001700, 0x00003402,
    0x1C00051B, 0x34023400, 0x051D0000, 0xFF001204,
    0x340234FD, 0x051F0000, 0xFF001304, 0x340234FD,
    0x05170000, 0x34001700, 0x00003402, 0x18000518,
    0x34023400, 0x051C0000, 0x34001C00, 0x04003402,
    0x12040512, 0x34FDFF00, 0x04003402, 0x13040513,
    0x34FDFF00, 0x1E001402, 0x00030105, 0x00050214,
    0xFDFF0011, 0x00000000,
};

u32 D_09D35608_em82[40] = {
    0x05000912, 0x09000102, 0x00003402, 0x17000512,
    0x34023400, 0x05140000, 0x34001700, 0x00003402,
    0x1C00051B, 0x34023400, 0x051D0000, 0xFF001204,
    0x340234FC, 0x051F0000, 0xFF001304, 0x340234FC,
    0x05170000, 0x34001700, 0x00003402, 0x18000518,
    0x34023400, 0x051C0000, 0x34001C00, 0x04003402,
    0x12040512, 0x34FCFF00, 0x04003402, 0x13040513,
    0x34FCFF00, 0x2D001402, 0x00050105, 0x00830214,
    0xFF018304, 0xFF0283FC, 0x050383FC, 0x83000A00,
    0x0A000504, 0x05058300, 0x83000A00, 0x00FCFFFF,
};

u32 D_09D356A8_em82[4] = {
    0x000E0005, 0x000D0005, 0x000003FF, 0x00000000,
};

u32 D_09D356B8_em82[10] = {
    0x80040080, 0x00050801, 0x02800005, 0x06000508,
    0x08038000, 0x000C0005, 0x05080480, 0x80000D00,
    0x0003FFFF, 0x00000000,
};

u32 D_09D356E0_em82[4] = {
    0x05140014, 0x14000301, 0x0A010502, 0x0003FF00,
};

u32 D_09D356F0_em82[4] = {
    0x00030105, 0x00000105, 0x000003FF, 0x00000000,
};

u32 D_09D35700_em82[6] = {
    0x00060205, 0x00000206, 0x00070205, 0x00010205,
    0x000003FF, 0x00000000,
};

u32 D_09D35718_em82[6] = {
    0x00060205, 0x00050305, 0x00000206, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D35730_em82[6] = {
    0x00030105, 0x02050008, 0x02080000, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D35748_em82[4] = {
    0x05140014, 0x14000301, 0x0003FF02, 0x00000000,
};

u32 D_09D35758_em82[2] = {
    0x000003FF, 0x00000000,
};

u32 D_09D35760_em82[2] = {
    0x000003FF, 0x00000000,
};

u32 D_09D35768_em82[4] = {
    0x1400424D, 0x00030105, 0x03FF0242, 0x00000000,
};

u32 D_09D35778_em82[4] = {
    0x1400424D, 0x00030105, 0x01050242, 0x03FF0000,
};

u32 D_09D35788_em82[4] = {
    0x00260021, 0x00280025, 0x00240025, 0x00000000,
};

u32 D_09D35798_em82[4] = {
    0x00210022, 0x00250026, 0x00250028, 0x00000024,
};

u32 D_09D357A8_em82[4] = {
    0x00210025, 0x00240022, 0x00280026, 0x00000000,
};

u32 D_09D357B8_em82[4] = {
    0x00260025, 0x00220021, 0x00280024, 0x00000000,
};

u32 D_09D357C8_em82[4] = {
    0x05000819, 0x08000002, 0x08020502, 0x00FBFF00,
};

u32 D_09D357D8_em82[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09D357F8_em82[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800018,
    0x00100002, 0x0080000F, 0x000000FF, 0x00000000,
};

u32 D_09D35818_em82[18] = {
    0x0009012E, 0x00000206, 0x00070205, 0x00010205,
    0x5D2D0209, 0x01000B00, 0x020BFAFF, 0x00030105,
    0xFF01000B, 0x05020BFA, 0x0B000001, 0xFAFF0100,
    0x0105020B, 0x00220003, 0x13000505, 0x5D022200,
    0x00FAFF02, 0x00000000,
};

u32 D_09D35860_em82[6] = {
    0x02060009, 0x02050000, 0x02050007, 0x02090001,
    0x00210005, 0x0000F8FF,
};

u32 D_09D35878_em82[8] = {
    0x00000205, 0x00000206, 0x00100205, 0x00180205,
    0x00070205, 0x00010205, 0x0000F6FF, 0x00000000,
};

u32 D_09D35898_em82[2] = {
    0x0000F5FF, 0x00000000,
};

u32 D_09D358A0_em82[6] = {
    (u32)&D_09D353E8_em82, (u32)&D_09D35438_em82, (u32)&D_09D35440_em82, (u32)&D_09D35460_em82,
    (u32)&D_09D35468_em82, 0x00000000,
};

u32 D_09D358B8_em82[10] = {
    (u32)&D_09D35498_em82, (u32)&D_09D354B8_em82, (u32)&D_09D354D0_em82, (u32)&D_09D33818_em82,
    (u32)&D_09D33A30_em82, (u32)&D_09D33A70_em82, 0x00000000, (u32)&D_09D354E8_em82,
    (u32)&D_09D354F0_em82, 0x00000000,
};

void *D_09D358E0_em82[4] = {
    D_09D35558_em82, D_09D35568_em82, D_09D35570_em82, D_09D35578_em82,
};

u32 D_09D358F0_em82[2] = {
    (u32)&D_09D35580_em82, 0x00000000,
};

u32 D_09D358F8_em82[2] = {
    (u32)&D_09D35608_em82, 0x00000000,
};

u32 D_09D35900_em82[16] = {
    (u32)&D_09D356A8_em82, (u32)&D_09D356B8_em82, (u32)&D_09D356E0_em82, (u32)&D_09D356F0_em82,
    (u32)&D_09D35700_em82, (u32)&D_09D35718_em82, (u32)&D_09D35730_em82, (u32)&D_09D35748_em82,
    (u32)&D_09D35758_em82, (u32)&D_09D35760_em82, (u32)&D_09D35760_em82, (u32)&D_09D35760_em82,
    (u32)&D_09D35760_em82, (u32)&D_09D35768_em82, (u32)&D_09D35778_em82, 0x00000000,
};

void *D_09D35940_em82[4] = {
    D_09D35788_em82, D_09D35798_em82, D_09D357A8_em82, D_09D357B8_em82,
};

u32 D_09D35950_em82[2] = {
    (u32)&D_09D357C8_em82, 0x00000000,
};

void *D_09D35958_em82[2] = {
    D_09D357D8_em82, D_09D357F8_em82,
};

u32 D_09D35960_em82[2] = {
    (u32)&D_09D35818_em82, 0x00000000,
};

u32 D_09D35968_em82[2] = {
    (u32)&D_09D35860_em82, 0x00000000,
};

u32 D_09D35970_em82[2] = {
    (u32)&D_09D35878_em82, 0x00000000,
};

u32 D_09D35978_em82[2] = {
    (u32)&D_09D35898_em82, 0x00000000,
};

u32 D_09D35980_em82[6] = {
    0x00000000, (u32)&D_09D35518_em82, (u32)&D_09D35520_em82, (u32)&D_09D35528_em82,
    (u32)&D_09D35530_em82, (u32)&D_09D35538_em82,
};

u32 D_09D35998_em82[28] = {
    0x00000000, (u32)&D_09D35540_em82, (u32)&D_09D35548_em82, (u32)&D_09D35550_em82,
    (u32)&D_09D358A0_em82, (u32)&D_09D358B8_em82, (u32)&D_09D358E0_em82, (u32)&D_09D358F0_em82,
    (u32)&D_09D358F8_em82, (u32)&D_09D35940_em82, (u32)&D_09D35950_em82, (u32)&D_09D35958_em82,
    (u32)&D_09D35960_em82, (u32)&D_09D35900_em82, 0x00000000, (u32)&D_09D35968_em82,
    0x00000000, (u32)&D_09D35970_em82, (u32)&D_09D35978_em82, (u32)&D_09D35980_em82,
    (u32)&D_09D35980_em82, (u32)&D_09D35980_em82, (u32)&D_09D33D40_em82, (u32)&D_09D33DC8_em82,
    (u32)&D_09D38640_em82, (u32)&D_09D38648_em82, (u32)&D_09D35998_em82, 0x00000000,
};

u32 D_09D35A08_em82[24] = {
    0x000B0039, 0x06000500, 0x80010B00, 0x01800600,
    0x43030505, 0x05028000, 0x00060305, 0x05040380,
    0x80004203, 0x00050A04, 0x05800011, 0x44030505,
    0x03068000, 0x00190205, 0x020BFF80, 0x023900FF,
    0x0C01001B, 0x07810104, 0x0104002B, 0x022B00FF,
    0x000B021B, 0x0B010700, 0x0B020701, 0x0000FF02,
};

u32 D_09D35A68_em82[14] = {
    0x00150916, 0x00011504, 0x150881C9, 0x81CA0001,
    0x00011509, 0x150A81CB, 0x81D30001, 0x0902150B,
    0x0E020500, 0x05010900, 0x09000100, 0x03151802,
    0x000000FF, 0x00000000,
};

u32 D_09D35AA0_em82[10] = {
    0x8152002A, 0x2A00FF00, 0x52000202, 0x04070054,
    0x54530154, 0x54040700, 0x54018101, 0x02025402,
    0x02018101, 0x0000FF02,
};

u32 D_09D35AC8_em82[2] = {
    0x000000FF, 0x00000000,
};

u32 D_09D35AD0_em82[16] = {
    0x00010079, 0x7D010179, 0x06000500, 0x05000500,
    0x7D00FF00, 0x02008002, 0x84140180, 0x080C0280,
    0x08058100, 0x08048101, 0x8000FF02, 0x130379FF,
    0x03810008, 0x04810108, 0x00FF0208, 0x00000000,
};

u32 D_09D35B10_em82[2] = {
    0xFF020082, 0x00000001,
};

u32 D_09D35B18_em82[2] = {
    0xFF050082, 0x00000001,
};

u32 D_09D35B20_em82[4] = {
    0x82520002, 0x01020100, 0x02020181, 0x000001FF,
};

u32 D_09D35B30_em82[8] = {
    0x1D03001D, 0x07820101, 0x02011D01, 0x1D020782,
    0x07820301, 0xFF031D03, 0x00000001, 0x00000000,
};

u32 D_09D35B50_em82[8] = {
    0x06010206, 0x02060316, 0x03160701, 0x02060116,
    0x03160401, 0x02010206, 0x01160316, 0x0001FF18,
};

u32 D_09D35B70_em82[16] = {
    0x80020080, 0x02061001, 0x03160301, 0x02010206,
    0x01160316, 0x01010206, 0x02060316, 0x03160001,
    0x06100280, 0x16030102, 0x01020603, 0x16031604,
    0x01020601, 0x80031605, 0x01FF18FF, 0x00000000,
};

u32 D_09D35BB0_em82[8] = {
    0x06010206, 0x02060316, 0x03160001, 0x02060116,
    0x03160201, 0x03010206, 0x01160316, 0x0001FF18,
};

u32 D_09D35BD0_em82[14] = {
    0x80020080, 0x02061001, 0x03160501, 0x08010206,
    0x01160316, 0x06010206, 0x02800316, 0x01020610,
    0x06031602, 0x16010102, 0x06011603, 0x16000102,
    0x18FF8003, 0x000001FF,
};

u32 D_09D35C08_em82[16] = {
    0x00020029, 0x02008052, 0x06180180, 0x0300000A,
    0x05000800, 0x08000002, 0x08020502, 0x82010300,
    0x02030400, 0x028002FF, 0x04008208, 0x0102FF80,
    0x02020816, 0x00820129, 0xFF022904, 0x00000002,
};

u32 D_09D35C48_em82[12] = {
    0x00040206, 0x00030105, 0x000A0105, 0xC900000E,
    0x00000306, 0x06010ECA, 0xC9000003, 0x0008020E,
    0x00000205, 0x02050208, 0x02FF0008, 0x00000000,
};

u32 D_09D35C78_em82[12] = {
    0x000E0029, 0x0306C900, 0x0ECA0000, 0x00030601,
    0x020EC900, 0x02050008, 0x02080000, 0x00080205,
    0x00820129, 0xFF022904, 0x00000002, 0x00000000,
};

u32 D_09D35CA8_em82[10] = {
    0x08520002, 0x00020500, 0x06020800, 0x05000002,
    0x05001002, 0x05000702, 0x02000102, 0x02081601,
    0x0002FF02, 0x00000000,
};

u32 D_09D35CD0_em82[32] = {
    0x02050009, 0x02090001, 0x00010005, 0x00060005,
    0x00090005, 0x02FF0028, 0x06060228, 0x01050003,
    0x00050003, 0x00050001, 0x00050006, 0x00280009,
    0x022802FF, 0x00030606, 0x00030105, 0x00010005,
    0x00060005, 0x00090005, 0x02FF0028, 0x06060228,
    0x01050003, 0x00050003, 0x00050001, 0x00050006,
    0x00280009, 0x022802FF, 0x00000206, 0x00030105,
    0x000A0105, 0xFF180916, 0x00000002, 0x00000000,
};

u32 D_09D35D50_em82[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D35D58_em82[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D35D60_em82[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D35D68_em82[4] = {
    0x03010510, 0x00010500, 0x00FEFF00, 0x00000000,
};

u32 D_09D35D78_em82[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09D35D80_em82[40] = {
    0x05000911, 0x09000102, 0x03003402, 0x07030504,
    0x34FDFF00, 0x03003402, 0x07030509, 0x34FDFF00,
    0x00003402, 0x17000512, 0x34023400, 0x05140000,
    0x34001700, 0x00003402, 0x1C00051B, 0x34023400,
    0x051D0000, 0xFF001204, 0x340234FD, 0x051F0000,
    0xFF001304, 0x340234FD, 0x05170000, 0x34001700,
    0x00003402, 0x18000518, 0x34023400, 0x051C0000,
    0x34001C00, 0x04003402, 0x12040512, 0x34FDFF00,
    0x04003402, 0x13040513, 0x34FDFF00, 0x1E001402,
    0x00030105, 0x00050214, 0xFDFF0011, 0x00000000,
};

u32 D_09D35E20_em82[46] = {
    0x05000912, 0x09000102, 0x03003402, 0x07030504,
    0x34FCFF00, 0x03003402, 0x07030509, 0x34FCFF00,
    0x00003402, 0x17000512, 0x34023400, 0x05140000,
    0x34001700, 0x00003402, 0x1C00051B, 0x34023400,
    0x051D0000, 0xFF001204, 0x340234FC, 0x051F0000,
    0xFF001304, 0x340234FC, 0x05170000, 0x34001700,
    0x00003402, 0x18000518, 0x34023400, 0x051C0000,
    0x34001C00, 0x04003402, 0x12040512, 0x34FCFF00,
    0x04003402, 0x13040513, 0x34FCFF00, 0x2D001402,
    0x00050105, 0x00830214, 0xFF018304, 0xFF0283FC,
    0x050383FC, 0x83000A00, 0x0A000504, 0x05058300,
    0x83000A00, 0x00FCFFFF,
};

u32 D_09D35ED8_em82[4] = {
    0x000E0005, 0x000D0005, 0x000003FF, 0x00000000,
};

u32 D_09D35EE8_em82[10] = {
    0x80040080, 0x00050801, 0x02800005, 0x06000508,
    0x08038000, 0x000C0005, 0x05080480, 0x80000D00,
    0x0003FFFF, 0x00000000,
};

u32 D_09D35F10_em82[4] = {
    0x05140014, 0x14000301, 0x0A010502, 0x0003FF00,
};

u32 D_09D35F20_em82[4] = {
    0x1E00424D, 0x00030105, 0x01050242, 0x03FF0000,
};

u32 D_09D35F30_em82[6] = {
    0x00060205, 0x00000206, 0x00070205, 0x00010205,
    0x000003FF, 0x00000000,
};

u32 D_09D35F48_em82[6] = {
    0x00060205, 0x00080305, 0x00000206, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D35F60_em82[6] = {
    0x00030105, 0x00000205, 0x00070205, 0x00010205,
    0x000003FF, 0x00000000,
};

u32 D_09D35F78_em82[4] = {
    0x05140014, 0x14000301, 0x0003FF02, 0x00000000,
};

u32 D_09D35F88_em82[12] = {
    0x02050009, 0x02090001, 0x00060005, 0x00090005,
    0x03FF0002, 0x00800202, 0x10018002, 0x00040217,
    0x10028000, 0x00040317, 0x18FF8000, 0x000003FF,
};

u32 D_09D35FB8_em82[6] = {
    0x80020080, 0x02171001, 0x80000004, 0x03171002,
    0x80000004, 0x0003FFFF,
};

u32 D_09D35FD0_em82[4] = {
    0x1400424D, 0x00030105, 0x03FF0242, 0x00000000,
};

u32 D_09D35FE0_em82[2] = {
    0x00CF00CB, 0x000000C9,
};

u32 D_09D35FE8_em82[2] = {
    0x00CA00D3, 0x000000C9,
};

u32 D_09D35FF0_em82[2] = {
    0x00CB00CA, 0x00D300C9,
};

u32 D_09D35FF8_em82[2] = {
    0x00CA00CB, 0x00D300C9,
};

u32 D_09D36000_em82[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800047,
    0x00100002, 0x00800048, 0x000000FF, 0x00000000,
};

u32 D_09D36020_em82[4] = {
    0x05000819, 0x08000002, 0x08020502, 0x00FBFF00,
};

u32 D_09D36030_em82[18] = {
    0x0009012E, 0x00000206, 0x00070205, 0x00010205,
    0x5D2D0209, 0x01000B00, 0x020BFAFF, 0x00030105,
    0xFF01000B, 0x05020BFA, 0x0B000001, 0xFAFF0100,
    0x0105020B, 0x00220003, 0x13000505, 0x5D022200,
    0x00FAFF02, 0x00000000,
};

u32 D_09D36078_em82[6] = {
    0x02060009, 0x02050000, 0x02050007, 0x02090001,
    0x00210005, 0x0000F8FF,
};

u32 D_09D36090_em82[8] = {
    0x00000205, 0x00000206, 0x00100205, 0x00180205,
    0x00070205, 0x00010205, 0x0000F6FF, 0x00000000,
};

u32 D_09D360B0_em82[2] = {
    0xFF180916, 0x000000F5,
};

u32 D_09D360B8_em82[6] = {
    (u32)&D_09D35A08_em82, (u32)&D_09D35A68_em82, (u32)&D_09D35AA0_em82, (u32)&D_09D35AC8_em82,
    (u32)&D_09D35AD0_em82, 0x00000000,
};

u32 D_09D360D0_em82[12] = {
    (u32)&D_09D35B10_em82, (u32)&D_09D35B18_em82, (u32)&D_09D35B20_em82, (u32)&D_09D33818_em82,
    (u32)&D_09D33A30_em82, (u32)&D_09D33A70_em82, 0x00000000, (u32)&D_09D35B30_em82,
    (u32)&D_09D35B50_em82, (u32)&D_09D35B70_em82, (u32)&D_09D35BB0_em82, (u32)&D_09D35BD0_em82,
};

void *D_09D36100_em82[2] = {
    D_09D35D68_em82, D_09D35D78_em82,
};

u32 D_09D36108_em82[2] = {
    (u32)&D_09D35D80_em82, 0x00000000,
};

u32 D_09D36110_em82[2] = {
    (u32)&D_09D35E20_em82, 0x00000000,
};

void *D_09D36118_em82[14] = {
    D_09D35ED8_em82, D_09D35EE8_em82, D_09D35F10_em82, D_09D35F20_em82,
    D_09D35F30_em82, D_09D35F48_em82, D_09D35F60_em82, D_09D35F78_em82,
    D_09D35F88_em82, D_09D35FB8_em82, D_09D35FB8_em82, D_09D35FB8_em82,
    D_09D35FB8_em82, D_09D35FD0_em82,
};

void *D_09D36150_em82[4] = {
    D_09D35FE0_em82, D_09D35FE8_em82, D_09D35FF0_em82, D_09D35FF8_em82,
};

u32 D_09D36160_em82[2] = {
    (u32)&D_09D36020_em82, 0x00000000,
};

u32 D_09D36168_em82[2] = {
    (u32)&D_09D36000_em82, 0x00000000,
};

u32 D_09D36170_em82[2] = {
    (u32)&D_09D36030_em82, 0x00000000,
};

u32 D_09D36178_em82[2] = {
    (u32)&D_09D36078_em82, 0x00000000,
};

u32 D_09D36180_em82[2] = {
    (u32)&D_09D36090_em82, 0x00000000,
};

u32 D_09D36188_em82[2] = {
    (u32)&D_09D360B0_em82, 0x00000000,
};

u32 D_09D36190_em82[6] = {
    0x00000000, (u32)&D_09D35C08_em82, (u32)&D_09D35C48_em82, (u32)&D_09D35C78_em82,
    (u32)&D_09D35CA8_em82, (u32)&D_09D35CD0_em82,
};

u32 D_09D361A8_em82[28] = {
    0x00000000, (u32)&D_09D35D50_em82, (u32)&D_09D35D58_em82, (u32)&D_09D35D60_em82,
    (u32)&D_09D360B8_em82, (u32)&D_09D360D0_em82, (u32)&D_09D36100_em82, (u32)&D_09D36108_em82,
    (u32)&D_09D36110_em82, (u32)&D_09D36150_em82, (u32)&D_09D36160_em82, (u32)&D_09D36168_em82,
    (u32)&D_09D36170_em82, (u32)&D_09D36118_em82, 0x00000000, (u32)&D_09D36178_em82,
    0x00000000, (u32)&D_09D36180_em82, (u32)&D_09D36188_em82, (u32)&D_09D36190_em82,
    (u32)&D_09D36190_em82, (u32)&D_09D36190_em82, (u32)&D_09D33D40_em82, (u32)&D_09D33DC8_em82,
    (u32)&D_09D38650_em82, (u32)&D_09D38658_em82, (u32)&D_09D361A8_em82, 0x00000000,
};

u32 D_09D36218_em82[24] = {
    0x000B0039, 0x06000500, 0x80010B00, 0x01800600,
    0x43030505, 0x05028000, 0x00060305, 0x05040380,
    0x80004203, 0x00050A04, 0x05800011, 0x44030505,
    0x03068000, 0x00190205, 0x020BFF80, 0x023900FF,
    0x0C01001B, 0x07810104, 0x0104002B, 0x022B00FF,
    0x000B021B, 0x0B010700, 0x0B020701, 0x0000FF02,
};

u32 D_09D36278_em82[16] = {
    0x00150916, 0x00011506, 0x150881F8, 0x81F90001,
    0x00011509, 0x150A81FB, 0x81FC0001, 0x0001150B,
    0x150C81FD, 0x81FE0001, 0x0902150D, 0x0E020500,
    0x05010900, 0x09000100, 0x03151802, 0x000000FF,
};

u32 D_09D362B8_em82[10] = {
    0x8152002A, 0x2A00FF00, 0x52000202, 0x04070054,
    0x54530154, 0x54040700, 0x54018101, 0x02025402,
    0x02018101, 0x0000FF02,
};

u32 D_09D362E0_em82[2] = {
    0x000000FF, 0x00000000,
};

u32 D_09D362E8_em82[16] = {
    0x00010079, 0x7D010179, 0x06000500, 0x05000500,
    0x7D00FF00, 0x02008002, 0x84140180, 0x080C0280,
    0x08058100, 0x08048101, 0x8000FF02, 0x130379FF,
    0x03810008, 0x04810108, 0x00FF0208, 0x00000000,
};

u32 D_09D36328_em82[2] = {
    0xFF020082, 0x00000001,
};

u32 D_09D36330_em82[2] = {
    0xFF050082, 0x00000001,
};

u32 D_09D36338_em82[4] = {
    0x82520002, 0x01020100, 0x02020181, 0x000001FF,
};

u32 D_09D36348_em82[8] = {
    0x1D03001D, 0x07820101, 0x02011D01, 0x1D020782,
    0x07820301, 0xFF031D03, 0x00000001, 0x00000000,
};

u32 D_09D36368_em82[4] = {
    0x0202010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D36378_em82[4] = {
    0x0303010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D36388_em82[4] = {
    0x0403010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D36398_em82[4] = {
    0x0502010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D363A8_em82[4] = {
    0x0601010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D363B8_em82[4] = {
    0x0703010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D363C8_em82[8] = {
    0x00000A06, 0x00080003, 0x00000205, 0x02050208,
    0x01030008, 0x03040082, 0x0002FF02, 0x00000000,
};

u32 D_09D363E8_em82[60] = {
    0x00000206, 0x00030105, 0x000A0105, 0x56020056,
    0x00150101, 0x00011506, 0x000306F8, 0x0115F900,
    0x0306F900, 0x15FB0000, 0x06FB0001, 0xFC000003,
    0xFC000115, 0x00000306, 0x000115FD, 0x000306FD,
    0x0115F800, 0x0306FE00, 0x15FC0000, 0x00030602,
    0x0315FE00, 0x15020156, 0x01150600, 0x0306F800,
    0x15F90000, 0x06F90001, 0xFB000003, 0xFB000115,
    0x00000306, 0x000115FE, 0x000306FC, 0x0115FB00,
    0x0306FD00, 0x15FB0000, 0x06FE0001, 0xFC000003,
    0x03060215, 0x15FE0000, 0x15025603, 0x01150600,
    0x0306F800, 0x15F90000, 0x06F90001, 0xFB000003,
    0xFB000115, 0x00000306, 0x000115FC, 0x000306FC,
    0x0115FD00, 0x0306FD00, 0x15F80000, 0x06FE0001,
    0xFC000003, 0x03060215, 0x15FE0000, 0x08035603,
    0x00020500, 0x05020800, 0x5B000802, 0x0002FF00,
};

u32 D_09D364D8_em82[12] = {
    0x000E0029, 0x0306FE00, 0x0EF90000, 0x00030601,
    0x020EFE00, 0x02050008, 0x02080000, 0x00080205,
    0x00820129, 0xFF022904, 0x00000002, 0x00000000,
};

u32 D_09D36508_em82[8] = {
    0x00080002, 0x00000205, 0x02060208, 0x02050000,
    0x02050007, 0x01020001, 0x02050082, 0x0002FF02,
};

u32 D_09D36528_em82[32] = {
    0x02050009, 0x02090001, 0x00010005, 0x00060005,
    0x00090005, 0x02FF0028, 0x06060228, 0x01050003,
    0x00050003, 0x00050001, 0x00050006, 0x00280009,
    0x022802FF, 0x00030606, 0x00030105, 0x00010005,
    0x00060005, 0x00090005, 0x02FF0028, 0x06060228,
    0x01050003, 0x00050003, 0x00050001, 0x00050006,
    0x00280009, 0x022802FF, 0x00000206, 0x00030105,
    0x000A0105, 0xFF180916, 0x00000002, 0x00000000,
};

u32 D_09D365A8_em82[24] = {
    0xF900000E, 0x000B004E, 0x1E002801, 0x02FF040D,
    0x020B0228, 0x02060009, 0x02050000, 0x02050010,
    0x02050007, 0x02090001, 0x03010206, 0x00030105,
    0x00000105, 0x04010206, 0x00030105, 0xF900000E,
    0x020E0016, 0x06010E1E, 0xF9000003, 0x02050008,
    0x02080000, 0x00080205, 0x020E0040, 0x000002FF,
};

u32 D_09D36608_em82[30] = {
    0xFE00000E, 0x000B004F, 0x1E002801, 0x02FF040D,
    0x020B0228, 0x00000206, 0x02050009, 0x02050010,
    0x02050007, 0x01090001, 0x00030105, 0x02050008,
    0x02080000, 0x00070205, 0x00010205, 0x02060209,
    0x01050B01, 0x01050003, 0x02060000, 0x01050A01,
    0x00050003, 0x0005001A, 0x0E1E0005, 0x00030601,
    0x0008FE00, 0x00000205, 0x02050208, 0x00400008,
    0x02FF020E, 0x00000000,
};

u32 D_09D36680_em82[50] = {
    0xFE00000E, 0x2801000B, 0xFF040D00, 0x0B022802,
    0x06000902, 0x05000002, 0x05001002, 0x05000702,
    0x09000102, 0x01005602, 0x06020156, 0x56010102,
    0x01020602, 0x05035602, 0x05000301, 0x05000001,
    0x05000600, 0x05001200, 0x05000500, 0x1E000D00,
    0x0009010E, 0x00000206, 0x00070205, 0x00010205,
    0x005E0209, 0x04020601, 0x03010500, 0x00010500,
    0xFE001A00, 0x02050008, 0x02080000, 0x00080205,
    0x0028015E, 0x02050008, 0x02080000, 0x00000206,
    0x00100205, 0x00180205, 0x00070205, 0x00010205,
    0x02060128, 0x01050004, 0x01050003, 0x001A0000,
    0x050008FE, 0x08000002, 0x08020502, 0x5E022800,
    0xFF020E02, 0x00000002,
};

u32 D_09D36748_em82[4] = {
    0x03010510, 0x00010500, 0x00FEFF00, 0x00000000,
};

u32 D_09D36758_em82[8] = {
    0x80030080, 0x00050A01, 0x02800005, 0x0600050A,
    0x0C038000, 0x000C0005, 0xFFFFFF80, 0x00000000,
};

u32 D_09D36778_em82[2] = {
    0x00000201, 0x00000000,
};

u32 D_09D36780_em82[2] = {
    0x00030201, 0x00000000,
};

u32 D_09D36788_em82[2] = {
    0x00030201, 0x00000000,
};

u32 D_09D36790_em82[2] = {
    0x00000201, 0x00000000,
};

u32 D_09D36798_em82[2] = {
    0x00000001, 0x00000000,
};

u32 D_09D367A0_em82[2] = {
    0x00000201, 0x00000000,
};

u32 D_09D367A8_em82[34] = {
    0x05000911, 0x09000102, 0x00003402, 0x17000512,
    0x34023400, 0x05140000, 0x34001700, 0x00003402,
    0x1C00051B, 0x34023400, 0x051D0000, 0xFF001204,
    0x340234FD, 0x051F0000, 0xFF001304, 0x340234FD,
    0x05170000, 0x34001700, 0x00003402, 0x18000518,
    0x34023400, 0x051C0000, 0x34001C00, 0x04003402,
    0x12040512, 0x34FDFF00, 0x04003402, 0x13040513,
    0x34FDFF00, 0x1E001402, 0x00030105, 0x00050214,
    0xFDFF0011, 0x00000000,
};

u32 D_09D36830_em82[40] = {
    0x05000912, 0x09000102, 0x00003402, 0x17000512,
    0x34023400, 0x05140000, 0x34001700, 0x00003402,
    0x1C00051B, 0x34023400, 0x051D0000, 0xFF001204,
    0x340234FC, 0x051F0000, 0xFF001304, 0x340234FC,
    0x05170000, 0x34001700, 0x00003402, 0x18000518,
    0x34023400, 0x051C0000, 0x34001C00, 0x04003402,
    0x12040512, 0x34FCFF00, 0x04003402, 0x13040513,
    0x34FCFF00, 0x2D001402, 0x00050105, 0x00830214,
    0xFF018304, 0xFF0283FC, 0x050383FC, 0x83000A00,
    0x0A000504, 0x05058300, 0x83000A00, 0x00FCFFFF,
};

u32 D_09D368D0_em82[4] = {
    0x000E0005, 0x000D0005, 0x000003FF, 0x00000000,
};

u32 D_09D368E0_em82[10] = {
    0x80040080, 0x00050801, 0x02800005, 0x06000508,
    0x08038000, 0x000C0005, 0x05080480, 0x80000D00,
    0x0003FFFF, 0x00000000,
};

u32 D_09D36908_em82[4] = {
    0x05140014, 0x14000301, 0x0A010502, 0x0003FF00,
};

u32 D_09D36918_em82[4] = {
    0x00030105, 0x00000105, 0x000003FF, 0x00000000,
};

u32 D_09D36928_em82[6] = {
    0x00060205, 0x00000206, 0x00070205, 0x00010205,
    0x000003FF, 0x00000000,
};

u32 D_09D36940_em82[6] = {
    0x00060205, 0x00050305, 0x00000206, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D36958_em82[6] = {
    0x00030105, 0x02050008, 0x02080000, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D36970_em82[4] = {
    0x05140014, 0x14000301, 0x0003FF02, 0x00000000,
};

u32 D_09D36980_em82[2] = {
    0x000003FF, 0x00000000,
};

u32 D_09D36988_em82[12] = {
    0x56020056, 0x00170101, 0x56000005, 0x02170201,
    0x56000003, 0x02008002, 0x17160180, 0x00000500,
    0x170A0280, 0x00000301, 0x0356FF80, 0x000003FF,
};

u32 D_09D369B8_em82[4] = {
    0x1400424D, 0x00030105, 0x03FF0242, 0x00000000,
};

u32 D_09D369C8_em82[4] = {
    0x1400424D, 0x00030105, 0x01050242, 0x03FF0000,
};

u32 D_09D369D8_em82[4] = {
    0x00FD00FC, 0x00F900F8, 0x000000FB, 0x00000000,
};

u32 D_09D369E8_em82[2] = {
    0x00FC00FE, 0x000000FB,
};

u32 D_09D369F0_em82[2] = {
    0x00FE00FB, 0x000000FC,
};

u32 D_09D369F8_em82[4] = {
    0x05000819, 0x08000002, 0x08020502, 0x00FBFF00,
};

u32 D_09D36A08_em82[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09D36A28_em82[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800018,
    0x00100002, 0x0080000F, 0x000000FF, 0x00000000,
};

u32 D_09D36A48_em82[18] = {
    0x0009012E, 0x00000206, 0x00070205, 0x00010205,
    0x5D2D0209, 0x01000B00, 0x020BFAFF, 0x00030105,
    0xFF01000B, 0x05020BFA, 0x0B000001, 0xFAFF0100,
    0x0105020B, 0x00220003, 0x13000505, 0x5D022200,
    0x00FAFF02, 0x00000000,
};

u32 D_09D36A90_em82[6] = {
    0x02060009, 0x02050000, 0x02050007, 0x02090001,
    0x00210005, 0x0000F8FF,
};

u32 D_09D36AA8_em82[8] = {
    0x00000205, 0x00000206, 0x00100205, 0x00180205,
    0x00070205, 0x00010205, 0x0000F6FF, 0x00000000,
};

u32 D_09D36AC8_em82[2] = {
    0xFF180916, 0x000000F5,
};

u32 D_09D36AD0_em82[6] = {
    (u32)&D_09D36218_em82, (u32)&D_09D36278_em82, (u32)&D_09D362B8_em82, (u32)&D_09D362E0_em82,
    (u32)&D_09D362E8_em82, 0x00000000,
};

u32 D_09D36AE8_em82[14] = {
    (u32)&D_09D36328_em82, (u32)&D_09D36330_em82, (u32)&D_09D36338_em82, (u32)&D_09D33818_em82,
    (u32)&D_09D33A30_em82, (u32)&D_09D33A70_em82, 0x00000000, (u32)&D_09D36348_em82,
    (u32)&D_09D36368_em82, (u32)&D_09D36378_em82, (u32)&D_09D36388_em82, (u32)&D_09D36398_em82,
    (u32)&D_09D363A8_em82, (u32)&D_09D363B8_em82,
};

void *D_09D36B20_em82[8] = {
    D_09D36748_em82, D_09D36758_em82, D_09D36778_em82, D_09D36780_em82,
    D_09D36788_em82, D_09D36790_em82, D_09D36798_em82, D_09D367A0_em82,
};

u32 D_09D36B40_em82[2] = {
    (u32)&D_09D367A8_em82, 0x00000000,
};

u32 D_09D36B48_em82[2] = {
    (u32)&D_09D36830_em82, 0x00000000,
};

u32 D_09D36B50_em82[16] = {
    (u32)&D_09D368D0_em82, (u32)&D_09D368E0_em82, (u32)&D_09D36908_em82, (u32)&D_09D36918_em82,
    (u32)&D_09D36928_em82, (u32)&D_09D36940_em82, (u32)&D_09D36958_em82, (u32)&D_09D36970_em82,
    (u32)&D_09D36980_em82, (u32)&D_09D36988_em82, (u32)&D_09D36988_em82, (u32)&D_09D36988_em82,
    (u32)&D_09D36988_em82, (u32)&D_09D369B8_em82, (u32)&D_09D369C8_em82, 0x00000000,
};

u32 D_09D36B90_em82[4] = {
    (u32)&D_09D369D8_em82, (u32)&D_09D369E8_em82, (u32)&D_09D369F0_em82, 0x00000000,
};

u32 D_09D36BA0_em82[2] = {
    (u32)&D_09D369F8_em82, 0x00000000,
};

void *D_09D36BA8_em82[2] = {
    D_09D36A08_em82, D_09D36A28_em82,
};

u32 D_09D36BB0_em82[2] = {
    (u32)&D_09D36A48_em82, 0x00000000,
};

u32 D_09D36BB8_em82[2] = {
    (u32)&D_09D36A90_em82, 0x00000000,
};

u32 D_09D36BC0_em82[2] = {
    (u32)&D_09D36AA8_em82, 0x00000000,
};

u32 D_09D36BC8_em82[2] = {
    (u32)&D_09D36AC8_em82, 0x00000000,
};

u32 D_09D36BD0_em82[6] = {
    0x00000000, (u32)&D_09D363C8_em82, (u32)&D_09D363E8_em82, (u32)&D_09D364D8_em82,
    (u32)&D_09D36508_em82, (u32)&D_09D36528_em82,
};

u32 D_09D36BE8_em82[28] = {
    0x00000000, (u32)&D_09D365A8_em82, (u32)&D_09D36608_em82, (u32)&D_09D36680_em82,
    (u32)&D_09D36AD0_em82, (u32)&D_09D36AE8_em82, (u32)&D_09D36B20_em82, (u32)&D_09D36B40_em82,
    (u32)&D_09D36B48_em82, (u32)&D_09D36B90_em82, (u32)&D_09D36BA0_em82, (u32)&D_09D36BA8_em82,
    (u32)&D_09D36BB0_em82, (u32)&D_09D36B50_em82, 0x00000000, (u32)&D_09D36BB8_em82,
    0x00000000, (u32)&D_09D36BC0_em82, (u32)&D_09D36BC8_em82, (u32)&D_09D36BD0_em82,
    (u32)&D_09D36BD0_em82, (u32)&D_09D36BD0_em82, (u32)&D_09D33D40_em82, (u32)&D_09D33DC8_em82,
    (u32)&D_09D38660_em82, (u32)&D_09D38668_em82, (u32)&D_09D36BE8_em82, 0x00000000,
};

u32 D_09D36C58_em82[20] = {
    0x00010023, 0x00000000, 0x00000000, 0x42F00000,
    0x00000000, 0x00000000, 0x42480000, 0x00000000,
    0x00000000, 0xC2480000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D36CA8_em82[30] = {
    0x00010013, 0x00000000, 0x00000000, 0x42480000,
    0x00000000, 0xC0A00000, 0xC1200000, 0x00000000,
    0xC30C0000, 0x42480000, 0x00000016, 0x00000000,
    0x00000000, 0x42A00000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D36D20_em82[30] = {
    0x00010019, 0x00000000, 0x00000000, 0x42480000,
    0x00000000, 0xC0A00000, 0xC1200000, 0x00000000,
    0xC30C0000, 0x42480000, 0x0000001C, 0x00000000,
    0x00000000, 0x42A00000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D36D98_em82[30] = {
    0x00000023, 0x00000000, 0x00000000, 0x42F00000,
    0x00000000, 0x00000000, 0x42480000, 0x00000000,
    0x42C80000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x43960000, 0x00000000, 0x43160000,
    0x42C80000, 0x00000000, 0x00000000, 0x00000000,
    0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D36E10_em82[30] = {
    0x00010029, 0x00000000, 0x00000000, 0x43160000,
    0x00000000, 0x00000000, 0x42380000, 0x00000000,
    0x3F000000, 0xC301B333, 0x0001002B, 0x00000000,
    0x00000000, 0x43160000, 0x00000000, 0x00000000,
    0x42BE0000, 0x00000000, 0x00000000, 0xC1700000,
    0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D36E88_em82[40] = {
    0x00000016, 0x00000000, 0x00000000, 0x43160000,
    0x00000000, 0x42C80000, 0x00000000, 0x00000000,
    0x00000000, 0xC2480000, 0x0000001C, 0x00000000,
    0x00000000, 0x43160000, 0x00000000, 0x42C80000,
    0x00000000, 0x00000000, 0x00000000, 0xC2480000,
    0x00010002, 0x00000000, 0x00000000, 0x437A0000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0xC2C80000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D36F28_em82[20] = {
    0x00000016, 0x00000000, 0x00000000, 0x43480000,
    0x00000000, 0x43160000, 0x00000000, 0x00000000,
    0x42C80000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D36F78_em82[20] = {
    0x0000001C, 0x00000000, 0x00000000, 0x43480000,
    0x00000000, 0x43160000, 0x00000000, 0x00000000,
    0x42C80000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D36FC8_em82[30] = {
    0x00010002, 0x00000000, 0x00000000, 0x437A0000,
    0x00000000, 0x42C80000, 0x00000000, 0x00000000,
    0x42C80000, 0x00000000, 0x0000001C, 0x00000000,
    0x00000000, 0x43160000, 0x00000000, 0x42C80000,
    0x00000000, 0x00000000, 0x42480000, 0x00000000,
    0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D37040_em82[30] = {
    0x00000016, 0x00000000, 0x00000000, 0x43160000,
    0x00000000, 0x42C80000, 0x00000000, 0x00000000,
    0x42480000, 0x00000000, 0x0000001C, 0x00000000,
    0x00000000, 0x43160000, 0x00000000, 0x42C80000,
    0x00000000, 0x00000000, 0x42480000, 0x00000000,
    0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D370B8_em82[20] = {
    0x00000023, 0x00000000, 0x00000000, 0x42A00000,
    0x00000000, 0x00000000, 0x42480000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D37108_em82[20] = {
    0x0000007F, 0x00000000, 0x00000000, 0x43C80000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D37158_em82[20] = {
    0x0000007F, 0x00000000, 0x00000000, 0x43FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D371A8_em82[20] = {
    0x0000007F, 0x00000000, 0x00000000, 0x442F0000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D371F8_em82[30] = {
    0x00010029, 0x00000000, 0x00000000, 0x42C80000,
    0x00000000, 0x00000000, 0x42380000, 0x00000000,
    0x3F000000, 0xC301B333, 0x0001002B, 0x00000000,
    0x00000000, 0x42C80000, 0x00000000, 0x00000000,
    0x42BE0000, 0x00000000, 0x00000000, 0xC1700000,
    0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D37270_em82[20] = {
    0x00010002, 0x00000000, 0x00000000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x42C80000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D372C0_em82[20] = {
    0x00010023, 0x00000000, 0x00000000, 0x43020000,
    0x00000000, 0x00000000, 0x42700000, 0x00000000,
    0x00000000, 0xC2480000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D37310_em82[20] = {
    0x00000000, 0x00000000, 0x00000000, 0x43960000,
    0x00000000, 0x43160000, 0x42C80000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D37360_em82[40] = {
    0x00000016, 0x00000000, 0x00000000, 0x43160000,
    0x00000000, 0x42C80000, 0x00000000, 0x00000000,
    0x42480000, 0x00000000, 0x0000001C, 0x00000000,
    0x00000000, 0x43160000, 0x00000000, 0x42C80000,
    0x00000000, 0x00000000, 0x42480000, 0x00000000,
    0x00010002, 0x00000000, 0x00000000, 0x437A0000,
    0x00000000, 0x42C80000, 0x00000000, 0x00000000,
    0x42C80000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D37400_em82[20] = {
    0x00000022, 0x00000000, 0x00000000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D37450_em82[60] = {
    0x00010002, 0x00000000, 0x00000000, 0x43160000,
    0x00000000, 0x00000000, 0x42A00000, 0x00000000,
    0x00000000, 0xC2B40000, 0x00000022, 0x00000000,
    0x00000000, 0x43160000, 0x00000000, 0x00000000,
    0x42A00000, 0x00000000, 0x00000000, 0x00000000,
    0x00010029, 0x00000000, 0x00000000, 0x42DC0000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0xC2C80000, 0x0001007D, 0x00000001,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x0000002C, 0x00000000, 0x00000000, 0x42DC0000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D37540_em82[50] = {
    0x00000016, 0x00000000, 0x00000000, 0x43160000,
    0x00000000, 0x42C80000, 0x00000000, 0x00000000,
    0x00000000, 0xC2480000, 0x0000001C, 0x00000000,
    0x00000000, 0x43160000, 0x00000000, 0x42C80000,
    0x00000000, 0x00000000, 0x00000000, 0xC2480000,
    0x00000022, 0x00000000, 0x00000000, 0x42C80000,
    0x00000000, 0x00000000, 0x42C80000, 0x00000000,
    0x00000000, 0x00000000, 0x00010002, 0x00000000,
    0x00000000, 0x437A0000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0xC2C80000,
    0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D37608_em82[20] = {
    0x00010016, 0x00000000, 0x00000000, 0x43160000,
    0x00000000, 0xC2C80000, 0xC2480000, 0x00000000,
    0xC2C80000, 0x42C80000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D37658_em82[20] = {
    0x0001001C, 0x00000000, 0x00000000, 0x43160000,
    0x00000000, 0xC2C80000, 0xC2480000, 0x00000000,
    0xC2C80000, 0x42C80000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D376A8_em82[20] = {
    0x00010023, 0x00000000, 0x00000000, 0x43160000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x43960000, 0x43480000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D376F8_em82[20] = {
    0x00000001, 0x00000000, 0x00000000, 0x43160000,
    0x00000000, 0x43480000, 0x43480000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D37748_em82[20] = {
    0x00000002, 0x00000000, 0x00000000, 0x43960000,
    0x00000000, 0x00000000, 0x43160000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D37798_em82[28] = {
    (u32)&D_09D36C58_em82, (u32)&D_09D36CA8_em82, (u32)&D_09D36D20_em82, (u32)&D_09D36D98_em82,
    (u32)&D_09D36E10_em82, (u32)&D_09D36E88_em82, (u32)&D_09D36F28_em82, (u32)&D_09D36F78_em82,
    (u32)&D_09D36FC8_em82, (u32)&D_09D37040_em82, (u32)&D_09D370B8_em82, (u32)&D_09D37108_em82,
    (u32)&D_09D37158_em82, (u32)&D_09D371A8_em82, (u32)&D_09D371F8_em82, (u32)&D_09D37270_em82,
    (u32)&D_09D372C0_em82, (u32)&D_09D37310_em82, (u32)&D_09D37360_em82, (u32)&D_09D37400_em82,
    (u32)&D_09D37450_em82, (u32)&D_09D37540_em82, (u32)&D_09D37608_em82, (u32)&D_09D37658_em82,
    (u32)&D_09D376A8_em82, (u32)&D_09D376F8_em82, (u32)&D_09D37748_em82, 0x00000000,
};

u32 D_09D37808_em82[252] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x021E1E00, 0xE0000000,
    0x0000011E, 0x01000000, 0x00000005, 0x0000000A,
    0x010A2200, 0xE0000000, 0x0001011E, 0x01000000,
    0x00000005, 0x00000000, 0x010A2800, 0xE0000000,
    0x0002011E, 0x01000000, 0x00000005, 0x00000000,
    0x010A2A00, 0xE0000000, 0x0001011E, 0x01000000,
    0x00000005, 0x00000000, 0x010A0C00, 0xE0000000,
    0x0001011E, 0x01000000, 0x00000005, 0x00000000,
    0x010A1400, 0xE0000000, 0x0002011E, 0x01000000,
    0x00000005, 0x00000000, 0x010A1400, 0xE0000000,
    0x0001011E, 0x01000000, 0x00000005, 0x00000000,
    0x010A0C00, 0xE0000000, 0x0002011E, 0x01000000,
    0x00000005, 0x00000000, 0x010A0A00, 0xE0000000,
    0x0001011E, 0x01000000, 0x00000005, 0x00000000,
    0x010A1400, 0xE0000000, 0x0002011E, 0x01000000,
    0x00000005, 0x00000000, 0x010A1400, 0xE0000000,
    0x0001011E, 0x01000000, 0x00000005, 0x00000000,
    0x010A0A00, 0xE0000000, 0x0002011E, 0x01000000,
    0x00000005, 0x00000000, 0x010A1C00, 0xE0000000,
    0x0009011E, 0x01000000, 0x00000005, 0x00000005,
    0x02289000, 0xE0000000, 0x00030128, 0x01000000,
    0x00000000, 0x0000001E, 0x01141000, 0xE0000000,
    0x00080128, 0x01000000, 0x00000005, 0x00000000,
    0x010A0600, 0xE0000000, 0x000A011E, 0x01000000,
    0x00000005, 0x00000000, 0x02232200, 0xE0000000,
    0x0004011E, 0x01000000, 0x00000005, 0x00000014,
    0x010A1A00, 0xE0000000, 0x00120128, 0x01000000,
    0x00000005, 0x0000000A, 0x022DC800, 0xE0000000,
    0x00110128, 0x01000000, 0x00000005, 0x00000014,
    0x02416C00, 0xE0000000, 0x00060128, 0x01000000,
    0x00000005, 0x00000032, 0x02416C00, 0xE0000000,
    0x00070128, 0x01000000, 0x00000005, 0x00000032,
    0x010A1600, 0xE0000000, 0x0009011E, 0x01000000,
    0x00000005, 0x00000005, 0x0228C800, 0xE0000000,
    0x00110128, 0x01000000, 0x00000005, 0x00000014,
    0x02230600, 0xE0000000, 0x00100128, 0x01000000,
    0x00000000, 0x0000001E, 0x010A2400, 0xE0000000,
    0x00010109, 0x01000000, 0x00000005, 0x00000000,
    0x010A0A00, 0xE0000000, 0x00020109, 0x01000000,
    0x00000005, 0x00000000, 0x010A0800, 0xE0000000,
    0x0002011E, 0x01000000, 0x00000005, 0x00000000,
    0x023CC800, 0xE0000000, 0x00050128, 0x01000000,
    0x00000000, 0x00000014, 0x02327800, 0xE0000000,
    0x00150128, 0x01000000, 0x00000000, 0x0000001E,
    0x02419000, 0xE0000000, 0x00030128, 0x01000000,
    0x00000000, 0x0000001E, 0x010A0A00, 0xE0000000,
    0x0001011E, 0x01000000, 0x00000000, 0x0000000A,
    0x010A0C00, 0xE0000000, 0x0001011E, 0x01000000,
    0x00000000, 0x0000000A, 0x020A1200, 0xE0000000,
    0x000E011E, 0x01000000, 0x00000000, 0x0000000A,
    0x010A0A00, 0xE0000000, 0x0001011E, 0x01000000,
    0x00000005, 0x00000000, 0x023C0E00, 0xE0000000,
    0x0019011E, 0x01000000, 0x00000000, 0x0000000A,
    0x02280800, 0xE0000000, 0x0017011E, 0x01000000,
    0x00000000, 0x00000028, 0x02280A00, 0xE0000000,
    0x00160128, 0x01000000, 0x00000000, 0x00000028,
    0x01006301, 0xE000C000, 0x00180128, 0x01050001,
    0x00000005, 0x00000014, 0x01006301, 0xE000C000,
    0x00180128, 0x01050001, 0x00000005, 0x00000014,
    0x02232E00, 0xE0000000, 0x001A0113, 0x01000000,
    0x00000000, 0x00000014, 0x02231200, 0xE0000000,
    0x001A0113, 0x01000000, 0x00000000, 0x00000014,
};

u32 D_09D37BF8_em82[2] = {
    (u32)&D_09D37808_em82, 0x00000000,
};

u32 D_09D37C00_em82[2] = {
    0x00000000, 0x00000024,
};

f32 D_09D37C08_em82[2] = {
    0.0f, 0.0f,
};

u32 D_09D37C10_em82[2] = {
    0x00000000, 0x00000028,
};

f32 D_09D37C18_em82[2] = {
    0.0f, 0.0f,
};

u32 D_09D37C20_em82[2] = {
    0x00000000, 0x00000038,
};

f32 D_09D37C28_em82[22] = {
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f,
};
