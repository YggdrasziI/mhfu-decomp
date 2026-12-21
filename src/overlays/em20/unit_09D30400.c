/* unit_09D30400: module em20 (ULES01213), data 0x09D30400-0x09D3C5F0
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere;
 * records typed from the game_task readers of entry 20 of 0x09BB8B08 (lists, groups) and the em20 curve tables.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef float f32;
typedef signed int s32;

/* {id, count, list} entries, 0xFFFF-terminated: func_09AD1BB8_game_task, func_09AD1D08_game_task;
 * {id, -, data} entries of func_09ABE5C8_game_task */
typedef struct {
    s16 unk0;
    s16 unk2;
    void *unk4;
} UnkRec8;

/* Key of an interpolation curve: f32 pairs read by func_09D22238_em20, func_09D223F8_em20 and
 * func_09D22528_em20 through D_09D32070_em20, D_09D323D0_em20 and D_09D325B0_em20 */
typedef struct {
    f32 unk0;
    f32 unk4;
} UnkRec8_2;

/* {key, entries} group, key -1 ends the search: func_09ABE5C8_game_task */
typedef struct {
    s32 unk0;
    void *unk4;
} UnkRec8_3;

/* {id, value} pair, id -1 ends the list: func_09AD0A38_game_task, func_09AD0B88_game_task */
typedef struct {
    s16 unk0;
    s16 unk2;
} UnkRec4;

/* points of the lists of entry 1 of the D_09D31958_em20 table: Vec3 of func_09B32C08_game_task */
typedef struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} UnkRecC;

typedef struct {
    UnkRec8 unk0[6];
    void *unk30[6];
} UnkRec48;

typedef struct {
    UnkRec8_3 unk0;
    void *unk8[64];
    UnkRec4 unk108[12];
} UnkRec138;

extern u32 D_09D30420_em20[34];
extern u32 D_09D304A8_em20[24];
extern UnkRecC D_09D30508_em20[16];
extern u32 D_09D305C8_em20[46];
extern UnkRecC D_09D30680_em20[14];
extern u32 D_09D30728_em20[22];
extern UnkRecC D_09D30780_em20[4];
extern u32 D_09D307B0_em20[10];
extern UnkRecC D_09D307D8_em20[6];
extern UnkRecC D_09D30820_em20[2];
extern u32 D_09D30838_em20[22];
extern UnkRecC D_09D30890_em20[2];
extern UnkRecC D_09D308A8_em20[6];
extern u32 D_09D308F0_em20[10];
extern u32 D_09D30918_em20[10];
extern u32 D_09D30940_em20[10];
extern UnkRecC D_09D30968_em20[2];
extern UnkRecC D_09D30980_em20[2];
extern u32 D_09D30998_em20[22];
extern UnkRecC D_09D309F0_em20[2];
extern u32 D_09D30A08_em20[40];
extern u32 D_09D30AA8_em20[40];
extern UnkRecC D_09D30B48_em20[14];
extern u32 D_09D30BF0_em20[22];
extern UnkRecC D_09D30C48_em20[16];
extern u32 D_09D30D08_em20[16];
extern u32 D_09D30D48_em20[34];
extern UnkRecC D_09D30DD0_em20[12];
extern u32 D_09D30E60_em20[28];
extern UnkRecC D_09D30ED0_em20[4];
extern UnkRecC D_09D30F00_em20[12];
extern UnkRecC D_09D30F90_em20[10];
extern UnkRecC D_09D31008_em20[6];
extern UnkRecC D_09D31050_em20[8];
extern u32 D_09D310B0_em20[22];
extern UnkRecC D_09D31108_em20[6];
extern UnkRec8 D_09D31150_em20[37];
extern u32 D_09D31278_em20[6];
extern u32 D_09D31290_em20[6];
extern u32 D_09D312A8_em20[6];
extern u32 D_09D312C0_em20[6];
extern u32 D_09D312D8_em20[6];
extern u32 D_09D312F0_em20[6];
extern u32 D_09D31308_em20[6];
extern u32 D_09D31320_em20[6];
extern u32 D_09D31338_em20[6];
extern u32 D_09D31350_em20[6];
extern u32 D_09D31368_em20[6];
extern u32 D_09D31380_em20[6];
extern u32 D_09D31398_em20[6];
extern u32 D_09D313B0_em20[6];
extern u32 D_09D313C8_em20[6];
extern u32 D_09D313E0_em20[6];
extern u32 D_09D313F8_em20[6];
extern u32 D_09D31410_em20[6];
extern u32 D_09D31428_em20[6];
extern u32 D_09D31440_em20[6];
extern u32 D_09D31458_em20[6];
extern u32 D_09D31470_em20[6];
extern u32 D_09D31488_em20[6];
extern u32 D_09D314A0_em20[6];
extern u32 D_09D314B8_em20[6];
extern u32 D_09D314D0_em20[6];
extern u32 D_09D314E8_em20[6];
extern u32 D_09D31500_em20[6];
extern u32 D_09D31518_em20[6];
extern u32 D_09D31530_em20[6];
extern u32 D_09D31548_em20[6];
extern u32 D_09D31560_em20[6];
extern u32 D_09D31578_em20[6];
extern u32 D_09D31590_em20[6];
extern UnkRec8 D_09D315A8_em20[35];
extern u32 D_09D316C0_em20[4];
extern u32 D_09D316D0_em20[4];
extern u32 D_09D316E0_em20[4];
extern u32 D_09D316F0_em20[4];
extern u32 D_09D31700_em20[4];
extern u32 D_09D31710_em20[4];
extern u32 D_09D31720_em20[4];
extern u32 D_09D31730_em20[4];
extern u32 D_09D31740_em20[4];
extern u32 D_09D31750_em20[4];
extern u32 D_09D31760_em20[4];
extern u32 D_09D31770_em20[4];
extern u32 D_09D31780_em20[4];
extern u32 D_09D31790_em20[4];
extern u32 D_09D317A0_em20[4];
extern u32 D_09D317B0_em20[4];
extern u32 D_09D317C0_em20[4];
extern u32 D_09D317D0_em20[4];
extern u32 D_09D317E0_em20[4];
extern u32 D_09D317F0_em20[4];
extern u32 D_09D31800_em20[4];
extern u32 D_09D31810_em20[4];
extern u32 D_09D31820_em20[4];
extern u32 D_09D31830_em20[4];
extern UnkRec8 D_09D31840_em20[25];
extern u32 D_09D31908_em20[4];
extern u32 D_09D31918_em20[4];
extern u32 D_09D31928_em20[4];
extern u32 D_09D31938_em20[4];
extern u32 D_09D31948_em20[4];
extern UnkRec48 D_09D31958_em20;
extern u32 D_09D319A0_em20[4];
extern u32 D_09D319B0_em20[4];
extern u32 D_09D319C0_em20[4];
extern u32 D_09D319D0_em20[4];
extern u32 D_09D319E0_em20[4];
extern u32 D_09D319F0_em20[4];
extern UnkRec8 D_09D31A00_em20[7];
extern u32 D_09D31A38_em20[4];
extern u32 D_09D31A48_em20[4];
extern u32 D_09D31A58_em20[4];
extern u32 D_09D31A68_em20[4];
extern u32 D_09D31A78_em20[4];
extern u32 D_09D31A88_em20[4];
extern u32 D_09D31A98_em20[4];
extern UnkRec8 D_09D31AA8_em20[8];
extern u32 D_09D31AE8_em20[4];
extern u32 D_09D31AF8_em20[4];
extern u32 D_09D31B08_em20[4];
extern u32 D_09D31B18_em20[4];
extern u32 D_09D31B28_em20[4];
extern u32 D_09D31B38_em20[4];
extern u32 D_09D31B48_em20[4];
extern u32 D_09D31B58_em20[4];
extern u32 D_09D31B68_em20[4];
extern u32 D_09D31B78_em20[4];
extern UnkRec8 D_09D31B88_em20[11];
extern u32 D_09D31BE0_em20[4];
extern u32 D_09D31BF0_em20[4];
extern u32 D_09D31C00_em20[4];
extern u32 D_09D31C10_em20[4];
extern u32 D_09D31C20_em20[4];
extern UnkRec8 D_09D31C30_em20[6];
extern u32 D_09D31C60_em20[4];
extern u32 D_09D31C70_em20[4];
extern u32 D_09D31C80_em20[4];
extern u32 D_09D31C90_em20[4];
extern u32 D_09D31CA0_em20[4];
extern u32 D_09D31CB0_em20[4];
extern u32 D_09D31CC0_em20[4];
extern UnkRec8 D_09D31CD0_em20[8];
extern u32 D_09D31D10_em20[4];
extern u32 D_09D31D20_em20[4];
extern u32 D_09D31D30_em20[4];
extern u32 D_09D31D40_em20[4];
extern UnkRec8 D_09D31D50_em20[5];
extern UnkRec8_3 D_09D31D78_em20[1];
extern UnkRec8_3 D_09D31D80_em20[1];
extern UnkRec8_3 D_09D31D88_em20[1];
extern UnkRec8_3 D_09D31D90_em20[1];
extern UnkRec8_3 D_09D31D98_em20[1];
extern UnkRec138 D_09D31DA0_em20;
extern UnkRec8_2 D_09D31ED8_em20[7];
extern UnkRec8_2 D_09D31F10_em20[19];
extern UnkRec8_2 D_09D31FA8_em20[10];
extern UnkRec8_2 D_09D31FF8_em20[6];
extern UnkRec8_2 D_09D32028_em20[9];
extern UnkRec8_2 D_09D320A8_em20[10];
extern UnkRec8_2 D_09D320F8_em20[13];
extern UnkRec8_2 D_09D32160_em20[7];
extern UnkRec8_2 D_09D32198_em20[7];
extern UnkRec8_2 D_09D321D0_em20[17];
extern UnkRec8_2 D_09D32258_em20[13];
extern UnkRec8_2 D_09D322C0_em20[4];
extern UnkRec8_2 D_09D322E0_em20[6];
extern UnkRec8_2 D_09D32310_em20[24];
extern UnkRec8_2 D_09D32410_em20[13];
extern UnkRec8_2 D_09D32478_em20[7];
extern UnkRec8_2 D_09D324B0_em20[7];
extern UnkRec8_2 D_09D324E8_em20[13];
extern UnkRec8_2 D_09D32550_em20[12];
extern u16 D_09D32710_em20[8];
extern u16 D_09D32720_em20[8];
extern u16 D_09D32730_em20[8];
extern u16 D_09D32740_em20[8];
extern u32 D_09D32750_em20[1060];
extern u32 D_09D337E0_em20[246];
extern u32 D_09D33BB8_em20[242];
extern u32 D_09D33F80_em20[28];
extern u32 D_09D33FF0_em20[254];
extern u32 D_09D343E8_em20[256];
extern u32 D_09D347E8_em20[28];
extern u32 D_09D34858_em20[240];
extern u32 D_09D34C18_em20[28];
extern u32 D_09D34C88_em20[258];
extern u32 D_09D35090_em20[28];
extern u32 D_09D35100_em20[6];
extern u32 D_09D35118_em20[24];
extern u32 D_09D35178_em20[2];
extern u32 D_09D35180_em20[2];
extern u32 D_09D35188_em20[12];
extern u32 D_09D351B8_em20[14];
extern u32 D_09D351F0_em20[2];
extern u32 D_09D351F8_em20[6];
extern u32 D_09D35210_em20[2];
extern u32 D_09D35218_em20[2];
extern u32 D_09D35220_em20[6];
extern u32 D_09D35238_em20[4];
extern u32 D_09D35248_em20[2];
extern u32 D_09D35250_em20[12];
extern u32 D_09D35280_em20[8];
extern u32 D_09D352A0_em20[78];
extern u32 D_09D353D8_em20[4];
extern u32 D_09D353E8_em20[6];
extern u32 D_09D35400_em20[2];
extern u32 D_09D35408_em20[2];
extern u32 D_09D35410_em20[4];
extern u32 D_09D35420_em20[6];
extern u32 D_09D35438_em20[6];
extern u32 D_09D35450_em20[4];
extern u32 D_09D35460_em20[4];
extern u32 D_09D35470_em20[4];
extern u32 D_09D35480_em20[6];
extern u32 D_09D35498_em20[4];
extern u32 D_09D354A8_em20[6];
extern u32 D_09D354C0_em20[6];
extern u32 D_09D354D8_em20[6];
extern u32 D_09D354F0_em20[16];
extern u32 D_09D35530_em20[6];
extern u32 D_09D35548_em20[6];
extern u32 D_09D35560_em20[6];
extern u32 D_09D35578_em20[6];
extern u32 D_09D35590_em20[6];
extern u32 D_09D355A8_em20[6];
extern u32 D_09D355C0_em20[6];
extern u32 D_09D355D8_em20[18];
extern u32 D_09D35620_em20[4];
extern u32 D_09D35630_em20[8];
extern u32 D_09D35650_em20[8];
extern u32 D_09D35670_em20[8];
extern u32 D_09D35690_em20[2];
extern u32 D_09D35698_em20[2];
extern u32 D_09D356A0_em20[2];
extern u32 D_09D356A8_em20[4];
extern u32 D_09D356B8_em20[20];
extern u32 D_09D35708_em20[16];
extern u32 D_09D35748_em20[12];
extern u32 D_09D35778_em20[2];
extern u32 D_09D35780_em20[34];
extern u32 D_09D35808_em20[16];
extern u32 D_09D35848_em20[2];
extern u32 D_09D35850_em20[4];
extern u32 D_09D35860_em20[8];
extern u32 D_09D35880_em20[22];
extern u32 D_09D358D8_em20[26];
extern u32 D_09D35940_em20[36];
extern u32 D_09D359D0_em20[38];
extern u32 D_09D35A68_em20[28];
extern u32 D_09D35AD8_em20[34];
extern u32 D_09D35B60_em20[8];
extern u32 D_09D35B80_em20[26];
extern u32 D_09D35BE8_em20[12];
extern u32 D_09D35C18_em20[8];
extern u32 D_09D35C38_em20[8];
extern u32 D_09D35C58_em20[78];
extern u32 D_09D35D90_em20[24];
extern u32 D_09D35DF0_em20[30];
extern u32 D_09D35E68_em20[46];
extern u32 D_09D35F20_em20[4];
extern u32 D_09D35F30_em20[2];
extern u32 D_09D35F38_em20[2];
extern u32 D_09D35F40_em20[2];
extern u32 D_09D35F48_em20[42];
extern u32 D_09D35FF0_em20[68];
extern u32 D_09D36100_em20[4];
extern u32 D_09D36110_em20[12];
extern u32 D_09D36140_em20[4];
extern u32 D_09D36150_em20[4];
extern u32 D_09D36160_em20[6];
extern u32 D_09D36178_em20[6];
extern u32 D_09D36190_em20[6];
extern u32 D_09D361A8_em20[4];
extern u32 D_09D361B8_em20[2];
extern u32 D_09D361C0_em20[22];
extern u32 D_09D36218_em20[4];
extern u32 D_09D36228_em20[4];
extern u32 D_09D36238_em20[4];
extern u32 D_09D36248_em20[4];
extern u32 D_09D36258_em20[4];
extern u32 D_09D36268_em20[4];
extern u32 D_09D36278_em20[4];
extern u32 D_09D36288_em20[8];
extern u32 D_09D362A8_em20[8];
extern u32 D_09D362C8_em20[18];
extern u32 D_09D36310_em20[12];
extern u32 D_09D36340_em20[8];
extern u32 D_09D36360_em20[2];
extern u32 D_09D36368_em20[6];
extern u32 D_09D36380_em20[24];
extern void *D_09D363E0_em20[4];
extern u32 D_09D363F0_em20[2];
extern u32 D_09D363F8_em20[2];
extern u32 D_09D36400_em20[16];
extern void *D_09D36440_em20[4];
extern u32 D_09D36450_em20[2];
extern void *D_09D36458_em20[2];
extern u32 D_09D36460_em20[2];
extern u32 D_09D36468_em20[2];
extern u32 D_09D36470_em20[2];
extern u32 D_09D36478_em20[2];
extern u32 D_09D36480_em20[6];
extern u32 D_09D36498_em20[4];
extern u32 D_09D364A8_em20[70];
extern u32 D_09D365C0_em20[20];
extern u32 D_09D36610_em20[16];
extern u32 D_09D36650_em20[12];
extern u32 D_09D36680_em20[2];
extern u32 D_09D36688_em20[28];
extern u32 D_09D366F8_em20[16];
extern u32 D_09D36738_em20[2];
extern u32 D_09D36740_em20[4];
extern u32 D_09D36750_em20[8];
extern u32 D_09D36770_em20[4];
extern u32 D_09D36780_em20[4];
extern u32 D_09D36790_em20[4];
extern u32 D_09D367A0_em20[4];
extern u32 D_09D367B0_em20[4];
extern u32 D_09D367C0_em20[4];
extern u32 D_09D367D0_em20[16];
extern u32 D_09D36810_em20[16];
extern u32 D_09D36850_em20[12];
extern u32 D_09D36880_em20[8];
extern u32 D_09D368A0_em20[8];
extern u32 D_09D368C0_em20[48];
extern u32 D_09D36980_em20[24];
extern u32 D_09D369E0_em20[8];
extern u32 D_09D36A00_em20[46];
extern u32 D_09D36AB8_em20[6];
extern u32 D_09D36AD0_em20[20];
extern u32 D_09D36B20_em20[4];
extern u32 D_09D36B30_em20[12];
extern u32 D_09D36B60_em20[2];
extern u32 D_09D36B68_em20[2];
extern u32 D_09D36B70_em20[2];
extern u32 D_09D36B78_em20[2];
extern u32 D_09D36B80_em20[2];
extern u32 D_09D36B88_em20[2];
extern u32 D_09D36B90_em20[42];
extern u32 D_09D36C38_em20[68];
extern u32 D_09D36D48_em20[4];
extern u32 D_09D36D58_em20[12];
extern u32 D_09D36D88_em20[4];
extern u32 D_09D36D98_em20[4];
extern u32 D_09D36DA8_em20[6];
extern u32 D_09D36DC0_em20[6];
extern u32 D_09D36DD8_em20[6];
extern u32 D_09D36DF0_em20[4];
extern u32 D_09D36E00_em20[2];
extern u32 D_09D36E08_em20[14];
extern u32 D_09D36E40_em20[8];
extern u32 D_09D36E60_em20[24];
extern u32 D_09D36EC0_em20[8];
extern u32 D_09D36EE0_em20[4];
extern u32 D_09D36EF0_em20[4];
extern u32 D_09D36F00_em20[4];
extern u32 D_09D36F10_em20[4];
extern u32 D_09D36F20_em20[8];
extern u32 D_09D36F40_em20[18];
extern u32 D_09D36F88_em20[12];
extern u32 D_09D36FB8_em20[8];
extern u32 D_09D36FD8_em20[2];
extern u32 D_09D36FE0_em20[6];
extern u32 D_09D36FF8_em20[24];
extern void *D_09D37058_em20[8];
extern u32 D_09D37078_em20[2];
extern u32 D_09D37080_em20[2];
extern void *D_09D37088_em20[14];
extern void *D_09D370C0_em20[2];
extern u32 D_09D370C8_em20[2];
extern u32 D_09D370D0_em20[2];
extern u32 D_09D370D8_em20[2];
extern u32 D_09D370E0_em20[2];
extern u32 D_09D370E8_em20[2];
extern u32 D_09D370F0_em20[2];
extern u32 D_09D370F8_em20[6];
extern u32 D_09D37110_em20[6];
extern u32 D_09D37128_em20[70];
extern u32 D_09D37240_em20[20];
extern u32 D_09D37290_em20[18];
extern u32 D_09D372D8_em20[12];
extern u32 D_09D37308_em20[2];
extern u32 D_09D37310_em20[18];
extern u32 D_09D37358_em20[16];
extern u32 D_09D37398_em20[2];
extern u32 D_09D373A0_em20[4];
extern u32 D_09D373B0_em20[8];
extern u32 D_09D373D0_em20[4];
extern u32 D_09D373E0_em20[4];
extern u32 D_09D373F0_em20[4];
extern u32 D_09D37400_em20[4];
extern u32 D_09D37410_em20[4];
extern u32 D_09D37420_em20[4];
extern u32 D_09D37430_em20[4];
extern u32 D_09D37440_em20[16];
extern u32 D_09D37480_em20[16];
extern u32 D_09D374C0_em20[12];
extern u32 D_09D374F0_em20[8];
extern u32 D_09D37510_em20[8];
extern u32 D_09D37530_em20[78];
extern u32 D_09D37668_em20[24];
extern u32 D_09D376C8_em20[8];
extern u32 D_09D376E8_em20[46];
extern u32 D_09D377A0_em20[6];
extern u32 D_09D377B8_em20[26];
extern u32 D_09D37820_em20[4];
extern u32 D_09D37830_em20[12];
extern u32 D_09D37860_em20[2];
extern u32 D_09D37868_em20[2];
extern u32 D_09D37870_em20[2];
extern u32 D_09D37878_em20[2];
extern u32 D_09D37880_em20[2];
extern u32 D_09D37888_em20[2];
extern u32 D_09D37890_em20[2];
extern u32 D_09D37898_em20[42];
extern u32 D_09D37940_em20[68];
extern u32 D_09D37A50_em20[4];
extern u32 D_09D37A60_em20[12];
extern u32 D_09D37A90_em20[4];
extern u32 D_09D37AA0_em20[4];
extern u32 D_09D37AB0_em20[6];
extern u32 D_09D37AC8_em20[6];
extern u32 D_09D37AE0_em20[6];
extern u32 D_09D37AF8_em20[4];
extern u32 D_09D37B08_em20[2];
extern u32 D_09D37B10_em20[28];
extern u32 D_09D37B80_em20[8];
extern u32 D_09D37BA0_em20[24];
extern u32 D_09D37C00_em20[8];
extern u32 D_09D37C20_em20[4];
extern u32 D_09D37C30_em20[4];
extern u32 D_09D37C40_em20[4];
extern u32 D_09D37C50_em20[4];
extern u32 D_09D37C60_em20[8];
extern u32 D_09D37C80_em20[18];
extern u32 D_09D37CC8_em20[12];
extern u32 D_09D37CF8_em20[8];
extern u32 D_09D37D18_em20[2];
extern u32 D_09D37D20_em20[6];
extern u32 D_09D37D38_em20[24];
extern u32 D_09D37D98_em20[10];
extern u32 D_09D37DC0_em20[2];
extern u32 D_09D37DC8_em20[2];
extern void *D_09D37DD0_em20[14];
extern void *D_09D37E08_em20[2];
extern u32 D_09D37E10_em20[2];
extern u32 D_09D37E18_em20[2];
extern u32 D_09D37E20_em20[2];
extern u32 D_09D37E28_em20[2];
extern u32 D_09D37E30_em20[2];
extern u32 D_09D37E38_em20[2];
extern u32 D_09D37E40_em20[6];
extern u32 D_09D37E58_em20[6];
extern u32 D_09D37E70_em20[70];
extern u32 D_09D37F88_em20[14];
extern u32 D_09D37FC0_em20[2];
extern u32 D_09D37FC8_em20[8];
extern u32 D_09D37FE8_em20[2];
extern u32 D_09D37FF0_em20[18];
extern u32 D_09D38038_em20[8];
extern u32 D_09D38058_em20[6];
extern u32 D_09D38070_em20[6];
extern u32 D_09D38088_em20[2];
extern u32 D_09D38090_em20[10];
extern u32 D_09D380B8_em20[2];
extern u32 D_09D380C0_em20[2];
extern u32 D_09D380C8_em20[2];
extern u32 D_09D380D0_em20[2];
extern u32 D_09D380D8_em20[2];
extern u32 D_09D380E0_em20[2];
extern u32 D_09D380E8_em20[2];
extern u32 D_09D380F0_em20[2];
extern u32 D_09D380F8_em20[2];
extern u32 D_09D38100_em20[4];
extern u32 D_09D38110_em20[2];
extern u32 D_09D38118_em20[2];
extern u32 D_09D38120_em20[2];
extern u32 D_09D38128_em20[42];
extern u32 D_09D381D0_em20[68];
extern u32 D_09D382E0_em20[4];
extern u32 D_09D382F0_em20[12];
extern u32 D_09D38320_em20[4];
extern u32 D_09D38330_em20[4];
extern u32 D_09D38340_em20[6];
extern u32 D_09D38358_em20[6];
extern u32 D_09D38370_em20[6];
extern u32 D_09D38388_em20[4];
extern u32 D_09D38398_em20[2];
extern u32 D_09D383A0_em20[2];
extern u32 D_09D383A8_em20[4];
extern u32 D_09D383B8_em20[4];
extern u32 D_09D383C8_em20[4];
extern u32 D_09D383D8_em20[4];
extern u32 D_09D383E8_em20[4];
extern u32 D_09D383F8_em20[4];
extern u32 D_09D38408_em20[4];
extern u32 D_09D38418_em20[8];
extern u32 D_09D38438_em20[8];
extern u32 D_09D38458_em20[18];
extern u32 D_09D384A0_em20[12];
extern u32 D_09D384D0_em20[8];
extern u32 D_09D384F0_em20[2];
extern u32 D_09D384F8_em20[6];
extern u32 D_09D38510_em20[24];
extern void *D_09D38570_em20[4];
extern u32 D_09D38580_em20[2];
extern u32 D_09D38588_em20[2];
extern u32 D_09D38590_em20[16];
extern void *D_09D385D0_em20[4];
extern u32 D_09D385E0_em20[2];
extern void *D_09D385E8_em20[2];
extern u32 D_09D385F0_em20[2];
extern u32 D_09D385F8_em20[2];
extern u32 D_09D38600_em20[2];
extern u32 D_09D38608_em20[2];
extern u32 D_09D38610_em20[6];
extern u32 D_09D38628_em20[4];
extern u32 D_09D38638_em20[70];
extern u32 D_09D38750_em20[20];
extern u32 D_09D387A0_em20[30];
extern u32 D_09D38818_em20[30];
extern u32 D_09D38890_em20[30];
extern u32 D_09D38908_em20[30];
extern u32 D_09D38980_em20[40];
extern u32 D_09D38A20_em20[20];
extern u32 D_09D38A70_em20[20];
extern u32 D_09D38AC0_em20[30];
extern u32 D_09D38B38_em20[30];
extern u32 D_09D38BB0_em20[20];
extern u32 D_09D38C00_em20[20];
extern u32 D_09D38C50_em20[20];
extern u32 D_09D38CA0_em20[20];
extern u32 D_09D38CF0_em20[30];
extern u32 D_09D38D68_em20[20];
extern u32 D_09D38DB8_em20[20];
extern u32 D_09D38E08_em20[20];
extern u32 D_09D38E58_em20[40];
extern u32 D_09D38EF8_em20[20];
extern u32 D_09D38F48_em20[60];
extern u32 D_09D39038_em20[50];
extern u32 D_09D39100_em20[20];
extern u32 D_09D391B0_em20[246];
extern u32 D_09D3A4D8_em20[20];
extern u32 D_09D3A528_em20[34];
extern u32 D_09D3A5B0_em20[12];
extern u32 D_09D3A5E0_em20[2];
extern u32 D_09D3A5E8_em20[34];
extern u32 D_09D3A670_em20[16];
extern u32 D_09D3A6B0_em20[2];
extern u32 D_09D3A6B8_em20[4];
extern u32 D_09D3A6C8_em20[8];
extern u32 D_09D3A6E8_em20[8];
extern u32 D_09D3A708_em20[8];
extern u32 D_09D3A728_em20[8];
extern u32 D_09D3A748_em20[8];
extern u32 D_09D3A768_em20[10];
extern u32 D_09D3A790_em20[2];
extern u32 D_09D3A798_em20[8];
extern u32 D_09D3A7B8_em20[16];
extern u32 D_09D3A7F8_em20[8];
extern u32 D_09D3A818_em20[14];
extern u32 D_09D3A850_em20[16];
extern u32 D_09D3A890_em20[16];
extern u32 D_09D3A8D0_em20[12];
extern u32 D_09D3A900_em20[10];
extern u32 D_09D3A928_em20[2];
extern u32 D_09D3A930_em20[2];
extern u32 D_09D3A938_em20[2];
extern u32 D_09D3A940_em20[4];
extern u32 D_09D3A950_em20[2];
extern u32 D_09D3A958_em20[42];
extern u32 D_09D3AA00_em20[68];
extern u32 D_09D3AB10_em20[4];
extern u32 D_09D3AB20_em20[12];
extern u32 D_09D3AB50_em20[4];
extern u32 D_09D3AB60_em20[4];
extern u32 D_09D3AB70_em20[6];
extern u32 D_09D3AB88_em20[6];
extern u32 D_09D3ABA0_em20[6];
extern u32 D_09D3ABB8_em20[4];
extern u32 D_09D3ABC8_em20[26];
extern u32 D_09D3AC30_em20[20];
extern u32 D_09D3AC80_em20[4];
extern u32 D_09D3AC90_em20[2];
extern u32 D_09D3AC98_em20[2];
extern u32 D_09D3ACA0_em20[2];
extern u32 D_09D3ACA8_em20[2];
extern u32 D_09D3ACB0_em20[8];
extern u32 D_09D3ACD0_em20[4];
extern u32 D_09D3ACE0_em20[18];
extern u32 D_09D3AD28_em20[6];
extern u32 D_09D3AD40_em20[8];
extern u32 D_09D3AD60_em20[2];
extern u32 D_09D3AD68_em20[6];
extern void *D_09D3AD80_em20[24];
extern void *D_09D3ADE0_em20[2];
extern u32 D_09D3ADE8_em20[2];
extern u32 D_09D3ADF0_em20[2];
extern void *D_09D3ADF8_em20[14];
extern void *D_09D3AE30_em20[4];
extern u32 D_09D3AE40_em20[2];
extern u32 D_09D3AE48_em20[2];
extern u32 D_09D3AE50_em20[2];
extern u32 D_09D3AE58_em20[2];
extern u32 D_09D3AE60_em20[2];
extern u32 D_09D3AE68_em20[2];
extern u32 D_09D3AE70_em20[6];
extern u32 D_09D3AE88_em20[4];
extern u32 D_09D3AE98_em20[70];
extern u32 D_09D3AFB0_em20[20];
extern u32 D_09D3B000_em20[18];
extern u32 D_09D3B048_em20[12];
extern u32 D_09D3B078_em20[2];
extern u32 D_09D3B080_em20[34];
extern u32 D_09D3B108_em20[16];
extern u32 D_09D3B148_em20[2];
extern u32 D_09D3B150_em20[4];
extern u32 D_09D3B160_em20[8];
extern u32 D_09D3B180_em20[20];
extern u32 D_09D3B1D0_em20[18];
extern u32 D_09D3B218_em20[28];
extern u32 D_09D3B288_em20[16];
extern u32 D_09D3B2C8_em20[8];
extern u32 D_09D3B2E8_em20[16];
extern u32 D_09D3B328_em20[18];
extern u32 D_09D3B370_em20[16];
extern u32 D_09D3B3B0_em20[14];
extern u32 D_09D3B3E8_em20[12];
extern u32 D_09D3B418_em20[8];
extern u32 D_09D3B438_em20[8];
extern u32 D_09D3B458_em20[24];
extern u32 D_09D3B4B8_em20[8];
extern u32 D_09D3B4D8_em20[12];
extern u32 D_09D3B508_em20[20];
extern u32 D_09D3B558_em20[26];
extern u32 D_09D3B5C0_em20[4];
extern u32 D_09D3B5D0_em20[2];
extern u32 D_09D3B5D8_em20[4];
extern u32 D_09D3B5E8_em20[12];
extern u32 D_09D3B618_em20[4];
extern u32 D_09D3B628_em20[4];
extern u32 D_09D3B638_em20[6];
extern u32 D_09D3B650_em20[6];
extern u32 D_09D3B668_em20[6];
extern u32 D_09D3B680_em20[4];
extern u32 D_09D3B690_em20[2];
extern u32 D_09D3B698_em20[22];
extern u32 D_09D3B6F0_em20[8];
extern u32 D_09D3B710_em20[24];
extern u32 D_09D3B770_em20[8];
extern u32 D_09D3B790_em20[4];
extern u32 D_09D3B7A0_em20[18];
extern u32 D_09D3B7E8_em20[4];
extern u32 D_09D3B7F8_em20[4];
extern u32 D_09D3B808_em20[8];
extern u32 D_09D3B828_em20[6];
extern u32 D_09D3B840_em20[8];
extern u32 D_09D3B860_em20[2];
extern u32 D_09D3B868_em20[6];
extern u32 D_09D3B880_em20[24];
extern void *D_09D3B8E0_em20[2];
extern u32 D_09D3B8E8_em20[2];
extern u32 D_09D3B8F0_em20[2];
extern void *D_09D3B8F8_em20[14];
extern void *D_09D3B930_em20[2];
extern u32 D_09D3B938_em20[2];
extern u32 D_09D3B940_em20[2];
extern u32 D_09D3B948_em20[2];
extern u32 D_09D3B950_em20[2];
extern u32 D_09D3B958_em20[2];
extern u32 D_09D3B960_em20[2];
extern u32 D_09D3B968_em20[6];
extern u32 D_09D3B980_em20[6];
extern u32 D_09D3B998_em20[78];
extern u32 D_09D3BAD0_em20[70];
extern u32 D_09D3BBE8_em20[20];
extern u32 D_09D3BC38_em20[14];
extern u32 D_09D3BC70_em20[12];
extern u32 D_09D3BCA0_em20[2];
extern u32 D_09D3BCA8_em20[16];
extern u32 D_09D3BCE8_em20[16];
extern u32 D_09D3BD28_em20[2];
extern u32 D_09D3BD30_em20[4];
extern u32 D_09D3BD40_em20[8];
extern u32 D_09D3BD60_em20[16];
extern u32 D_09D3BDA0_em20[14];
extern u32 D_09D3BDD8_em20[16];
extern u32 D_09D3BE18_em20[18];
extern u32 D_09D3BE60_em20[2];
extern u32 D_09D3BE68_em20[2];
extern u32 D_09D3BE70_em20[16];
extern u32 D_09D3BEB0_em20[16];
extern u32 D_09D3BEF0_em20[12];
extern u32 D_09D3BF20_em20[8];
extern u32 D_09D3BF40_em20[2];
extern u32 D_09D3BF48_em20[2];
extern u32 D_09D3BF50_em20[2];
extern u32 D_09D3BF58_em20[4];
extern u32 D_09D3BF68_em20[2];
extern u32 D_09D3BF70_em20[42];
extern u32 D_09D3C018_em20[68];
extern u32 D_09D3C128_em20[4];
extern u32 D_09D3C138_em20[12];
extern u32 D_09D3C168_em20[4];
extern u32 D_09D3C178_em20[4];
extern u32 D_09D3C188_em20[6];
extern u32 D_09D3C1A0_em20[6];
extern u32 D_09D3C1B8_em20[6];
extern u32 D_09D3C1D0_em20[4];
extern u32 D_09D3C1E0_em20[12];
extern u32 D_09D3C210_em20[6];
extern u32 D_09D3C228_em20[2];
extern u32 D_09D3C230_em20[2];
extern u32 D_09D3C238_em20[4];
extern u32 D_09D3C248_em20[8];
extern u32 D_09D3C268_em20[18];
extern u32 D_09D3C2B0_em20[6];
extern u32 D_09D3C2C8_em20[8];
extern u32 D_09D3C2E8_em20[2];
extern u32 D_09D3C2F0_em20[6];
extern u32 D_09D3C308_em20[16];
extern void *D_09D3C348_em20[2];
extern u32 D_09D3C350_em20[2];
extern u32 D_09D3C358_em20[2];
extern void *D_09D3C360_em20[10];
extern void *D_09D3C388_em20[2];
extern u32 D_09D3C390_em20[2];
extern u32 D_09D3C398_em20[2];
extern u32 D_09D3C3A0_em20[2];
extern u32 D_09D3C3A8_em20[2];
extern u32 D_09D3C3B0_em20[2];
extern u32 D_09D3C3B8_em20[2];
extern u32 D_09D3C3C0_em20[6];
extern u32 D_09D3C3D8_em20[4];
extern u32 D_09D3C3E8_em20[10];
extern u32 D_09D3C410_em20[92];
extern char D_09D3CF80_em20[];
extern char D_09D3CF88_em20[];
extern char D_09D3CF90_em20[];
extern char D_09D3CF98_em20[];
extern char D_09D3CFA0_em20[];
extern char D_09D3CFA8_em20[];
extern char D_09D3CFB0_em20[];
extern char D_09D3CFB8_em20[];
extern char D_09D3CFC0_em20[];
extern char D_09D3CFC8_em20[];

s16 D_09D30400_em20[1] __attribute__((aligned(8))) = {
    0,
};

s16 D_09D30402_em20[1] __attribute__((aligned(2))) = {
    0,
};

s16 D_09D30404_em20[1] = {
    0,
};

s16 D_09D30406_em20[13] __attribute__((aligned(2))) = {
    0, 2, 0, 3, 4, 1, 4, 3,
    1, 1, 1, 5, 0,
};

u32 D_09D30420_em20[34] = {
    0x46872800, 0x00000000, 0x468CA000, 0x4691409A,
    0x80000000, 0x4689BC33, 0x467C9B33, 0x3DCCCCCD,
    0x46805D00, 0x4668B066, 0xBDCCCCCD, 0x46657066,
    0x462D579A, 0x00000000, 0x4636479A, 0x46837433,
    0x3F8CCCCD, 0x46937833, 0x467B7E00, 0x3F000000,
    0x468DC59A, 0x46820600, 0x3ECCCCCD, 0x4682C59A,
    0x4662AB9A, 0xBDCCCCCD, 0x4661399A, 0x463AB2CD,
    0x00000000, 0x46371CCD, 0x46844A00, 0x00000000,
    0x46852C00, 0x00000000,
};

u32 D_09D304A8_em20[24] = {
    0x46200000, 0x00000000, 0x46354000, 0x46098000,
    0x00000000, 0x461C4000, 0x46147000, 0x00000000,
    0x46354000, 0x46002000, 0x00000000, 0x460FC000,
    0x462B9133, 0x00000000, 0x4604B466, 0x461B3066,
    0x00000000, 0x460B959A, 0x460F0000, 0x00000000,
    0x4629D333, 0x45F72400, 0x00000000, 0x46230E66,
};

UnkRecC D_09D30508_em20[16] = {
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

u32 D_09D305C8_em20[46] = {
    0x45DD4000, 0x00000000, 0x46046800, 0x460E3000,
    0x00000000, 0x461EE800, 0x46219600, 0x40800000,
    0x4615FC00, 0x4619D99A, 0x40800000, 0x46350666,
    0x45E9E733, 0x4099999A, 0x460C9000, 0x462690CD,
    0x40800000, 0x45F95E66, 0x461DFE66, 0x40800000,
    0x461B7400, 0x46189800, 0x40800000, 0x4614AECD,
    0x45E5D59A, 0x4079999A, 0x45E6CC00, 0x46110200,
    0x40800000, 0x45A7C800, 0x4624B8CD, 0x40800000,
    0x4604A666, 0x45DBB266, 0x40800000, 0x46019733,
    0x46200F33, 0x40800000, 0x4616DA00, 0x462004CD,
    0x40800000, 0x462AFA66, 0x4606C733, 0x40800000,
    0x4629AACD, 0x00000000,
};

UnkRecC D_09D30680_em20[14] = {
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

u32 D_09D30728_em20[22] = {
    0x461C4000, 0x00000000, 0x4620F000, 0x46241000,
    0x00000000, 0x46179000, 0x46151066, 0x00000000,
    0x46204C00, 0x4620699A, 0x00000000, 0x4631AE66,
    0x461F52CD, 0x00000000, 0x4610E600, 0x4634999A,
    0x00000000, 0x460E019A, 0x461E299A, 0x00000000,
    0x4632759A, 0x00000000,
};

UnkRecC D_09D30780_em20[4] = {
    { 7561.0f, 10.0f, 10680.9f },
    { 12037.3f, 10.0f, 9932.9f },
    { 12915.7f, 10.0f, 8133.8f },
    { 12046.5f, 10.0f, 7918.1f },
};

u32 D_09D307B0_em20[10] = {
    0x45F13000, 0xC1000000, 0x461A9C00, 0x461C9800,
    0xC23C0000, 0x461A3400, 0x46523800, 0x00000000,
    0x461BDC00, 0x00000000,
};

UnkRecC D_09D307D8_em20[6] = {
    { 11254.0f, 11.0f, 11140.0f },
    { 10793.0f, -20.0f, 8300.0f },
    { 8233.0f, -2.0f, 11845.0f },
    { 8979.0f, -16.0f, 8844.0f },
    { 8464.0f, -16.0f, 8670.0f },
    { 12543.0f, 24.0f, 9462.0f },
};

UnkRecC D_09D30820_em20[2] = {
    { 9895.0f, -7.0f, 8122.0f },
    { 6187.0f, -7.0f, 9290.0f },
};

u32 D_09D30838_em20[22] = {
    0x46091000, 0x40800000, 0x4606E800, 0x4620D400,
    0xC2480000, 0x460C0000, 0x461C6C00, 0xC2480000,
    0x46124800, 0x46343800, 0xC2480000, 0x45DF9000,
    0x46069C00, 0xC1A00000, 0x45D35000, 0x460FE000,
    0xC2480000, 0x4636CC00, 0x45D96000, 0xC1700000,
    0x46201800, 0x00000000,
};

UnkRecC D_09D30890_em20[2] = {
    { 8183.0f, 0.0f, 10660.0f },
    { 10512.0f, 3.0f, 11224.0f },
};

UnkRecC D_09D308A8_em20[6] = {
    { 8183.0f, -7.0f, 10302.0f },
    { 10512.0f, -7.0f, 8624.0f },
    { 8570.0f, -7.0f, 10947.0f },
    { 11358.0f, -7.0f, 10202.0f },
    { 8914.0f, -7.0f, 8546.0f },
    { 10237.0f, -7.0f, 13300.0f },
};

u32 D_09D308F0_em20[10] = {
    0x46383800, 0xC1D80000, 0x45D38800, 0x4624EC00,
    0x00000000, 0x460DE400, 0x4656D000, 0x00000000,
    0x46094800, 0x00000000,
};

u32 D_09D30918_em20[10] = {
    0x462B3800, 0x00000000, 0x464ABC00, 0x46447800,
    0x00000000, 0x46535000, 0x466E0400, 0x00000000,
    0x46356400, 0x00000000,
};

u32 D_09D30940_em20[10] = {
    0x4637E000, 0x00000000, 0x461CA000, 0x461BC000,
    0x00000000, 0x4615D000, 0x45E7B800, 0x00000000,
    0x462AB800, 0x00000000,
};

UnkRecC D_09D30968_em20[2] = {
    { 8479.0f, -50.0f, 10780.0f },
    { 9481.0f, -50.0f, 8469.0f },
};

UnkRecC D_09D30980_em20[2] = {
    { 10548.0f, -59.0f, 9334.0f },
    { 7835.0f, -62.0f, 9940.0f },
};

u32 D_09D30998_em20[22] = {
    0x46278400, 0xBF800000, 0x46608400, 0x461CCC00,
    0xC1500000, 0x46454000, 0x461D3400, 0xC0E00000,
    0x4620B000, 0x461E2000, 0x00000000, 0x45F17000,
    0x4637DC00, 0x00000000, 0x45C57000, 0x46278400,
    0xBF800000, 0x46608400, 0x461B8C00, 0xC3CE8000,
    0x46690000, 0x00000000,
};

UnkRecC D_09D309F0_em20[2] = {
    { 12321.0f, 4.0f, 10252.0f },
    { 12434.0f, 37.0f, 9325.0f },
};

u32 D_09D30A08_em20[40] = {
    0x46625466, 0x00000000, 0x4610EA00, 0x4640659A,
    0x00000000, 0x46117800, 0x46190400, 0x00000000,
    0x460F94CD, 0x45F72733, 0x00000000, 0x4615F19A,
    0x45FAC266, 0x00000000, 0x4625EE66, 0x4620EC66,
    0x00000000, 0x4629E4CD, 0x46540ACD, 0x00000000,
    0x462B7C00, 0x4625DE00, 0x00000000, 0x461AA666,
    0x45D5B4CD, 0x00000000, 0x46182E66, 0x46607333,
    0x00000000, 0x460F7200, 0x465962CD, 0x00000000,
    0x4624CE66, 0x46332133, 0x00000000, 0x46140000,
    0x4609A8CD, 0x00000000, 0x4625FB33, 0x00000000,
};

u32 D_09D30AA8_em20[40] = {
    0x460962CD, 0xC2480000, 0x45B31666, 0x45CE7733,
    0x00000000, 0x45AD5A66, 0x45D2C8CD, 0xC2440000,
    0x45FA50CD, 0x46129466, 0xC22A0000, 0x4613D933,
    0x462A2F33, 0xC2480000, 0x463B08CD, 0x46462B33,
    0x00000000, 0x46542266, 0x4613519A, 0x00000000,
    0x46307C00, 0x46461200, 0x00000000, 0x46555933,
    0x46328800, 0x00000000, 0x46314533, 0x460C2C00,
    0xC2AD6666, 0x463A3C66, 0x4603B39A, 0x00000000,
    0x4603D600, 0x460B3733, 0xC2480000, 0x45B31E66,
    0x45E3F400, 0x00000000, 0x45C8F400, 0x00000000,
};

UnkRecC D_09D30B48_em20[14] = {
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

u32 D_09D30BF0_em20[22] = {
    0x46045600, 0x00000000, 0x461A4E00, 0x461AB533,
    0x00000000, 0x4617DCCD, 0x46142B33, 0x00000000,
    0x4604D933, 0x461AB800, 0x00000000, 0x460B1333,
    0x46323D33, 0x00000000, 0x4621B133, 0x4614AC66,
    0x00000000, 0x46056933, 0x46052A66, 0x00000000,
    0x460E4D33, 0x00000000,
};

UnkRecC D_09D30C48_em20[16] = {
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

u32 D_09D30D08_em20[16] = {
    0x463B419A, 0x00000000, 0x464A9ACD, 0x46288B9A,
    0x00000000, 0x46247E66, 0x464A299A, 0x00000000,
    0x460E0E66, 0x45CF5266, 0x00000000, 0x45F8C4CD,
    0x46312E66, 0x00000000, 0x465886CD, 0x00000000,
};

u32 D_09D30D48_em20[34] = {
    0x45E50A66, 0x00000000, 0x46280CCD, 0x460D079A,
    0x00000000, 0x461FAF9A, 0x464BA600, 0x00000000,
    0x4646B0CD, 0x45E7D666, 0x00000000, 0x46090866,
    0x45D19D9A, 0x00000000, 0x463A2C66, 0x46357A66,
    0x00000000, 0x460A9A66, 0x45D67400, 0x00000000,
    0x46078666, 0x45DF1733, 0x00000000, 0x46361D33,
    0x46189E00, 0x00000000, 0x463EE4CD, 0x46385E00,
    0x00000000, 0x460D919A, 0x46499000, 0x00000000,
    0x463D9B33, 0x00000000,
};

UnkRecC D_09D30DD0_em20[12] = {
    { 6648.3f, 0.0f, 9930.1f },
    { 7383.9f, 0.0f, 11168.4f },
    { 10284.1f, 0.0f, 11798.7f },
    { 13082.8f, 0.0f, 11699.5f },
    { 12992.2f, 0.0f, 8374.1f },
    { 4589.5f, 0.0f, 10207.8f },
    { 13764.1f, 0.0f, 11857.9f },
    { 8601.2f, 0.0f, 8692.3f },
    { 12587.4f, 0.0f, 8887.5f },
    { 9668.4f, 0.0f, 9576.4f },
    { 9816.7f, 0.0f, 11950.3f },
    { 6852.6f, 0.0f, 11069.3f },
};

u32 D_09D30E60_em20[28] = {
    0x460FEA00, 0x00000000, 0x46367200, 0x45EF08CD,
    0x00000000, 0x46264A66, 0x4611E666, 0x00000000,
    0x461A739A, 0x4629ACCD, 0x00000000, 0x46020E66,
    0x463C2866, 0x00000000, 0x4611AD33, 0x46338000,
    0x00000000, 0x45EE9400, 0x4631AD33, 0x00000000,
    0x460DA19A, 0x45EF9000, 0x00000000, 0x461E0ACD,
    0x46014933, 0x00000000, 0x463ADE00, 0x00000000,
};

UnkRecC D_09D30ED0_em20[4] = {
    { 9852.2f, 0.0f, 12256.8f },
    { 9773.5f, 0.0f, 9572.8f },
    { 9690.4f, 0.0f, 7222.6f },
    { 11641.9f, 0.0f, 8507.8f },
};

UnkRecC D_09D30F00_em20[12] = {
    { 12942.8f, 0.0f, 12207.1f },
    { 10053.8f, 0.0f, 11701.6f },
    { 9858.3f, 0.0f, 11271.1f },
    { 9727.0f, 0.0f, 10853.9f },
    { 6323.4f, 0.0f, 10599.0f },
    { 13710.7f, 0.0f, 11172.5f },
    { 10048.2f, 0.0f, 6157.5f },
    { 7948.7f, 0.0f, 12949.2f },
    { 11309.0f, 0.0f, 13475.5f },
    { 12133.0f, 0.0f, 10770.6f },
    { 8972.6f, 0.0f, 8726.5f },
    { 8824.0f, 0.0f, 11989.1f },
};

UnkRecC D_09D30F90_em20[10] = {
    { 10459.8f, 0.0f, 11705.5f },
    { 10674.5f, 0.0f, 9020.9f },
    { 10459.9f, 0.0f, 7798.7f },
    { 10611.5f, 0.0f, 12306.3f },
    { 7932.4f, 0.0f, 12502.2f },
    { 8412.8f, 0.0f, 9016.0f },
    { 12330.3f, 0.0f, 10167.0f },
    { 8467.2f, 0.0f, 11219.8f },
    { 10513.5f, 0.0f, 11634.5f },
    { 10552.0f, 0.0f, 8153.7f },
};

UnkRecC D_09D31008_em20[6] = {
    { 9881.0f, 0.0f, 12883.1f },
    { 10275.6f, 0.0f, 10419.0f },
    { 9997.1f, 0.0f, 7655.0f },
    { 8661.4f, 0.0f, 9202.0f },
    { 11237.3f, 0.0f, 9872.1f },
    { 12208.7f, 0.0f, 13893.4f },
};

UnkRecC D_09D31050_em20[8] = {
    { 14271.2f, 0.0f, 15409.5f },
    { 13702.2f, 0.0f, 12136.0f },
    { 13041.0f, 0.0f, 9298.4f },
    { 10745.8f, 0.0f, 8368.1f },
    { 7948.4f, 0.0f, 9429.2f },
    { 9232.0f, 0.0f, 12142.2f },
    { 12114.5f, 0.0f, 11559.0f },
    { 11544.1f, 0.0f, 14479.2f },
};

u32 D_09D310B0_em20[22] = {
    0x4648EA66, 0xC3576666, 0x464BF933, 0x460CF6CD,
    0xC20A6666, 0x465CD2CD, 0x45DBC19A, 0x00000000,
    0x466D3666, 0x45FF2333, 0xC2A50000, 0x464AF666,
    0x46313A00, 0x00000000, 0x4614E0CD, 0x46428A66,
    0x42BE3333, 0x45E848CD, 0x45CEE333, 0x00000000,
    0x45D08000, 0x00000000,
};

UnkRecC D_09D31108_em20[6] = {
    { 7096.1f, -216.3f, 12347.8f },
    { 9099.6f, 10.0f, 14292.5f },
    { 12422.1f, 7.8f, 12943.2f },
    { 14409.8f, 0.0f, 9966.9f },
    { 12617.2f, 0.0f, 7498.1f },
    { 8916.3f, 0.0f, 6098.5f },
};

UnkRec8 D_09D31150_em20[37] = {
    { 0x21, 0xB, &D_09D30420_em20 },
    { 0x22, 0x9, &D_09D304A8_em20 },
    { 0x24, 0x10, &D_09D30508_em20 },
    { 0x25, 0xF, &D_09D305C8_em20 },
    { 0x26, 0xE, &D_09D30680_em20 },
    { 0x28, 0x7, &D_09D30728_em20 },
    { 0x5A, 0x4, &D_09D30780_em20 },
    { 0x98, 0x2, &D_09D307B0_em20 },
    { 0x99, 0x6, &D_09D307D8_em20 },
    { 0x9C, 0x2, &D_09D30820_em20 },
    { 0x9D, 0x7, &D_09D30838_em20 },
    { 0x9E, 0x2, &D_09D30890_em20 },
    { 0xA0, 0x6, &D_09D308A8_em20 },
    { 0x6F, 0x3, &D_09D308F0_em20 },
    { 0x70, 0x3, &D_09D30918_em20 },
    { 0x71, 0x3, &D_09D30940_em20 },
    { 0x72, 0x2, &D_09D30968_em20 },
    { 0x73, 0x2, &D_09D30980_em20 },
    { 0x74, 0x7, &D_09D30998_em20 },
    { 0x77, 0x2, &D_09D309F0_em20 },
    { 0xC9, 0xD, &D_09D30A08_em20 },
    { 0xCA, 0xD, &D_09D30AA8_em20 },
    { 0xCB, 0xE, &D_09D30B48_em20 },
    { 0xCF, 0x7, &D_09D30BF0_em20 },
    { 0xD3, 0x10, &D_09D30C48_em20 },
    { 0xE1, 0x5, &D_09D30D08_em20 },
    { 0xE2, 0xB, &D_09D30D48_em20 },
    { 0xE4, 0xC, &D_09D30DD0_em20 },
    { 0xE6, 0x9, &D_09D30E60_em20 },
    { 0xE7, 0x4, &D_09D30ED0_em20 },
    { 0xE9, 0xC, &D_09D30F00_em20 },
    { 0xEA, 0xA, &D_09D30F90_em20 },
    { 0xEE, 0x6, &D_09D31008_em20 },
    { 0xF4, 0x8, &D_09D31050_em20 },
    { 0xF5, 0x7, &D_09D310B0_em20 },
    { 0xF6, 0x6, &D_09D31108_em20 },
    { -1, 0x0, 0 },
};

u32 D_09D31278_em20[6] = {
    0x46200000, 0x00000000, 0x46354000, 0x46200000,
    0x00000000, 0x46354000,
};

u32 D_09D31290_em20[6] = {
    0x46354000, 0x00000000, 0x465AC000, 0x46354000,
    0x00000000, 0x465AC000,
};

u32 D_09D312A8_em20[6] = {
    0x462A5000, 0x00000000, 0x46052000, 0x462A5000,
    0x00000000, 0x46052000,
};

u32 D_09D312C0_em20[6] = {
    0x46561000, 0x00000000, 0x468AAC00, 0x46561000,
    0x00000000, 0x468AAC00,
};

u32 D_09D312D8_em20[6] = {
    0x45EC4800, 0x41200000, 0x4626E39A, 0x467936CD,
    0x447C8000, 0x45E1CE66,
};

u32 D_09D312F0_em20[6] = {
    0x45E65800, 0x41100000, 0x462EBC00, 0x45E65800,
    0x41100000, 0x462EBC00,
};

u32 D_09D31308_em20[6] = {
    0x46251C00, 0x41D80000, 0x46430000, 0x46251C00,
    0x41D80000, 0x46430000,
};

u32 D_09D31320_em20[6] = {
    0x465F0C00, 0xC0E00000, 0x46040000, 0x465F0C00,
    0xC0E00000, 0x46040000,
};

u32 D_09D31338_em20[6] = {
    0x46042800, 0xC1800000, 0x45D26800, 0x46042800,
    0xC1800000, 0x45D26800,
};

u32 D_09D31350_em20[6] = {
    0x460DD800, 0x00000000, 0x46355800, 0x460DD800,
    0x00000000, 0x46355800,
};

u32 D_09D31368_em20[6] = {
    0x460DD800, 0xC0E00000, 0x464DA400, 0x460DD800,
    0xC0E00000, 0x464DA400,
};

u32 D_09D31380_em20[6] = {
    0x462B4400, 0xC2480000, 0x459E6000, 0x462B4400,
    0xC2480000, 0x459E6000,
};

u32 D_09D31398_em20[6] = {
    0x46245400, 0x00000000, 0x462B0800, 0x46245400,
    0x00000000, 0x462B0800,
};

u32 D_09D313B0_em20[6] = {
    0x4651A800, 0xC1C80000, 0x45FE2800, 0x4651A800,
    0xC1C80000, 0x45FE2800,
};

u32 D_09D313C8_em20[6] = {
    0x46102000, 0xC2480000, 0x464AF000, 0x46102000,
    0xC2480000, 0x464AF000,
};

u32 D_09D313E0_em20[6] = {
    0x46472800, 0xC26C0000, 0x46216C00, 0x46472800,
    0xC26C0000, 0x46216C00,
};

u32 D_09D313F8_em20[6] = {
    0x4641E800, 0x00000000, 0x4654D400, 0x4641E800,
    0x00000000, 0x4654D400,
};

u32 D_09D31410_em20[6] = {
    0x46424800, 0x42140000, 0x4611B400, 0x46424800,
    0x42140000, 0x4611B400,
};

u32 D_09D31428_em20[6] = {
    0x4640659A, 0x00000000, 0x46117800, 0x4640659A,
    0x00000000, 0x46117800,
};

u32 D_09D31440_em20[6] = {
    0x460962CD, 0xC2480000, 0x45B31666, 0x4613519A,
    0x00000000, 0x46307C00,
};

u32 D_09D31458_em20[6] = {
    0x4620F8CD, 0x00000000, 0x45FC7B33, 0x45DCF19A,
    0x00000000, 0x46122200,
};

u32 D_09D31470_em20[6] = {
    0x46045600, 0x00000000, 0x461A4E00, 0x46045600,
    0x00000000, 0x461A4E00,
};

u32 D_09D31488_em20[6] = {
    0x457B4B33, 0x00000000, 0x467BE0CD, 0x4605EA00,
    0x00000000, 0x465A2A00,
};

u32 D_09D314A0_em20[6] = {
    0x463B419A, 0x00000000, 0x464A9ACD, 0x463B419A,
    0x00000000, 0x464A9ACD,
};

u32 D_09D314B8_em20[6] = {
    0x45E50A66, 0x00000000, 0x46280CCD, 0x45E50A66,
    0x00000000, 0x46280CCD,
};

u32 D_09D314D0_em20[6] = {
    0x45CFC266, 0x00000000, 0x461B2866, 0x45CFC266,
    0x00000000, 0x461B2866,
};

u32 D_09D314E8_em20[6] = {
    0x460FEA00, 0x00000000, 0x46367200, 0x460FEA00,
    0x00000000, 0x46367200,
};

u32 D_09D31500_em20[6] = {
    0x4619F0CD, 0x00000000, 0x463F8333, 0x4619F0CD,
    0x00000000, 0x463F8333,
};

u32 D_09D31518_em20[6] = {
    0x464A3B33, 0x00000000, 0x463EBC66, 0x464A3B33,
    0x00000000, 0x463EBC66,
};

u32 D_09D31530_em20[6] = {
    0x46236F33, 0x00000000, 0x4636E600, 0x46236F33,
    0x00000000, 0x4636E600,
};

u32 D_09D31548_em20[6] = {
    0x4607559A, 0x00000000, 0x460FC800, 0x4607559A,
    0x00000000, 0x460FC800,
};

u32 D_09D31560_em20[6] = {
    0x465EFCCD, 0x00000000, 0x4670C600, 0x465EFCCD,
    0x00000000, 0x4670C600,
};

u32 D_09D31578_em20[6] = {
    0x46313A00, 0x00000000, 0x4614E0CD, 0x46313A00,
    0x00000000, 0x4614E0CD,
};

u32 D_09D31590_em20[6] = {
    0x460B5133, 0x00000000, 0x45BE9400, 0x460B5133,
    0x00000000, 0x45BE9400,
};

UnkRec8 D_09D315A8_em20[35] = {
    { 0x22, 0x2, &D_09D31278_em20 },
    { 0x24, 0x2, &D_09D31290_em20 },
    { 0x25, 0x2, &D_09D312A8_em20 },
    { 0x26, 0x2, &D_09D312C0_em20 },
    { 0x5A, 0x2, &D_09D312D8_em20 },
    { 0x98, 0x2, &D_09D312F0_em20 },
    { 0x99, 0x2, &D_09D31308_em20 },
    { 0x9C, 0x2, &D_09D31320_em20 },
    { 0x9D, 0x2, &D_09D31338_em20 },
    { 0x9E, 0x2, &D_09D31350_em20 },
    { 0xA0, 0x2, &D_09D31368_em20 },
    { 0x6F, 0x2, &D_09D31380_em20 },
    { 0x70, 0x2, &D_09D31398_em20 },
    { 0x71, 0x2, &D_09D313B0_em20 },
    { 0x72, 0x2, &D_09D313C8_em20 },
    { 0x73, 0x2, &D_09D313E0_em20 },
    { 0x74, 0x2, &D_09D313F8_em20 },
    { 0x77, 0x2, &D_09D31410_em20 },
    { 0xC9, 0x2, &D_09D31428_em20 },
    { 0xCA, 0x2, &D_09D31440_em20 },
    { 0xCB, 0x2, &D_09D31458_em20 },
    { 0xCF, 0x2, &D_09D31470_em20 },
    { 0xD3, 0x2, &D_09D31488_em20 },
    { 0xE1, 0x2, &D_09D314A0_em20 },
    { 0xE2, 0x2, &D_09D314B8_em20 },
    { 0xE4, 0x2, &D_09D314D0_em20 },
    { 0xE6, 0x2, &D_09D314E8_em20 },
    { 0xE7, 0x2, &D_09D31500_em20 },
    { 0xE9, 0x2, &D_09D31518_em20 },
    { 0xEA, 0x2, &D_09D31530_em20 },
    { 0xEE, 0x2, &D_09D31548_em20 },
    { 0xF4, 0x2, &D_09D31560_em20 },
    { 0xF5, 0x2, &D_09D31578_em20 },
    { 0xF6, 0x2, &D_09D31590_em20 },
    { -1, 0x0, 0 },
};

u32 D_09D316C0_em20[4] = {
    0x465F7000, 0x00000000, 0x465DE000, 0x00000000,
};

u32 D_09D316D0_em20[4] = {
    0x46147000, 0x00000000, 0x46309000, 0x00000000,
};

u32 D_09D316E0_em20[4] = {
    0x46179000, 0x00000000, 0x4652F000, 0x00000000,
};

u32 D_09D316F0_em20[4] = {
    0x461C4000, 0x00000000, 0x46188000, 0x00000000,
};

u32 D_09D31700_em20[4] = {
    0x464FD000, 0x00000000, 0x46840800, 0x00000000,
};

u32 D_09D31710_em20[4] = {
    0x4656D000, 0x00000000, 0x46094800, 0x00000000,
};

u32 D_09D31720_em20[4] = {
    0x46447800, 0x00000000, 0x46535000, 0x00000000,
};

u32 D_09D31730_em20[4] = {
    0x461BC000, 0x00000000, 0x4615D000, 0x00000000,
};

u32 D_09D31740_em20[4] = {
    0x46142400, 0xC2480000, 0x46045400, 0x00000000,
};

u32 D_09D31750_em20[4] = {
    0x45F4D800, 0xC2780000, 0x461B5000, 0x00000000,
};

u32 D_09D31760_em20[4] = {
    0x463E8800, 0xC2DC0000, 0x466C2C00, 0x00000000,
};

u32 D_09D31770_em20[4] = {
    0x46424800, 0x42140000, 0x4611B400, 0x00000000,
};

u32 D_09D31780_em20[4] = {
    0x46625466, 0x00000000, 0x4610EA00, 0x00000000,
};

u32 D_09D31790_em20[4] = {
    0x460962CD, 0xC2480000, 0x45B31666, 0x00000000,
};

u32 D_09D317A0_em20[4] = {
    0x4623F99A, 0x00000000, 0x46329666, 0x00000000,
};

u32 D_09D317B0_em20[4] = {
    0x461AB533, 0x00000000, 0x4617DCCD, 0x00000000,
};

u32 D_09D317C0_em20[4] = {
    0x457B4B33, 0x00000000, 0x467BE0CD, 0x00000000,
};

u32 D_09D317D0_em20[4] = {
    0x463B419A, 0x00000000, 0x464A9ACD, 0x00000000,
};

u32 D_09D317E0_em20[4] = {
    0x45E50A66, 0x00000000, 0x46280CCD, 0x00000000,
};

u32 D_09D317F0_em20[4] = {
    0x45CFC266, 0x00000000, 0x461B2866, 0x00000000,
};

u32 D_09D31800_em20[4] = {
    0x460FEA00, 0x00000000, 0x46367200, 0x00000000,
};

u32 D_09D31810_em20[4] = {
    0x4619F0CD, 0x00000000, 0x463F8333, 0x00000000,
};

u32 D_09D31820_em20[4] = {
    0x464A3B33, 0x00000000, 0x463EBC66, 0x00000000,
};

u32 D_09D31830_em20[4] = {
    0x46236F33, 0x00000000, 0x4636E600, 0x00000000,
};

UnkRec8 D_09D31840_em20[25] = {
    { 0x21, 0x1, &D_09D316C0_em20 },
    { 0x22, 0x1, &D_09D316D0_em20 },
    { 0x24, 0x1, &D_09D316E0_em20 },
    { 0x25, 0x1, &D_09D316F0_em20 },
    { 0x26, 0x1, &D_09D31700_em20 },
    { 0x6F, 0x1, &D_09D31710_em20 },
    { 0x70, 0x1, &D_09D31720_em20 },
    { 0x71, 0x1, &D_09D31730_em20 },
    { 0x72, 0x1, &D_09D31740_em20 },
    { 0x73, 0x1, &D_09D31750_em20 },
    { 0x74, 0x1, &D_09D31760_em20 },
    { 0x77, 0x1, &D_09D31770_em20 },
    { 0xC9, 0x1, &D_09D31780_em20 },
    { 0xCA, 0x1, &D_09D31790_em20 },
    { 0xCB, 0x1, &D_09D317A0_em20 },
    { 0xCF, 0x1, &D_09D317B0_em20 },
    { 0xD3, 0x1, &D_09D317C0_em20 },
    { 0xE1, 0x1, &D_09D317D0_em20 },
    { 0xE2, 0x1, &D_09D317E0_em20 },
    { 0xE4, 0x1, &D_09D317F0_em20 },
    { 0xE6, 0x1, &D_09D31800_em20 },
    { 0xE7, 0x1, &D_09D31810_em20 },
    { 0xE9, 0x1, &D_09D31820_em20 },
    { 0xEA, 0x1, &D_09D31830_em20 },
    { -1, 0x0, 0 },
};

u32 D_09D31908_em20[4] = {
    0x4684D000, 0x00000000, 0x4684D000, 0x00000000,
};

u32 D_09D31918_em20[4] = {
    0x46273000, 0x00000000, 0x4604D000, 0x00000000,
};

u32 D_09D31928_em20[4] = {
    0x4619E800, 0x00000000, 0x45DAC000, 0x00000000,
};

u32 D_09D31938_em20[4] = {
    0x46002000, 0x00000000, 0x4601B000, 0x00000000,
};

u32 D_09D31948_em20[4] = {
    0x465C5000, 0x00000000, 0x464B2000, 0x00000000,
};

UnkRec48 D_09D31958_em20 = {
    {
        { 0x21, 0x1, &D_09D31908_em20 },
        { 0x22, 0x1, &D_09D31918_em20 },
        { 0x24, 0x1, &D_09D31928_em20 },
        { 0x25, 0x1, &D_09D31938_em20 },
        { 0x26, 0x1, &D_09D31948_em20 },
        { -1, 0x0, 0 },
    },
    /* read through the word field at 0x09BB8B08 (game_task) of entry 20 */
    { (void *)0x09BC93F0, &D_09D31150_em20, (void *)0x09BCA960, &D_09D315A8_em20, &D_09D31840_em20, &D_09D31958_em20 },
};

u32 D_09D319A0_em20[4] = {
    0x00240022, 0x00260025, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D319B0_em20[4] = {
    0x00240021, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D319C0_em20[4] = {
    0x00220021, 0xFFFF0025, 0xFFFFFFFF, 0x0000FFFF,
};

u32 D_09D319D0_em20[4] = {
    0x00240021, 0x00280026, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D319E0_em20[4] = {
    0x00250021, 0xFFFFFFFF, 0xFFFFFFFF, 0x0000FFFF,
};

u32 D_09D319F0_em20[4] = {
    0xFFFF0025, 0xFFFFFFFF, 0xFFFFFFFF, 0x0000FFFF,
};

UnkRec8 D_09D31A00_em20[7] = {
    { 0x21, 0x0, &D_09D319A0_em20 },
    { 0x22, 0x0, &D_09D319B0_em20 },
    { 0x24, 0x0, &D_09D319C0_em20 },
    { 0x25, 0x0, &D_09D319D0_em20 },
    { 0x26, 0x0, &D_09D319E0_em20 },
    { 0x28, 0x0, &D_09D319F0_em20 },
    { -1, 0x0, 0 },
};

u32 D_09D31A38_em20[4] = {
    0x009E0099, 0xFFFF00A0, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31A48_em20[4] = {
    0x00A00098, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31A58_em20[4] = {
    0x009D0098, 0xFFFF00A0, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31A68_em20[4] = {
    0x00990098, 0x009E009D, 0xFFFF009F, 0xFFFFFFFF,
};

u32 D_09D31A78_em20[4] = {
    0x009E009C, 0x00A0009F, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31A88_em20[4] = {
    0x009D009C, 0x00A0009E, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31A98_em20[4] = {
    0x009F009D, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

UnkRec8 D_09D31AA8_em20[8] = {
    { 0x98, 0x0, &D_09D31A38_em20 },
    { 0x99, 0x0, &D_09D31A48_em20 },
    { 0x9E, 0x0, &D_09D31A58_em20 },
    { 0xA0, 0x0, &D_09D31A68_em20 },
    { 0x9D, 0x0, &D_09D31A78_em20 },
    { 0x9F, 0x0, &D_09D31A88_em20 },
    { 0x9C, 0x0, &D_09D31A98_em20 },
    { -1, 0x0, 0 },
};

u32 D_09D31AE8_em20[4] = {
    0x00740070, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31AF8_em20[4] = {
    0x0071006F, 0xFFFF0074, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31B08_em20[4] = {
    0x00720070, 0x00750074, 0x00780076, 0xFFFFFFFF,
};

u32 D_09D31B18_em20[4] = {
    0x00760071, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31B28_em20[4] = {
    0x0070006F, 0x00770076, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31B38_em20[4] = {
    0x0070006F, 0x00730071, 0x00770075, 0xFFFFFFFF,
};

u32 D_09D31B48_em20[4] = {
    0x00740071, 0x00770076, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31B58_em20[4] = {
    0x00720071, 0x00770075, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31B68_em20[4] = {
    0x0073006F, 0x00750074, 0xFFFF0076, 0xFFFFFFFF,
};

u32 D_09D31B78_em20[4] = {
    0xFFFF0071, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

UnkRec8 D_09D31B88_em20[11] = {
    { 0x6F, 0x0, &D_09D31AE8_em20 },
    { 0x70, 0x0, &D_09D31AF8_em20 },
    { 0x71, 0x0, &D_09D31B08_em20 },
    { 0x72, 0x0, &D_09D31B18_em20 },
    { 0x73, 0x0, &D_09D31B28_em20 },
    { 0x74, 0x0, &D_09D31B38_em20 },
    { 0x75, 0x0, &D_09D31B48_em20 },
    { 0x76, 0x0, &D_09D31B58_em20 },
    { 0x77, 0x0, &D_09D31B68_em20 },
    { 0x78, 0x0, &D_09D31B78_em20 },
    { -1, 0x0, 0 },
};

u32 D_09D31BE0_em20[4] = {
    0x00CB00CA, 0x00D300CF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31BF0_em20[4] = {
    0x00D300C9, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31C00_em20[4] = {
    0x00CF00C9, 0xFFFF00D3, 0xFFFFFFFF, 0x0000FFFF,
};

u32 D_09D31C10_em20[4] = {
    0x00CB00C9, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31C20_em20[4] = {
    0x00CA00C9, 0xFFFFFFFF, 0xFFFFFFFF, 0x0000FFFF,
};

UnkRec8 D_09D31C30_em20[6] = {
    { 0xC9, 0x0, &D_09D31BE0_em20 },
    { 0xCA, 0x0, &D_09D31BF0_em20 },
    { 0xCB, 0x0, &D_09D31C00_em20 },
    { 0xCF, 0x0, &D_09D31C10_em20 },
    { 0xD3, 0x0, &D_09D31C20_em20 },
    { -1, 0x0, 0 },
};

u32 D_09D31C60_em20[4] = {
    0x00E600E2, 0xFFFF00EA, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31C70_em20[4] = {
    0x00E400E1, 0x00E700E6, 0x00EA00E9, 0xFFFFFFFF,
};

u32 D_09D31C80_em20[4] = {
    0x00E600E1, 0xFFFF00E7, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31C90_em20[4] = {
    0x00E200E1, 0xFFFF00E4, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31CA0_em20[4] = {
    0x00E400E2, 0xFFFF00E9, 0xFFFFFFFF, 0x0000FFFF,
};

u32 D_09D31CB0_em20[4] = {
    0x00E700E2, 0xFFFF00EA, 0xFFFFFFFF, 0x0000FFFF,
};

u32 D_09D31CC0_em20[4] = {
    0x00E200E1, 0xFFFF00E9, 0xFFFFFFFF, 0x0000FFFF,
};

UnkRec8 D_09D31CD0_em20[8] = {
    { 0xE1, 0x0, &D_09D31C60_em20 },
    { 0xE2, 0x0, &D_09D31C70_em20 },
    { 0xE4, 0x0, &D_09D31C80_em20 },
    { 0xE6, 0x0, &D_09D31C90_em20 },
    { 0xE7, 0x0, &D_09D31CA0_em20 },
    { 0xE9, 0x0, &D_09D31CB0_em20 },
    { 0xEA, 0x0, &D_09D31CC0_em20 },
    { -1, 0x0, 0 },
};

u32 D_09D31D10_em20[4] = {
    0x00F500F4, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31D20_em20[4] = {
    0x00F600EE, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
};

u32 D_09D31D30_em20[4] = {
    0x00F600EE, 0xFFFFFFFF, 0xFFFFFFFF, 0x0000FFFF,
};

u32 D_09D31D40_em20[4] = {
    0x00F500F4, 0xFFFFFFFF, 0xFFFFFFFF, 0x0000FFFF,
};

UnkRec8 D_09D31D50_em20[5] = {
    { 0xEE, 0x0, &D_09D31D10_em20 },
    { 0xF4, 0x0, &D_09D31D20_em20 },
    { 0xF5, 0x0, &D_09D31D30_em20 },
    { 0xF6, 0x0, &D_09D31D40_em20 },
    { -1, 0x0, 0 },
};

UnkRec8_3 D_09D31D78_em20[1] = {
    { -1, &D_09D31A00_em20 },
};

UnkRec8_3 D_09D31D80_em20[1] = {
    { -1, &D_09D31AA8_em20 },
};

UnkRec8_3 D_09D31D88_em20[1] = {
    { -1, &D_09D31B88_em20 },
};

UnkRec8_3 D_09D31D90_em20[1] = {
    { -1, &D_09D31C30_em20 },
};

UnkRec8_3 D_09D31D98_em20[1] = {
    { -1, &D_09D31CD0_em20 },
};

UnkRec138 D_09D31DA0_em20 = {
    { -1, &D_09D31D50_em20 },
    /* read through the word field at 0x09BB8B0C (game_task) of entry 20 */
    {
        &D_09D31D78_em20, &D_09D31D78_em20, &D_09D31D78_em20, &D_09D31D78_em20,
        &D_09D31D80_em20, &D_09D31D78_em20, &D_09D31D88_em20, &D_09D31D78_em20,
        &D_09D31D78_em20, &D_09D31D78_em20, &D_09D31D78_em20, &D_09D31D78_em20,
        &D_09D31D78_em20, &D_09D31D78_em20, &D_09D31D78_em20, &D_09D31D78_em20,
        &D_09D31D78_em20, &D_09D31D78_em20, &D_09D31D80_em20, &D_09D31D78_em20,
        &D_09D31D88_em20, &D_09D31D78_em20, &D_09D31D78_em20, &D_09D31D78_em20,
        &D_09D31D78_em20, &D_09D31D78_em20, &D_09D31D90_em20, &D_09D31D78_em20,
        &D_09D31D98_em20, &D_09D31D78_em20, &D_09D31D78_em20, &D_09D31D78_em20,
        &D_09D31D78_em20, &D_09D31D78_em20, &D_09D31D78_em20, &D_09D31D78_em20,
        &D_09D31D80_em20, &D_09D31D78_em20, &D_09D31D88_em20, &D_09D31D78_em20,
        &D_09D31D78_em20, &D_09D31D78_em20, &D_09D31D78_em20, &D_09D31D78_em20,
        &D_09D31D78_em20, &D_09D31D78_em20, &D_09D31D78_em20, &D_09D31D78_em20,
        &D_09D31D78_em20, &D_09D31D78_em20, &D_09D31D80_em20, &D_09D31D78_em20,
        &D_09D31D88_em20, &D_09D31D78_em20, &D_09D31D78_em20, &D_09D31D78_em20,
        &D_09D31D78_em20, &D_09D31D78_em20, &D_09D31D90_em20, &D_09D31D78_em20,
        &D_09D31D78_em20, &D_09D31DA0_em20, &D_09D31D78_em20, &D_09D31D78_em20,
    },
    /* 0x09D31EA8, 0x09D31ED0: read through the word fields at 0x09BB8B6C, 0x09BB8B70 */
    {
        { -1, 0x708 }, { 0x0, 0x0 }, { 0x3A, 0x1518 }, { 0x71, 0x1518 },
        { 0x73, 0x1518 }, { 0x77, 0x1518 }, { 0x98, 0x1518 }, { 0x9D, 0x708 },
        { -1, 0x2328 }, { 0x0, 0x0 }, { -1, 0x1518 }, { 0x0, 0x0 },
    },
};

UnkRec8_2 D_09D31ED8_em20[7] = {
    { 0.0f, 0.0f },
    { 5.0f, 230.0f },
    { 10.0f, 500.0f },
    { 20.0f, 800.0f },
    { 30.0f, 900.0f },
    { 50.0f, 700.0f },
    { 0.0f, 0.0f },
};

UnkRec8_2 D_09D31F10_em20[19] = {
    { 0.0f, 0.0f },
    { 6.0f, 60.0f },
    { 20.0f, 130.0f },
    { 40.0f, 20.0f },
    { 56.0f, -89.0f },
    { 68.0f, -82.0f },
    { 78.0f, 44.0f },
    { 90.0f, 150.0f },
    { 106.0f, 95.0f },
    { 126.0f, -10.0f },
    { 140.0f, -28.0f },
    { 146.0f, -3.0f },
    { 150.0f, 89.0f },
    { 158.0f, 225.0f },
    { 170.0f, 236.0f },
    { 190.0f, 137.0f },
    { 206.0f, 55.0f },
    { 220.0f, 0.0f },
    { 0.0f, 0.0f },
};

UnkRec8_2 D_09D31FA8_em20[10] = {
    { 0.0f, 0.0f },
    { 43.0f, 0.0f },
    { 44.0f, 180.0f },
    { 56.0f, 300.0f },
    { 92.0f, 360.0f },
    { 118.0f, 100.0f },
    { 126.0f, 36.0f },
    { 127.0f, 0.0f },
    { 194.0f, 0.0f },
    { 0.0f, 0.0f },
};

UnkRec8_2 D_09D31FF8_em20[6] = {
    { 0.0f, 0.0f },
    { 34.0f, 50.0f },
    { 52.0f, 130.0f },
    { 70.0f, 34.0f },
    { 92.0f, 0.0f },
    { 0.0f, 0.0f },
};

UnkRec8_2 D_09D32028_em20[9] = {
    { 0.0f, 0.0f },
    { 20.0f, -280.0f },
    { 40.0f, -500.0f },
    { 60.0f, -600.0f },
    { 100.0f, -620.0f },
    { 120.0f, -400.0f },
    { 140.0f, 80.0f },
    { 152.0f, 211.0f },
    { 0.0f, 0.0f },
};

void *D_09D32070_em20[14] = {
    &D_09D31ED8_em20, &D_09D31F10_em20, 0, &D_09D31FA8_em20,
    0, &D_09D31FF8_em20, &D_09D32028_em20, 0,
    0, 0, 0, 0,
    0, 0,
};

UnkRec8_2 D_09D320A8_em20[10] = {
    { 0.0f, 0.0f },
    { 28.0f, 0.0f },
    { 30.0f, 21.0f },
    { 50.0f, 500.0f },
    { 70.0f, 412.0f },
    { 80.0f, 270.0f },
    { 90.0f, 198.0f },
    { 100.0f, 188.0f },
    { 288.0f, 0.0f },
    { 0.0f, 0.0f },
};

UnkRec8_2 D_09D320F8_em20[13] = {
    { 0.0f, 0.0f },
    { 60.0f, 0.0f },
    { 62.0f, 258.0f },
    { 64.0f, 375.0f },
    { 70.0f, 660.0f },
    { 76.0f, 800.0f },
    { 84.0f, 770.0f },
    { 90.0f, 670.0f },
    { 100.0f, 470.0f },
    { 120.0f, 410.0f },
    { 140.0f, 300.0f },
    { 226.0f, 240.0f },
    { 0.0f, 0.0f },
};

UnkRec8_2 D_09D32160_em20[7] = {
    { 0.0f, 0.0f },
    { 76.0f, 0.0f },
    { 92.0f, 282.0f },
    { 114.0f, 374.0f },
    { 136.0f, 94.0f },
    { 180.0f, 0.0f },
    { 0.0f, 0.0f },
};

UnkRec8_2 D_09D32198_em20[7] = {
    { 0.0f, 0.0f },
    { 76.0f, 0.0f },
    { 92.0f, 141.0f },
    { 114.0f, 187.0f },
    { 136.0f, 47.0f },
    { 180.0f, 0.0f },
    { 0.0f, 0.0f },
};

UnkRec8_2 D_09D321D0_em20[17] = {
    { 0.0f, 0.0f },
    { 14.0f, -468.0f },
    { 28.0f, -800.0f },
    { 36.0f, -867.0f },
    { 44.0f, -800.0f },
    { 52.0f, -610.0f },
    { 58.0f, -334.0f },
    { 64.0f, 110.0f },
    { 72.0f, 370.0f },
    { 78.0f, 460.0f },
    { 84.0f, 480.0f },
    { 88.0f, 410.0f },
    { 94.0f, 290.0f },
    { 110.0f, 18.0f },
    { 132.0f, -258.0f },
    { 148.0f, -226.0f },
    { 0.0f, 0.0f },
};

UnkRec8_2 D_09D32258_em20[13] = {
    { 0.0f, 0.0f },
    { 92.0f, 0.0f },
    { 94.0f, 98.0f },
    { 110.0f, 444.0f },
    { 118.0f, 471.0f },
    { 130.0f, 454.0f },
    { 150.0f, 455.0f },
    { 170.0f, 461.0f },
    { 190.0f, 367.0f },
    { 206.0f, 432.0f },
    { 220.0f, 421.0f },
    { 226.0f, 372.0f },
    { 0.0f, 0.0f },
};

UnkRec8_2 D_09D322C0_em20[4] = {
    { 0.0f, -20.0f },
    { 10.0f, -199.0f },
    { 20.0f, -372.0f },
    { 0.0f, 0.0f },
};

UnkRec8_2 D_09D322E0_em20[6] = {
    { 0.0f, 0.0f },
    { 36.0f, 200.0f },
    { 60.0f, 340.0f },
    { 88.0f, 306.0f },
    { 98.0f, 34.0f },
    { 0.0f, 0.0f },
};

UnkRec8_2 D_09D32310_em20[24] = {
    { 0.0f, 0.0f },
    { 10.0f, 86.0f },
    { 20.0f, 150.0f },
    { 30.0f, 104.0f },
    { 40.0f, 6.0f },
    { 50.0f, -80.0f },
    { 60.0f, -146.0f },
    { 70.0f, -133.0f },
    { 80.0f, -38.0f },
    { 96.0f, 238.0f },
    { 100.0f, 268.0f },
    { 112.0f, 263.0f },
    { 120.0f, 230.0f },
    { 126.0f, 192.0f },
    { 136.0f, 59.0f },
    { 144.0f, 33.0f },
    { 148.0f, 51.0f },
    { 160.0f, 188.0f },
    { 170.0f, 240.0f },
    { 180.0f, 230.0f },
    { 194.0f, 168.0f },
    { 208.0f, 72.0f },
    { 220.0f, 0.0f },
    { -1.0f, 0.0f },
};

void *D_09D323D0_em20[16] = {
    0, 0, (void *)0x09BCC4C0, &D_09D320A8_em20,
    0, &D_09D320F8_em20, 0, 0,
    &D_09D32160_em20, &D_09D321D0_em20, &D_09D32258_em20, &D_09D322C0_em20,
    &D_09D322E0_em20, &D_09D32310_em20, &D_09D32198_em20, 0,
};

UnkRec8_2 D_09D32410_em20[13] = {
    { 0.0f, 0.0f },
    { 60.0f, 0.0f },
    { 62.0f, 410.0f },
    { 64.0f, 507.0f },
    { 70.0f, 820.0f },
    { 76.0f, 1000.0f },
    { 84.0f, 1220.0f },
    { 90.0f, 1370.0f },
    { 100.0f, 1650.0f },
    { 120.0f, 2230.0f },
    { 140.0f, 3000.0f },
    { 226.0f, 6400.0f },
    { 0.0f, 0.0f },
};

UnkRec8_2 D_09D32478_em20[7] = {
    { 0.0f, 0.0f },
    { 76.0f, 0.0f },
    { 92.0f, -926.0f },
    { 114.0f, -1133.0f },
    { 136.0f, -1556.0f },
    { 180.0f, -1770.0f },
    { 0.0f, 0.0f },
};

UnkRec8_2 D_09D324B0_em20[7] = {
    { 0.0f, 0.0f },
    { 76.0f, 0.0f },
    { 92.0f, -463.0f },
    { 114.0f, -556.0f },
    { 136.0f, -778.0f },
    { 180.0f, -885.0f },
    { 0.0f, 0.0f },
};

UnkRec8_2 D_09D324E8_em20[13] = {
    { 0.0f, 0.0f },
    { 2.0f, 100.0f },
    { 6.0f, 280.0f },
    { 10.0f, 440.0f },
    { 14.0f, 580.0f },
    { 18.0f, 700.0f },
    { 22.0f, 800.0f },
    { 26.0f, 880.0f },
    { 30.0f, 940.0f },
    { 34.0f, 980.0f },
    { 38.0f, 1000.0f },
    { 148.0f, 1000.0f },
    { 0.0f, 0.0f },
};

UnkRec8_2 D_09D32550_em20[12] = {
    { 0.0f, 0.0f },
    { 92.0f, 0.0f },
    { 94.0f, 100.0f },
    { 110.0f, 286.0f },
    { 118.0f, 328.0f },
    { 150.0f, 360.0f },
    { 170.0f, 435.0f },
    { 190.0f, 542.0f },
    { 206.0f, 642.0f },
    { 220.0f, 644.0f },
    { 226.0f, 648.0f },
    { 0.0f, 0.0f },
};

void *D_09D325B0_em20[16] = {
    0, 0, 0, 0,
    0, &D_09D32410_em20, 0, 0,
    &D_09D32478_em20, &D_09D324E8_em20, &D_09D32550_em20, 0,
    0, 0, &D_09D324B0_em20, 0,
};

u16 D_09D325F0_em20[1] = {
    0x0020,
};

u16 D_09D325F2_em20[7] __attribute__((aligned(2))) = {
    0x038E, 0x0024, 0xF8E5, 0x0020, 0xFC73, 0x0020, 0x2AAB,
};

u16 D_09D32600_em20[12] = {
    0x00FC, 0x00FD, 0x00CC, 0x00D7, 0x00D8, 0x00CD, 0x00D0, 0x00D2,
    0x0041, 0x0000, 0x0000, 0x0000,
};

u32 D_09D32618_em20[24] = {
    0x00000100, 0x00000080, 0x00000100, 0x00002000,
    0x00001000, 0x00001800, 0x00004000, 0x00001800,
    0x00002000, 0x00006000, 0x00002000, 0x00002800,
    0x00008000, 0x00003000, 0x00003000, 0x000E000C,
    0x00590056, 0x00580055, 0x00002000, 0x00001000,
    0x0000E000, 0x0000F000, 0x42F00000, 0x42700000,
};

u32 D_09D32678_em20[24] = {
    0x00000100, 0x00000100, 0x00000100, 0x00002000,
    0x00001000, 0x00001800, 0x00004000, 0x00001800,
    0x00002000, 0x00006000, 0x00002000, 0x00002800,
    0x00008000, 0x00003000, 0x00003000, 0x000E000C,
    0x00590056, 0x00580055, 0x00002000, 0x00001000,
    0x0000E000, 0x0000F000, 0x42A00000, 0x42700000,
};

u32 D_09D326D8_em20[7] = {
    0x00000000, 0x00000000, 0x00000000, 0x0E384000,
    0x00000003, 0x00000006, 0x00000005,
};

u32 D_09D326F4_em20[7] = {
    0x00000000, 0x00000000, 0x00000000, 0x0E384000,
    0x00000003, 0x00000007, 0x00000008,
};

u16 D_09D32710_em20[8] = {
    0x0026, 0x0021, 0x0025, 0x0028, 0x0024, 0x0022, 0xFFFF, 0x0000,
};

u16 D_09D32720_em20[8] = {
    0x0098, 0x0099, 0x009C, 0x009D, 0x009E, 0x00A0, 0xFFFF, 0x0000,
};

u16 D_09D32730_em20[8] = {
    0x006F, 0x0070, 0x0071, 0x0072, 0x0073, 0x0074, 0x0077, 0xFFFF,
};

u16 D_09D32740_em20[8] = {
    0x00C9, 0x00CA, 0x00CB, 0x00CF, 0x00D3, 0xFFFF, 0x0000, 0x0000,
};

u32 D_09D32750_em20[1060] = {
    0x00E200E1, 0x00E600E4, 0x00E900E7, 0xFFFF00EA,
    0x00000000, 0x00000000, (u32)&D_09D32710_em20, 0x00000000,
    (u32)&D_09D32720_em20, 0x00000000, (u32)&D_09D32730_em20, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    (u32)&D_09D32710_em20, 0x00000000, (u32)&D_09D32720_em20, 0x00000000,
    (u32)&D_09D32730_em20, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, (u32)&D_09D32740_em20, 0x00000000,
    (u32)&D_09D32750_em20, 0x00000000, 0x00000000, 0x00000000,
    0x00000011, 0x00030006, 0x00000101, 0x42340000,
    0xC0A00000, 0xC2A00000, 0x425C0000, 0x00000000,
    0xC2BE0000, 0x428C0000, 0x00000011, 0x00030006,
    0x00000101, 0x42340000, 0xC1200000, 0xC1700000,
    0x41700000, 0x00000000, 0xC2BE0000, 0x428C0000,
    0x00000013, 0x00030006, 0x00000101, 0x42340000,
    0x00000000, 0xC2D20000, 0x41700000, 0x00000000,
    0xC30C0000, 0x42480000, 0x00000013, 0x00030006,
    0x00000101, 0x42340000, 0x00000000, 0xC1A00000,
    0x00000000, 0x00000000, 0xC30C0000, 0x42480000,
    0x00000017, 0x00040006, 0x00000101, 0x42340000,
    0x40A00000, 0xC2A00000, 0x425C0000, 0x00000000,
    0xC2BE0000, 0x428C0000, 0x00000017, 0x00040006,
    0x00000101, 0x42340000, 0x41200000, 0xC1700000,
    0x41700000, 0x00000000, 0xC2BE0000, 0x428C0000,
    0x00000019, 0x00040006, 0x00000101, 0x42340000,
    0x00000000, 0xC2D20000, 0x00000000, 0x00000000,
    0xC30C0000, 0x42480000, 0x00000019, 0x00040006,
    0x00000101, 0x42340000, 0x00000000, 0xC1A00000,
    0x00000000, 0x00000000, 0xC30C0000, 0x42480000,
    0x00000003, 0x00000002, 0x00000000, 0x428E0000,
    0x00000000, 0x41C80000, 0x42526666, 0x00000000,
    0x00000000, 0x00000000, 0x0001001E, 0x00050002,
    0x00000000, 0x41A80000, 0x00000000, 0x41980000,
    0xC2BD999A, 0x00000000, 0x41A80000, 0x42F00000,
    0x00010028, 0x00000002, 0x00000002, 0x41C80000,
    0x00000000, 0x41E00000, 0x42240000, 0x00000000,
    0x41C80000, 0xC3480000, 0x00010029, 0x00070004,
    0x00000000, 0x41C80000, 0x00000000, 0x00000000,
    0xC1100000, 0x00000000, 0x3F000000, 0xC35C0000,
    0x0001002B, 0x00070004, 0x00000000, 0x41A00000,
    0x00000000, 0x00000000, 0x42BE0000, 0x00000000,
    0x00000000, 0xC2BE0000, 0x00000003, 0x00000003,
    0x00000101, 0x429A0000, 0x00000000, 0xC1900000,
    0x4220CCCD, 0x00000000, 0x00000000, 0x00000000,
    0x00000005, 0x00010005, 0x00000000, 0x42700000,
    0x42200000, 0x40000000, 0xC1700000, 0x43070000,
    0xC0400000, 0xC0A00000, 0x00010006, 0x00010005,
    0x00000000, 0x42200000, 0x00000000, 0x00000000,
    0xC1100000, 0x437A0000, 0x41200000, 0x42200000,
    0x00010007, 0x00010005, 0x00000000, 0x42100000,
    0x80000000, 0x41100000, 0x80000000, 0x42040000,
    0x40800000, 0xC3C30000, 0x00000007, 0x00010005,
    0x00000000, 0x42820000, 0xC2A00000, 0x40A00000,
    0xC32A0000, 0xC2C80000, 0x80000000, 0xC35C8000,
    0x00000009, 0x00010005, 0x00000000, 0x428C0000,
    0xC3020000, 0x00000000, 0xC2B40000, 0xC3520000,
    0x00000000, 0xC3200000, 0x0000000B, 0x00020005,
    0x00000000, 0x42700000, 0xC2200000, 0x40000000,
    0xC1700000, 0xC3070000, 0xC0400000, 0xC0A00000,
    0x0001000C, 0x00020005, 0x00000000, 0x42200000,
    0x00000000, 0x00000000, 0xC1100000, 0xC37A0000,
    0x41200000, 0x42200000, 0x0001000D, 0x00020005,
    0x00000000, 0x42100000, 0x00000000, 0x41100000,
    0x80000000, 0xC203999A, 0x40800000, 0xC3C30000,
    0x0000000D, 0x00020005, 0x00000000, 0x42820000,
    0x42A00000, 0x40A00000, 0xC32A0000, 0x42C80000,
    0x80000000, 0xC35C0000, 0x0000000F, 0x00020005,
    0x00000000, 0x428C0000, 0x43020000, 0x00000000,
    0xC2B40000, 0x43520000, 0x00000000, 0xC3200000,
    0x00000022, 0x00060000, 0x08000000, 0x42960000,
    0x00000000, 0x41C80000, 0x42960000, 0x00000000,
    0x41700000, 0x42D80000, 0x0001001E, 0x00050001,
    0x00000000, 0x41F00000, 0x00000000, 0xC2000000,
    0xC2A40000, 0x00000000, 0xC0800000, 0x43230000,
    0x00010028, 0x00000003, 0x00000101, 0x420C0000,
    0x00000000, 0x00000000, 0xC31F0000, 0x00000000,
    0xC28C0000, 0x42180000, 0x00000001, 0x00000000,
    0x00000005, 0x42AA0000, 0x00000000, 0x425C0000,
    0xC1700000, 0x00000000, 0x00000000, 0x00000000,
    0x00000001, 0x00000000, 0x00000300, 0x42AA0000,
    0x00000000, 0x425C0000, 0xC1700000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0xFFFFFFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000022, 0x00060000, 0x08000000, 0x42B40000,
    0x00000000, 0x41A00000, 0x42C80000, 0x00000000,
    0x41200000, 0x430A0000, 0x00000013, 0x00030006,
    0x00000001, 0x42480000, 0x00000000, 0xC1700000,
    0xC0A00000, 0x00000000, 0xC30C0000, 0x42480000,
    0x00000013, 0x00030006, 0x00000001, 0x42480000,
    0x00000000, 0xC2BE0000, 0x41C80000, 0x00000000,
    0xC30C0000, 0x42480000, 0x00000019, 0x00040006,
    0x00000001, 0x42480000, 0x00000000, 0xC1700000,
    0xC0A00000, 0x00000000, 0xC30C0000, 0x42480000,
    0x00000019, 0x00040006, 0x00000001, 0x42480000,
    0x00000000, 0xC2BE0000, 0x41C80000, 0x00000000,
    0xC30C0000, 0x42480000, 0x00010007, 0x00010005,
    0x00000000, 0x42100000, 0x80000000, 0x41100000,
    0x80000000, 0x80000000, 0x40800000, 0xC3C30000,
    0x00000007, 0x00010005, 0x00000000, 0x42960000,
    0xC3070000, 0x80000000, 0xC3570000, 0xC3110000,
    0x80000000, 0xC3A00000, 0x00000009, 0x00010005,
    0x00000000, 0x42960000, 0xC32A0000, 0x00000000,
    0xC3160000, 0xC3520000, 0x00000000, 0xC3480000,
    0x0001000D, 0x00020005, 0x00000000, 0x42100000,
    0x00000000, 0x41100000, 0x80000000, 0x80000000,
    0x40800000, 0xC3C30000, 0x0000000D, 0x00020005,
    0x00000000, 0x42960000, 0x43070000, 0x80000000,
    0xC3570000, 0x43110000, 0x80000000, 0xC3A00000,
    0x0000000F, 0x00020005, 0x00000000, 0x42960000,
    0x432A0000, 0x00000000, 0xC3160000, 0x43520000,
    0x00000000, 0xC3480000, 0x0001001E, 0x00050001,
    0x00000000, 0x420C0000, 0x00000000, 0xC2273333,
    0xC2A40000, 0x00000000, 0xC1980000, 0x43230000,
    0x00000003, 0x00000002, 0x00000000, 0x42A20000,
    0x00000000, 0x41C80000, 0x42CD3333, 0x00000000,
    0x00000000, 0x00000000, 0x00000002, 0x00000002,
    0x00000000, 0x43110000, 0x00000000, 0x00000000,
    0xC1C80000, 0x00000000, 0x00000000, 0x00000000,
    0x00000003, 0x00000002, 0x00000001, 0x429A0000,
    0x00000000, 0xC1B80000, 0x42AA6666, 0x00000000,
    0x00000000, 0x00000000, 0x00000005, 0x00010002,
    0x00000000, 0x42820000, 0x42340000, 0x40000000,
    0xC1200000, 0x43070000, 0xC0400000, 0xC0A00000,
    0x00010006, 0x00010002, 0x00000000, 0x42200000,
    0x00000000, 0x00000000, 0xC1100000, 0x437A0000,
    0x41200000, 0x42200000, 0x0000000B, 0x00020002,
    0x00000000, 0x42820000, 0xC2340000, 0x40000000,
    0xC1200000, 0xC3070000, 0xC0400000, 0xC0A00000,
    0x0001000C, 0x00020002, 0x00000000, 0x42200000,
    0x00000000, 0x00000000, 0xC1100000, 0xC37A0000,
    0x41200000, 0x42200000, 0x00000011, 0x00030002,
    0x00000001, 0x425C0000, 0xC0800000, 0xC1700000,
    0x41200000, 0x00000000, 0xC2BE0000, 0x428C0000,
    0x00000011, 0x00030002, 0x00000001, 0x425C0000,
    0xC0800000, 0xC2B40000, 0x425C0000, 0x00000000,
    0xC2BE0000, 0x428C0000, 0x00000017, 0x00040002,
    0x00000001, 0x425C0000, 0x40800000, 0xC1700000,
    0x41200000, 0x00000000, 0xC2BE0000, 0x428C0000,
    0x00000017, 0x00040002, 0x00000001, 0x425C0000,
    0x40800000, 0xC2B40000, 0x425C0000, 0x00000000,
    0xC2BE0000, 0x428C0000, 0x0001001E, 0x00050002,
    0x00000000, 0x41A80000, 0x00000000, 0x42300000,
    0xC2BD999A, 0x00000000, 0x41A80000, 0x43160000,
    0x00010029, 0x00070004, 0x00000000, 0x420C0000,
    0x00000000, 0x00000000, 0x42380000, 0x00000000,
    0x3F000000, 0xC301B333, 0x0001002B, 0x00070004,
    0x00000000, 0x41A00000, 0x00000000, 0x00000000,
    0x42BE0000, 0x00000000, 0x00000000, 0xC2820000,
    0x00000001, 0x00000000, 0x00000005, 0x42D20000,
    0x00000000, 0x425C0000, 0x80000000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0xFFFFFFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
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
    0x0000FF00, 0x00000000, 0x0000FF01, 0x06060000,
    0x0000FF02, 0x00000000, 0x0000FF03, 0x06040000,
    0x0000FF04, 0x06060000, 0x0000FF06, 0x08040000,
    0x0000FF05, 0x08040000, 0x0000FF07, 0x04040000,
    0x0000FF08, 0x04040000, 0x0000FF09, 0x06060000,
    0x0000FF0A, 0x06060000, 0x0000FF0B, 0x08040000,
    0x0000FF0C, 0x0A0A0000, 0x0000FF0D, 0x00000000,
    0x0000FF0E, 0x0A080000, 0x0000FF0F, 0x0A080000,
    0x0000FF10, 0x00000000, 0x0000FF11, 0x06040000,
    0x0000FF12, 0x04060000, 0x0000FF13, 0x06080000,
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
    0x0000FF28, 0x06040000, 0x0000FF29, 0x06060000,
    0x0000FF2A, 0x06060000, 0x0000FF2B, 0x06060000,
    0x0000FF2C, 0x06060000, 0x0000FF2D, 0x06000000,
    0x0000FF2E, 0x06060000, 0x0000FF2F, 0x08060000,
    0x0000FF30, 0x0A0A0000, 0x0000FF31, 0x0A060000,
    0x0000FF32, 0x00000000, 0x0000FF33, 0x00080000,
    0x0000FF34, 0x06040000, 0x0000FF35, 0x0A080000,
    0x0000FF36, 0x06040000, 0x0000FF37, 0x00000000,
    0x0000FF38, 0x0A0A0000, 0x0000FF39, 0x08000000,
    0x0000FF3A, 0x00000000, 0x0000FF3B, 0x00060000,
    0x0000FF3C, 0x00020000, 0x0000FF3D, 0x06020000,
    0x0000FF3E, 0x04020000, 0x0000FF3F, 0x0A020000,
    0x0000FF40, 0x0A020000, 0x0000FF41, 0x0A080000,
    0x0000FF42, 0x04040000, 0x0000FF43, 0x06020000,
    0x0000FF44, 0x00040000, 0x0000FF45, 0x08040000,
    0x0000FF46, 0x08080000, 0x0000FF47, 0x06080000,
    0x0000FF48, 0x06080000, 0x0000FF49, 0x00000000,
    0x0000FF4A, 0x08040000, 0x0000FF4B, 0x08080000,
    0x0000FF4C, 0x02000000, 0x0000FF4D, 0x00000000,
    0x0000FF4E, 0x00000000, 0x0000FF4F, 0x00060000,
    0x0000FF50, 0x08060000, 0x0000FF51, 0x08060000,
    0x0000FF52, 0x00060000, 0x0000FF53, 0x00000000,
    0x0000FF54, 0x08060000, 0x0000FF55, 0x0A080000,
    0x0000FF56, 0x0A080000, 0x0000FF57, 0x100A0000,
    0x0000FF58, 0x0A080000, 0x0000FF59, 0x0A080000,
    0x0000FF5A, 0x08040000, 0x0000FF5B, 0x00040000,
    0x0000FF5C, 0x00060000, 0x0000FF5D, 0x00020000,
    0x0000FF5E, 0x06020000, 0x0000FF5F, 0x00060000,
    0x0000FF60, 0x04040000, 0x0000FF61, 0x04020000,
    0x0000FF62, 0x04020000, 0x0000FF63, 0x08000000,
    0x0000FF64, 0x00000000, 0x0000FF65, 0x04000000,
    0x0000FF66, 0x00000000, 0x0000FF67, 0x00000000,
    0x0000FF68, 0x06060000, 0x0000FF69, 0x00000000,
    0x0000FF6A, 0x02000000, 0x0000FF6B, 0x08060000,
    0x0000FF6C, 0x00000000, 0x0000FF6D, 0x0A060000,
    0x0000FF6E, 0x04040000, 0x0000FF6F, 0x06060000,
};

u32 D_09D337E0_em20[246] = {
    0x00350043, 0x83040083, 0x08008001, 0x82040180,
    0x02802303, 0x0703820A, 0x82080380, 0x04800B03,
    0x14038204, 0x82000580, 0x06801003, 0x09038200,
    0x82000780, 0x08801503, 0x13038206, 0x0283FF80,
    0x800A0080, 0x03820001, 0x04028001, 0x80210382,
    0x03820403, 0x0204800E, 0x800F0382, 0x03820605,
    0x04068027, 0x80140382, 0x03820507, 0x0308800B,
    0x80070382, 0x03820209, 0x020A8013, 0x80230382,
    0x800383FF, 0x01800600, 0x22038206, 0x82020280,
    0x03801403, 0x05038206, 0x820A0480, 0x05802403,
    0x0B038204, 0x82040680, 0xFF802303, 0x00800483,
    0x06018005, 0x80230382, 0x03820E02, 0x08038014,
    0x80040382, 0x03820004, 0x04058009, 0x80130382,
    0x800583FF, 0x01800500, 0x10038200, 0x82000280,
    0x03801403, 0x0403820C, 0x82100480, 0x05800903,
    0x13038204, 0xFF83FF80, 0x00830135, 0x80018304,
    0x01800800, 0x03038202, 0x820D0280, 0x03800703,
    0x0B038201, 0x82020480, 0x05801403, 0x23038201,
    0x82000680, 0x07800903, 0x15038206, 0x82070880,
    0xFF801303, 0x00800283, 0x04018009, 0x80010382,
    0x03820202, 0x06038021, 0x800E0382, 0x03820504,
    0x0805800F, 0x80120382, 0x03820106, 0x01078014,
    0x800B0382, 0x03820408, 0x01098007, 0x80230382,
    0x800383FF, 0x01800800, 0x22038203, 0x82020280,
    0x03801403, 0x05038208, 0x82090480, 0x05800803,
    0x0B038203, 0x82020680, 0x07801C03, 0x0F038204,
    0x82010880, 0xFF802303, 0x00800483, 0x06018005,
    0x80230382, 0x03821202, 0x04038014, 0x80040382,
    0x03820004, 0x04058009, 0x80130382, 0x800583FF,
    0x01800500, 0x10038200, 0x82000280, 0x03801403,
    0x0403820E, 0x820E0480, 0x05800903, 0x13038204,
    0xFF83FF80, 0x01430235, 0x00830035, 0x80018304,
    0x01800800, 0x03038200, 0x820A0280, 0x03800703,
    0x0B03820A, 0x82060480, 0x05801403, 0x10038200,
    0x82000680, 0x07800903, 0x15038200, 0x82060880,
    0xFF801303, 0x00800283, 0x02018009, 0x80010382,
    0x03820002, 0x06038010, 0x800E0382, 0x03820204,
    0x0605800F, 0x80120382, 0x03820406, 0x06078014,
    0x800B0382, 0x03820408, 0x02098007, 0x80130382,
    0x800383FF, 0x01800500, 0x10038200, 0x82020280,
    0x03801403, 0x05038208, 0x82120480, 0x05800803,
    0x0B038204, 0x0483FF80, 0x80050080, 0x03820001,
    0x14028010, 0x80140382, 0x03820803, 0x00048004,
    0x80090382, 0x03820405, 0x83FF8013, 0x05008005,
    0x82000180, 0x02801003, 0x14038200, 0x820C0380,
    0x04800403, 0x09038210, 0x82040580, 0xFF801303,
    0x0135FF83, 0x83040083, 0x08008001, 0x82020180,
    0x02800303, 0x0703820F, 0x82010380, 0x04800B03,
    0x14038201, 0x82000580, 0x06801003, 0x09038200,
    0x82060780, 0x08801503, 0x13038207, 0x0283FF80,
    0x80080080, 0x03820401, 0x00028001, 0x80100382,
    0x03820803, 0x0604800E, 0x800F0382, 0x03820805,
    0x01068012, 0x80140382, 0x03820107, 0x0408800B,
    0x80070382, 0x800383FF, 0x01800700, 0x10038200,
    0x82020280, 0x03801403, 0x0503820C, 0x82090480,
    0x05800803, 0x0B038203, 0x82020680, 0x07801C03,
    0x0F038204, 0x0483FF80, 0x80050080, 0x03820001,
    0x18028010, 0x80140382, 0x03820403, 0x00048004,
    0x80090382, 0x03820405, 0x83FF8013, 0x05008005,
    0x82000180, 0x02801003, 0x14038200, 0x820E0380,
    0x04800403, 0x0903820E, 0x82040580, 0xFF801303,
    0x0235FF83, 0x01FF0243,
};

u32 D_09D33BB8_em20[242] = {
    0x00350043, 0x83040083, 0x08008001, 0x82030180,
    0x02802303, 0x0703820A, 0x82080380, 0x04800B03,
    0x14038205, 0x82000580, 0x06801003, 0x09038200,
    0x82000780, 0x08801503, 0x13038206, 0x0283FF80,
    0x80090080, 0x03820201, 0x05028001, 0x80100382,
    0x03820203, 0x0504800E, 0x800F0382, 0x03820305,
    0x04068027, 0x80140382, 0x03820507, 0x0308800B,
    0x80210382, 0x03820309, 0x83FF8023, 0x07008003,
    0x82050180, 0x02801003, 0x14038203, 0x82060380,
    0x04800503, 0x24038205, 0x82030580, 0x06802203,
    0x0B038208, 0x82020780, 0xFF802303, 0x00800483,
    0x08018005, 0x80100382, 0x03820A02, 0x08038014,
    0x80040382, 0x03820504, 0x01058023, 0x80130382,
    0x800583FF, 0x01800500, 0x10038207, 0x82050280,
    0x03801403, 0x0403820D, 0x82040480, 0x05800903,
    0x23038203, 0xFF83FF80, 0x00830135, 0x80018304,
    0x01800800, 0x03038202, 0x820D0280, 0x03800703,
    0x0B038201, 0x82020480, 0x05801403, 0x10038200,
    0x82010680, 0x07802303, 0x15038206, 0x82070880,
    0xFF801303, 0x00800283, 0x03018009, 0x80010382,
    0x03820302, 0x06038021, 0x800E0382, 0x03820504,
    0x0805800F, 0x80120382, 0x03820106, 0x01078014,
    0x800B0382, 0x03820408, 0x01098007, 0x80230382,
    0x800383FF, 0x01800700, 0x10038204, 0x82020280,
    0x03801403, 0x02038208, 0x82090480, 0x05800803,
    0x0B038203, 0x82040680, 0x07802203, 0x23038202,
    0x0483FF80, 0x80050080, 0x03820001, 0x0C028010,
    0x80140382, 0x03820803, 0x06048004, 0x80230382,
    0x03820605, 0x83FF8013, 0x05008005, 0x82040180,
    0x02802303, 0x14038208, 0x820C0380, 0x04800403,
    0x09038204, 0x82040580, 0xFF801303, 0x0235FF83,
    0x00350143, 0x83040083, 0x08008001, 0x82000180,
    0x02800303, 0x0703820A, 0x820A0380, 0x04800B03,
    0x14038206, 0x82000580, 0x06801003, 0x09038200,
    0x82000780, 0x08801503, 0x13038206, 0x0283FF80,
    0x80080080, 0x03820201, 0x06028001, 0x80100382,
    0x03820303, 0x0704800E, 0x800F0382, 0x03820305,
    0x05068012, 0x80140382, 0x03820607, 0x0008800B,
    0x80070382, 0x800383FF, 0x01800600, 0x10038206,
    0x82040280, 0x03801403, 0x05038209, 0x82050480,
    0x05800803, 0x06038200, 0x82080680, 0xFF800B03,
    0x00800483, 0x0A018005, 0x80100382, 0x03820D02,
    0x08038014, 0x80040382, 0x03820004, 0x01058009,
    0x80130382, 0x800583FF, 0x01800500, 0x10038209,
    0x82060280, 0x03801403, 0x0403820D, 0x82040480,
    0x05800903, 0x13038200, 0xFF83FF80, 0x00830135,
    0x80018304, 0x01800800, 0x03038202, 0x820F0280,
    0x03800703, 0x0B038201, 0x82010480, 0x05801403,
    0x10038200, 0x82000680, 0x07800903, 0x15038206,
    0x82070880, 0xFF801303, 0x00800283, 0x04018008,
    0x80010382, 0x03820002, 0x08038010, 0x800E0382,
    0x03820604, 0x0805800F, 0x80120382, 0x03820106,
    0x01078014, 0x800B0382, 0x03820408, 0x83FF8007,
    0x05008003, 0x82040180, 0x02801003, 0x14038202,
    0x820C0380, 0x04800203, 0x0803820B, 0x82030580,
    0xFF800B03, 0x00800483, 0x00018005, 0x80100382,
    0x03821202, 0x08038014, 0x80040382, 0x03820004,
    0x06058009, 0x80130382, 0x800583FF, 0x01800500,
    0x10038200, 0x820C0280, 0x03801403, 0x0403820C,
    0x82040480, 0x05800903, 0x13038204, 0xFF83FF80,
    0x02430235, 0x000001FF,
};

u32 D_09D33F80_em20[28] = {
    0x15020015, 0x09280001, 0x00020600, 0x07020500,
    0x01020500, 0xFF020900, 0x00011501, 0x06000977,
    0x05000002, 0x05000702, 0x09000102, 0x1501FF02,
    0x06020503, 0x80003500, 0x01800200, 0x01048202,
    0x821E0280, 0xFF800204, 0x00800135, 0x02018002,
    0x80010482, 0x04821E02, 0x35FF8002, 0x06000902,
    0x05000002, 0x05000702, 0x09000102, 0x0001FF02,
};

u32 D_09D33FF0_em20[254] = {
    0x00350043, 0x83040083, 0x08008001, 0x82040180,
    0x02802303, 0x07038208, 0x82060380, 0x04800B03,
    0x14038204, 0x82000580, 0x06801503, 0x13038204,
    0x82040780, 0x08801B03, 0x0F038202, 0x0283FF80,
    0x800A0080, 0x03820001, 0x04028001, 0x80210382,
    0x03820103, 0x0704800E, 0x800F0382, 0x03820405,
    0x03068027, 0x80140382, 0x03820607, 0x0408800B,
    0x80070382, 0x03820109, 0x020A8013, 0x80230382,
    0x800383FF, 0x01800800, 0x22038203, 0x82010280,
    0x03801403, 0x05038204, 0x82080480, 0x05802403,
    0x0B038204, 0x82070680, 0x07802C03, 0x0F038204,
    0x82010880, 0xFF802303, 0x00800483, 0x00018005,
    0x80100382, 0x03820D02, 0x08038014, 0x80040382,
    0x03820704, 0x04058023, 0x80130382, 0x800583FF,
    0x01800500, 0x10038200, 0x82020280, 0x03802303,
    0x0403820C, 0x820E0480, 0x05800903, 0x13038204,
    0xFF83FF80, 0x00830135, 0x80018304, 0x01800900,
    0x03038202, 0x820A0280, 0x03800703, 0x0B038202,
    0x82010480, 0x05801403, 0x15038206, 0x82070680,
    0x07801303, 0x1B038201, 0x82020880, 0x09800F03,
    0x23038201, 0x0283FF80, 0x80090080, 0x03820001,
    0x03028001, 0x80210382, 0x03820803, 0x0604800E,
    0x800F0382, 0x03820805, 0x01068012, 0x80140382,
    0x03820107, 0x0408800B, 0x80070382, 0x03820109,
    0x83FF8023, 0x08008003, 0x82040180, 0x02802203,
    0x14038201, 0x82080380, 0x04800503, 0x08038209,
    0x82030580, 0x06800B03, 0x1C038202, 0x82040780,
    0x08800F03, 0x23038201, 0x0483FF80, 0x80050080,
    0x03820001, 0x10028010, 0x80140382, 0x03820403,
    0x08048004, 0x80230382, 0x03820405, 0x83FF8013,
    0x05008005, 0x82000180, 0x02801003, 0x23038202,
    0x820E0380, 0x04800403, 0x0903820C, 0x82040580,
    0xFF801303, 0x0235FF83, 0x00350143, 0x83040083,
    0x08008001, 0x82000180, 0x02800303, 0x07038208,
    0x82080380, 0x04800B03, 0x14038206, 0x82000580,
    0x06801503, 0x13038204, 0x82040780, 0x08801B03,
    0x0F038202, 0x0283FF80, 0x80090080, 0x03820201,
    0x00028001, 0x80100382, 0x03820203, 0x0904800E,
    0x800F0382, 0x03820405, 0x04068012, 0x80140382,
    0x03820607, 0x0408800B, 0x80070382, 0x03820109,
    0x83FF8013, 0x07008003, 0x82000180, 0x02801003,
    0x14038201, 0x82070380, 0x04800503, 0x08038209,
    0x82040580, 0x06800B03, 0x1C038207, 0x82040780,
    0xFF800F03, 0x00800483, 0x00018005, 0x80100382,
    0x03821402, 0x08038014, 0x80040382, 0x03820004,
    0x04058009, 0x80130382, 0x800583FF, 0x01800500,
    0x10038200, 0x82000280, 0x03801403, 0x0403820C,
    0x82100480, 0x05800903, 0x13038204, 0xFF83FF80,
    0x00830135, 0x80018304, 0x01800800, 0x03038202,
    0x820B0280, 0x03800703, 0x0B038202, 0x82010480,
    0x05801403, 0x15038206, 0x82070680, 0x07801303,
    0x1B038201, 0x82020880, 0xFF800F03, 0x00800283,
    0x04018008, 0x80010382, 0x03820002, 0x08038010,
    0x800E0382, 0x03820604, 0x0805800F, 0x80120382,
    0x03820106, 0x01078014, 0x800B0382, 0x03820408,
    0x83FF8007, 0x07008003, 0x82000180, 0x02801003,
    0x14038202, 0x820C0380, 0x04800503, 0x08038209,
    0x82030580, 0x06800B03, 0x1C038202, 0x82040780,
    0xFF800F03, 0x00800483, 0x00018005, 0x80100382,
    0x03821802, 0x04038014, 0x80040382, 0x03820004,
    0x04058009, 0x80130382, 0x800583FF, 0x01800500,
    0x10038200, 0x82000280, 0x03801403, 0x0403820E,
    0x820E0480, 0x05800903, 0x13038204, 0xFF83FF80,
    0x02430235, 0x000001FF,
};

u32 D_09D343E8_em20[256] = {
    0x00350043, 0x83040083, 0x08008001, 0x82020180,
    0x02802303, 0x07038208, 0x82080380, 0x04800B03,
    0x14038204, 0x82000580, 0x06801003, 0x13038204,
    0x82040780, 0x08801B03, 0x0F038202, 0x0283FF80,
    0x800B0080, 0x03820201, 0x04028001, 0x80100382,
    0x03820203, 0x0504800E, 0x800F0382, 0x03820105,
    0x03068027, 0x80140382, 0x03820407, 0x0408800B,
    0x80070382, 0x03820209, 0x030A802C, 0x80210382,
    0x0382020B, 0x83FF8023, 0x09008003, 0x82040180,
    0x02801003, 0x14038203, 0x82030380, 0x04800503,
    0x24038204, 0x82030580, 0x06802203, 0x0B038206,
    0x82040780, 0x08802C03, 0x0F038202, 0x82030980,
    0xFF802303, 0x00800483, 0x08018005, 0x80100382,
    0x03820A02, 0x08038014, 0x80040382, 0x03820504,
    0x01058023, 0x80130382, 0x800583FF, 0x01800500,
    0x10038207, 0x82060280, 0x03801403, 0x0403820C,
    0x82040480, 0x05800903, 0x23038203, 0xFF83FF80,
    0x00830135, 0x80018304, 0x01800800, 0x03038202,
    0x820E0280, 0x03800703, 0x0B038201, 0x82010480,
    0x05801403, 0x10038200, 0x82010680, 0x07802303,
    0x15038206, 0x82070880, 0xFF801303, 0x00800283,
    0x03018009, 0x80010382, 0x03820302, 0x06038021,
    0x800E0382, 0x03820504, 0x0805800F, 0x80120382,
    0x03820106, 0x01078014, 0x800B0382, 0x03820408,
    0x01098007, 0x80230382, 0x800383FF, 0x01800800,
    0x10038203, 0x82020280, 0x03801403, 0x02038208,
    0x82080480, 0x05800803, 0x0B038203, 0x82020680,
    0x07801C03, 0x22038204, 0x82020880, 0xFF802303,
    0x00800483, 0x00018005, 0x80100382, 0x03820C02,
    0x08038014, 0x80040382, 0x03820604, 0x06058023,
    0x80130382, 0x800583FF, 0x01800500, 0x23038204,
    0x82080280, 0x03801403, 0x0403820C, 0x82040480,
    0x05800903, 0x13038204, 0xFF83FF80, 0x01430235,
    0x00830035, 0x80018304, 0x01800800, 0x03038200,
    0x82080280, 0x03800703, 0x0B038208, 0x82060480,
    0x05801403, 0x10038200, 0x82040680, 0x07801303,
    0x1B038204, 0x82020880, 0xFF800F03, 0x00800283,
    0x02018009, 0x80010382, 0x03820502, 0x03038010,
    0x800E0382, 0x03820704, 0x0105800F, 0x80120382,
    0x03820406, 0x04078014, 0x800B0382, 0x03820408,
    0x02098007, 0x801C0382, 0x800383FF, 0x01800800,
    0x10038206, 0x82030280, 0x03801403, 0x05038206,
    0x82040480, 0x05800803, 0x06038200, 0x82060680,
    0x07800B03, 0x1C038205, 0x82020880, 0xFF800F03,
    0x00800483, 0x0A018005, 0x80100382, 0x03820D02,
    0x08038014, 0x80040382, 0x03820004, 0x01058009,
    0x80130382, 0x800583FF, 0x01800500, 0x10038209,
    0x82060280, 0x03801403, 0x0403820D, 0x82040480,
    0x05800903, 0x13038200, 0xFF83FF80, 0x00830135,
    0x80018304, 0x01800800, 0x03038202, 0x820F0280,
    0x03800703, 0x0B038201, 0x82010480, 0x05801403,
    0x10038200, 0x82000680, 0x07800903, 0x15038206,
    0x82070880, 0xFF801303, 0x00800283, 0x04018008,
    0x80010382, 0x03820002, 0x08038010, 0x800E0382,
    0x03820604, 0x0805800F, 0x80120382, 0x03820106,
    0x01078014, 0x800B0382, 0x03820408, 0x83FF8007,
    0x06008003, 0x82040180, 0x02801003, 0x14038202,
    0x820C0380, 0x04800203, 0x08038209, 0x82030580,
    0x06800B03, 0x1C038202, 0x0483FF80, 0x80050080,
    0x03820001, 0x12028010, 0x80140382, 0x03820803,
    0x00048004, 0x80090382, 0x03820605, 0x83FF8013,
    0x05008005, 0x82000180, 0x02801003, 0x1403820C,
    0x820C0380, 0x04800403, 0x09038204, 0x82040580,
    0xFF801303, 0x0235FF83, 0x01FF0243, 0x00000000,
};

u32 D_09D347E8_em20[28] = {
    0x15020015, 0x09280001, 0x00020600, 0x07020500,
    0x01020500, 0xFF020900, 0x00011501, 0x06000977,
    0x05000002, 0x05000702, 0x09000102, 0x1501FF02,
    0x06020503, 0x80003500, 0x01800200, 0x01048202,
    0x821E0280, 0xFF800204, 0x00800135, 0x02018002,
    0x80010482, 0x04821E02, 0x35FF8002, 0x06000902,
    0x05000002, 0x05000702, 0x09000102, 0x0001FF02,
};

u32 D_09D34858_em20[240] = {
    0x00350043, 0x83040083, 0x09008001, 0x82020180,
    0x02800303, 0x0703820C, 0x82020380, 0x04800C03,
    0x29038204, 0x82040580, 0x06801503, 0x28038200,
    0x82020780, 0x08802703, 0x2A038203, 0x82030980,
    0xFF801D03, 0x00800283, 0x0301800A, 0x80010382,
    0x03820102, 0x0403800C, 0x80280382, 0x03820404,
    0x0205800E, 0x80270382, 0x03820606, 0x05078029,
    0x80070382, 0x03820308, 0x0109801E, 0x801F0382,
    0x0382030A, 0x83FF8020, 0x09008003, 0x82050180,
    0x02802803, 0x0C038201, 0x82060380, 0x04800503,
    0x0E038204, 0x82050580, 0x06802403, 0x29038205,
    0x82030780, 0x08801E03, 0x1F038201, 0x82020980,
    0xFF802003, 0x00800483, 0x00018005, 0x80100382,
    0x03820602, 0x10038029, 0x80040382, 0x03820404,
    0x06058009, 0x800C0382, 0x800583FF, 0x01800400,
    0x10038200, 0x82000280, 0x03801403, 0x04038210,
    0x82100480, 0xFF800903, 0x0135FF83, 0x83040083,
    0x09008001, 0x82040180, 0x02800303, 0x0C038202,
    0x820C0380, 0x04800703, 0x06038200, 0x82060580,
    0x06801503, 0x19038200, 0x82040780, 0x08801203,
    0x19038202, 0x82020980, 0xFF801D03, 0x00800283,
    0x09018009, 0x80010382, 0x03820202, 0x0003800C,
    0x80190382, 0x03820304, 0x0605800E, 0x80120382,
    0x03820106, 0x07078011, 0x80070382, 0x03820208,
    0x0209801E, 0x80200382, 0x800383FF, 0x01800800,
    0x10038200, 0x82020280, 0x03800C03, 0x05038204,
    0x82080480, 0x05800E03, 0x0803820B, 0x82030680,
    0x07801103, 0x1E038202, 0x82020880, 0xFF802003,
    0x00800483, 0x00018005, 0x80100382, 0x03820602,
    0x13038011, 0x80040382, 0x03820104, 0x06058009,
    0x800C0382, 0x800583FF, 0x01800400, 0x10038200,
    0x820A0280, 0x03801103, 0x04038210, 0x82060480,
    0xFF800C03, 0x0235FF83, 0x00350143, 0x83040083,
    0x06008001, 0x82020180, 0x02800303, 0x0703820C,
    0x82040380, 0x04800C03, 0x11038204, 0x820A0580,
    0x06801503, 0x06038200, 0x0283FF80, 0x80070080,
    0x03820401, 0x02028001, 0x800C0382, 0x03820403,
    0x0A048006, 0x800E0382, 0x03820105, 0x06068012,
    0x80110382, 0x03820507, 0x83FF8007, 0x06008003,
    0x82050180, 0x02800603, 0x0C038202, 0x82090380,
    0x04800503, 0x0E038206, 0x82050580, 0x06800803,
    0x11038205, 0x0483FF80, 0x80050080, 0x03820001,
    0x06028010, 0x80110382, 0x03821003, 0x04048004,
    0x80090382, 0x03820605, 0x83FF800C, 0x04008005,
    0x82000180, 0x02801003, 0x14038200, 0x82100380,
    0x04800403, 0x09038210, 0xFF83FF80, 0x00830135,
    0x80018304, 0x01800700, 0x03038204, 0x82040280,
    0x03800C03, 0x0703820C, 0x82000480, 0x05800603,
    0x15038208, 0x82000680, 0x07801903, 0x12038204,
    0x0283FF80, 0x80070080, 0x03820901, 0x04028001,
    0x800C0382, 0x03820003, 0x05048019, 0x800E0382,
    0x03820605, 0x01068012, 0x80110382, 0x03820707,
    0x83FF8007, 0x06008003, 0x82000180, 0x02801003,
    0x0C038203, 0x82040380, 0x04800503, 0x0E038208,
    0x820E0580, 0x06800803, 0x11038203, 0x0483FF80,
    0x80050080, 0x03820001, 0x06028010, 0x80110382,
    0x03821303, 0x01048004, 0x80090382, 0x03820605,
    0x83FF800C, 0x04008005, 0x82000180, 0x02801003,
    0x1103820A, 0x82100380, 0x04800403, 0x0C038206,
    0xFF83FF80, 0x02430235, 0x000001FF, 0x00000000,
};

u32 D_09D34C18_em20[28] = {
    0x15020015, 0x09280001, 0x00020600, 0x07020500,
    0x01020500, 0xFF020900, 0x00011501, 0x06000977,
    0x05000002, 0x05000702, 0x09000102, 0x1501FF02,
    0x06020503, 0x80003500, 0x01800200, 0x01048206,
    0x821A0280, 0xFF800204, 0x00800135, 0x08018002,
    0x80010482, 0x04821802, 0x35FF8002, 0x06000902,
    0x05000002, 0x05000702, 0x09000102, 0x0001FF02,
};

u32 D_09D34C88_em20[258] = {
    0x00350043, 0x83040083, 0x09008001, 0x82020180,
    0x02800303, 0x0703820C, 0x82010380, 0x04800C03,
    0x29038205, 0x82020580, 0x06802A03, 0x28038203,
    0x82030780, 0x08801803, 0x27038202, 0x82020980,
    0xFF801D03, 0x00800283, 0x0201800B, 0x80010382,
    0x03820302, 0x03038028, 0x800E0382, 0x03820404,
    0x01058018, 0x80270382, 0x03820506, 0x05078029,
    0x80070382, 0x03820208, 0x0309802A, 0x802B0382,
    0x0382020A, 0x020B801E, 0x80200382, 0x800383FF,
    0x01800A00, 0x28038205, 0x82010280, 0x03800C03,
    0x05038206, 0x82040480, 0x05800E03, 0x24038204,
    0x82040680, 0x07802903, 0x18038203, 0x82010880,
    0x09802B03, 0x1E038202, 0x82020A80, 0xFF802003,
    0x00800483, 0x00018005, 0x80100382, 0x03820B02,
    0x10038029, 0x80040382, 0x03820404, 0x01058009,
    0x800C0382, 0x800583FF, 0x01800400, 0x10038200,
    0x82000280, 0x03801403, 0x04038210, 0x82100480,
    0xFF800903, 0x0135FF83, 0x83040083, 0x0A008001,
    0x82030180, 0x02800303, 0x0C038202, 0x820D0380,
    0x04800703, 0x11038201, 0x82040580, 0x06801503,
    0x09038200, 0x82040780, 0x08801203, 0x18038201,
    0x82020980, 0x0A801903, 0x1D038202, 0x0283FF80,
    0x800B0080, 0x03820701, 0x02028001, 0x800C0382,
    0x03820003, 0x05048010, 0x800E0382, 0x03820605,
    0x01068012, 0x80110382, 0x03820507, 0x01088007,
    0x80190382, 0x03820109, 0x020A801A, 0x801E0382,
    0x0382020B, 0x83FF8020, 0x08008003, 0x82000180,
    0x02801003, 0x0C038202, 0x82050380, 0x04800503,
    0x0E038208, 0x820A0580, 0x06800803, 0x11038203,
    0x82020780, 0x08801E03, 0x20038202, 0x0483FF80,
    0x80050080, 0x03820001, 0x08028010, 0x80110382,
    0x03821303, 0x01048004, 0x80090382, 0x03820405,
    0x83FF800C, 0x04008005, 0x82000180, 0x02801003,
    0x1103820A, 0x82100380, 0x04800403, 0x0C038206,
    0xFF83FF80, 0x01430235, 0x00830035, 0x80018304,
    0x01800700, 0x03038202, 0x820D0280, 0x03800703,
    0x0C038202, 0x82050480, 0x05801103, 0x19038204,
    0x82030680, 0x07800603, 0x18038203, 0x0283FF80,
    0x80090080, 0x03820401, 0x03028001, 0x80060382,
    0x03820503, 0x0404800E, 0x80180382, 0x03820105,
    0x05068012, 0x80110382, 0x03820507, 0x02088007,
    0x80190382, 0x03820309, 0x83FF801A, 0x08008003,
    0x82050180, 0x02800603, 0x0C038201, 0x82080380,
    0x04800503, 0x0E038206, 0x82040580, 0x06800803,
    0x11038204, 0x82030780, 0x08801803, 0x1A038201,
    0x0483FF80, 0x80050080, 0x03820001, 0x0B028010,
    0x80110382, 0x03821003, 0x04048004, 0x80090382,
    0x03820105, 0x83FF800C, 0x04008005, 0x82000180,
    0x02801003, 0x14038200, 0x82100380, 0x04800403,
    0x09038210, 0xFF83FF80, 0x00830135, 0x80018304,
    0x01800800, 0x03038203, 0x82020280, 0x03800C03,
    0x0703820D, 0x82010480, 0x05801103, 0x15038208,
    0x82000680, 0x07800903, 0x12038204, 0x82010880,
    0xFF801803, 0x00800283, 0x09018009, 0x80010382,
    0x03820202, 0x0003800C, 0x80100382, 0x03820504,
    0x0605800E, 0x80120382, 0x03820106, 0x07078011,
    0x80070382, 0x03820108, 0x01098019, 0x801A0382,
    0x800383FF, 0x01800600, 0x10038200, 0x82020280,
    0x03800C03, 0x05038205, 0x82080480, 0x05800E03,
    0x0803820E, 0x82030680, 0xFF801103, 0x00800483,
    0x00018005, 0x80100382, 0x03820802, 0x13038011,
    0x80040382, 0x03820104, 0x04058009, 0x800C0382,
    0x800583FF, 0x01800400, 0x10038200, 0x820A0280,
    0x03801103, 0x04038210, 0x82060480, 0xFF800C03,
    0x0235FF83, 0x01FF0243,
};

u32 D_09D35090_em20[28] = {
    0x15020015, 0x09280001, 0x00020600, 0x07020500,
    0x01020500, 0xFF020900, 0x00011501, 0x06000977,
    0x05000002, 0x05000702, 0x09000102, 0x1501FF02,
    0x06020503, 0x80003500, 0x01800200, 0x01048206,
    0x821A0280, 0xFF800204, 0x00800135, 0x08018002,
    0x80010482, 0x04821802, 0x35FF8002, 0x06000902,
    0x05000002, 0x05000702, 0x09000102, 0x0001FF02,
};

u32 D_09D35100_em20[6] = {
    0x1E001413, 0x00030105, 0x01050214, 0x03050002,
    0x02FF0000, 0x00000000,
};

u32 D_09D35118_em20[24] = {
    0x04008313, 0x03050183, 0x02830006, 0x051E0014,
    0x14000301, 0x02010502, 0x00030500, 0x14038300,
    0x01051E00, 0x02140003, 0x00020105, 0x00000305,
    0x00140483, 0x0301051E, 0x05021400, 0x05000201,
    0x83000003, 0x1E001405, 0x00030105, 0x01050214,
    0x03050002, 0xFF830000, 0x000002FF, 0x00000000,
};

u32 D_09D35178_em20[2] = {
    0x03020513, 0x0002FF00,
};

u32 D_09D35180_em20[2] = {
    0x02030513, 0x0002FF00,
};

u32 D_09D35188_em20[12] = {
    0x002C7B13, 0x06012C01, 0x001C0305, 0x0035022C,
    0x80020080, 0x03051001, 0x02800027, 0x1C030510,
    0x35FF8000, 0x1C030501, 0x2C023500, 0x0002FF03,
};

u32 D_09D351B8_em20[14] = {
    0x002C7B13, 0x06012C01, 0x05040085, 0x05080180,
    0x80001B03, 0x03050802, 0x03800033, 0x34030508,
    0x08048000, 0x00350305, 0x022CFF80, 0x001B0305,
    0x02FF032C, 0x00000000,
};

u32 D_09D351F0_em20[2] = {
    0x06030513, 0x0002FF00,
};

u32 D_09D351F8_em20[6] = {
    0x002C7B13, 0x06012C01, 0x001A0305, 0x0305022C,
    0x032C001A, 0x000002FF,
};

u32 D_09D35210_em20[2] = {
    0x00020513, 0x0002FF00,
};

u32 D_09D35218_em20[2] = {
    0xFF021613, 0x00000002,
};

u32 D_09D35220_em20[6] = {
    0x1E001413, 0x00030105, 0x00050214, 0x03050011,
    0x02FF001D, 0x00000000,
};

u32 D_09D35238_em20[4] = {
    0x1E001413, 0x00030105, 0x00050214, 0x02FF0011,
};

u32 D_09D35248_em20[2] = {
    0x00040305, 0x02FF0040,
};

u32 D_09D35250_em20[12] = {
    0x002C7B13, 0x06012C01, 0x000A0305, 0x0035022C,
    0x80020080, 0x03051E01, 0x02800026, 0x0A030502,
    0x35FF8000, 0x0A030501, 0x2C023500, 0x0002FF03,
};

u32 D_09D35280_em20[8] = {
    0x80003513, 0x01800200, 0x28030510, 0x10028000,
    0x000B0305, 0x0135FF80, 0x000B0305, 0x02FF0235,
};

u32 D_09D352A0_em20[78] = {
    0x01005E13, 0x15040015, 0x80210001, 0x01800200,
    0x01020610, 0x06061601, 0x16020102, 0x0102060D,
    0x060D1603, 0x16040102, 0x1002800D, 0x04010206,
    0x02060616, 0x0D160301, 0x02010206, 0x02060D16,
    0x0D160101, 0x0115FF80, 0x00802400, 0x10018002,
    0x07010206, 0x02060616, 0x0D160801, 0x09010206,
    0x02800D16, 0x01020610, 0x06061609, 0x16080102,
    0x0102060D, 0x800D1607, 0x000115FF, 0x02008025,
    0x06100180, 0x16020102, 0x01020606, 0x060D1603,
    0x16040102, 0x0102060D, 0x060D1605, 0x16060102,
    0x1002800D, 0x07010206, 0x02060616, 0x0D160801,
    0x09010206, 0x02060D16, 0x0D160A01, 0x0115FF80,
    0x00802600, 0x10018002, 0x05010206, 0x02060616,
    0x0D160601, 0x07010206, 0x02060D16, 0x0D160801,
    0x09010206, 0x02800D16, 0x01020610, 0x06061609,
    0x16080102, 0x0102060D, 0x060D1607, 0x16060102,
    0x0102060D, 0x800D1605, 0x160215FF, 0x5E031507,
    0x05000801, 0x08000002, 0x00020602, 0x10020500,
    0x18020500, 0x07020500, 0x01020500, 0xFF025E00,
    0x00000002, 0x00000000,
};

u32 D_09D353D8_em20[4] = {
    0x1E001413, 0x00030105, 0x03050214, 0x02FF0012,
};

u32 D_09D353E8_em20[6] = {
    0x002C7B13, 0x06012C01, 0x00190305, 0x0305022C,
    0x032C0019, 0x000002FF,
};

u32 D_09D35400_em20[2] = {
    0x14020513, 0x0002FF00,
};

u32 D_09D35408_em20[2] = {
    0xFF071613, 0x00000002,
};

u32 D_09D35410_em20[4] = {
    0x1E001413, 0x00030105, 0x02050214, 0x02FF000C,
};

u32 D_09D35420_em20[6] = {
    0x002C7B13, 0x06012C01, 0x00170305, 0x0305022C,
    0x032C0017, 0x000002FF,
};

u32 D_09D35438_em20[6] = {
    0x002C7B13, 0x06012C01, 0x00180305, 0x0305022C,
    0x032C0018, 0x000002FF,
};

u32 D_09D35450_em20[4] = {
    0x0A030513, 0x0A030500, 0x0002FF00, 0x00000000,
};

u32 D_09D35460_em20[4] = {
    0x05020513, 0x18030500, 0x0002FF00, 0x00000000,
};

u32 D_09D35470_em20[4] = {
    0x1A030513, 0x1B030500, 0x0002FF00, 0x00000000,
};

u32 D_09D35480_em20[6] = {
    0x11000513, 0x1D030500, 0x11000500, 0x1D030500,
    0x0002FF00, 0x00000000,
};

u32 D_09D35498_em20[4] = {
    0x1A030513, 0x19030500, 0x0002FF00, 0x00000000,
};

u32 D_09D354A8_em20[6] = {
    0x1E001413, 0x00030105, 0x02050214, 0x0716000C,
    0x000002FF, 0x00000000,
};

u32 D_09D354C0_em20[6] = {
    0x14001413, 0x00030105, 0x01050214, 0x03050002,
    0x02FF0006, 0x00000000,
};

u32 D_09D354D8_em20[6] = {
    0x14001413, 0x00030105, 0x01050214, 0x02050002,
    0x02FF000C, 0x00000000,
};

u32 D_09D354F0_em20[16] = {
    0x14001413, 0x00030105, 0x01050214, 0x2C7B0002,
    0x012C0100, 0x0A030506, 0x35022C00, 0x02008000,
    0x05100180, 0x80002603, 0x03051002, 0xFF80000A,
    0x03050135, 0x0235000A, 0x02FF032C, 0x00000000,
};

u32 D_09D35530_em20[6] = {
    0x0A030513, 0x78001400, 0x00010305, 0x03050114,
    0x02140006, 0x000002FF,
};

u32 D_09D35548_em20[6] = {
    0x1C030513, 0x78001400, 0x00010305, 0x03050114,
    0x02140006, 0x000002FF,
};

u32 D_09D35560_em20[6] = {
    0x0F010513, 0x78001400, 0x00010305, 0x03050114,
    0x02140006, 0x000002FF,
};

u32 D_09D35578_em20[6] = {
    0x002C7B13, 0x06012C01, 0x002C0305, 0x0305022C,
    0x032C0024, 0x000002FF,
};

u32 D_09D35590_em20[6] = {
    0x002C7B13, 0x06012C01, 0x00290305, 0x0305022C,
    0x032C0021, 0x000002FF,
};

u32 D_09D355A8_em20[6] = {
    0x002C7B13, 0x06012C01, 0x002A0305, 0x0305022C,
    0x032C0022, 0x000002FF,
};

u32 D_09D355C0_em20[6] = {
    0x002C7B13, 0x06012C01, 0x002B0305, 0x0305022C,
    0x032C0023, 0x000002FF,
};

u32 D_09D355D8_em20[18] = {
    0x002C7B13, 0x06012C01, 0x05040085, 0x05080180,
    0x80002D03, 0x03050802, 0x03800036, 0x37030508,
    0x08048000, 0x00380305, 0x022CFF80, 0x80020080,
    0x03051001, 0x02800025, 0x1B030510, 0x2CFF8000,
    0x0002FF03, 0x00000000,
};

u32 D_09D35620_em20[4] = {
    0x1E001413, 0x00030105, 0x03050214, 0x02FF003C,
};

u32 D_09D35630_em20[8] = {
    0x05020513, 0x01002C00, 0x0506012C, 0x2C002A03,
    0x22030502, 0xFF032C00, 0x00000002, 0x00000000,
};

u32 D_09D35650_em20[8] = {
    0x01002C13, 0x0506012C, 0x05002C03, 0x2C002D03,
    0x24030502, 0x25030500, 0xFF032C00, 0x00000002,
};

u32 D_09D35670_em20[8] = {
    0x01002C13, 0x0506012C, 0x05002C03, 0x2C002B03,
    0x24030502, 0x23030500, 0xFF032C00, 0x00000002,
};

u32 D_09D35690_em20[2] = {
    0x00080305, 0x000002FF,
};

u32 D_09D35698_em20[2] = {
    0x00150305, 0x000002FF,
};

u32 D_09D356A0_em20[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D356A8_em20[4] = {
    0x00000000, (u32)&D_09D35690_em20, (u32)&D_09D35698_em20, (u32)&D_09D356A0_em20,
};

u32 D_09D356B8_em20[20] = {
    0x000B0039, 0x06000500, 0x80010B00, 0x01800300,
    0x06000510, 0x08028000, 0x00060305, 0x05080380,
    0x80000303, 0xFF020BFF, 0x1B023900, 0x040C0100,
    0x2B078101, 0xFF010400, 0x1B022B00, 0x00000B02,
    0x010B0107, 0x020B0207, 0x000000FF, 0x00000000,
};

u32 D_09D35708_em20[16] = {
    0x00150916, 0x00011506, 0x15098121, 0x81220001,
    0x0001150A, 0x150B8124, 0x81250001, 0x0001150C,
    0x150D8126, 0x81280001, 0x09021508, 0x0E020500,
    0x05010900, 0x09000100, 0x03151802, 0x000000FF,
};

u32 D_09D35748_em20[12] = {
    0x8152002A, 0x2A00FF00, 0x52000202, 0x04070054,
    0x00550154, 0x01550281, 0x07005453, 0x81015404,
    0x55025400, 0x02025402, 0x02008101, 0x0000FF02,
};

u32 D_09D35778_em20[2] = {
    0x000000FF, 0x00000000,
};

u32 D_09D35780_em20[34] = {
    0x04007013, 0x08060170, 0x08058100, 0x08068101,
    0x14017002, 0x00150008, 0x00011504, 0x150E8121,
    0x81240001, 0x0001150E, 0x150E8125, 0x81260001,
    0x8102150E, 0x08031503, 0x08048101, 0x26017002,
    0x16810008, 0x17810108, 0x01700208, 0x15000827,
    0x01150400, 0x14812100, 0x24000115, 0x01151481,
    0x14812500, 0x26000115, 0x02151481, 0x03151381,
    0x15810108, 0x02700208, 0x03810008, 0x04810108,
    0x03700208, 0x000000FF,
};

u32 D_09D35808_em20[16] = {
    0x00820055, 0x5501FF01, 0x82002A02, 0x012A0200,
    0x00800029, 0x08018004, 0x80030082, 0x00820802,
    0x0A038001, 0x80020082, 0x00820604, 0x29FF8004,
    0x04008201, 0x022A0229, 0x000001FF, 0x00000000,
};

u32 D_09D35848_em20[2] = {
    0xFF050082, 0x00000001,
};

u32 D_09D35850_em20[4] = {
    0x82520002, 0x01020100, 0x02020181, 0x000001FF,
};

u32 D_09D35860_em20[8] = {
    0x1D03001D, 0x07820101, 0x02011D01, 0x1D020782,
    0x07820301, 0xFF031D03, 0x00000001, 0x00000000,
};

u32 D_09D35880_em20[22] = {
    0x2C01002C, 0x00270601, 0x01012701, 0x00060005,
    0x02010206, 0x02060316, 0x03160301, 0x04010206,
    0x02060316, 0x03160501, 0x000C0005, 0x00050227,
    0x00050006, 0x00050006, 0x00050005, 0x03270006,
    0x0005022C, 0x00050006, 0x00050006, 0x00050005,
    0x032C0006, 0x0001FF18,
};

u32 D_09D358D8_em20[26] = {
    0x2C01002C, 0x00270601, 0x01012701, 0x0A010206,
    0x02060316, 0x03160501, 0x06010206, 0x00050316,
    0x00050001, 0x00050005, 0x0005000B, 0x02060001,
    0x03160701, 0x08010206, 0x02060316, 0x03160901,
    0x00050227, 0x00050006, 0x00050005, 0x03270006,
    0x0005022C, 0x00050006, 0x00050005, 0x032C0006,
    0x0001FF18, 0x00000000,
};

u32 D_09D35940_em20[36] = {
    0x2C01002C, 0x00270601, 0x01012701, 0x04010206,
    0x02060316, 0x03160501, 0x06010206, 0x00050316,
    0x00050001, 0x0206000F, 0x03160701, 0x02060227,
    0x03160101, 0x03010206, 0x00030105, 0x00160021,
    0x00050221, 0x00050001, 0x0005000F, 0x02060001,
    0x03160201, 0x00010005, 0x022C0327, 0x01010206,
    0x02060316, 0x01050301, 0x00210003, 0x02210016,
    0x00010005, 0x000F0005, 0x00010005, 0x02010206,
    0x00050316, 0x032C0001, 0x0001FF18, 0x00000000,
};

u32 D_09D359D0_em20[38] = {
    0x2C01002C, 0x00270601, 0x01012701, 0x01010206,
    0x02060316, 0x01050501, 0x00210003, 0x02210016,
    0x00010005, 0x000F0005, 0x00010005, 0x0202010F,
    0x00050100, 0x02270001, 0x01010206, 0x02060316,
    0x01050501, 0x00210003, 0x02210016, 0x00010005,
    0x000F0005, 0x00010005, 0x0202010F, 0x00050100,
    0x03270001, 0x0206022C, 0x03160101, 0x05010206,
    0x00030105, 0x00160021, 0x00050221, 0x00050001,
    0x0005000F, 0x010F0001, 0x01000202, 0x00010005,
    0xFF18032C, 0x00000001,
};

u32 D_09D35A68_em20[28] = {
    0x2C01002C, 0x00270601, 0x01012701, 0x0B010206,
    0x00050316, 0x00050001, 0x0005000D, 0x02060001,
    0x03160C01, 0x0D010206, 0x02060316, 0x03160E01,
    0x02060227, 0x03160001, 0x000C0005, 0x01010206,
    0x00050616, 0x0005000B, 0x0327000D, 0x0206022C,
    0x03160001, 0x000C0005, 0x01010206, 0x00050616,
    0x0005000B, 0x032C000D, 0x0001FF18, 0x00000000,
};

u32 D_09D35AD8_em20[34] = {
    0x2C01002C, 0x00270601, 0x01012701, 0x0A010206,
    0x02060316, 0x03160B01, 0x0C010206, 0x02060316,
    0x03160D01, 0x00010005, 0x000B0005, 0x00060005,
    0x00010005, 0x02060227, 0x01050301, 0x010F0003,
    0x01000302, 0x04010206, 0x00030105, 0x00050005,
    0x00060005, 0x00050005, 0x022C0327, 0x03010206,
    0x00030105, 0x0302010F, 0x02060100, 0x01050401,
    0x00050003, 0x00050005, 0x00050006, 0x032C0005,
    0x0001FF18, 0x00000000,
};

u32 D_09D35B60_em20[8] = {
    0x00000A06, 0x00080003, 0x00000205, 0x02050208,
    0x01030008, 0x03040082, 0x0002FF02, 0x00000000,
};

u32 D_09D35B80_em20[26] = {
    0x2800000E, 0x80020080, 0x03061801, 0x08250000,
    0x00020500, 0x05020800, 0x5B000802, 0x08028000,
    0x80040082, 0x06010EFF, 0x05000402, 0x05000301,
    0x80000A01, 0x01800200, 0x00000E18, 0x00030625,
    0x010E2100, 0x00000306, 0x08020E25, 0x00020500,
    0x05020800, 0x5B000802, 0x08028000, 0x80040082,
    0xFF020EFF, 0x00000002,
};

u32 D_09D35BE8_em20[12] = {
    0x000E0029, 0x03062500, 0x0E210000, 0x00030601,
    0x020E2500, 0x02050008, 0x02080000, 0x00080205,
    0x00820129, 0xFF022904, 0x00000002, 0x00000000,
};

u32 D_09D35C18_em20[8] = {
    0x00080002, 0x00000205, 0x02060208, 0x02050000,
    0x02050007, 0x01020001, 0x02050082, 0x0002FF02,
};

u32 D_09D35C38_em20[8] = {
    0x02050009, 0x02090001, 0x00060005, 0x00090005,
    0x02FF0002, 0x09160202, 0x0002FF18, 0x00000000,
};

u32 D_09D35C58_em20[78] = {
    0x01005E13, 0x15040015, 0x80210001, 0x01800200,
    0x01020610, 0x06061601, 0x16020102, 0x0102060D,
    0x060D1603, 0x16040102, 0x1002800D, 0x04010206,
    0x02060616, 0x0D160301, 0x02010206, 0x02060D16,
    0x0D160101, 0x0115FF80, 0x00802400, 0x10018002,
    0x07010206, 0x02060616, 0x0D160801, 0x09010206,
    0x02800D16, 0x01020610, 0x06061609, 0x16080102,
    0x0102060D, 0x800D1607, 0x000115FF, 0x02008025,
    0x06100180, 0x16020102, 0x01020606, 0x060D1603,
    0x16040102, 0x0102060D, 0x060D1605, 0x16060102,
    0x1002800D, 0x07010206, 0x02060616, 0x0D160801,
    0x09010206, 0x02060D16, 0x0D160A01, 0x0115FF80,
    0x00802600, 0x10018002, 0x05010206, 0x02060616,
    0x0D160601, 0x07010206, 0x02060D16, 0x0D160801,
    0x09010206, 0x02800D16, 0x01020610, 0x06061609,
    0x16080102, 0x0102060D, 0x060D1607, 0x16060102,
    0x0102060D, 0x800D1605, 0x160215FF, 0x5E031507,
    0x05000801, 0x08000002, 0x00020602, 0x10020500,
    0x18020500, 0x07020500, 0x01020500, 0xFF025E00,
    0x00000002, 0x00000000,
};

u32 D_09D35D90_em20[24] = {
    0x2200000E, 0x000B004E, 0x1E002801, 0x02FF040D,
    0x020B0228, 0x02060009, 0x02050000, 0x02050010,
    0x02050007, 0x02090001, 0x01010206, 0x00030105,
    0x00000105, 0x03010206, 0x00030105, 0x2200000E,
    0x020E0016, 0x06010E1E, 0x22000003, 0x02050008,
    0x02080000, 0x00080205, 0x020E0040, 0x000002FF,
};

u32 D_09D35DF0_em20[30] = {
    0x2400000E, 0x000B004F, 0x1E002801, 0x02FF040D,
    0x020B0228, 0x00000206, 0x02050009, 0x02050010,
    0x02050007, 0x01090001, 0x00030105, 0x02050008,
    0x02080000, 0x00070205, 0x00010205, 0x02060209,
    0x01050B01, 0x01050003, 0x02060000, 0x01050A01,
    0x00050003, 0x0005001A, 0x0E1E0005, 0x00030601,
    0x00082400, 0x00000205, 0x02050208, 0x00400008,
    0x02FF020E, 0x00000000,
};

u32 D_09D35E68_em20[46] = {
    0x2800000E, 0x2801000B, 0xFF040D00, 0x0B022802,
    0x06000902, 0x05000002, 0x05001002, 0x05000702,
    0x09000102, 0x01020602, 0x03010506, 0x00010500,
    0x06000500, 0x12000500, 0x05000500, 0x0D000500,
    0x010E1E00, 0x02060009, 0x02050000, 0x02050007,
    0x02090001, 0x0601005E, 0x05000402, 0x05000301,
    0x1A000001, 0x00082800, 0x00000205, 0x02050208,
    0x015E0008, 0x00080028, 0x00000205, 0x02060208,
    0x02050000, 0x02050010, 0x02050018, 0x02050007,
    0x01280001, 0x00040206, 0x00030105, 0x00000105,
    0x0828001A, 0x00020500, 0x05020800, 0x28000802,
    0x0E025E02, 0x0002FF02,
};

u32 D_09D35F20_em20[4] = {
    0x03010510, 0x00010500, 0x00FEFF00, 0x00000000,
};

u32 D_09D35F30_em20[2] = {
    0x00050005, 0x0000FFFF,
};

u32 D_09D35F38_em20[2] = {
    0x00000302, 0x00000000,
};

u32 D_09D35F40_em20[2] = {
    0x00000201, 0x00000000,
};

u32 D_09D35F48_em20[42] = {
    0x05000911, 0x09000102, 0x03003402, 0x07030504,
    0x34FDFF00, 0x03003402, 0x07030509, 0x34FDFF00,
    0x00003402, 0x17000512, 0x34023400, 0x05140000,
    0x34001700, 0x00003402, 0x18000515, 0x34023400,
    0x051B0000, 0x34001C00, 0x00003402, 0x1204051D,
    0x34FDFF00, 0x00003402, 0x1304051F, 0x34FDFF00,
    0x00003402, 0x17000517, 0x34023400, 0x05180000,
    0x34001800, 0x00003402, 0x1C00051C, 0x34023400,
    0x05120400, 0xFF001204, 0x340234FD, 0x05130400,
    0xFF001304, 0x140234FD, 0x01051E00, 0x02140003,
    0x00110005, 0x0000FDFF,
};

u32 D_09D35FF0_em20[68] = {
    0x05000912, 0x09000102, 0x03003402, 0x07030504,
    0x34FCFF00, 0x03003402, 0x07030509, 0x34FCFF00,
    0x00003402, 0x17000512, 0x34023400, 0x05140000,
    0x34001700, 0x00003402, 0x18000515, 0x34023400,
    0x051B0000, 0x34001C00, 0x00003402, 0x1204051D,
    0x34FCFF00, 0x00003402, 0x1304051F, 0x34FCFF00,
    0x00003402, 0x17000517, 0x34023400, 0x05180000,
    0x34001800, 0x00003402, 0x1C00051C, 0x34023400,
    0x05120400, 0xFF001204, 0x340234FC, 0x05130400,
    0xFF001304, 0x140234FC, 0x01052D00, 0x02140005,
    0x2C02002C, 0x00830601, 0xFF018304, 0xFF0283FC,
    0x050383FC, 0x83000701, 0x07010504, 0x05058300,
    0x83000701, 0x14012CFF, 0x83040083, 0x83FCFF01,
    0x83FCFF02, 0x0A000503, 0x05048300, 0x83000A00,
    0x0A000505, 0x2CFF8300, 0x04008302, 0xFCFF0183,
    0xFCFF0283, 0x00050383, 0x0483000A, 0x000A0005,
    0x00050583, 0xFF83000A, 0xFCFF032C, 0x00000000,
};

u32 D_09D36100_em20[4] = {
    0x000E0005, 0x000D0005, 0x000003FF, 0x00000000,
};

u32 D_09D36110_em20[12] = {
    0x80050080, 0x00050401, 0x02800005, 0x06000504,
    0x08038000, 0x000B0005, 0x05080480, 0x80000C00,
    0x00050805, 0xFF80000D, 0x000003FF, 0x00000000,
};

u32 D_09D36140_em20[4] = {
    0x05140014, 0x14000301, 0x0A010502, 0x0003FF00,
};

u32 D_09D36150_em20[4] = {
    0x00030105, 0x00000105, 0x000003FF, 0x00000000,
};

u32 D_09D36160_em20[6] = {
    0x00060205, 0x00000206, 0x00070205, 0x00010205,
    0x000003FF, 0x00000000,
};

u32 D_09D36178_em20[6] = {
    0x00060205, 0x00080305, 0x00000206, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D36190_em20[6] = {
    0x00030105, 0x02050008, 0x02080000, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D361A8_em20[4] = {
    0x05140014, 0x14000301, 0x04010502, 0x0003FF00,
};

u32 D_09D361B8_em20[2] = {
    0x000003FF, 0x00000000,
};

u32 D_09D361C0_em20[22] = {
    0x2C01002C, 0x00270601, 0x01012701, 0x80020080,
    0x02171001, 0x80000006, 0x03171002, 0x80000006,
    0x800227FF, 0x01800200, 0x06001710, 0x02800000,
    0x07011710, 0xFF800000, 0x022C0327, 0x80020080,
    0x00171001, 0x80000006, 0x01171002, 0x80000007,
    0xFF032CFF, 0x00000003,
};

u32 D_09D36218_em20[4] = {
    0x1400424D, 0x00030105, 0x01050242, 0x03FF0004,
};

u32 D_09D36228_em20[4] = {
    0x1400424D, 0x00030105, 0x01050242, 0x03FF0000,
};

u32 D_09D36238_em20[4] = {
    0x00260021, 0x00280025, 0x00240025, 0x00000000,
};

u32 D_09D36248_em20[4] = {
    0x00210022, 0x00250026, 0x00250028, 0x00000024,
};

u32 D_09D36258_em20[4] = {
    0x00210025, 0x00240022, 0x00280026, 0x00000000,
};

u32 D_09D36268_em20[4] = {
    0x00260025, 0x00220021, 0x00280024, 0x00000000,
};

u32 D_09D36278_em20[4] = {
    0x05000819, 0x08000002, 0x08020502, 0x00FBFF00,
};

u32 D_09D36288_em20[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09D362A8_em20[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800018,
    0x00100002, 0x0080000F, 0x000000FF, 0x00000000,
};

u32 D_09D362C8_em20[18] = {
    0x0009012E, 0x00000206, 0x00070205, 0x00010205,
    0x5D2D0209, 0x01000B00, 0x020BFAFF, 0x00030105,
    0xFF01000B, 0x05020BFA, 0x0B000001, 0xFAFF0100,
    0x0105020B, 0x00220003, 0x13000505, 0x5D022200,
    0x00FAFF02, 0x00000000,
};

u32 D_09D36310_em20[12] = {
    0x02060009, 0x02050000, 0x02050007, 0x02090001,
    0x04030034, 0x00070305, 0x0234F8FF, 0x09030034,
    0x00070305, 0x0234F8FF, 0x00210005, 0x0000F8FF,
};

u32 D_09D36340_em20[8] = {
    0x00000205, 0x00000206, 0x00100205, 0x00180205,
    0x00070205, 0x00010205, 0x0000F6FF, 0x00000000,
};

u32 D_09D36360_em20[2] = {
    0xFF180916, 0x000000F5,
};

u32 D_09D36368_em20[6] = {
    (u32)&D_09D356B8_em20, (u32)&D_09D35708_em20, (u32)&D_09D35748_em20, (u32)&D_09D35778_em20,
    (u32)&D_09D35780_em20, 0x00000000,
};

u32 D_09D36380_em20[24] = {
    (u32)&D_09D35808_em20, (u32)&D_09D35848_em20, (u32)&D_09D35850_em20, (u32)&D_09D337E0_em20,
    (u32)&D_09D33F80_em20, (u32)&D_09D34858_em20, (u32)&D_09D34C18_em20, (u32)&D_09D35860_em20,
    (u32)&D_09D35880_em20, (u32)&D_09D358D8_em20, (u32)&D_09D35940_em20, (u32)&D_09D359D0_em20,
    (u32)&D_09D35A68_em20, (u32)&D_09D35AD8_em20, (u32)&D_09D33BB8_em20, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, (u32)&D_09D33FF0_em20,
    (u32)&D_09D343E8_em20, (u32)&D_09D347E8_em20, (u32)&D_09D34C88_em20, (u32)&D_09D35090_em20,
};

void *D_09D363E0_em20[4] = {
    D_09D35F20_em20, D_09D35F30_em20, D_09D35F38_em20, D_09D35F40_em20,
};

u32 D_09D363F0_em20[2] = {
    (u32)&D_09D35F48_em20, 0x00000000,
};

u32 D_09D363F8_em20[2] = {
    (u32)&D_09D35FF0_em20, 0x00000000,
};

u32 D_09D36400_em20[16] = {
    (u32)&D_09D36100_em20, (u32)&D_09D36110_em20, (u32)&D_09D36140_em20, (u32)&D_09D36150_em20,
    (u32)&D_09D36160_em20, (u32)&D_09D36178_em20, (u32)&D_09D36190_em20, (u32)&D_09D361A8_em20,
    (u32)&D_09D361B8_em20, (u32)&D_09D361C0_em20, (u32)&D_09D361C0_em20, (u32)&D_09D361C0_em20,
    (u32)&D_09D361C0_em20, (u32)&D_09D36218_em20, (u32)&D_09D36228_em20, 0x00000000,
};

void *D_09D36440_em20[4] = {
    D_09D36238_em20, D_09D36248_em20, D_09D36258_em20, D_09D36268_em20,
};

u32 D_09D36450_em20[2] = {
    (u32)&D_09D36278_em20, 0x00000000,
};

void *D_09D36458_em20[2] = {
    D_09D36288_em20, D_09D362A8_em20,
};

u32 D_09D36460_em20[2] = {
    (u32)&D_09D362C8_em20, 0x00000000,
};

u32 D_09D36468_em20[2] = {
    (u32)&D_09D36310_em20, 0x00000000,
};

u32 D_09D36470_em20[2] = {
    (u32)&D_09D36340_em20, 0x00000000,
};

u32 D_09D36478_em20[2] = {
    (u32)&D_09D36360_em20, 0x00000000,
};

u32 D_09D36480_em20[6] = {
    0x00000000, (u32)&D_09D35B60_em20, (u32)&D_09D35B80_em20, (u32)&D_09D35BE8_em20,
    (u32)&D_09D35C18_em20, (u32)&D_09D35C38_em20,
};

u32 D_09D36498_em20[4] = {
    0x00000000, (u32)&D_09D35D90_em20, (u32)&D_09D35DF0_em20, (u32)&D_09D35E68_em20,
};

u32 D_09D364A8_em20[70] = {
    0x00000000, (u32)&D_09D35100_em20, (u32)&D_09D35118_em20, (u32)&D_09D35178_em20,
    (u32)&D_09D35180_em20, (u32)&D_09D35188_em20, (u32)&D_09D351B8_em20, (u32)&D_09D351F0_em20,
    (u32)&D_09D351F8_em20, (u32)&D_09D35210_em20, (u32)&D_09D35218_em20, (u32)&D_09D35220_em20,
    (u32)&D_09D35238_em20, (u32)&D_09D35248_em20, (u32)&D_09D35250_em20, (u32)&D_09D35280_em20,
    (u32)&D_09D35C58_em20, (u32)&D_09D353D8_em20, (u32)&D_09D353E8_em20, (u32)&D_09D35400_em20,
    (u32)&D_09D35408_em20, (u32)&D_09D35410_em20, (u32)&D_09D35420_em20, (u32)&D_09D35438_em20,
    (u32)&D_09D35450_em20, (u32)&D_09D35460_em20, (u32)&D_09D35470_em20, (u32)&D_09D35480_em20,
    (u32)&D_09D35498_em20, (u32)&D_09D354A8_em20, (u32)&D_09D354C0_em20, (u32)&D_09D354D8_em20,
    (u32)&D_09D354F0_em20, (u32)&D_09D35530_em20, (u32)&D_09D35548_em20, (u32)&D_09D35560_em20,
    (u32)&D_09D35578_em20, (u32)&D_09D35590_em20, (u32)&D_09D355A8_em20, (u32)&D_09D355C0_em20,
    (u32)&D_09D355D8_em20, (u32)&D_09D35620_em20, (u32)&D_09D35630_em20, (u32)&D_09D35650_em20,
    (u32)&D_09D35670_em20, 0x00000000, (u32)&D_09D36368_em20, (u32)&D_09D36380_em20,
    (u32)&D_09D363E0_em20, (u32)&D_09D363F0_em20, (u32)&D_09D363F8_em20, (u32)&D_09D36440_em20,
    (u32)&D_09D36450_em20, (u32)&D_09D36458_em20, (u32)&D_09D36460_em20, (u32)&D_09D36400_em20,
    0x00000000, (u32)&D_09D36468_em20, 0x00000000, (u32)&D_09D36470_em20,
    (u32)&D_09D36478_em20, (u32)&D_09D36480_em20, (u32)&D_09D36480_em20, (u32)&D_09D36480_em20,
    (u32)&D_09D364A8_em20, (u32)&D_09D356A8_em20, (u32)&D_09D3CF90_em20, (u32)&D_09D3CF98_em20,
    (u32)&D_09D36498_em20, 0x00000000,
};

u32 D_09D365C0_em20[20] = {
    0x000B0039, 0x06000500, 0x80010B00, 0x01800300,
    0x06000510, 0x08028000, 0x00060305, 0x05080380,
    0x80000303, 0xFF020BFF, 0x1B023900, 0x040C0100,
    0x2B078101, 0xFF010400, 0x1B022B00, 0x00000B02,
    0x010B0107, 0x020B0207, 0x000000FF, 0x00000000,
};

u32 D_09D36610_em20[16] = {
    0x00150916, 0x00011506, 0x15088198, 0x81990001,
    0x00011509, 0x150A819C, 0x819D0001, 0x0001150B,
    0x150C819E, 0x81A00001, 0x0902150D, 0x0E020500,
    0x05010900, 0x09000100, 0x03151802, 0x000000FF,
};

u32 D_09D36650_em20[12] = {
    0x8152002A, 0x2A00FF00, 0x52000202, 0x04070054,
    0x00550154, 0x01550281, 0x07005453, 0x81015404,
    0x55025400, 0x02025402, 0x02008101, 0x0000FF02,
};

u32 D_09D36680_em20[2] = {
    0x000000FF, 0x00000000,
};

u32 D_09D36688_em20[28] = {
    0x04007013, 0x08060170, 0x08058100, 0x08068101,
    0x14017002, 0x00150008, 0x00011502, 0x150E819D,
    0x81A00001, 0x8102150E, 0x08031503, 0x08048101,
    0x26017002, 0x16810008, 0x17810108, 0x01700208,
    0x15000827, 0x01150200, 0x14819D00, 0xA0000115,
    0x02151481, 0x03151381, 0x15810108, 0x02700208,
    0x03810008, 0x04810108, 0x03700208, 0x000000FF,
};

u32 D_09D366F8_em20[16] = {
    0x0082002A, 0x80012A02, 0x01800400, 0x03008208,
    0x02120280, 0x00825200, 0x81010201, 0x80020201,
    0x00020003, 0x02008252, 0x01810102, 0x04800202,
    0x04008206, 0x022AFF80, 0x000001FF, 0x00000000,
};

u32 D_09D36738_em20[2] = {
    0xFF050082, 0x00000001,
};

u32 D_09D36740_em20[4] = {
    0x82520002, 0x01020100, 0x02020181, 0x000001FF,
};

u32 D_09D36750_em20[8] = {
    0x1D04001D, 0x07820101, 0x02011D01, 0x1D020782,
    0x07820301, 0x04011D03, 0x1D040782, 0x0001FF03,
};

u32 D_09D36770_em20[4] = {
    0x0203010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D36780_em20[4] = {
    0x0303010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D36790_em20[4] = {
    0x0402010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D367A0_em20[4] = {
    0x0502010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D367B0_em20[4] = {
    0x0602010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D367C0_em20[4] = {
    0x0702010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D367D0_em20[16] = {
    0x00020029, 0x02008052, 0x06180180, 0x0300000A,
    0x05000800, 0x08000002, 0x08020502, 0x82010300,
    0x02030400, 0x028002FF, 0x04008208, 0x0102FF80,
    0x02050082, 0x82012902, 0x02290400, 0x000002FF,
};

u32 D_09D36810_em20[16] = {
    0x00040206, 0x00030105, 0x000A0105, 0x80020080,
    0x000E1801, 0x0306A000, 0x0E9C0000, 0x00030601,
    0x020EA000, 0x02050008, 0x02080000, 0x00080205,
    0x82080280, 0xFF800400, 0x000002FF, 0x00000000,
};

u32 D_09D36850_em20[12] = {
    0x000E0029, 0x0306A000, 0x0E9C0000, 0x00030601,
    0x020EA000, 0x02050008, 0x02080000, 0x00080205,
    0x00820129, 0xFF022904, 0x00000002, 0x00000000,
};

u32 D_09D36880_em20[8] = {
    0x08520002, 0x00020500, 0x06020800, 0x05000002,
    0x05000702, 0x02000102, 0x05008201, 0x02FF0202,
};

u32 D_09D368A0_em20[8] = {
    0x02050009, 0x02090001, 0x00060005, 0x00090005,
    0x02FF0002, 0x09160202, 0x0002FF18, 0x00000000,
};

u32 D_09D368C0_em20[48] = {
    0x01005E13, 0x15020015, 0x809D0001, 0x01800200,
    0x01020610, 0x06061602, 0x16030102, 0x0102060D,
    0x060D1604, 0x16050102, 0x0102060D, 0x800D1606,
    0x02061002, 0x06160601, 0x05010206, 0x02060D16,
    0x0D160401, 0x03010206, 0x02060D16, 0x0D160201,
    0x0115FF80, 0x0080A000, 0x10018002, 0x02010206,
    0x02060616, 0x0D160301, 0x04010206, 0x02060D16,
    0x0D160501, 0x06100280, 0x16050102, 0x01020606,
    0x060D1604, 0x16030102, 0x0102060D, 0x800D1602,
    0x160215FF, 0x5E031507, 0x05000801, 0x08000002,
    0x00020602, 0x10020500, 0x18020500, 0x07020500,
    0x01020500, 0xFF025E00, 0x00000002, 0x00000000,
};

u32 D_09D36980_em20[24] = {
    0x9900000E, 0x000B004E, 0x1E002801, 0x02FF040D,
    0x020B0228, 0x02060009, 0x02050000, 0x02050010,
    0x02050007, 0x02090001, 0x03010206, 0x00030105,
    0x00000105, 0x04010206, 0x00030105, 0x9900000E,
    0x020E0016, 0x06010E1E, 0x99000003, 0x02050008,
    0x02080000, 0x00080205, 0x020E0040, 0x000002FF,
};

u32 D_09D369E0_em20[8] = {
    0x02060009, 0x02050000, 0x02050010, 0x02050007,
    0x02090001, 0x0D1E004F, 0x0002FF04, 0x00000000,
};

u32 D_09D36A00_em20[46] = {
    0x9900000E, 0x2801000B, 0xFF040D00, 0x0B022802,
    0x06000902, 0x05000002, 0x05001002, 0x05000702,
    0x09000102, 0x01020602, 0x03010505, 0x00010500,
    0x06000500, 0x12000500, 0x05000500, 0x0D000500,
    0x010E1E00, 0x02060009, 0x02050000, 0x02050007,
    0x02090001, 0x0601005E, 0x05000402, 0x05000301,
    0x1A000001, 0x00089900, 0x00000205, 0x02050208,
    0x015E0008, 0x00080028, 0x00000205, 0x02060208,
    0x02050000, 0x02050010, 0x02050018, 0x02050007,
    0x01280001, 0x00040206, 0x00030105, 0x00000105,
    0x0899001A, 0x00020500, 0x05020800, 0x28000802,
    0x0E025E02, 0x0002FF02,
};

u32 D_09D36AB8_em20[6] = {
    0x8200000B, 0x010B0507, 0x040D0028, 0x07820128,
    0x0B022805, 0x0002FF02,
};

u32 D_09D36AD0_em20[20] = {
    0x15020015, 0x06980001, 0x99000003, 0x02050008,
    0x02080000, 0x00080205, 0x00060005, 0x99000115,
    0x00000306, 0x050008A0, 0x08000002, 0x08020502,
    0x06000500, 0x06021500, 0x98000003, 0x02050008,
    0x02080000, 0x00080205, 0x00060005, 0x02FF0315,
};

u32 D_09D36B20_em20[4] = {
    0x03010510, 0x00010500, 0x00FEFF00, 0x00000000,
};

u32 D_09D36B30_em20[12] = {
    0x80050080, 0x00050401, 0x02800005, 0x06000504,
    0x08038000, 0x000B0005, 0x05080480, 0x80000C00,
    0x00050805, 0xFF80000D, 0x0000FFFF, 0x00000000,
};

u32 D_09D36B60_em20[2] = {
    0x00020100, 0x00000000,
};

u32 D_09D36B68_em20[2] = {
    0x00020100, 0x00000000,
};

u32 D_09D36B70_em20[2] = {
    0x00000100, 0x00000000,
};

u32 D_09D36B78_em20[2] = {
    0x00000100, 0x00000000,
};

u32 D_09D36B80_em20[2] = {
    0x00000100, 0x00000000,
};

u32 D_09D36B88_em20[2] = {
    0x00000100, 0x00000000,
};

u32 D_09D36B90_em20[42] = {
    0x05000911, 0x09000102, 0x03003402, 0x07030504,
    0x34FDFF00, 0x03003402, 0x07030509, 0x34FDFF00,
    0x00003402, 0x17000512, 0x34023400, 0x05140000,
    0x34001700, 0x00003402, 0x18000515, 0x34023400,
    0x051B0000, 0x34001C00, 0x00003402, 0x1204051D,
    0x34FDFF00, 0x00003402, 0x1304051F, 0x34FDFF00,
    0x00003402, 0x17000517, 0x34023400, 0x05180000,
    0x34001800, 0x00003402, 0x1C00051C, 0x34023400,
    0x05120400, 0xFF001204, 0x340234FD, 0x05130400,
    0xFF001304, 0x140234FD, 0x01051E00, 0x02140003,
    0x00110005, 0x0000FDFF,
};

u32 D_09D36C38_em20[68] = {
    0x05000912, 0x09000102, 0x03003402, 0x07030504,
    0x34FCFF00, 0x03003402, 0x07030509, 0x34FCFF00,
    0x00003402, 0x17000512, 0x34023400, 0x05140000,
    0x34001700, 0x00003402, 0x18000515, 0x34023400,
    0x051B0000, 0x34001C00, 0x00003402, 0x1204051D,
    0x34FCFF00, 0x00003402, 0x1304051F, 0x34FCFF00,
    0x00003402, 0x17000517, 0x34023400, 0x05180000,
    0x34001800, 0x00003402, 0x1C00051C, 0x34023400,
    0x05120400, 0xFF001204, 0x340234FC, 0x05130400,
    0xFF001304, 0x140234FC, 0x01052D00, 0x02140005,
    0x2C02002C, 0x00830601, 0xFF018304, 0xFF0283FC,
    0x050383FC, 0x83000701, 0x07010504, 0x05058300,
    0x83000701, 0x14012CFF, 0x83040083, 0x83FCFF01,
    0x83FCFF02, 0x0A000503, 0x05048300, 0x83000A00,
    0x0A000505, 0x2CFF8300, 0x04008302, 0xFCFF0183,
    0xFCFF0283, 0x00050383, 0x0483000A, 0x000A0005,
    0x00050583, 0xFF83000A, 0xFCFF032C, 0x00000000,
};

u32 D_09D36D48_em20[4] = {
    0x000E0005, 0x000D0005, 0x000003FF, 0x00000000,
};

u32 D_09D36D58_em20[12] = {
    0x80050080, 0x00050401, 0x02800005, 0x06000504,
    0x08038000, 0x000B0005, 0x05080480, 0x80000C00,
    0x00050805, 0xFF80000D, 0x000003FF, 0x00000000,
};

u32 D_09D36D88_em20[4] = {
    0x05140014, 0x14000301, 0x0A010502, 0x0003FF00,
};

u32 D_09D36D98_em20[4] = {
    0x1E00424D, 0x00030105, 0x01050242, 0x03FF0000,
};

u32 D_09D36DA8_em20[6] = {
    0x00060205, 0x00000206, 0x00070205, 0x00010205,
    0x000003FF, 0x00000000,
};

u32 D_09D36DC0_em20[6] = {
    0x00060205, 0x00080305, 0x00000206, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D36DD8_em20[6] = {
    0x00030105, 0x02050008, 0x02080000, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D36DF0_em20[4] = {
    0x05140014, 0x14000301, 0x04010502, 0x0003FF00,
};

u32 D_09D36E00_em20[2] = {
    0x000003FF, 0x00000000,
};

u32 D_09D36E08_em20[14] = {
    0x2C01002C, 0x00800601, 0x10018002, 0x00050017,
    0x10028000, 0x00050017, 0x2CFF8000, 0x02008002,
    0x17100180, 0x00000500, 0x17100280, 0x00000501,
    0x032CFF80, 0x000003FF,
};

u32 D_09D36E40_em20[8] = {
    0x01010206, 0x1E00424D, 0x00030105, 0x01050242,
    0x00050000, 0x00050005, 0x03FF0006, 0x00000000,
};

u32 D_09D36E60_em20[24] = {
    0x01010206, 0x1E00424D, 0x00030105, 0x01050242,
    0x00050000, 0x02060004, 0x424D0201, 0x01051E00,
    0x02420003, 0x00000105, 0x000D0005, 0x03010206,
    0x1E00424D, 0x00030105, 0x01050242, 0x00050000,
    0x02060005, 0x424D0401, 0x01051E00, 0x02420003,
    0x00000105, 0x00060005, 0x000003FF, 0x00000000,
};

u32 D_09D36EC0_em20[8] = {
    0x01010206, 0x1E00424D, 0x00030105, 0x01050242,
    0x00050000, 0x00050005, 0x03FF0006, 0x00000000,
};

u32 D_09D36EE0_em20[4] = {
    0x1400424D, 0x00030105, 0x01050242, 0x03FF0004,
};

u32 D_09D36EF0_em20[4] = {
    0x00A0009D, 0x0099009E, 0x0000009C, 0x00000000,
};

u32 D_09D36F00_em20[4] = {
    0x009900A0, 0x009E0098, 0x0000009C, 0x00000000,
};

u32 D_09D36F10_em20[4] = {
    0x05000819, 0x08000002, 0x08020502, 0x00FBFF00,
};

u32 D_09D36F20_em20[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800047,
    0x00100002, 0x00800048, 0x000000FF, 0x00000000,
};

u32 D_09D36F40_em20[18] = {
    0x0009012E, 0x00000206, 0x00070205, 0x00010205,
    0x5D2D0209, 0x01000B00, 0x020BFAFF, 0x00030105,
    0xFF01000B, 0x05020BFA, 0x0B000001, 0xFAFF0100,
    0x0105020B, 0x00220003, 0x13000505, 0x5D022200,
    0x00FAFF02, 0x00000000,
};

u32 D_09D36F88_em20[12] = {
    0x02060009, 0x02050000, 0x02050007, 0x02090001,
    0x04030034, 0x00070305, 0x0234F8FF, 0x09030034,
    0x00070305, 0x0234F8FF, 0x00210005, 0x0000F8FF,
};

u32 D_09D36FB8_em20[8] = {
    0x00000205, 0x00000206, 0x00100205, 0x00180205,
    0x00070205, 0x00010205, 0x0000F6FF, 0x00000000,
};

u32 D_09D36FD8_em20[2] = {
    0xFF180916, 0x000000F5,
};

u32 D_09D36FE0_em20[6] = {
    (u32)&D_09D365C0_em20, (u32)&D_09D36610_em20, (u32)&D_09D36650_em20, (u32)&D_09D36680_em20,
    (u32)&D_09D36688_em20, 0x00000000,
};

u32 D_09D36FF8_em20[24] = {
    (u32)&D_09D366F8_em20, (u32)&D_09D36738_em20, (u32)&D_09D36740_em20, (u32)&D_09D337E0_em20,
    (u32)&D_09D33F80_em20, (u32)&D_09D34858_em20, (u32)&D_09D34C18_em20, (u32)&D_09D36750_em20,
    (u32)&D_09D36770_em20, (u32)&D_09D36780_em20, (u32)&D_09D36790_em20, (u32)&D_09D367A0_em20,
    (u32)&D_09D367B0_em20, (u32)&D_09D367C0_em20, (u32)&D_09D33BB8_em20, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, (u32)&D_09D33FF0_em20,
    (u32)&D_09D343E8_em20, (u32)&D_09D347E8_em20, (u32)&D_09D34C88_em20, (u32)&D_09D35090_em20,
};

void *D_09D37058_em20[8] = {
    D_09D36B20_em20, D_09D36B30_em20, D_09D36B60_em20, D_09D36B68_em20,
    D_09D36B70_em20, D_09D36B78_em20, D_09D36B80_em20, D_09D36B88_em20,
};

u32 D_09D37078_em20[2] = {
    (u32)&D_09D36B90_em20, 0x00000000,
};

u32 D_09D37080_em20[2] = {
    (u32)&D_09D36C38_em20, 0x00000000,
};

void *D_09D37088_em20[14] = {
    D_09D36D48_em20, D_09D36D58_em20, D_09D36D88_em20, D_09D36D98_em20,
    D_09D36DA8_em20, D_09D36DC0_em20, D_09D36DD8_em20, D_09D36DF0_em20,
    D_09D36E00_em20, D_09D36E08_em20, D_09D36E40_em20, D_09D36E60_em20,
    D_09D36EC0_em20, D_09D36EE0_em20,
};

void *D_09D370C0_em20[2] = {
    D_09D36EF0_em20, D_09D36F00_em20,
};

u32 D_09D370C8_em20[2] = {
    (u32)&D_09D36F10_em20, 0x00000000,
};

u32 D_09D370D0_em20[2] = {
    (u32)&D_09D36F20_em20, 0x00000000,
};

u32 D_09D370D8_em20[2] = {
    (u32)&D_09D36F40_em20, 0x00000000,
};

u32 D_09D370E0_em20[2] = {
    (u32)&D_09D36F88_em20, 0x00000000,
};

u32 D_09D370E8_em20[2] = {
    (u32)&D_09D36FB8_em20, 0x00000000,
};

u32 D_09D370F0_em20[2] = {
    (u32)&D_09D36FD8_em20, 0x00000000,
};

u32 D_09D370F8_em20[6] = {
    0x00000000, (u32)&D_09D367D0_em20, (u32)&D_09D36810_em20, (u32)&D_09D36850_em20,
    (u32)&D_09D36880_em20, (u32)&D_09D368A0_em20,
};

u32 D_09D37110_em20[6] = {
    0x00000000, (u32)&D_09D36980_em20, (u32)&D_09D369E0_em20, (u32)&D_09D36A00_em20,
    (u32)&D_09D36AB8_em20, (u32)&D_09D36AD0_em20,
};

u32 D_09D37128_em20[70] = {
    0x00000000, (u32)&D_09D35100_em20, (u32)&D_09D35118_em20, (u32)&D_09D35178_em20,
    (u32)&D_09D35180_em20, (u32)&D_09D35188_em20, (u32)&D_09D351B8_em20, (u32)&D_09D351F0_em20,
    (u32)&D_09D351F8_em20, (u32)&D_09D35210_em20, (u32)&D_09D35218_em20, (u32)&D_09D35220_em20,
    (u32)&D_09D35238_em20, (u32)&D_09D35248_em20, (u32)&D_09D35250_em20, (u32)&D_09D35280_em20,
    (u32)&D_09D368C0_em20, (u32)&D_09D353D8_em20, (u32)&D_09D353E8_em20, (u32)&D_09D35400_em20,
    (u32)&D_09D35408_em20, (u32)&D_09D35410_em20, (u32)&D_09D35420_em20, (u32)&D_09D35438_em20,
    (u32)&D_09D35450_em20, (u32)&D_09D35460_em20, (u32)&D_09D35470_em20, (u32)&D_09D35480_em20,
    (u32)&D_09D35498_em20, (u32)&D_09D354A8_em20, (u32)&D_09D354C0_em20, (u32)&D_09D354D8_em20,
    (u32)&D_09D354F0_em20, (u32)&D_09D35530_em20, (u32)&D_09D35548_em20, (u32)&D_09D35560_em20,
    (u32)&D_09D35578_em20, (u32)&D_09D35590_em20, (u32)&D_09D355A8_em20, (u32)&D_09D355C0_em20,
    (u32)&D_09D355D8_em20, (u32)&D_09D35620_em20, (u32)&D_09D35630_em20, (u32)&D_09D35650_em20,
    (u32)&D_09D35670_em20, 0x00000000, (u32)&D_09D36FE0_em20, (u32)&D_09D36FF8_em20,
    (u32)&D_09D37058_em20, (u32)&D_09D37078_em20, (u32)&D_09D37080_em20, (u32)&D_09D370C0_em20,
    (u32)&D_09D370C8_em20, (u32)&D_09D370D0_em20, (u32)&D_09D370D8_em20, (u32)&D_09D37088_em20,
    0x00000000, (u32)&D_09D370E0_em20, 0x00000000, (u32)&D_09D370E8_em20,
    (u32)&D_09D370F0_em20, (u32)&D_09D370F8_em20, (u32)&D_09D370F8_em20, (u32)&D_09D370F8_em20,
    (u32)&D_09D37128_em20, (u32)&D_09D356A8_em20, (u32)&D_09D3CFA0_em20, (u32)&D_09D3CFA8_em20,
    (u32)&D_09D37110_em20, 0x00000000,
};

u32 D_09D37240_em20[20] = {
    0x000B0039, 0x06000500, 0x80010B00, 0x01800300,
    0x06000510, 0x08028000, 0x00060305, 0x05080380,
    0x80000303, 0xFF020BFF, 0x1B023900, 0x040C0100,
    0x2B078101, 0xFF010400, 0x1B022B00, 0x00000B02,
    0x010B0107, 0x020B0207, 0x000000FF, 0x00000000,
};

u32 D_09D37290_em20[18] = {
    0x00150916, 0x00011507, 0x1508816F, 0x81700001,
    0x00011509, 0x150A8171, 0x81720001, 0x0001150B,
    0x150C8173, 0x81740001, 0x0001150D, 0x150F8177,
    0x05000902, 0x09000E02, 0x01000501, 0x18020900,
    0x00FF0315, 0x00000000,
};

u32 D_09D372D8_em20[12] = {
    0x8152002A, 0x2A00FF00, 0x52000202, 0x04070054,
    0x00550154, 0x01550281, 0x07005453, 0x81015404,
    0x55025400, 0x02025402, 0x02008101, 0x0000FF02,
};

u32 D_09D37308_em20[2] = {
    0x000000FF, 0x00000000,
};

u32 D_09D37310_em20[18] = {
    0x04007013, 0x08060170, 0x08058100, 0x08068101,
    0x14017002, 0x03810008, 0x04810108, 0x01700208,
    0x81000826, 0x81010816, 0x70020817, 0x00082701,
    0x01081381, 0x02081581, 0x00080270, 0x01080381,
    0x02080481, 0x00FF0370,
};

u32 D_09D37358_em20[16] = {
    0x0082002A, 0x80012A02, 0x01800400, 0x03008208,
    0x02120280, 0x00825200, 0x81010201, 0x80020201,
    0x00020003, 0x02008252, 0x01810102, 0x04800202,
    0x04008206, 0x022AFF80, 0x000001FF, 0x00000000,
};

u32 D_09D37398_em20[2] = {
    0xFF050082, 0x00000001,
};

u32 D_09D373A0_em20[4] = {
    0x82520002, 0x01020100, 0x02020181, 0x000001FF,
};

u32 D_09D373B0_em20[8] = {
    0x1D03001D, 0x07820101, 0x02011D01, 0x1D020782,
    0x07820301, 0xFF031D03, 0x00000001, 0x00000000,
};

u32 D_09D373D0_em20[4] = {
    0x0203010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D373E0_em20[4] = {
    0x0303010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D373F0_em20[4] = {
    0x0403010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D37400_em20[4] = {
    0x0502010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D37410_em20[4] = {
    0x0602010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D37420_em20[4] = {
    0x0705010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D37430_em20[4] = {
    0x0802010F, 0xFF180100, 0x00000001, 0x00000000,
};

u32 D_09D37440_em20[16] = {
    0x00020029, 0x02008052, 0x06180180, 0x0300000A,
    0x05000800, 0x08000002, 0x08020502, 0x82010300,
    0x02030400, 0x028002FF, 0x04008208, 0x0102FF80,
    0x02050082, 0x82012902, 0x02290400, 0x000002FF,
};

u32 D_09D37480_em20[16] = {
    0x00040206, 0x00030105, 0x000A0105, 0x80020080,
    0x000E1801, 0x03067200, 0x0E710000, 0x00030601,
    0x020E7200, 0x02050008, 0x02080000, 0x00080205,
    0x82080280, 0xFF800400, 0x000002FF, 0x00000000,
};

u32 D_09D374C0_em20[12] = {
    0x000E0029, 0x03067200, 0x0E710000, 0x00030601,
    0x020E7200, 0x02050008, 0x02080000, 0x00080205,
    0x00820129, 0xFF022904, 0x00000002, 0x00000000,
};

u32 D_09D374F0_em20[8] = {
    0x08520002, 0x00020500, 0x06020800, 0x05000002,
    0x05000702, 0x02000102, 0x05008201, 0x02FF0202,
};

u32 D_09D37510_em20[8] = {
    0x02050009, 0x02090001, 0x00060005, 0x00090005,
    0x02FF0002, 0x09160202, 0x0002FF18, 0x00000000,
};

u32 D_09D37530_em20[78] = {
    0x01005E13, 0x15040015, 0x80090001, 0x01800200,
    0x01020610, 0x06061602, 0x16030102, 0x0102060D,
    0x060D1604, 0x16050102, 0x1002800D, 0x05010206,
    0x02060616, 0x0D160401, 0x03010206, 0x02060D16,
    0x0D160201, 0x0115FF80, 0x00802C00, 0x10018002,
    0x04010206, 0x02060616, 0x0D160501, 0x06010206,
    0x02060D16, 0x0D160701, 0x06100280, 0x16070102,
    0x01020606, 0x060D1606, 0x16050102, 0x0102060D,
    0x800D1604, 0x000115FF, 0x02008047, 0x06100180,
    0x16040102, 0x01020606, 0x060D1605, 0x16060102,
    0x0102060D, 0x800D1607, 0x02061002, 0x06160701,
    0x06010206, 0x02060D16, 0x0D160501, 0x04010206,
    0xFF800D16, 0x48000115, 0x80020080, 0x02061001,
    0x06160201, 0x03010206, 0x02060D16, 0x0D160401,
    0x05010206, 0x02060D16, 0x0D160601, 0x06100280,
    0x16060102, 0x01020606, 0x060D1605, 0x16040102,
    0x0102060D, 0x060D1603, 0x16020102, 0x15FF800D,
    0x15071602, 0x08015E03, 0x00020500, 0x06020800,
    0x05000002, 0x05001002, 0x05001802, 0x05000702,
    0x5E000102, 0x0002FF02,
};

u32 D_09D37668_em20[24] = {
    0x7400000E, 0x000B004E, 0x1E002801, 0x02FF040D,
    0x020B0228, 0x02060009, 0x02050000, 0x02050010,
    0x02050007, 0x02090001, 0x05010206, 0x00030105,
    0x00000105, 0x06010206, 0x00030105, 0x7400000E,
    0x020E0016, 0x06010E1E, 0x74000003, 0x02050008,
    0x02080000, 0x00080205, 0x020E0040, 0x000002FF,
};

u32 D_09D376C8_em20[8] = {
    0x02060009, 0x02050000, 0x02050010, 0x02050007,
    0x02090001, 0x0D1E004F, 0x0002FF04, 0x00000000,
};

u32 D_09D376E8_em20[46] = {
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

u32 D_09D377A0_em20[6] = {
    0x8200000B, 0x010B0507, 0x040D0028, 0x07820128,
    0x0B022805, 0x0002FF02,
};

u32 D_09D377B8_em20[26] = {
    0x15030015, 0x06090001, 0x44000003, 0x02050008,
    0x02080000, 0x00080205, 0x01150B16, 0x03064400,
    0x08470000, 0x00020500, 0x05020800, 0x16000802,
    0x0001150C, 0x00030647, 0x00080900, 0x00000205,
    0x02050208, 0x0A160008, 0x03060215, 0x08090000,
    0x00020500, 0x05020800, 0x16000802, 0xFF03150A,
    0x00000002, 0x00000000,
};

u32 D_09D37820_em20[4] = {
    0x03010510, 0x00010500, 0x00FEFF00, 0x00000000,
};

u32 D_09D37830_em20[12] = {
    0x80050080, 0x00050401, 0x02800005, 0x06000504,
    0x08038000, 0x000B0005, 0x05080480, 0x80000C00,
    0x00050805, 0xFF80000D, 0x0000FFFF, 0x00000000,
};

u32 D_09D37860_em20[2] = {
    0x00020100, 0x00000000,
};

u32 D_09D37868_em20[2] = {
    0x00020100, 0x00000000,
};

u32 D_09D37870_em20[2] = {
    0x00020100, 0x00000000,
};

u32 D_09D37878_em20[2] = {
    0x00000100, 0x00000000,
};

u32 D_09D37880_em20[2] = {
    0x00000100, 0x00000000,
};

u32 D_09D37888_em20[2] = {
    0x03020100, 0x00000004,
};

u32 D_09D37890_em20[2] = {
    0x00000100, 0x00000000,
};

u32 D_09D37898_em20[42] = {
    0x05000911, 0x09000102, 0x03003402, 0x07030504,
    0x34FDFF00, 0x03003402, 0x07030509, 0x34FDFF00,
    0x00003402, 0x17000512, 0x34023400, 0x05140000,
    0x34001700, 0x00003402, 0x18000515, 0x34023400,
    0x051B0000, 0x34001C00, 0x00003402, 0x1204051D,
    0x34FDFF00, 0x00003402, 0x1304051F, 0x34FDFF00,
    0x00003402, 0x17000517, 0x34023400, 0x05180000,
    0x34001800, 0x00003402, 0x1C00051C, 0x34023400,
    0x05120400, 0xFF001204, 0x340234FD, 0x05130400,
    0xFF001304, 0x140234FD, 0x01051E00, 0x02140003,
    0x00110005, 0x0000FDFF,
};

u32 D_09D37940_em20[68] = {
    0x05000912, 0x09000102, 0x03003402, 0x07030504,
    0x34FCFF00, 0x03003402, 0x07030509, 0x34FCFF00,
    0x00003402, 0x17000512, 0x34023400, 0x05140000,
    0x34001700, 0x00003402, 0x18000515, 0x34023400,
    0x051B0000, 0x34001C00, 0x00003402, 0x1204051D,
    0x34FCFF00, 0x00003402, 0x1304051F, 0x34FCFF00,
    0x00003402, 0x17000517, 0x34023400, 0x05180000,
    0x34001800, 0x00003402, 0x1C00051C, 0x34023400,
    0x05120400, 0xFF001204, 0x340234FC, 0x05130400,
    0xFF001304, 0x140234FC, 0x01052D00, 0x02140005,
    0x2C02002C, 0x00830601, 0xFF018304, 0xFF0283FC,
    0x050383FC, 0x83000701, 0x07010504, 0x05058300,
    0x83000701, 0x14012CFF, 0x83040083, 0x83FCFF01,
    0x83FCFF02, 0x0A000503, 0x05048300, 0x83000A00,
    0x0A000505, 0x2CFF8300, 0x04008302, 0xFCFF0183,
    0xFCFF0283, 0x00050383, 0x0483000A, 0x000A0005,
    0x00050583, 0xFF83000A, 0xFCFF032C, 0x00000000,
};

u32 D_09D37A50_em20[4] = {
    0x000E0005, 0x000D0005, 0x000003FF, 0x00000000,
};

u32 D_09D37A60_em20[12] = {
    0x80050080, 0x00050401, 0x02800005, 0x06000504,
    0x08038000, 0x000B0005, 0x05080480, 0x80000C00,
    0x00050805, 0xFF80000D, 0x000003FF, 0x00000000,
};

u32 D_09D37A90_em20[4] = {
    0x05140014, 0x14000301, 0x0A010502, 0x0003FF00,
};

u32 D_09D37AA0_em20[4] = {
    0x1E00424D, 0x00030105, 0x01050242, 0x03FF0000,
};

u32 D_09D37AB0_em20[6] = {
    0x00060205, 0x00000206, 0x00070205, 0x00010205,
    0x000003FF, 0x00000000,
};

u32 D_09D37AC8_em20[6] = {
    0x00060205, 0x00080305, 0x00000206, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D37AE0_em20[6] = {
    0x00030105, 0x02050008, 0x02080000, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D37AF8_em20[4] = {
    0x05140014, 0x14000301, 0x04010502, 0x0003FF00,
};

u32 D_09D37B08_em20[2] = {
    0x000003FF, 0x00000000,
};

u32 D_09D37B10_em20[28] = {
    0x2C01002C, 0x00760601, 0x00017602, 0x80020080,
    0x00171001, 0x80000006, 0x01171002, 0x80000005,
    0x010176FF, 0x80020080, 0x00170801, 0x80000006,
    0x01171802, 0x80000005, 0x800276FF, 0x01800200,
    0x06001718, 0x02800000, 0x05011708, 0xFF800000,
    0x022C0376, 0x80020080, 0x00171001, 0x80000006,
    0x01171002, 0x80000005, 0xFF032CFF, 0x00000003,
};

u32 D_09D37B80_em20[8] = {
    0x01010206, 0x1E00424D, 0x00030105, 0x01050242,
    0x00050000, 0x00050005, 0x03FF0006, 0x00000000,
};

u32 D_09D37BA0_em20[24] = {
    0x01010206, 0x1E00424D, 0x00030105, 0x01050242,
    0x00050000, 0x02060004, 0x424D0201, 0x01051E00,
    0x02420003, 0x00000105, 0x000D0005, 0x03010206,
    0x1E00424D, 0x00030105, 0x01050242, 0x00050000,
    0x02060005, 0x424D0401, 0x01051E00, 0x02420003,
    0x00000105, 0x00060005, 0x000003FF, 0x00000000,
};

u32 D_09D37C00_em20[8] = {
    0x01010206, 0x1E00424D, 0x00030105, 0x01050242,
    0x00050000, 0x00050005, 0x03FF0006, 0x00000000,
};

u32 D_09D37C20_em20[4] = {
    0x1400424D, 0x00030105, 0x01050242, 0x03FF0004,
};

u32 D_09D37C30_em20[4] = {
    0x00720073, 0x00700071, 0x00770074, 0x00000000,
};

u32 D_09D37C40_em20[4] = {
    0x0070006F, 0x00720071, 0x00000077, 0x00000000,
};

u32 D_09D37C50_em20[4] = {
    0x05000819, 0x08000002, 0x08020502, 0x00FBFF00,
};

u32 D_09D37C60_em20[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800047,
    0x00100002, 0x00800048, 0x000000FF, 0x00000000,
};

u32 D_09D37C80_em20[18] = {
    0x0009012E, 0x00000206, 0x00070205, 0x00010205,
    0x5D2D0209, 0x01000B00, 0x020BFAFF, 0x00030105,
    0xFF01000B, 0x05020BFA, 0x0B000001, 0xFAFF0100,
    0x0105020B, 0x00220003, 0x13000505, 0x5D022200,
    0x00FAFF02, 0x00000000,
};

u32 D_09D37CC8_em20[12] = {
    0x02060009, 0x02050000, 0x02050007, 0x02090001,
    0x04030034, 0x00070305, 0x0234F8FF, 0x09030034,
    0x00070305, 0x0234F8FF, 0x00210005, 0x0000F8FF,
};

u32 D_09D37CF8_em20[8] = {
    0x00000205, 0x00000206, 0x00100205, 0x00180205,
    0x00070205, 0x00010205, 0x0000F6FF, 0x00000000,
};

u32 D_09D37D18_em20[2] = {
    0xFF180916, 0x000000F5,
};

u32 D_09D37D20_em20[6] = {
    (u32)&D_09D37240_em20, (u32)&D_09D37290_em20, (u32)&D_09D372D8_em20, (u32)&D_09D37308_em20,
    (u32)&D_09D37310_em20, 0x00000000,
};

u32 D_09D37D38_em20[24] = {
    (u32)&D_09D37358_em20, (u32)&D_09D37398_em20, (u32)&D_09D373A0_em20, (u32)&D_09D337E0_em20,
    (u32)&D_09D33F80_em20, (u32)&D_09D34858_em20, (u32)&D_09D34C18_em20, (u32)&D_09D373B0_em20,
    (u32)&D_09D373D0_em20, (u32)&D_09D373E0_em20, (u32)&D_09D373F0_em20, (u32)&D_09D37400_em20,
    (u32)&D_09D37410_em20, (u32)&D_09D37420_em20, 0x00000000, (u32)&D_09D37430_em20,
    0x00000000, 0x00000000, 0x00000000, (u32)&D_09D33FF0_em20,
    (u32)&D_09D343E8_em20, (u32)&D_09D347E8_em20, (u32)&D_09D34C88_em20, (u32)&D_09D35090_em20,
};

u32 D_09D37D98_em20[10] = {
    (u32)&D_09D37820_em20, (u32)&D_09D37830_em20, (u32)&D_09D37860_em20, (u32)&D_09D37868_em20,
    (u32)&D_09D37870_em20, (u32)&D_09D37878_em20, (u32)&D_09D37880_em20, (u32)&D_09D37888_em20,
    (u32)&D_09D37890_em20, 0x00000000,
};

u32 D_09D37DC0_em20[2] = {
    (u32)&D_09D37898_em20, 0x00000000,
};

u32 D_09D37DC8_em20[2] = {
    (u32)&D_09D37940_em20, 0x00000000,
};

void *D_09D37DD0_em20[14] = {
    D_09D37A50_em20, D_09D37A60_em20, D_09D37A90_em20, D_09D37AA0_em20,
    D_09D37AB0_em20, D_09D37AC8_em20, D_09D37AE0_em20, D_09D37AF8_em20,
    D_09D37B08_em20, D_09D37B10_em20, D_09D37B80_em20, D_09D37BA0_em20,
    D_09D37C00_em20, D_09D37C20_em20,
};

void *D_09D37E08_em20[2] = {
    D_09D37C30_em20, D_09D37C40_em20,
};

u32 D_09D37E10_em20[2] = {
    (u32)&D_09D37C50_em20, 0x00000000,
};

u32 D_09D37E18_em20[2] = {
    (u32)&D_09D37C60_em20, 0x00000000,
};

u32 D_09D37E20_em20[2] = {
    (u32)&D_09D37C80_em20, 0x00000000,
};

u32 D_09D37E28_em20[2] = {
    (u32)&D_09D37CC8_em20, 0x00000000,
};

u32 D_09D37E30_em20[2] = {
    (u32)&D_09D37CF8_em20, 0x00000000,
};

u32 D_09D37E38_em20[2] = {
    (u32)&D_09D37D18_em20, 0x00000000,
};

u32 D_09D37E40_em20[6] = {
    0x00000000, (u32)&D_09D37440_em20, (u32)&D_09D37480_em20, (u32)&D_09D374C0_em20,
    (u32)&D_09D374F0_em20, (u32)&D_09D37510_em20,
};

u32 D_09D37E58_em20[6] = {
    0x00000000, (u32)&D_09D37668_em20, (u32)&D_09D376C8_em20, (u32)&D_09D376E8_em20,
    (u32)&D_09D377A0_em20, (u32)&D_09D377B8_em20,
};

u32 D_09D37E70_em20[70] = {
    0x00000000, (u32)&D_09D35100_em20, (u32)&D_09D35118_em20, (u32)&D_09D35178_em20,
    (u32)&D_09D35180_em20, (u32)&D_09D35188_em20, (u32)&D_09D351B8_em20, (u32)&D_09D351F0_em20,
    (u32)&D_09D351F8_em20, (u32)&D_09D35210_em20, (u32)&D_09D35218_em20, (u32)&D_09D35220_em20,
    (u32)&D_09D35238_em20, (u32)&D_09D35248_em20, (u32)&D_09D35250_em20, (u32)&D_09D35280_em20,
    (u32)&D_09D37530_em20, (u32)&D_09D353D8_em20, (u32)&D_09D353E8_em20, (u32)&D_09D35400_em20,
    (u32)&D_09D35408_em20, (u32)&D_09D35410_em20, (u32)&D_09D35420_em20, (u32)&D_09D35438_em20,
    (u32)&D_09D35450_em20, (u32)&D_09D35460_em20, (u32)&D_09D35470_em20, (u32)&D_09D35480_em20,
    (u32)&D_09D35498_em20, (u32)&D_09D354A8_em20, (u32)&D_09D354C0_em20, (u32)&D_09D354D8_em20,
    (u32)&D_09D354F0_em20, (u32)&D_09D35530_em20, (u32)&D_09D35548_em20, (u32)&D_09D35560_em20,
    (u32)&D_09D35578_em20, (u32)&D_09D35590_em20, (u32)&D_09D355A8_em20, (u32)&D_09D355C0_em20,
    (u32)&D_09D355D8_em20, (u32)&D_09D35620_em20, (u32)&D_09D35630_em20, (u32)&D_09D35650_em20,
    (u32)&D_09D35670_em20, 0x00000000, (u32)&D_09D37D20_em20, (u32)&D_09D37D38_em20,
    (u32)&D_09D37D98_em20, (u32)&D_09D37DC0_em20, (u32)&D_09D37DC8_em20, (u32)&D_09D37E08_em20,
    (u32)&D_09D37E10_em20, (u32)&D_09D37E18_em20, (u32)&D_09D37E20_em20, (u32)&D_09D37DD0_em20,
    0x00000000, (u32)&D_09D37E28_em20, 0x00000000, (u32)&D_09D37E30_em20,
    (u32)&D_09D37E38_em20, (u32)&D_09D37E40_em20, (u32)&D_09D37E40_em20, (u32)&D_09D37E40_em20,
    (u32)&D_09D37E70_em20, (u32)&D_09D356A8_em20, (u32)&D_09D3CFB0_em20, (u32)&D_09D3CFB8_em20,
    (u32)&D_09D37E58_em20, 0x00000000,
};

u32 D_09D37F88_em20[14] = {
    0x000B0039, 0x06000500, 0x80010B00, 0x01800300,
    0x06000510, 0x08028000, 0x00060305, 0x05080380,
    0x80000303, 0xFF020BFF, 0x0B023900, 0x01070000,
    0x0207010B, 0x00FF020B,
};

u32 D_09D37FC0_em20[2] = {
    0x00FF0881, 0x00000000,
};

u32 D_09D37FC8_em20[8] = {
    0x54520002, 0x54040700, 0x81005501, 0x81015500,
    0x54025500, 0x81010202, 0xFF020200, 0x00000000,
};

u32 D_09D37FE8_em20[2] = {
    0x000000FF, 0x00000000,
};

u32 D_09D37FF0_em20[18] = {
    0x04007013, 0x08060170, 0x08058100, 0x08068101,
    0x14017002, 0x03810008, 0x04810108, 0x01700208,
    0x81000826, 0x81010816, 0x70020817, 0x00082701,
    0x01081381, 0x02081581, 0x00080270, 0x01080381,
    0x02080481, 0x00FF0370,
};

u32 D_09D38038_em20[8] = {
    0x05000952, 0x09000102, 0x06000502, 0x09000500,
    0xFF000200, 0xFF020201, 0x00000001, 0x00000000,
};

u32 D_09D38058_em20[6] = {
    0x02060009, 0x02050000, 0x02050007, 0x02090001,
    0x00010005, 0x000001FF,
};

u32 D_09D38070_em20[6] = {
    0x02060009, 0x02050000, 0x02050007, 0x02090001,
    0x00010005, 0x000001FF,
};

u32 D_09D38088_em20[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09D38090_em20[10] = {
    0x27010027, 0x02060101, 0x03160001, 0x01010206,
    0x02270316, 0x02010206, 0x02060316, 0x03160301,
    0x01FF0327, 0x00000000,
};

u32 D_09D380B8_em20[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D380C0_em20[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D380C8_em20[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D380D0_em20[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D380D8_em20[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D380E0_em20[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D380E8_em20[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D380F0_em20[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D380F8_em20[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D38100_em20[4] = {
    0x03010510, 0x00010500, 0x00FEFF00, 0x00000000,
};

u32 D_09D38110_em20[2] = {
    0x00050005, 0x0000FFFF,
};

u32 D_09D38118_em20[2] = {
    0x00040302, 0x00000000,
};

u32 D_09D38120_em20[2] = {
    0x00000201, 0x00000000,
};

u32 D_09D38128_em20[42] = {
    0x05000911, 0x09000102, 0x03003402, 0x07030504,
    0x34FDFF00, 0x03003402, 0x07030509, 0x34FDFF00,
    0x00003402, 0x17000512, 0x34023400, 0x05140000,
    0x34001700, 0x00003402, 0x18000515, 0x34023400,
    0x051B0000, 0x34001C00, 0x00003402, 0x1204051D,
    0x34FDFF00, 0x00003402, 0x1304051F, 0x34FDFF00,
    0x00003402, 0x17000517, 0x34023400, 0x05180000,
    0x34001800, 0x00003402, 0x1C00051C, 0x34023400,
    0x05120400, 0xFF001204, 0x340234FD, 0x05130400,
    0xFF001304, 0x140234FD, 0x01051E00, 0x02140003,
    0x00110005, 0x0000FDFF,
};

u32 D_09D381D0_em20[68] = {
    0x05000912, 0x09000102, 0x03003402, 0x07030504,
    0x34FCFF00, 0x03003402, 0x07030509, 0x34FCFF00,
    0x00003402, 0x17000512, 0x34023400, 0x05140000,
    0x34001700, 0x00003402, 0x18000515, 0x34023400,
    0x051B0000, 0x34001C00, 0x00003402, 0x1204051D,
    0x34FCFF00, 0x00003402, 0x1304051F, 0x34FCFF00,
    0x00003402, 0x17000517, 0x34023400, 0x05180000,
    0x34001800, 0x00003402, 0x1C00051C, 0x34023400,
    0x05120400, 0xFF001204, 0x340234FC, 0x05130400,
    0xFF001304, 0x140234FC, 0x01052D00, 0x02140005,
    0x2C02002C, 0x00830601, 0xFF018304, 0xFF0283FC,
    0x050383FC, 0x83000701, 0x07010504, 0x05058300,
    0x83000701, 0x14012CFF, 0x83040083, 0x83FCFF01,
    0x83FCFF02, 0x0A000503, 0x05048300, 0x83000A00,
    0x0A000505, 0x2CFF8300, 0x04008302, 0xFCFF0183,
    0xFCFF0283, 0x00050383, 0x0483000A, 0x000A0005,
    0x00050583, 0xFF83000A, 0xFCFF032C, 0x00000000,
};

u32 D_09D382E0_em20[4] = {
    0x000E0005, 0x000D0005, 0x000003FF, 0x00000000,
};

u32 D_09D382F0_em20[12] = {
    0x80050080, 0x00050401, 0x02800005, 0x06000504,
    0x08038000, 0x000B0005, 0x05080480, 0x80000C00,
    0x00050805, 0xFF80000D, 0x000003FF, 0x00000000,
};

u32 D_09D38320_em20[4] = {
    0x05140014, 0x14000301, 0x0A010502, 0x0003FF00,
};

u32 D_09D38330_em20[4] = {
    0x00030105, 0x00000105, 0x000003FF, 0x00000000,
};

u32 D_09D38340_em20[6] = {
    0x00060205, 0x00000206, 0x00070205, 0x00010205,
    0x000003FF, 0x00000000,
};

u32 D_09D38358_em20[6] = {
    0x00060205, 0x00080305, 0x00000206, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D38370_em20[6] = {
    0x00030105, 0x02050008, 0x02080000, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D38388_em20[4] = {
    0x05140014, 0x14000301, 0x04010502, 0x0003FF00,
};

u32 D_09D38398_em20[2] = {
    0x000003FF, 0x00000000,
};

u32 D_09D383A0_em20[2] = {
    0x000003FF, 0x00000000,
};

u32 D_09D383A8_em20[4] = {
    0x1400424D, 0x00030105, 0x01050242, 0x03FF0004,
};

u32 D_09D383B8_em20[4] = {
    0x1400424D, 0x00030105, 0x01050242, 0x03FF0000,
};

u32 D_09D383C8_em20[4] = {
    0x00260021, 0x00280025, 0x00240025, 0x00000000,
};

u32 D_09D383D8_em20[4] = {
    0x00210022, 0x00250026, 0x00250028, 0x00000024,
};

u32 D_09D383E8_em20[4] = {
    0x00210025, 0x00240022, 0x00280026, 0x00000000,
};

u32 D_09D383F8_em20[4] = {
    0x00260025, 0x00220021, 0x00280024, 0x00000000,
};

u32 D_09D38408_em20[4] = {
    0x05000819, 0x08000002, 0x08020502, 0x00FBFF00,
};

u32 D_09D38418_em20[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800015,
    0x00100002, 0x00800017, 0x000000FF, 0x00000000,
};

u32 D_09D38438_em20[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800018,
    0x00100002, 0x0080000F, 0x000000FF, 0x00000000,
};

u32 D_09D38458_em20[18] = {
    0x0009012E, 0x00000206, 0x00070205, 0x00010205,
    0x5D2D0209, 0x01000B00, 0x020BFAFF, 0x00030105,
    0xFF01000B, 0x05020BFA, 0x0B000001, 0xFAFF0100,
    0x0105020B, 0x00220003, 0x13000505, 0x5D022200,
    0x00FAFF02, 0x00000000,
};

u32 D_09D384A0_em20[12] = {
    0x02060009, 0x02050000, 0x02050007, 0x02090001,
    0x04030034, 0x00070305, 0x0234F8FF, 0x09030034,
    0x00070305, 0x0234F8FF, 0x00210005, 0x0000F8FF,
};

u32 D_09D384D0_em20[8] = {
    0x00000205, 0x00000206, 0x00100205, 0x00180205,
    0x00070205, 0x00010205, 0x0000F6FF, 0x00000000,
};

u32 D_09D384F0_em20[2] = {
    0x0000F5FF, 0x00000000,
};

u32 D_09D384F8_em20[6] = {
    (u32)&D_09D37F88_em20, (u32)&D_09D37FC0_em20, (u32)&D_09D37FC8_em20, (u32)&D_09D37FE8_em20,
    (u32)&D_09D37FF0_em20, 0x00000000,
};

u32 D_09D38510_em20[24] = {
    (u32)&D_09D38038_em20, (u32)&D_09D38058_em20, (u32)&D_09D38070_em20, (u32)&D_09D337E0_em20,
    (u32)&D_09D33F80_em20, (u32)&D_09D34858_em20, (u32)&D_09D34C18_em20, (u32)&D_09D38088_em20,
    (u32)&D_09D38090_em20, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, (u32)&D_09D33BB8_em20, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, (u32)&D_09D33FF0_em20,
    (u32)&D_09D343E8_em20, (u32)&D_09D347E8_em20, (u32)&D_09D34C88_em20, (u32)&D_09D35090_em20,
};

void *D_09D38570_em20[4] = {
    D_09D38100_em20, D_09D38110_em20, D_09D38118_em20, D_09D38120_em20,
};

u32 D_09D38580_em20[2] = {
    (u32)&D_09D38128_em20, 0x00000000,
};

u32 D_09D38588_em20[2] = {
    (u32)&D_09D381D0_em20, 0x00000000,
};

u32 D_09D38590_em20[16] = {
    (u32)&D_09D382E0_em20, (u32)&D_09D382F0_em20, (u32)&D_09D38320_em20, (u32)&D_09D38330_em20,
    (u32)&D_09D38340_em20, (u32)&D_09D38358_em20, (u32)&D_09D38370_em20, (u32)&D_09D38388_em20,
    (u32)&D_09D38398_em20, (u32)&D_09D383A0_em20, (u32)&D_09D383A0_em20, (u32)&D_09D383A0_em20,
    (u32)&D_09D383A0_em20, (u32)&D_09D383A8_em20, (u32)&D_09D383B8_em20, 0x00000000,
};

void *D_09D385D0_em20[4] = {
    D_09D383C8_em20, D_09D383D8_em20, D_09D383E8_em20, D_09D383F8_em20,
};

u32 D_09D385E0_em20[2] = {
    (u32)&D_09D38408_em20, 0x00000000,
};

void *D_09D385E8_em20[2] = {
    D_09D38418_em20, D_09D38438_em20,
};

u32 D_09D385F0_em20[2] = {
    (u32)&D_09D38458_em20, 0x00000000,
};

u32 D_09D385F8_em20[2] = {
    (u32)&D_09D384A0_em20, 0x00000000,
};

u32 D_09D38600_em20[2] = {
    (u32)&D_09D384D0_em20, 0x00000000,
};

u32 D_09D38608_em20[2] = {
    (u32)&D_09D384F0_em20, 0x00000000,
};

u32 D_09D38610_em20[6] = {
    0x00000000, (u32)&D_09D380B8_em20, (u32)&D_09D380C0_em20, (u32)&D_09D380C8_em20,
    (u32)&D_09D380D0_em20, (u32)&D_09D380D8_em20,
};

u32 D_09D38628_em20[4] = {
    0x00000000, (u32)&D_09D380E8_em20, (u32)&D_09D380F0_em20, (u32)&D_09D380F8_em20,
};

u32 D_09D38638_em20[70] = {
    0x00000000, (u32)&D_09D35100_em20, (u32)&D_09D35118_em20, (u32)&D_09D35178_em20,
    (u32)&D_09D35180_em20, (u32)&D_09D35188_em20, (u32)&D_09D351B8_em20, (u32)&D_09D351F0_em20,
    (u32)&D_09D351F8_em20, (u32)&D_09D35210_em20, (u32)&D_09D35218_em20, (u32)&D_09D35220_em20,
    (u32)&D_09D35238_em20, (u32)&D_09D35248_em20, (u32)&D_09D35250_em20, (u32)&D_09D35280_em20,
    (u32)&D_09D380E0_em20, (u32)&D_09D353D8_em20, (u32)&D_09D353E8_em20, (u32)&D_09D35400_em20,
    (u32)&D_09D35408_em20, (u32)&D_09D35410_em20, (u32)&D_09D35420_em20, (u32)&D_09D35438_em20,
    (u32)&D_09D35450_em20, (u32)&D_09D35460_em20, (u32)&D_09D35470_em20, (u32)&D_09D35480_em20,
    (u32)&D_09D35498_em20, (u32)&D_09D354A8_em20, (u32)&D_09D354C0_em20, (u32)&D_09D354D8_em20,
    (u32)&D_09D354F0_em20, (u32)&D_09D35530_em20, (u32)&D_09D35548_em20, (u32)&D_09D35560_em20,
    (u32)&D_09D35578_em20, (u32)&D_09D35590_em20, (u32)&D_09D355A8_em20, (u32)&D_09D355C0_em20,
    (u32)&D_09D355D8_em20, (u32)&D_09D35620_em20, (u32)&D_09D35630_em20, (u32)&D_09D35650_em20,
    (u32)&D_09D35670_em20, 0x00000000, (u32)&D_09D384F8_em20, (u32)&D_09D38510_em20,
    (u32)&D_09D38570_em20, (u32)&D_09D38580_em20, (u32)&D_09D38588_em20, (u32)&D_09D385D0_em20,
    (u32)&D_09D385E0_em20, (u32)&D_09D385E8_em20, (u32)&D_09D385F0_em20, (u32)&D_09D38590_em20,
    0x00000000, (u32)&D_09D385F8_em20, 0x00000000, (u32)&D_09D38600_em20,
    (u32)&D_09D38608_em20, (u32)&D_09D38610_em20, (u32)&D_09D38610_em20, (u32)&D_09D38610_em20,
    (u32)&D_09D38638_em20, (u32)&D_09D356A8_em20, (u32)&D_09D3CFC0_em20, (u32)&D_09D3CFC8_em20,
    (u32)&D_09D38628_em20, 0x00000000,
};

u32 D_09D38750_em20[20] = {
    0x00010023, 0x00000000, 0x00000000, 0x42F00000,
    0x00000000, 0x00000000, 0x42480000, 0x00000000,
    0x00000000, 0xC2480000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D387A0_em20[30] = {
    0x00010013, 0x00000000, 0x00000000, 0x42480000,
    0x00000000, 0xC0A00000, 0xC1200000, 0x00000000,
    0xC30C0000, 0x42480000, 0x00000016, 0x00000000,
    0x00000000, 0x42A00000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D38818_em20[30] = {
    0x00010019, 0x00000000, 0x00000000, 0x42480000,
    0x00000000, 0xC0A00000, 0xC1200000, 0x00000000,
    0xC30C0000, 0x42480000, 0x0000001C, 0x00000000,
    0x00000000, 0x42A00000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D38890_em20[30] = {
    0x00000023, 0x00000000, 0x00000000, 0x42F00000,
    0x00000000, 0x00000000, 0x42480000, 0x00000000,
    0x42C80000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x43960000, 0x00000000, 0x43160000,
    0x42C80000, 0x00000000, 0x00000000, 0x00000000,
    0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D38908_em20[30] = {
    0x00010029, 0x00000000, 0x00000000, 0x43160000,
    0x00000000, 0x00000000, 0x42380000, 0x00000000,
    0x3F000000, 0xC301B333, 0x0001002B, 0x00000000,
    0x00000000, 0x43160000, 0x00000000, 0x00000000,
    0x42BE0000, 0x00000000, 0x00000000, 0xC1700000,
    0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D38980_em20[40] = {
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

u32 D_09D38A20_em20[20] = {
    0x00000016, 0x00000000, 0x00000000, 0x43480000,
    0x00000000, 0x43160000, 0x00000000, 0x00000000,
    0x42C80000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D38A70_em20[20] = {
    0x0000001C, 0x00000000, 0x00000000, 0x43480000,
    0x00000000, 0x43160000, 0x00000000, 0x00000000,
    0x42C80000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D38AC0_em20[30] = {
    0x00010002, 0x00000000, 0x00000000, 0x437A0000,
    0x00000000, 0x42C80000, 0x00000000, 0x00000000,
    0x42C80000, 0x00000000, 0x0000001C, 0x00000000,
    0x00000000, 0x43160000, 0x00000000, 0x42C80000,
    0x00000000, 0x00000000, 0x42480000, 0x00000000,
    0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D38B38_em20[30] = {
    0x00000016, 0x00000000, 0x00000000, 0x43160000,
    0x00000000, 0x42C80000, 0x00000000, 0x00000000,
    0x42480000, 0x00000000, 0x0000001C, 0x00000000,
    0x00000000, 0x43160000, 0x00000000, 0x42C80000,
    0x00000000, 0x00000000, 0x42480000, 0x00000000,
    0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D38BB0_em20[20] = {
    0x00000023, 0x00000000, 0x00000000, 0x42A00000,
    0x00000000, 0x00000000, 0x42480000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D38C00_em20[20] = {
    0x0000007F, 0x00000000, 0x00000000, 0x43C80000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D38C50_em20[20] = {
    0x0000007F, 0x00000000, 0x00000000, 0x43FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D38CA0_em20[20] = {
    0x0000007F, 0x00000000, 0x00000000, 0x442F0000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D38CF0_em20[30] = {
    0x00010029, 0x00000000, 0x00000000, 0x42C80000,
    0x00000000, 0x00000000, 0x42380000, 0x00000000,
    0x3F000000, 0xC301B333, 0x0001002B, 0x00000000,
    0x00000000, 0x42C80000, 0x00000000, 0x00000000,
    0x42BE0000, 0x00000000, 0x00000000, 0xC1700000,
    0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D38D68_em20[20] = {
    0x00010002, 0x00000000, 0x00000000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x42C80000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D38DB8_em20[20] = {
    0x00010023, 0x00000000, 0x00000000, 0x43020000,
    0x00000000, 0x00000000, 0x42700000, 0x00000000,
    0x00000000, 0xC2480000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D38E08_em20[20] = {
    0x00000000, 0x00000000, 0x00000000, 0x43960000,
    0x00000000, 0x43160000, 0x42C80000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D38E58_em20[40] = {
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

u32 D_09D38EF8_em20[20] = {
    0x00000022, 0x00000000, 0x00000000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D38F48_em20[60] = {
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

u32 D_09D39038_em20[50] = {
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

u32 D_09D39100_em20[20] = {
    0x00000002, 0x00000000, 0x00000000, 0x44160000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D39150_em20[24] = {
    (u32)&D_09D38750_em20, (u32)&D_09D387A0_em20, (u32)&D_09D38818_em20, (u32)&D_09D38890_em20,
    (u32)&D_09D38908_em20, (u32)&D_09D38980_em20, (u32)&D_09D38A20_em20, (u32)&D_09D38A70_em20,
    (u32)&D_09D38AC0_em20, (u32)&D_09D38B38_em20, (u32)&D_09D38BB0_em20, (u32)&D_09D38C00_em20,
    (u32)&D_09D38C50_em20, (u32)&D_09D38CA0_em20, (u32)&D_09D38CF0_em20, (u32)&D_09D38D68_em20,
    (u32)&D_09D38DB8_em20, (u32)&D_09D38E08_em20, (u32)&D_09D38E58_em20, (u32)&D_09D38EF8_em20,
    (u32)&D_09D38F48_em20, (u32)&D_09D39038_em20, (u32)&D_09D39100_em20, 0x00000000,
};

u32 D_09D391B0_em20[246] = {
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
    0x0250AA00, 0xE0000000, 0x0014010A, 0x01000000,
    0x00000005, 0x0000000A, 0x01141000, 0xE0000000,
    0x00080128, 0x01000000, 0x00000005, 0x00000000,
    0x010A0600, 0xE0000000, 0x000A011E, 0x01000000,
    0x00000005, 0x00000000, 0x02232200, 0xE0000000,
    0x0004011E, 0x01000000, 0x00000005, 0x00000014,
    0x010A1A00, 0xE0000000, 0x00120128, 0x01000000,
    0x00000005, 0x0000000A, 0x0219C800, 0xE0000000,
    0x00110128, 0x01000000, 0x00000005, 0x00000014,
    0x02416C00, 0xE0000000, 0x00060128, 0x01000000,
    0x00000005, 0x0000001E, 0x02416C00, 0xE0000000,
    0x00070128, 0x01000000, 0x00000005, 0x0000001E,
    0x01000A14, 0xE0001000, 0x0013010A, 0x00000000,
    0x00000005, 0x00000064, 0x0214C800, 0xE0000000,
    0x00110128, 0x01000000, 0x00000005, 0x00000014,
    0x02190600, 0xE0000000, 0x00100128, 0x01000000,
    0x00000000, 0x0000001E, 0x010A2400, 0xE0000000,
    0x00010109, 0x01000000, 0x00000005, 0x00000000,
    0x010A0A00, 0xE0000000, 0x00020109, 0x01000000,
    0x00000005, 0x00000000, 0x010A0800, 0xE0000000,
    0x0002011E, 0x01000000, 0x00000005, 0x00000000,
    0x021EC800, 0xE0000000, 0x00050128, 0x01000000,
    0x00000000, 0x00000014, 0x021E7800, 0xE0000000,
    0x00150128, 0x01000000, 0x00000000, 0x0000001E,
    0x02409000, 0xE0000000, 0x00030128, 0x01000000,
    0x00000000, 0x0000001E, 0x010A0A00, 0xE0000000,
    0x0001011E, 0x01000000, 0x00000000, 0x0000000A,
    0x010A0C00, 0xE0000000, 0x0001011E, 0x01000000,
    0x00000000, 0x0000000A, 0x020A1200, 0xE0000000,
    0x000E011E, 0x01000000, 0x00000000, 0x0000000A,
    0x010A0A00, 0xE0000000, 0x0001011E, 0x01000000,
    0x00000005, 0x00000000, 0x010A1600, 0xE0000000,
    0x0009011E, 0x01000000, 0x00000005, 0x00000005,
    0x02289000, 0xE0000000, 0x00030128, 0x01000000,
    0x00000000, 0x0000001E, 0x0250FA00, 0xE0000000,
    0x0014010A, 0x01000000, 0x00000005, 0x0000000A,
    0x02283C00, 0xE000C000, 0x0016010A, 0x1F3C0002,
    0x00000005, 0x0000000A, 0x02190600, 0xE0000000,
    0x00100128, 0x01140002, 0x00000000, 0x0000001E,
    0x021ED400, 0xE0000000, 0x00040110, 0x01000000,
    0x00000005, 0x0000000A,
};

u32 D_09D39588_em20[2] = {
    (u32)&D_09D391B0_em20, 0x00000000,
};

u32 D_09D39590_em20[2] = {
    0x00000000, 0x00000024,
};

f32 D_09D39598_em20[2] = {
    0.0f, 0.0f,
};

u32 D_09D395A0_em20[2] = {
    0x00000000, 0x00000028,
};

f32 D_09D395A8_em20[2] = {
    0.0f, 0.0f,
};

u32 D_09D395B0_em20[2] = {
    0x00000000, 0x00000038,
};

u32 D_09D395B8_em20[968] = {
    0x00000000, 0x00000000, 0x00010100, 0x00030101,
    0x00030104, 0x00330126, 0x0000010E, 0x31C70110,
    0x00000402, 0x00000000, 0x0008C000, 0x0012C000,
    0x00000405, 0x00000000, 0xFFEA2000, 0x001F4000,
    0x0000010F, 0x31C70111, 0x00000403, 0x00000000,
    0x0008C800, 0x0012C000, 0x00000406, 0x00000000,
    0xFFE70000, 0x001F4000, 0x00010127, 0x00010100,
    0x00050101, 0x00040104, 0x0000010E, 0x238E0110,
    0x00000402, 0x028B0000, 0x00004000, 0x022E7000,
    0x00000405, 0x02A3C000, 0x000DF000, 0x02321000,
    0x0000010F, 0x238E0111, 0x00000403, 0x028B0000,
    0x00052000, 0x022E7000, 0x00000406, 0x02A3C000,
    0x0012D000, 0x02321000, 0x001E0126, 0x00010127,
    0x00010100, 0x00030101, 0x00030104, 0x00280126,
    0x0000010E, 0x2AAA0110, 0x00000402, 0x00050000,
    0x00320000, 0xFFFBA000, 0x00000405, 0xFFF9C000,
    0xFFF7E000, 0x00190000, 0xF8E4010F, 0x2AAA0111,
    0x00000403, 0x00050000, 0x003E8000, 0xFFFBA000,
    0x00000406, 0xFFF9C000, 0xFFF7E000, 0x00190000,
    0x00010127, 0x00010100, 0x00050101, 0x00040104,
    0x00320126, 0x0000010E, 0x2AAA0110, 0x00000402,
    0x0317A000, 0x0008C000, 0x02657000, 0x00000405,
    0x0308A000, 0x00658000, 0x024EB000, 0x11C7010F,
    0x2AAA0111, 0x00000403, 0x0310A000, 0x0008C000,
    0x02687000, 0x00000405, 0x0308A000, 0x004D0000,
    0x024EB000, 0x00010127, 0x00010100, 0x00050101,
    0x00030104, 0x005A0126, 0x0000010E, 0x238E0110,
    0x00000402, 0x02B37000, 0x00117000, 0x01F7A000,
    0x00000405, 0x00000000, 0x00000000, 0x00000000,
    0x0000010F, 0x238E0111, 0x00000403, 0x028CA000,
    0x001DF000, 0x0236D000, 0x00000406, 0x00000000,
    0x00000000, 0x00000000, 0x00010127, 0x00010100,
    0x00050101, 0x00040104, 0x0000010E, 0x238E0110,
    0x00000402, 0x03154000, 0x00037000, 0x023E9000,
    0x00000405, 0x0305F000, 0x00165000, 0x02563000,
    0x0000010F, 0x238E0111, 0x00000403, 0x0317A000,
    0x00057000, 0x023F6000, 0x00000406, 0x0308F000,
    0x000C3000, 0x0253A000, 0x002C0126, 0x00010127,
    0x40000113, 0x40000117, 0x38E30114, 0x71C70118,
    0x003C0115, 0x003C0119, 0x000F0116, 0x001E011A,
    0x23000123, 0x21010123, 0x000C0124, 0x00000403,
    0x0317A000, 0x00057000, 0x023F6000, 0x00000406,
    0x0308F000, 0x000C3000, 0x0253A000, 0x00060126,
    0x00010127, 0x40000113, 0x40000117, 0x38E30114,
    0x71C70118, 0x000F0115, 0x001E0119, 0x00000116,
    0x0000011A, 0x23000123, 0x21010123, 0x000C0124,
    0x00000403, 0x0317A000, 0x00057000, 0x023F6000,
    0x00000406, 0x0308F000, 0x000C3000, 0x0253A000,
    0x000A0126, 0x00010127, 0x0000010E, 0x1C710110,
    0x00000402, 0x02E45000, 0x00218000, 0x0238F000,
    0x00000405, 0x02F9A000, 0x00190000, 0x02460000,
    0x0000010F, 0x1C710111, 0x00000403, 0x02EB0000,
    0x00218000, 0x02322000, 0x00000406, 0x02FCD000,
    0x00190000, 0x02429000, 0x00270126, 0x00010127,
    0x0000010E, 0x2AAA0110, 0x00000402, 0x02ED5000,
    0x0003C000, 0x024DF000, 0x00000405, 0x03063000,
    0x00171000, 0x024BF000, 0x0000010F, 0x2AAA0111,
    0x00000403, 0x02EDB000, 0x0003C000, 0x0252F000,
    0x00000406, 0x03048000, 0x00171000, 0x0248A000,
    0x00280126, 0x00010127, 0x0000010E, 0x15550110,
    0x00000402, 0x03059000, 0x00167000, 0x023E8000,
    0x00000405, 0x02FEF000, 0x00106000, 0x0256A000,
    0x0000010F, 0x15550111, 0x00000403, 0x03078000,
    0x00167000, 0x023F1000, 0x00000406, 0x0300D000,
    0x00106000, 0x02572000, 0x00290126, 0x00010127,
    0x0000010E, 0x11C70110, 0x00000402, 0x030B7000,
    0x000D3000, 0x026C9000, 0x00000405, 0x03147000,
    0x000FB000, 0x02554000, 0x0000010F, 0x11C70111,
    0x00000403, 0x03184000, 0x000D3000, 0x02719000,
    0x00000406, 0x03214000, 0x000FB000, 0x025A3000,
    0x00320126, 0x00010127, 0x0000010E, 0x15550110,
    0x00000402, 0x02F37000, 0x0010E000, 0x0236B000,
    0x00000405, 0x02EF3000, 0x0010C000, 0x024F5000,
    0x0000010F, 0x15550111, 0x00000403, 0x02FA9000,
    0x0010E000, 0x0237F000, 0x00000406, 0x02F65000,
    0x0010C000, 0x02509000, 0x002B0126, 0x00010127,
    0x0000010E, 0x238E0110, 0x00000402, 0x031C8000,
    0x0004C000, 0x0246D000, 0x00000405, 0x0304A000,
    0x000C1000, 0x024E5000, 0x0000010F, 0x2AAA0111,
    0x00000403, 0x031F9000, 0x0004C000, 0x0245E000,
    0x00000406, 0x0307C000, 0x000C1000, 0x024D6000,
    0x00430126, 0x00010127, 0x0000010E, 0x1C710110,
    0x00000402, 0x02E35000, 0x000F4000, 0x023E1000,
    0x00000405, 0x02FAA000, 0x000E3000, 0x02472000,
    0x0000010F, 0x1C710111, 0x00000403, 0x02DEB000,
    0x0015A000, 0x0250F000, 0x00000406, 0x02F78000,
    0x00109000, 0x024DD000, 0x003C0126, 0x00010127,
    0x0000010E, 0x11C70110, 0x00000402, 0x02E30000,
    0x00184000, 0x02613000, 0x00000405, 0x02F28000,
    0x00121000, 0x024D9000, 0x0000010F, 0x15550111,
    0x00000403, 0x02E30000, 0x0014C000, 0x02613000,
    0x00000406, 0x02F28000, 0x00113000, 0x024D9000,
    0x002D0126, 0x00010127, 0x00010100, 0x00050101,
    0x00030104, 0x0000010E, 0x238E0110, 0x00000402,
    0x02DE0000, 0x0017E000, 0x022CD000, 0x00000405,
    0x00000000, 0x000C8000, 0x00000000, 0x0000010F,
    0x238E0111, 0x00000403, 0x02C56000, 0x001ED000,
    0x022CD000, 0x00000406, 0x00000000, 0x000C8000,
    0x00000000, 0x001E0126, 0x00010127, 0x00010100,
    0x00050101, 0x00040104, 0x0000010E, 0x15550110,
    0x00000402, 0x02EFD000, 0x00060000, 0x023DF000,
    0x00000405, 0x0301F000, 0x00106000, 0x024F3000,
    0x0000010E, 0x238E0110, 0x00000403, 0x02DDB000,
    0x00060000, 0x022CB000, 0x00000406, 0x02EFD000,
    0x000DE000, 0x023DF000, 0x00140126, 0x00010127,
    0x40000113, 0x40000117, 0x38E30114, 0x71C70118,
    0x000F0115, 0x001E0119, 0x00000116, 0x0005011A,
    0x23000123, 0x21010123, 0x000C0124, 0x00000403,
    0x02DAD000, 0x00060000, 0x0229F000, 0x00000406,
    0x02ECF000, 0x000DC000, 0x023B3000, 0x000A0126,
    0x00010127, 0x0000010E, 0x238E0110, 0x00000402,
    0x02F72000, 0x001F3000, 0x0254D000, 0x00000405,
    0x030DF000, 0x00051000, 0x024AB000, 0x000C0124,
    0x00000403, 0x02DDF000, 0x001F3000, 0x02600000,
    0x00000406, 0x02F4D000, 0x00141000, 0x0255E000,
    0x000A0126, 0x00010127, 0x000C0124, 0x00000403,
    0x02DA5000, 0x001F3000, 0x0261A000, 0x00000406,
    0x02F13000, 0x00153000, 0x02577000, 0x00140126,
    0x00010127, 0x0000010E, 0x238E0110, 0x00000402,
    0x02F2C000, 0x00031000, 0x02462000, 0x00000405,
    0x03070000, 0x001A8000, 0x0254C000, 0x000C0124,
    0x00000403, 0x02F05000, 0x00031000, 0x02445000,
    0x00000406, 0x03049000, 0x001CC000, 0x02530000,
    0x00190126, 0x00010127, 0x0000010E, 0x238E0110,
    0x00000402, 0x02E4E000, 0x00118000, 0x023A7000,
    0x00000405, 0x02FB2000, 0x000EF000, 0x02305000,
    0x000C0124, 0x00000403, 0x02E96000, 0x00118000,
    0x0245E000, 0x00000406, 0x03003000, 0x000EF000,
    0x023BC000, 0x000A0126, 0x00010127, 0x000C0124,
    0x00000403, 0x02EA3000, 0x00118000, 0x0247B000,
    0x00000406, 0x03010000, 0x000EF000, 0x023D9000,
    0x000F0126, 0x00010127, 0x0000010E, 0x15550110,
    0x00000402, 0x02F06000, 0x0008C000, 0x0259A000,
    0x00000405, 0x0307D000, 0x00163000, 0x0250F000,
    0x0000010F, 0x238E0111, 0x00000403, 0x02CE6000,
    0x0008C000, 0x02664000, 0x00000406, 0x02E5D000,
    0x000BB000, 0x025D9000, 0x00140126, 0x00010127,
    0x40000113, 0x40000117, 0x38E30114, 0x71C70118,
    0x000F0115, 0x001E0119, 0x00000116, 0x0005011A,
    0x23000123, 0x21010123, 0x000C0124, 0x00000403,
    0x02C98000, 0x0008C000, 0x02682000, 0x00000406,
    0x02E0F000, 0x000BB000, 0x025F6000, 0x00280126,
    0x00010127, 0x0000002A, 0x00010100, 0x00050101,
    0x00040104, 0x0000010E, 0x238E0110, 0x00000402,
    0x02B6C000, 0x004B6000, 0x01FCE000, 0x00000405,
    0x0299C000, 0x004BD000, 0x02068000, 0x000C0124,
    0x00000403, 0x02C76000, 0x004C9000, 0x01F71000,
    0x00000406, 0x02B95000, 0x0044F000, 0x0210F000,
    0x00780126, 0x00010127, 0x0000010E, 0x2AAA0110,
    0x00000402, 0x02BE8000, 0x0008C000, 0x02ADF000,
    0x00000405, 0x02DB4000, 0x00077000, 0x02A42000,
    0x000C0124, 0x00000403, 0x02C9A000, 0x00315000,
    0x02C2B000, 0x00000406, 0x02E7E000, 0x002E3000,
    0x02C48000, 0x00960126, 0x00010127, 0x00030101,
    0x00030104, 0x003B0126, 0x0000010E, 0x1C710110,
    0x00000402, 0xFFF38000, 0x0012C000, 0xFFE0C000,
    0x00000405, 0x00000000, 0x00000000, 0x000C8000,
    0x000C0124, 0x00000403, 0xFFF38000, 0x0012C000,
    0xFFE0C000, 0x00000406, 0x00000000, 0x00000000,
    0x000C8000, 0x00010127, 0x00030101, 0x00030104,
    0x001A0126, 0x0000010E, 0x31C70110, 0x00000402,
    0x00000000, 0x0000A000, 0x005DC000, 0x00000405,
    0x00000000, 0x0012C000, 0x005AA000, 0x000C0124,
    0x00000403, 0x00000000, 0x0000A000, 0xFFC18000,
    0x00000406, 0x00000000, 0x0012C000, 0xFFBE6000,
    0x00010127, 0x00050101, 0x00030104, 0x00280126,
    0x0000010E, 0x31C70110, 0x00000402, 0x025B8000,
    0x000CC000, 0x0278B000, 0x00000405, 0x00000000,
    0x00064000, 0x00000000, 0x000C0124, 0x00000403,
    0x02739000, 0x000FA000, 0x021D1000, 0x00000406,
    0x00000000, 0x00078000, 0x00000000, 0x00010127,
    0x00030101, 0x00030104, 0x00280126, 0x0000010E,
    0x18E30110, 0x00000402, 0x00271000, 0x00064000,
    0x00000000, 0x00000405, 0x00019000, 0x000B9000,
    0x00000000, 0x000C0124, 0x00000403, 0x00271000,
    0x00064000, 0x00000000, 0x00000406, 0x00019000,
    0x000B9000, 0x00000000, 0x00010127, 0x001E0126,
    0x0000010E, 0x1C710110, 0x00000402, 0x00156000,
    0x000EC000, 0x001B0000, 0x00000405, 0x0015A000,
    0x0015E000, 0x000E6000, 0x000C0124, 0x00000403,
    0x00156000, 0x000EC000, 0x001B0000, 0x00000406,
    0x0015A000, 0x0015E000, 0x000E6000, 0x00010127,
    0x00320126, 0x00000402, 0xFFFEA000, 0x00288000,
    0xFFFA6000, 0x00000405, 0xFFFE7000, 0x001EF000,
    0xFFF4B000, 0x000C0124, 0x00000403, 0xFFFEA000,
    0x00288000, 0xFFFA6000, 0x00000406, 0xFFFE7000,
    0x001EF000, 0xFFF4B000, 0x00010127, 0x00280126,
    0x0000010E, 0x238E0110, 0x00000402, 0xFFE0C000,
    0x00226000, 0x004B0000, 0x00000405, 0x00000000,
    0x001F4000, 0x0002A000, 0x000C0124, 0x00000403,
    0xFFE70000, 0x00190000, 0x00320000, 0x00000406,
    0xFFF9C000, 0x001F4000, 0x00019000, 0x00010127,
    0x00460126, 0x00000402, 0xFFE70000, 0x00190000,
    0x00320000, 0x00000405, 0xFFF9C000, 0x001F4000,
    0x00019000, 0x000C0124, 0x00000403, 0xFFDA8000,
    0x00096000, 0x00190000, 0x00000406, 0xFFFCE000,
    0x0028A000, 0x00000000, 0x00010127, 0x00140126,
    0x00000402, 0xFFDA8000, 0x00096000, 0x00190000,
    0x00000405, 0xFFFCE000, 0x0028A000, 0x00000000,
    0x000C0124, 0x00000403, 0xFFCE0000, 0x0012C000,
    0xFFF38000, 0x00000406, 0xFFF9C000, 0x002BC000,
    0xFFF9C000, 0x00010127, 0x000A0126, 0x0000010E,
    0x2AAA0110, 0x00000402, 0x00000000, 0x00096000,
    0x001F4000, 0x00000405, 0x00000000, 0x00096000,
    0x00000000, 0x000C0124, 0x00000403, 0x00000000,
    0x0005F000, 0x002BC000, 0x00000406, 0x00000000,
    0x0019B000, 0x00000000, 0x00010127, 0x00140126,
    0x00000403, 0x00000000, 0x0005F000, 0x00320000,
    0x00000406, 0x00000000, 0x00137000, 0x00000000,
    0x00010127, 0x00320126, 0x0000010E, 0x238E0110,
    0x00000402, 0x00320000, 0x000C8000, 0x00000000,
    0x00000405, 0x00000000, 0x00061000, 0xFFE0C000,
    0x000C0124, 0x00000403, 0x00320000, 0x000C8000,
    0x00000000, 0x00000406, 0x00000000, 0x00061000,
    0x001F4000, 0x00010127, 0x00030101, 0x00030104,
    0x00320126, 0x0000010E, 0x238E0110, 0x00000402,
    0x00078000, 0x00140000, 0x00252000, 0x00000405,
    0xFFF09000, 0x00140000, 0x00205000, 0x000C0124,
    0x00000403, 0x00078000, 0x00140000, 0x001EE000,
    0x00000406, 0xFFF09000, 0x00140000, 0x001A1000,
    0x00010127, 0x00460126, 0x00000402, 0x00078000,
    0x00140000, 0x001EE000, 0x00000405, 0xFFF09000,
    0x00140000, 0x001A1000, 0x000C0124, 0x00000403,
    0x00258000, 0x001F4000, 0x001F4000, 0x00000406,
    0x00000000, 0x0012C000, 0x000C8000, 0x00010127,
    0x00030101, 0x00030104, 0x005A0126, 0x0000010E,
    0x238E0110, 0x00000402, 0x001F4000, 0x000C8000,
    0x00258000, 0x00000405, 0x00000000, 0x00190000,
    0x0012C000, 0x000C0124, 0x00000403, 0xFFE0C000,
    0x000C8000, 0x00258000, 0x00000406, 0x00000000,
    0x00190000, 0x0012C000, 0x00010127, 0x005A0126,
    0x00000402, 0xFFDA8000, 0x0013F000, 0x00190000,
    0x00000405, 0x00000000, 0x0015E000, 0x0015E000,
    0x000C0124, 0x00000403, 0xFFED4000, 0x00190000,
    0x0012C000, 0x00000406, 0x00000000, 0x00190000,
    0x0015E000, 0x00010127, 0x00050101, 0x00040104,
    0x0000010E, 0x31C70110, 0x00000402, 0x02149000,
    0x001E3000, 0x02D95000, 0x00000405, 0x0230A000,
    0x0001C000, 0x02E82000, 0x0000010F, 0x40000111,
    0x00000403, 0x020B6000, 0x002C2000, 0x02D48000,
    0x00000406, 0x02252000, 0x000CF000, 0x02E20000,
    0x005A0126, 0x00010127, 0x0000002A, 0x00000000,
};

u32 D_09D3A4D8_em20[20] = {
    0x000B0039, 0x06000500, 0x80010B00, 0x01800300,
    0x06000510, 0x08028000, 0x00060305, 0x05080380,
    0x80000303, 0xFF020BFF, 0x1B023900, 0x040C0100,
    0x2B078101, 0xFF010400, 0x1B022B00, 0x00000B02,
    0x010B0107, 0x020B0207, 0x000000FF, 0x00000000,
};

u32 D_09D3A528_em20[34] = {
    0x002C0916, 0x06012C02, 0x15040015, 0x81C90001,
    0x0001150F, 0x151081CA, 0x81CB0001, 0x00011511,
    0x151281D3, 0x05000902, 0x09000E02, 0x01000501,
    0x18020900, 0x012C0315, 0x05001514, 0xC9000115,
    0x01150881, 0x0981CA00, 0xCB000115, 0x01150A81,
    0x0B81CF00, 0xD3000115, 0x02150C81, 0x02050009,
    0x0109000E, 0x00010005, 0x15180209, 0x09022C03,
    0x0E020500, 0x05010900, 0x09000100, 0x032C1802,
    0x000000FF, 0x00000000,
};

u32 D_09D3A5B0_em20[12] = {
    0x8152002A, 0x2A00FF00, 0x52000202, 0x04070054,
    0x00550154, 0x01550281, 0x07005453, 0x81015404,
    0x55025400, 0x02025402, 0x02008101, 0x0000FF02,
};

u32 D_09D3A5E0_em20[2] = {
    0x000000FF, 0x00000000,
};

u32 D_09D3A5E8_em20[34] = {
    0x04007013, 0x08060170, 0x08058100, 0x08068101,
    0x14017002, 0x00150008, 0x00011504, 0x150E81C9,
    0x81CA0001, 0x0001150E, 0x150E81CB, 0x81D30001,
    0x8102150E, 0x08031503, 0x08048101, 0x26017002,
    0x16810008, 0x17810108, 0x01700208, 0x15000827,
    0x01150400, 0x1481C900, 0xCA000115, 0x01151481,
    0x1481CB00, 0xD3000115, 0x02151481, 0x03151381,
    0x15810108, 0x02700208, 0x03810008, 0x04810108,
    0x03700208, 0x000000FF,
};

u32 D_09D3A670_em20[16] = {
    0x0082002A, 0x80012A02, 0x01800400, 0x03008208,
    0x02120280, 0x00825200, 0x81010201, 0x80020201,
    0x00020003, 0x02008252, 0x01810102, 0x04800202,
    0x04008206, 0x022AFF80, 0x000001FF, 0x00000000,
};

u32 D_09D3A6B0_em20[2] = {
    0x01FF0816, 0x00000000,
};

u32 D_09D3A6B8_em20[4] = {
    0x82520002, 0x01020100, 0x02020181, 0x000001FF,
};

u32 D_09D3A6C8_em20[8] = {
    0x1D03001D, 0x07820101, 0x02011D01, 0x1D020782,
    0x07820301, 0xFF031D03, 0x00000001, 0x00000000,
};

u32 D_09D3A6E8_em20[8] = {
    0x06010206, 0x02060316, 0x03160701, 0x02060116,
    0x03160401, 0x02010206, 0x01160316, 0x0001FF18,
};

u32 D_09D3A708_em20[8] = {
    0x02010206, 0x01160316, 0x03010206, 0x02060316,
    0x03160401, 0x02060116, 0x03160501, 0x0001FF18,
};

u32 D_09D3A728_em20[8] = {
    0x04010206, 0x02060316, 0x03160501, 0x02060116,
    0x03160701, 0x02060116, 0x03160601, 0x0001FF18,
};

u32 D_09D3A748_em20[8] = {
    0x00010206, 0x01160316, 0x01010206, 0x02060316,
    0x03160201, 0x02060116, 0x03160601, 0x0001FF18,
};

u32 D_09D3A768_em20[10] = {
    0x01010206, 0x02060316, 0x03160201, 0x02060116,
    0x03160301, 0x05010206, 0x01160316, 0x06010206,
    0xFF180316, 0x00000001,
};

u32 D_09D3A790_em20[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09D3A798_em20[8] = {
    0x06010206, 0x02060316, 0x03160701, 0x02060116,
    0x03160401, 0x02010206, 0x01160316, 0x0001FF18,
};

u32 D_09D3A7B8_em20[16] = {
    0x80020080, 0x02061001, 0x03160301, 0x02010206,
    0x01160316, 0x01010206, 0x02060316, 0x03160001,
    0x06100280, 0x16030102, 0x01020603, 0x16031604,
    0x01020601, 0x80031605, 0x01FF18FF, 0x00000000,
};

u32 D_09D3A7F8_em20[8] = {
    0x06010206, 0x02060316, 0x03160001, 0x02060116,
    0x03160201, 0x03010206, 0x01160316, 0x0001FF18,
};

u32 D_09D3A818_em20[14] = {
    0x80020080, 0x02061001, 0x03160501, 0x08010206,
    0x01160316, 0x06010206, 0x02800316, 0x01020610,
    0x06031602, 0x16010102, 0x06011603, 0x16000102,
    0x18FF8003, 0x000001FF,
};

u32 D_09D3A850_em20[16] = {
    0x00020029, 0x02008052, 0x06180180, 0x0300000A,
    0x05000800, 0x08000002, 0x08020502, 0x82010300,
    0x02030400, 0x028002FF, 0x04008208, 0x0102FF80,
    0x02020816, 0x00820129, 0xFF022904, 0x00000002,
};

u32 D_09D3A890_em20[16] = {
    0x00040206, 0x00030105, 0x000A0105, 0x80020080,
    0x000E1801, 0x0306C900, 0x0ECA0000, 0x00030601,
    0x020EC900, 0x02050008, 0x02080000, 0x00080205,
    0x82080280, 0xFF800400, 0x000002FF, 0x00000000,
};

u32 D_09D3A8D0_em20[12] = {
    0x000E0029, 0x0306C900, 0x0ECA0000, 0x00030601,
    0x020EC900, 0x02050008, 0x02080000, 0x00080205,
    0x00820129, 0xFF022904, 0x00000002, 0x00000000,
};

u32 D_09D3A900_em20[10] = {
    0x08520002, 0x00020500, 0x06020800, 0x05000002,
    0x05001002, 0x05000702, 0x02000102, 0x02081601,
    0x0002FF02, 0x00000000,
};

u32 D_09D3A928_em20[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D3A930_em20[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D3A938_em20[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D3A940_em20[4] = {
    0x03010510, 0x00010500, 0x00FEFF00, 0x00000000,
};

u32 D_09D3A950_em20[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09D3A958_em20[42] = {
    0x05000911, 0x09000102, 0x03003402, 0x07030504,
    0x34FDFF00, 0x03003402, 0x07030509, 0x34FDFF00,
    0x00003402, 0x17000512, 0x34023400, 0x05140000,
    0x34001700, 0x00003402, 0x18000515, 0x34023400,
    0x051B0000, 0x34001C00, 0x00003402, 0x1204051D,
    0x34FDFF00, 0x00003402, 0x1304051F, 0x34FDFF00,
    0x00003402, 0x17000517, 0x34023400, 0x05180000,
    0x34001800, 0x00003402, 0x1C00051C, 0x34023400,
    0x05120400, 0xFF001204, 0x340234FD, 0x05130400,
    0xFF001304, 0x140234FD, 0x01051E00, 0x02140003,
    0x00110005, 0x0000FDFF,
};

u32 D_09D3AA00_em20[68] = {
    0x05000912, 0x09000102, 0x03003402, 0x07030504,
    0x34FCFF00, 0x03003402, 0x07030509, 0x34FCFF00,
    0x00003402, 0x17000512, 0x34023400, 0x05140000,
    0x34001700, 0x00003402, 0x18000515, 0x34023400,
    0x051B0000, 0x34001C00, 0x00003402, 0x1204051D,
    0x34FCFF00, 0x00003402, 0x1304051F, 0x34FCFF00,
    0x00003402, 0x17000517, 0x34023400, 0x05180000,
    0x34001800, 0x00003402, 0x1C00051C, 0x34023400,
    0x05120400, 0xFF001204, 0x340234FC, 0x05130400,
    0xFF001304, 0x140234FC, 0x01052D00, 0x02140005,
    0x2C02002C, 0x00830601, 0xFF018304, 0xFF0283FC,
    0x050383FC, 0x83000701, 0x07010504, 0x05058300,
    0x83000701, 0x14012CFF, 0x83040083, 0x83FCFF01,
    0x83FCFF02, 0x0A000503, 0x05048300, 0x83000A00,
    0x0A000505, 0x2CFF8300, 0x04008302, 0xFCFF0183,
    0xFCFF0283, 0x00050383, 0x0483000A, 0x000A0005,
    0x00050583, 0xFF83000A, 0xFCFF032C, 0x00000000,
};

u32 D_09D3AB10_em20[4] = {
    0x000E0005, 0x000D0005, 0x000003FF, 0x00000000,
};

u32 D_09D3AB20_em20[12] = {
    0x80050080, 0x00050401, 0x02800005, 0x06000504,
    0x08038000, 0x000B0005, 0x05080480, 0x80000C00,
    0x00050805, 0xFF80000D, 0x000003FF, 0x00000000,
};

u32 D_09D3AB50_em20[4] = {
    0x05140014, 0x14000301, 0x0A010502, 0x0003FF00,
};

u32 D_09D3AB60_em20[4] = {
    0x1E00424D, 0x00030105, 0x01050242, 0x03FF0000,
};

u32 D_09D3AB70_em20[6] = {
    0x00060205, 0x00000206, 0x00070205, 0x00010205,
    0x000003FF, 0x00000000,
};

u32 D_09D3AB88_em20[6] = {
    0x00060205, 0x00080305, 0x00000206, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D3ABA0_em20[6] = {
    0x00030105, 0x00000205, 0x00070205, 0x00010205,
    0x000003FF, 0x00000000,
};

u32 D_09D3ABB8_em20[4] = {
    0x05140014, 0x14000301, 0x04010502, 0x0003FF00,
};

u32 D_09D3ABC8_em20[26] = {
    0x02050009, 0x02090001, 0x00060005, 0x00090005,
    0x03FF0002, 0x002C0202, 0x06012C02, 0x80020080,
    0x02171001, 0x80000004, 0x03171002, 0x80000004,
    0x14012CFF, 0x80020080, 0x00171001, 0x80000003,
    0x01171002, 0x80000003, 0x80022CFF, 0x01800200,
    0x03001710, 0x02800000, 0x03011710, 0xFF800000,
    0xFF18032C, 0x00000003,
};

u32 D_09D3AC30_em20[20] = {
    0x2C02002C, 0x00800601, 0x10018002, 0x00040217,
    0x10028000, 0x00040317, 0x2CFF8000, 0x00801401,
    0x10018002, 0x00030017, 0x10028000, 0x00030117,
    0x2CFF8000, 0x02008002, 0x17100180, 0x00000300,
    0x17100280, 0x00000301, 0x032CFF80, 0x000003FF,
};

u32 D_09D3AC80_em20[4] = {
    0x1400424D, 0x00030105, 0x01050242, 0x03FF0004,
};

u32 D_09D3AC90_em20[2] = {
    0x00CF00CB, 0x000000C9,
};

u32 D_09D3AC98_em20[2] = {
    0x00CA00D3, 0x000000C9,
};

u32 D_09D3ACA0_em20[2] = {
    0x00CB00CA, 0x00D300C9,
};

u32 D_09D3ACA8_em20[2] = {
    0x00CA00CB, 0x00D300C9,
};

u32 D_09D3ACB0_em20[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x00800047,
    0x00100002, 0x00800048, 0x000000FF, 0x00000000,
};

u32 D_09D3ACD0_em20[4] = {
    0x05000819, 0x08000002, 0x08020502, 0x00FBFF00,
};

u32 D_09D3ACE0_em20[18] = {
    0x0009012E, 0x00000206, 0x00070205, 0x00010205,
    0x5D2D0209, 0x01000B00, 0x020BFAFF, 0x00030105,
    0xFF01000B, 0x05020BFA, 0x0B000001, 0xFAFF0100,
    0x0105020B, 0x00220003, 0x13000505, 0x5D022200,
    0x00FAFF02, 0x00000000,
};

u32 D_09D3AD28_em20[6] = {
    0x02060009, 0x02050000, 0x02050007, 0x02090001,
    0x00210005, 0x0000F8FF,
};

u32 D_09D3AD40_em20[8] = {
    0x00000205, 0x00000206, 0x00100205, 0x00180205,
    0x00070205, 0x00010205, 0x0000F6FF, 0x00000000,
};

u32 D_09D3AD60_em20[2] = {
    0xFF180916, 0x000000F5,
};

u32 D_09D3AD68_em20[6] = {
    (u32)&D_09D3A4D8_em20, (u32)&D_09D3A528_em20, (u32)&D_09D3A5B0_em20, (u32)&D_09D3A5E0_em20,
    (u32)&D_09D3A5E8_em20, 0x00000000,
};

void *D_09D3AD80_em20[24] = {
    D_09D3A670_em20, D_09D3A6B0_em20, D_09D3A6B8_em20, D_09D337E0_em20,
    D_09D33F80_em20, D_09D34858_em20, D_09D34C18_em20, D_09D3A6C8_em20,
    D_09D3A6E8_em20, D_09D3A708_em20, D_09D3A728_em20, D_09D3A748_em20,
    D_09D3A768_em20, D_09D3A790_em20, D_09D33BB8_em20, D_09D3A798_em20,
    D_09D3A7B8_em20, D_09D3A7F8_em20, D_09D3A818_em20, D_09D33FF0_em20,
    D_09D343E8_em20, D_09D347E8_em20, D_09D34C88_em20, D_09D35090_em20,
};

void *D_09D3ADE0_em20[2] = {
    D_09D3A940_em20, D_09D3A950_em20,
};

u32 D_09D3ADE8_em20[2] = {
    (u32)&D_09D3A958_em20, 0x00000000,
};

u32 D_09D3ADF0_em20[2] = {
    (u32)&D_09D3AA00_em20, 0x00000000,
};

void *D_09D3ADF8_em20[14] = {
    D_09D3AB10_em20, D_09D3AB20_em20, D_09D3AB50_em20, D_09D3AB60_em20,
    D_09D3AB70_em20, D_09D3AB88_em20, D_09D3ABA0_em20, D_09D3ABB8_em20,
    D_09D3ABC8_em20, D_09D3AC30_em20, D_09D3AC30_em20, D_09D3AC30_em20,
    D_09D3AC30_em20, D_09D3AC80_em20,
};

void *D_09D3AE30_em20[4] = {
    D_09D3AC90_em20, D_09D3AC98_em20, D_09D3ACA0_em20, D_09D3ACA8_em20,
};

u32 D_09D3AE40_em20[2] = {
    (u32)&D_09D3ACD0_em20, 0x00000000,
};

u32 D_09D3AE48_em20[2] = {
    (u32)&D_09D3ACB0_em20, 0x00000000,
};

u32 D_09D3AE50_em20[2] = {
    (u32)&D_09D3ACE0_em20, 0x00000000,
};

u32 D_09D3AE58_em20[2] = {
    (u32)&D_09D3AD28_em20, 0x00000000,
};

u32 D_09D3AE60_em20[2] = {
    (u32)&D_09D3AD40_em20, 0x00000000,
};

u32 D_09D3AE68_em20[2] = {
    (u32)&D_09D3AD60_em20, 0x00000000,
};

u32 D_09D3AE70_em20[6] = {
    0x00000000, (u32)&D_09D3A850_em20, (u32)&D_09D3A890_em20, (u32)&D_09D3A8D0_em20,
    (u32)&D_09D3A900_em20, 0x00000000,
};

u32 D_09D3AE88_em20[4] = {
    0x00000000, (u32)&D_09D3A928_em20, (u32)&D_09D3A930_em20, (u32)&D_09D3A938_em20,
};

u32 D_09D3AE98_em20[70] = {
    0x00000000, (u32)&D_09D35100_em20, (u32)&D_09D35118_em20, (u32)&D_09D35178_em20,
    (u32)&D_09D35180_em20, (u32)&D_09D35188_em20, (u32)&D_09D351B8_em20, (u32)&D_09D351F0_em20,
    (u32)&D_09D351F8_em20, (u32)&D_09D35210_em20, (u32)&D_09D35218_em20, (u32)&D_09D35220_em20,
    (u32)&D_09D35238_em20, (u32)&D_09D35248_em20, (u32)&D_09D35250_em20, (u32)&D_09D35280_em20,
    (u32)&D_09D352A0_em20, (u32)&D_09D353D8_em20, (u32)&D_09D353E8_em20, (u32)&D_09D35400_em20,
    (u32)&D_09D35408_em20, (u32)&D_09D35410_em20, (u32)&D_09D35420_em20, (u32)&D_09D35438_em20,
    (u32)&D_09D35450_em20, (u32)&D_09D35460_em20, (u32)&D_09D35470_em20, (u32)&D_09D35480_em20,
    (u32)&D_09D35498_em20, (u32)&D_09D354A8_em20, (u32)&D_09D354C0_em20, (u32)&D_09D354D8_em20,
    (u32)&D_09D354F0_em20, (u32)&D_09D35530_em20, (u32)&D_09D35548_em20, (u32)&D_09D35560_em20,
    (u32)&D_09D35578_em20, (u32)&D_09D35590_em20, (u32)&D_09D355A8_em20, (u32)&D_09D355C0_em20,
    (u32)&D_09D355D8_em20, (u32)&D_09D35620_em20, (u32)&D_09D35630_em20, (u32)&D_09D35650_em20,
    (u32)&D_09D35670_em20, 0x00000000, (u32)&D_09D3AD68_em20, (u32)&D_09D3AD80_em20,
    (u32)&D_09D3ADE0_em20, (u32)&D_09D3ADE8_em20, (u32)&D_09D3ADF0_em20, (u32)&D_09D3AE30_em20,
    (u32)&D_09D3AE40_em20, (u32)&D_09D3AE48_em20, (u32)&D_09D3AE50_em20, (u32)&D_09D3ADF8_em20,
    0x00000000, (u32)&D_09D3AE58_em20, 0x00000000, (u32)&D_09D3AE60_em20,
    (u32)&D_09D3AE68_em20, (u32)&D_09D3AE70_em20, (u32)&D_09D3AE70_em20, (u32)&D_09D3AE70_em20,
    (u32)&D_09D3AE98_em20, (u32)&D_09D356A8_em20, (u32)&D_09D3CF80_em20, (u32)&D_09D3CF88_em20,
    (u32)&D_09D3AE88_em20, 0x00000000,
};

u32 D_09D3AFB0_em20[20] = {
    0x000B0039, 0x06000500, 0x80010B00, 0x01800300,
    0x06000510, 0x08028000, 0x00060305, 0x05080380,
    0x80000303, 0xFF020BFF, 0x1B023900, 0x040C0100,
    0x2B078101, 0xFF010400, 0x1B022B00, 0x00000B02,
    0x010B0107, 0x020B0207, 0x000000FF, 0x00000000,
};

u32 D_09D3B000_em20[18] = {
    0x00150916, 0x00011507, 0x150881E1, 0x81E20001,
    0x00011509, 0x150A81E4, 0x81E60001, 0x0001150B,
    0x150C81E7, 0x81E90001, 0x0001150D, 0x150F81EA,
    0x05000902, 0x09000E02, 0x01000501, 0x18020900,
    0x00FF0315, 0x00000000,
};

u32 D_09D3B048_em20[12] = {
    0x8152002A, 0x2A00FF00, 0x52000202, 0x04070054,
    0x00550154, 0x01550281, 0x07005453, 0x81015404,
    0x55025400, 0x02025402, 0x02008101, 0x0000FF02,
};

u32 D_09D3B078_em20[2] = {
    0x000000FF, 0x00000000,
};

u32 D_09D3B080_em20[34] = {
    0x04007013, 0x08060170, 0x08058100, 0x08068101,
    0x14017002, 0x00150008, 0x00011504, 0x150E81E2,
    0x81E40001, 0x0001150E, 0x150E81E9, 0x81EA0001,
    0x8102150E, 0x08031503, 0x08048101, 0x26017002,
    0x16810008, 0x17810108, 0x01700208, 0x15000827,
    0x01150400, 0x1481E200, 0xE4000115, 0x01151481,
    0x1481E900, 0xEA000115, 0x02151481, 0x03151381,
    0x15810108, 0x02700208, 0x03810008, 0x04810108,
    0x03700208, 0x000000FF,
};

u32 D_09D3B108_em20[16] = {
    0x0082002A, 0x80012A02, 0x01800400, 0x03008208,
    0x02120280, 0x00825200, 0x81010201, 0x80020201,
    0x00020003, 0x02008252, 0x01810102, 0x04800202,
    0x04008206, 0x022AFF80, 0x000001FF, 0x00000000,
};

u32 D_09D3B148_em20[2] = {
    0xFF050082, 0x00000001,
};

u32 D_09D3B150_em20[4] = {
    0x82520002, 0x01020100, 0x02020181, 0x000001FF,
};

u32 D_09D3B160_em20[8] = {
    0x1D04001D, 0x07820101, 0x02011D01, 0x1D020782,
    0x07820301, 0x04011D03, 0x1D040782, 0x0001FF03,
};

u32 D_09D3B180_em20[20] = {
    0x2C01002C, 0x02060601, 0x03160101, 0x00050005,
    0x00060005, 0x0027022C, 0x01012701, 0x02010206,
    0x02060316, 0x01160301, 0x02060316, 0x03160401,
    0x02270116, 0x01010206, 0x00050316, 0x00050005,
    0x03270006, 0xFF18032C, 0x00000001, 0x00000000,
};

u32 D_09D3B1D0_em20[18] = {
    0x2C01002C, 0x0A160601, 0x022C0116, 0x27010027,
    0x01160101, 0x06010206, 0x02060316, 0x03160701,
    0x08010206, 0x01160316, 0x09010206, 0x01160316,
    0x0A010206, 0x02270316, 0x01160A16, 0x032C0327,
    0x0001FF18, 0x00000000,
};

u32 D_09D3B218_em20[28] = {
    0x2C01002C, 0x02060601, 0x03160101, 0x02060116,
    0x03160201, 0x02060116, 0x03160301, 0x000B0005,
    0x0027022C, 0x01012701, 0x08010206, 0x01160316,
    0x02060116, 0x03160901, 0x0A010206, 0x02060316,
    0x03160B01, 0x02270116, 0x01010206, 0x01160316,
    0x02010206, 0x01160316, 0x03010206, 0x00050316,
    0x0327000B, 0xFF18032C, 0x00000001, 0x00000000,
};

u32 D_09D3B288_em20[16] = {
    0x2C01002C, 0x0B160601, 0x022C0116, 0x27010027,
    0x01160101, 0x05010206, 0x02060316, 0x03160601,
    0x02060116, 0x03160701, 0x02060116, 0x03160801,
    0x0B160227, 0x03270116, 0xFF18032C, 0x00000001,
};

u32 D_09D3B2C8_em20[8] = {
    0x01010206, 0x01160316, 0x02010206, 0x01160316,
    0x03010206, 0x01160316, 0x0001FF18, 0x00000000,
};

u32 D_09D3B2E8_em20[16] = {
    0x2C01002C, 0x0C160601, 0x022C0116, 0x27010027,
    0x01160101, 0x08010206, 0x02060316, 0x03160901,
    0x02060116, 0x03160A01, 0x0B010206, 0x01160316,
    0x0C160227, 0x03270116, 0xFF18032C, 0x00000001,
};

u32 D_09D3B328_em20[18] = {
    0x2C01002C, 0x02060601, 0x03160101, 0x022C0116,
    0x27010027, 0x00050101, 0x02060001, 0x03160701,
    0x08010206, 0x01160316, 0x02060116, 0x03160901,
    0x02060227, 0x03160101, 0x03270116, 0xFF18032C,
    0x00000001, 0x00000000,
};

u32 D_09D3B370_em20[16] = {
    0x00020029, 0x02008052, 0x06180180, 0x0300000A,
    0x05000800, 0x08000002, 0x08020502, 0x82010300,
    0x02030400, 0x028002FF, 0x04008208, 0x0102FF80,
    0x02050082, 0x82012902, 0x02290400, 0x000002FF,
};

u32 D_09D3B3B0_em20[14] = {
    0x00040206, 0x00030105, 0x000A0105, 0x80020080,
    0x000E1801, 0x0306E200, 0x0EE40000, 0x00030601,
    0x020EE200, 0x00000205, 0x00080205, 0x82080280,
    0xFF800400, 0x000002FF,
};

u32 D_09D3B3E8_em20[12] = {
    0x000E0029, 0x0306E200, 0x0EE10000, 0x00030601,
    0x020EE200, 0x02050008, 0x02080000, 0x00080205,
    0x00820129, 0xFF022904, 0x00000002, 0x00000000,
};

u32 D_09D3B418_em20[8] = {
    0x08520002, 0x00020500, 0x06020800, 0x05000002,
    0x05000702, 0x02000102, 0x05008201, 0x02FF0202,
};

u32 D_09D3B438_em20[8] = {
    0x02050009, 0x02090001, 0x00060005, 0x00090005,
    0x02FF0002, 0x09160202, 0x0002FF18, 0x00000000,
};

u32 D_09D3B458_em20[24] = {
    0xE900000E, 0x000B004E, 0x1E002801, 0x02FF040D,
    0x020B0228, 0x02060009, 0x02050000, 0x02050010,
    0x02050007, 0x02090001, 0x0206010A, 0x01050201,
    0x01050003, 0x02060000, 0x01050301, 0x000E0003,
    0x0016E900, 0x0E1E020E, 0x00030601, 0x0008E900,
    0x00000205, 0x02050208, 0x00400008, 0x02FF020E,
};

u32 D_09D3B4B8_em20[8] = {
    0x02060009, 0x02050000, 0x02050010, 0x02050007,
    0x02090001, 0x0D1E004F, 0x0002FF04, 0x00000000,
};

u32 D_09D3B4D8_em20[12] = {
    0x02060009, 0x02050000, 0x02050010, 0x02050007,
    0x02090001, 0x0005010A, 0x00050006, 0x00050012,
    0x00050005, 0xFF1E000D, 0x00000002, 0x00000000,
};

u32 D_09D3B508_em20[20] = {
    0x8200000B, 0x010B0507, 0x15030015, 0x28E20001,
    0x28040D00, 0x05078201, 0x01150228, 0x0028E600,
    0x0128040D, 0x28050782, 0x00011502, 0x0D0028E9,
    0x82012804, 0x02280507, 0x00280215, 0x0128040D,
    0x28050782, 0x0B031502, 0x0002FF02, 0x00000000,
};

u32 D_09D3B558_em20[26] = {
    0x15030015, 0x06E20001, 0xE6000003, 0x02050008,
    0x02080000, 0x00080205, 0x01150B16, 0x0306E600,
    0x08E90000, 0x00020500, 0x05020800, 0x16000802,
    0x0001150C, 0x000306E9, 0x0008E200, 0x00000205,
    0x02050208, 0x0A160008, 0x03060215, 0x08E20000,
    0x00020500, 0x05020800, 0x16000802, 0xFF03150A,
    0x00000002, 0x00000000,
};

u32 D_09D3B5C0_em20[4] = {
    0x03010510, 0x00010500, 0x00FEFF00, 0x00000000,
};

u32 D_09D3B5D0_em20[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09D3B5D8_em20[4] = {
    0x000E0005, 0x000D0005, 0x000003FF, 0x00000000,
};

u32 D_09D3B5E8_em20[12] = {
    0x80050080, 0x00050401, 0x02800005, 0x06000504,
    0x08038000, 0x000B0005, 0x05080480, 0x80000C00,
    0x00050805, 0xFF80000D, 0x000003FF, 0x00000000,
};

u32 D_09D3B618_em20[4] = {
    0x05140014, 0x14000301, 0x0A010502, 0x0003FF00,
};

u32 D_09D3B628_em20[4] = {
    0x1E00424D, 0x00030105, 0x01050242, 0x03FF0000,
};

u32 D_09D3B638_em20[6] = {
    0x00060205, 0x00000206, 0x00070205, 0x00010205,
    0x000003FF, 0x00000000,
};

u32 D_09D3B650_em20[6] = {
    0x00060205, 0x00080305, 0x00000206, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D3B668_em20[6] = {
    0x00030105, 0x00000205, 0x00070205, 0x00010205,
    0x000003FF, 0x00000000,
};

u32 D_09D3B680_em20[4] = {
    0x05140014, 0x14000301, 0x04010502, 0x0003FF00,
};

u32 D_09D3B690_em20[2] = {
    0x000003FF, 0x00000000,
};

u32 D_09D3B698_em20[22] = {
    0x2C01002C, 0x00800601, 0x10018002, 0x00050017,
    0x10028000, 0x00050017, 0x2CFF8000, 0x01002702,
    0x80010127, 0x01800200, 0x06011710, 0x02800000,
    0x06011710, 0xFF800000, 0x00800227, 0x10018002,
    0x00050017, 0x10028000, 0x00050017, 0x27FF8000,
    0xFF032C03, 0x00000003,
};

u32 D_09D3B6F0_em20[8] = {
    0x01010206, 0x1E00424D, 0x00030105, 0x01050242,
    0x00050000, 0x00050005, 0x03FF0006, 0x00000000,
};

u32 D_09D3B710_em20[24] = {
    0x01010206, 0x1E00424D, 0x00030105, 0x01050242,
    0x00050000, 0x02060004, 0x424D0201, 0x01051E00,
    0x02420003, 0x00000105, 0x000D0005, 0x03010206,
    0x1E00424D, 0x00030105, 0x01050242, 0x00050000,
    0x02060005, 0x424D0401, 0x01051E00, 0x02420003,
    0x00000105, 0x00060005, 0x000003FF, 0x00000000,
};

u32 D_09D3B770_em20[8] = {
    0x01010206, 0x1E00424D, 0x00030105, 0x01050242,
    0x00050000, 0x00050005, 0x03FF0006, 0x00000000,
};

u32 D_09D3B790_em20[4] = {
    0x1400424D, 0x00030105, 0x01050242, 0x03FF0004,
};

u32 D_09D3B7A0_em20[18] = {
    0x0009012E, 0x00000206, 0x00070205, 0x00010205,
    0x5D2D0209, 0x01000B00, 0x020BFAFF, 0x00030105,
    0xFF01000B, 0x05020BFA, 0x0B000001, 0xFAFF0100,
    0x0105020B, 0x00220003, 0x13000505, 0x5D022200,
    0x00FAFF02, 0x00000000,
};

u32 D_09D3B7E8_em20[4] = {
    0x00E600E4, 0xC35000E2, 0x000000E7, 0x00000000,
};

u32 D_09D3B7F8_em20[4] = {
    0x00E900EA, 0x00E600E2, 0x00E100E4, 0x00000000,
};

u32 D_09D3B808_em20[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x008000E9,
    0x00100002, 0x008000EA, 0x000000FF, 0x00000000,
};

u32 D_09D3B828_em20[6] = {
    0x02060009, 0x02050000, 0x02050007, 0x02090001,
    0x00210005, 0x0000F8FF,
};

u32 D_09D3B840_em20[8] = {
    0x00000205, 0x00000206, 0x00100205, 0x00180205,
    0x00070205, 0x00010205, 0x0000F6FF, 0x00000000,
};

u32 D_09D3B860_em20[2] = {
    0xFF180916, 0x000000F5,
};

u32 D_09D3B868_em20[6] = {
    (u32)&D_09D3AFB0_em20, (u32)&D_09D3B000_em20, (u32)&D_09D3B048_em20, (u32)&D_09D3B078_em20,
    (u32)&D_09D3B080_em20, 0x00000000,
};

u32 D_09D3B880_em20[24] = {
    (u32)&D_09D3B108_em20, (u32)&D_09D3B148_em20, (u32)&D_09D3B150_em20, (u32)&D_09D337E0_em20,
    (u32)&D_09D33F80_em20, (u32)&D_09D34858_em20, (u32)&D_09D34C18_em20, (u32)&D_09D3B160_em20,
    (u32)&D_09D3B180_em20, (u32)&D_09D3B1D0_em20, (u32)&D_09D3B218_em20, (u32)&D_09D3B288_em20,
    (u32)&D_09D3B2C8_em20, (u32)&D_09D3B2E8_em20, (u32)&D_09D33BB8_em20, (u32)&D_09D3B328_em20,
    0x00000000, 0x00000000, 0x00000000, (u32)&D_09D33FF0_em20,
    (u32)&D_09D343E8_em20, (u32)&D_09D347E8_em20, (u32)&D_09D34C88_em20, (u32)&D_09D35090_em20,
};

void *D_09D3B8E0_em20[2] = {
    D_09D3B5C0_em20, D_09D3B5D0_em20,
};

u32 D_09D3B8E8_em20[2] = {
    (u32)&D_09D3A958_em20, 0x00000000,
};

u32 D_09D3B8F0_em20[2] = {
    (u32)&D_09D3AA00_em20, 0x00000000,
};

void *D_09D3B8F8_em20[14] = {
    D_09D3B5D8_em20, D_09D3B5E8_em20, D_09D3B618_em20, D_09D3B628_em20,
    D_09D3B638_em20, D_09D3B650_em20, D_09D3B668_em20, D_09D3B680_em20,
    D_09D3B690_em20, D_09D3B698_em20, D_09D3B6F0_em20, D_09D3B710_em20,
    D_09D3B770_em20, D_09D3B790_em20,
};

void *D_09D3B930_em20[2] = {
    D_09D3B7E8_em20, D_09D3B7F8_em20,
};

u32 D_09D3B938_em20[2] = {
    (u32)&D_09D3ACD0_em20, 0x00000000,
};

u32 D_09D3B940_em20[2] = {
    (u32)&D_09D3B808_em20, 0x00000000,
};

u32 D_09D3B948_em20[2] = {
    (u32)&D_09D3B7A0_em20, 0x00000000,
};

u32 D_09D3B950_em20[2] = {
    (u32)&D_09D3B828_em20, 0x00000000,
};

u32 D_09D3B958_em20[2] = {
    (u32)&D_09D3B840_em20, 0x00000000,
};

u32 D_09D3B960_em20[2] = {
    (u32)&D_09D3B860_em20, 0x00000000,
};

u32 D_09D3B968_em20[6] = {
    0x00000000, (u32)&D_09D3B370_em20, (u32)&D_09D3B3B0_em20, (u32)&D_09D3B3E8_em20,
    (u32)&D_09D3B418_em20, (u32)&D_09D3B438_em20,
};

u32 D_09D3B980_em20[6] = {
    0x00000000, (u32)&D_09D3B458_em20, (u32)&D_09D3B4B8_em20, (u32)&D_09D3B4D8_em20,
    (u32)&D_09D3B508_em20, (u32)&D_09D3B558_em20,
};

u32 D_09D3B998_em20[78] = {
    0x01005E13, 0x15040015, 0x80E20001, 0x01800200,
    0x01020610, 0x06061602, 0x16030102, 0x0102060D,
    0x060D1604, 0x16050102, 0x1002800D, 0x05010206,
    0x02060616, 0x0D160401, 0x03010206, 0x02060D16,
    0x0D160201, 0x0115FF80, 0x0080E400, 0x10018002,
    0x04010206, 0x02060616, 0x0D160501, 0x06010206,
    0x02060D16, 0x0D160701, 0x06100280, 0x16070102,
    0x01020606, 0x060D1606, 0x16050102, 0x0102060D,
    0x800D1604, 0x000115FF, 0x020080E9, 0x06100180,
    0x16040102, 0x01020606, 0x060D1605, 0x16060102,
    0x0102060D, 0x800D1607, 0x02061002, 0x06160701,
    0x06010206, 0x02060D16, 0x0D160501, 0x04010206,
    0xFF800D16, 0xEA000115, 0x80020080, 0x02061001,
    0x06160201, 0x03010206, 0x02060D16, 0x0D160401,
    0x05010206, 0x02060D16, 0x0D160601, 0x06100280,
    0x16060102, 0x01020606, 0x060D1605, 0x16040102,
    0x0102060D, 0x060D1603, 0x16020102, 0x15FF800D,
    0x15071602, 0x08015E03, 0x00020500, 0x06020800,
    0x05000002, 0x05001002, 0x05001802, 0x05000702,
    0x5E000102, 0x0002FF02,
};

u32 D_09D3BAD0_em20[70] = {
    0x00000000, (u32)&D_09D35100_em20, (u32)&D_09D35118_em20, (u32)&D_09D35178_em20,
    (u32)&D_09D35180_em20, (u32)&D_09D35188_em20, (u32)&D_09D351B8_em20, (u32)&D_09D351F0_em20,
    (u32)&D_09D351F8_em20, (u32)&D_09D35210_em20, (u32)&D_09D35218_em20, (u32)&D_09D35220_em20,
    (u32)&D_09D35238_em20, (u32)&D_09D35248_em20, (u32)&D_09D35250_em20, (u32)&D_09D35280_em20,
    (u32)&D_09D3B998_em20, (u32)&D_09D353D8_em20, (u32)&D_09D353E8_em20, (u32)&D_09D35400_em20,
    (u32)&D_09D35408_em20, (u32)&D_09D35410_em20, (u32)&D_09D35420_em20, (u32)&D_09D35438_em20,
    (u32)&D_09D35450_em20, (u32)&D_09D35460_em20, (u32)&D_09D35470_em20, (u32)&D_09D35480_em20,
    (u32)&D_09D35498_em20, (u32)&D_09D354A8_em20, (u32)&D_09D354C0_em20, (u32)&D_09D354D8_em20,
    (u32)&D_09D354F0_em20, (u32)&D_09D35530_em20, (u32)&D_09D35548_em20, (u32)&D_09D35560_em20,
    (u32)&D_09D35578_em20, (u32)&D_09D35590_em20, (u32)&D_09D355A8_em20, (u32)&D_09D355C0_em20,
    (u32)&D_09D355D8_em20, (u32)&D_09D35620_em20, (u32)&D_09D35630_em20, (u32)&D_09D35650_em20,
    (u32)&D_09D35670_em20, 0x00000000, (u32)&D_09D3B868_em20, (u32)&D_09D3B880_em20,
    (u32)&D_09D3B8E0_em20, (u32)&D_09D3B8E8_em20, (u32)&D_09D3B8F0_em20, (u32)&D_09D3B930_em20,
    (u32)&D_09D3B938_em20, (u32)&D_09D3B940_em20, (u32)&D_09D3B948_em20, (u32)&D_09D3B8F8_em20,
    0x00000000, (u32)&D_09D3B950_em20, 0x00000000, (u32)&D_09D3B958_em20,
    (u32)&D_09D3B960_em20, (u32)&D_09D3B968_em20, (u32)&D_09D3B968_em20, (u32)&D_09D3B968_em20,
    (u32)&D_09D3BAD0_em20, (u32)&D_09D356A8_em20, (u32)&D_09D3CF80_em20, (u32)&D_09D3CF88_em20,
    (u32)&D_09D3B980_em20, 0x00000000,
};

u32 D_09D3BBE8_em20[20] = {
    0x000B0039, 0x06000500, 0x80010B00, 0x01800300,
    0x06000510, 0x08028000, 0x00060305, 0x05080380,
    0x80000303, 0xFF020BFF, 0x1B023900, 0x040C0100,
    0x2B078101, 0xFF010400, 0x1B022B00, 0x00000B02,
    0x010B0107, 0x020B0207, 0x000000FF, 0x00000000,
};

u32 D_09D3BC38_em20[14] = {
    0x00150916, 0x00011504, 0x150881EE, 0x81F30001,
    0x00011509, 0x150A81F5, 0x81F60001, 0x0902150B,
    0x0E020500, 0x05010900, 0x09000100, 0x03151802,
    0x000000FF, 0x00000000,
};

u32 D_09D3BC70_em20[12] = {
    0x8152002A, 0x2A00FF00, 0x52000202, 0x04070054,
    0x00550154, 0x01550281, 0x07005453, 0x81015404,
    0x55025400, 0x02025402, 0x02008101, 0x0000FF02,
};

u32 D_09D3BCA0_em20[2] = {
    0x000000FF, 0x00000000,
};

u32 D_09D3BCA8_em20[16] = {
    0x02009413, 0x2C000194, 0x012C0200, 0x81000806,
    0x81010805, 0x2C020806, 0x00081401, 0x01080381,
    0x02080481, 0x0008022C, 0x01080381, 0x02080481,
    0x0194032C, 0x10038201, 0x00FF0394, 0x00000000,
};

u32 D_09D3BCE8_em20[16] = {
    0x0082002A, 0x80012A02, 0x01800400, 0x03008208,
    0x02120280, 0x00825200, 0x81010201, 0x80020201,
    0x00020003, 0x02008252, 0x01810102, 0x04800202,
    0x04008206, 0x022AFF80, 0x000001FF, 0x00000000,
};

u32 D_09D3BD28_em20[2] = {
    0x01FF0816, 0x00000000,
};

u32 D_09D3BD30_em20[4] = {
    0x82520002, 0x01020100, 0x02020181, 0x000001FF,
};

u32 D_09D3BD40_em20[8] = {
    0x1D03001D, 0x07820101, 0x02011D01, 0x1D020782,
    0x07820301, 0xFF031D03, 0x00000001, 0x00000000,
};

u32 D_09D3BD60_em20[16] = {
    0x3E02003E, 0x06F40001, 0x16010102, 0x01020603,
    0x16031604, 0x01020601, 0x3E031602, 0x06F50001,
    0x16000102, 0x01020603, 0x16031605, 0x01020601,
    0x3E031600, 0x01020602, 0x3E031601, 0x01FF1803,
};

u32 D_09D3BDA0_em20[14] = {
    0x01010206, 0x02060316, 0x03160601, 0x003E0116,
    0x00013E02, 0x010206EE, 0x3E031603, 0x06F60001,
    0x16050102, 0x06023E03, 0x16030102, 0x18033E03,
    0x000001FF, 0x00000000,
};

u32 D_09D3BDD8_em20[16] = {
    0x3E02003E, 0x06EE0001, 0x16050102, 0x06011603,
    0x16060102, 0x00013E03, 0x010206F6, 0x16031603,
    0x01020601, 0x06031602, 0x16010102, 0x06023E03,
    0x16030102, 0x18033E03, 0x000001FF, 0x00000000,
};

u32 D_09D3BE18_em20[18] = {
    0x04010206, 0x01160316, 0x3E02003E, 0x06F40001,
    0x16030102, 0x00013E03, 0x050008F5, 0x08000002,
    0x01020602, 0x10020502, 0x07020500, 0x01020500,
    0x01020600, 0x3E031601, 0x01020602, 0x3E031603,
    0x01FF1803, 0x00000000,
};

u32 D_09D3BE60_em20[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09D3BE68_em20[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09D3BE70_em20[16] = {
    0x00020029, 0x02008052, 0x06180180, 0x0300000A,
    0x05000800, 0x08000002, 0x08020502, 0x82010300,
    0x02030400, 0x028002FF, 0x04008208, 0x0102FF80,
    0x02020816, 0x00820129, 0xFF022904, 0x00000002,
};

u32 D_09D3BEB0_em20[16] = {
    0x00040206, 0x00030105, 0x000A0105, 0x80020080,
    0x000E1801, 0x0306F400, 0x0EEE0000, 0x00030601,
    0x020EF400, 0x02050008, 0x02080000, 0x00080205,
    0x82080280, 0xFF800400, 0x000002FF, 0x00000000,
};

u32 D_09D3BEF0_em20[12] = {
    0x000E0029, 0x0306F400, 0x0EEE0000, 0x00030601,
    0x020EF400, 0x02050008, 0x02080000, 0x00080205,
    0x00820129, 0xFF022904, 0x00000002, 0x00000000,
};

u32 D_09D3BF20_em20[8] = {
    0x08520002, 0x00020500, 0x06020800, 0x05000002,
    0x05000702, 0x02000102, 0x02081601, 0x0002FF02,
};

u32 D_09D3BF40_em20[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D3BF48_em20[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D3BF50_em20[2] = {
    0x000002FF, 0x00000000,
};

u32 D_09D3BF58_em20[4] = {
    0x03010510, 0x00010500, 0x00FEFF00, 0x00000000,
};

u32 D_09D3BF68_em20[2] = {
    0x0000FFFF, 0x00000000,
};

u32 D_09D3BF70_em20[42] = {
    0x05000911, 0x09000102, 0x03003402, 0x07030504,
    0x34FDFF00, 0x03003402, 0x07030509, 0x34FDFF00,
    0x00003402, 0x17000512, 0x34023400, 0x05140000,
    0x34001700, 0x00003402, 0x18000515, 0x34023400,
    0x051B0000, 0x34001C00, 0x00003402, 0x1204051D,
    0x34FDFF00, 0x00003402, 0x1304051F, 0x34FDFF00,
    0x00003402, 0x17000517, 0x34023400, 0x05180000,
    0x34001800, 0x00003402, 0x1C00051C, 0x34023400,
    0x05120400, 0xFF001204, 0x340234FD, 0x05130400,
    0xFF001304, 0x140234FD, 0x01051E00, 0x02140003,
    0x00110005, 0x0000FDFF,
};

u32 D_09D3C018_em20[68] = {
    0x05000912, 0x09000102, 0x03003402, 0x07030504,
    0x34FCFF00, 0x03003402, 0x07030509, 0x34FCFF00,
    0x00003402, 0x17000512, 0x34023400, 0x05140000,
    0x34001700, 0x00003402, 0x18000515, 0x34023400,
    0x051B0000, 0x34001C00, 0x00003402, 0x1204051D,
    0x34FCFF00, 0x00003402, 0x1304051F, 0x34FCFF00,
    0x00003402, 0x17000517, 0x34023400, 0x05180000,
    0x34001800, 0x00003402, 0x1C00051C, 0x34023400,
    0x05120400, 0xFF001204, 0x340234FC, 0x05130400,
    0xFF001304, 0x140234FC, 0x01052D00, 0x02140005,
    0x2C02002C, 0x00830601, 0xFF018304, 0xFF0283FC,
    0x050383FC, 0x83000701, 0x07010504, 0x05058300,
    0x83000701, 0x14012CFF, 0x83040083, 0x83FCFF01,
    0x83FCFF02, 0x0A000503, 0x05048300, 0x83000A00,
    0x0A000505, 0x2CFF8300, 0x04008302, 0xFCFF0183,
    0xFCFF0283, 0x00050383, 0x0483000A, 0x000A0005,
    0x00050583, 0xFF83000A, 0xFCFF032C, 0x00000000,
};

u32 D_09D3C128_em20[4] = {
    0x000E0005, 0x000D0005, 0x000003FF, 0x00000000,
};

u32 D_09D3C138_em20[12] = {
    0x80050080, 0x00050401, 0x02800005, 0x06000504,
    0x08038000, 0x000B0005, 0x05080480, 0x80000C00,
    0x00050805, 0xFF80000D, 0x000003FF, 0x00000000,
};

u32 D_09D3C168_em20[4] = {
    0x05140014, 0x14000301, 0x0A010502, 0x0003FF00,
};

u32 D_09D3C178_em20[4] = {
    0x1E00424D, 0x00030105, 0x01050242, 0x03FF0000,
};

u32 D_09D3C188_em20[6] = {
    0x00060205, 0x00000206, 0x00070205, 0x00010205,
    0x000003FF, 0x00000000,
};

u32 D_09D3C1A0_em20[6] = {
    0x00060205, 0x00080305, 0x00000206, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D3C1B8_em20[6] = {
    0x00030105, 0x02050008, 0x02080000, 0x00070205,
    0x00010205, 0x000003FF,
};

u32 D_09D3C1D0_em20[4] = {
    0x05140014, 0x14000301, 0x04010502, 0x0003FF00,
};

u32 D_09D3C1E0_em20[12] = {
    0x02050009, 0x02090001, 0x00060005, 0x00090005,
    0x03FF0002, 0x00800202, 0x10018002, 0x00040017,
    0x10028000, 0x00040117, 0x18FF8000, 0x000003FF,
};

u32 D_09D3C210_em20[6] = {
    0x80020080, 0x00171001, 0x80000004, 0x01171002,
    0x80000004, 0x0003FFFF,
};

u32 D_09D3C228_em20[2] = {
    0x00F500EE, 0x00F400F6,
};

u32 D_09D3C230_em20[2] = {
    0x00F500F6, 0x00F400EE,
};

u32 D_09D3C238_em20[4] = {
    0x05000819, 0x08000002, 0x08020502, 0x00FBFF00,
};

u32 D_09D3C248_em20[8] = {
    0x00000080, 0x00800002, 0x00100001, 0x008000E9,
    0x00100002, 0x008000EA, 0x000000FF, 0x00000000,
};

u32 D_09D3C268_em20[18] = {
    0x0009012E, 0x00000206, 0x00070205, 0x00010205,
    0x5D2D0209, 0x01000B00, 0x020BFAFF, 0x00030105,
    0xFF01000B, 0x05020BFA, 0x0B000001, 0xFAFF0100,
    0x0105020B, 0x00220003, 0x13000505, 0x5D022200,
    0x00FAFF02, 0x00000000,
};

u32 D_09D3C2B0_em20[6] = {
    0x02060009, 0x02050000, 0x02050007, 0x02090001,
    0x00210005, 0x0000F8FF,
};

u32 D_09D3C2C8_em20[8] = {
    0x00000205, 0x00000206, 0x00100205, 0x00180205,
    0x00070205, 0x00010205, 0x0000F6FF, 0x00000000,
};

u32 D_09D3C2E8_em20[2] = {
    0xFF180916, 0x000000F5,
};

u32 D_09D3C2F0_em20[6] = {
    (u32)&D_09D3BBE8_em20, (u32)&D_09D3BC38_em20, (u32)&D_09D3BC70_em20, (u32)&D_09D3BCA0_em20,
    (u32)&D_09D3BCA8_em20, 0x00000000,
};

u32 D_09D3C308_em20[16] = {
    (u32)&D_09D3BCE8_em20, (u32)&D_09D3BD28_em20, (u32)&D_09D3BD30_em20, (u32)&D_09D337E0_em20,
    (u32)&D_09D33F80_em20, (u32)&D_09D34858_em20, (u32)&D_09D34C18_em20, (u32)&D_09D3BD40_em20,
    (u32)&D_09D3BD60_em20, (u32)&D_09D3BDA0_em20, (u32)&D_09D3BDD8_em20, (u32)&D_09D3BE18_em20,
    (u32)&D_09D3BE60_em20, (u32)&D_09D3BE68_em20, (u32)&D_09D33BB8_em20, 0x00000000,
};

void *D_09D3C348_em20[2] = {
    D_09D3BF58_em20, D_09D3BF68_em20,
};

u32 D_09D3C350_em20[2] = {
    (u32)&D_09D3BF70_em20, 0x00000000,
};

u32 D_09D3C358_em20[2] = {
    (u32)&D_09D3C018_em20, 0x00000000,
};

void *D_09D3C360_em20[10] = {
    D_09D3C128_em20, D_09D3C138_em20, D_09D3C168_em20, D_09D3C178_em20,
    D_09D3C188_em20, D_09D3C1A0_em20, D_09D3C1B8_em20, D_09D3C1D0_em20,
    D_09D3C1E0_em20, D_09D3C210_em20,
};

void *D_09D3C388_em20[2] = {
    D_09D3C228_em20, D_09D3C230_em20,
};

u32 D_09D3C390_em20[2] = {
    (u32)&D_09D3C238_em20, 0x00000000,
};

u32 D_09D3C398_em20[2] = {
    (u32)&D_09D3C248_em20, 0x00000000,
};

u32 D_09D3C3A0_em20[2] = {
    (u32)&D_09D3C268_em20, 0x00000000,
};

u32 D_09D3C3A8_em20[2] = {
    (u32)&D_09D3C2B0_em20, 0x00000000,
};

u32 D_09D3C3B0_em20[2] = {
    (u32)&D_09D3C2C8_em20, 0x00000000,
};

u32 D_09D3C3B8_em20[2] = {
    (u32)&D_09D3C2E8_em20, 0x00000000,
};

u32 D_09D3C3C0_em20[6] = {
    0x00000000, (u32)&D_09D3BE70_em20, (u32)&D_09D3BEB0_em20, (u32)&D_09D3BEF0_em20,
    (u32)&D_09D3BF20_em20, 0x00000000,
};

u32 D_09D3C3D8_em20[4] = {
    0x00000000, (u32)&D_09D3BF40_em20, (u32)&D_09D3BF48_em20, (u32)&D_09D3BF50_em20,
};

u32 D_09D3C3E8_em20[10] = {
    0x01005E13, 0x015E0716, 0x02050008, 0x02080000,
    0x00000206, 0x00100205, 0x00180205, 0x00070205,
    0x00010205, 0x02FF025E,
};

u32 D_09D3C410_em20[92] = {
    0x00000000, (u32)&D_09D35100_em20, (u32)&D_09D35118_em20, (u32)&D_09D35178_em20,
    (u32)&D_09D35180_em20, (u32)&D_09D35188_em20, (u32)&D_09D351B8_em20, (u32)&D_09D351F0_em20,
    (u32)&D_09D351F8_em20, (u32)&D_09D35210_em20, (u32)&D_09D35218_em20, (u32)&D_09D35220_em20,
    (u32)&D_09D35238_em20, (u32)&D_09D35248_em20, (u32)&D_09D35250_em20, (u32)&D_09D35280_em20,
    (u32)&D_09D3C3E8_em20, (u32)&D_09D353D8_em20, (u32)&D_09D353E8_em20, (u32)&D_09D35400_em20,
    (u32)&D_09D35408_em20, (u32)&D_09D35410_em20, (u32)&D_09D35420_em20, (u32)&D_09D35438_em20,
    (u32)&D_09D35450_em20, (u32)&D_09D35460_em20, (u32)&D_09D35470_em20, (u32)&D_09D35480_em20,
    (u32)&D_09D35498_em20, (u32)&D_09D354A8_em20, (u32)&D_09D354C0_em20, (u32)&D_09D354D8_em20,
    (u32)&D_09D354F0_em20, (u32)&D_09D35530_em20, (u32)&D_09D35548_em20, (u32)&D_09D35560_em20,
    (u32)&D_09D35578_em20, (u32)&D_09D35590_em20, (u32)&D_09D355A8_em20, (u32)&D_09D355C0_em20,
    (u32)&D_09D355D8_em20, (u32)&D_09D35620_em20, (u32)&D_09D35630_em20, (u32)&D_09D35650_em20,
    (u32)&D_09D35670_em20, 0x00000000, (u32)&D_09D3C2F0_em20, (u32)&D_09D3C308_em20,
    (u32)&D_09D3C348_em20, (u32)&D_09D3C350_em20, (u32)&D_09D3C358_em20, (u32)&D_09D3C388_em20,
    (u32)&D_09D3C390_em20, (u32)&D_09D3C398_em20, (u32)&D_09D3C3A0_em20, (u32)&D_09D3C360_em20,
    0x00000000, (u32)&D_09D3C3A8_em20, 0x00000000, (u32)&D_09D3C3B0_em20,
    (u32)&D_09D3C3B8_em20, (u32)&D_09D3C3C0_em20, (u32)&D_09D3C3C0_em20, (u32)&D_09D3C3C0_em20,
    (u32)&D_09D3C410_em20, (u32)&D_09D356A8_em20, (u32)&D_09D3CF80_em20, (u32)&D_09D3CF88_em20,
    (u32)&D_09D3C3D8_em20, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 jtbl_09D3C580_em20[8] = {
    0x09D1AF9C, 0x09D1B03C, 0x09D1B03C, 0x09D1B060,
    0x09D1B060, 0x09D1B018, 0x09D1AFC0, 0x09D1AF9C,
};

u32 jtbl_09D3C5A0_em20[20] = {
    0x09D1B118, 0x09D1A588, 0x09D1A588, 0x09D1A5FC,
    0x09D1A5FC, 0x09D1A7EC, 0x09D1A830, 0x09D1A8D0,
    0x09D1A9B4, 0x09D1B118, 0x09D1AA84, 0x09D1AB8C,
    0x09D1AC8C, 0x09D1B0EC, 0x09D1B118, 0x09D1A70C,
    0x09D1ABB0, 0x09D1A640, 0x09D1A6E0, 0x00000000,
};
