/* unit_09BF56F0: module game_task (ULES01213), data 0x09BF56F0-0x09BFB640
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
    UnkRec4_A unk0[1];
    u32 unk4; /* trailing, read by no code */
} UnkRec8;

typedef struct {
    UnkRecC_A unk0[1];
    u32 unkC; /* trailing, read by no code */
} UnkRec10;

typedef struct {
    UnkRecC_A unk0[3];
    u32 unk24[3]; /* trailing, read by no code */
} UnkRec30_2;

extern UnkRec8_A D_09BC93F0_game_task[];
extern UnkRec8_A D_09BCA960_game_task[];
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
extern UnkRec28_A D_09BFAAA8_game_task;
extern UnkRec28_A D_09BFAAD0_game_task;
extern UnkRecC_A D_09BFAAF8_game_task[2];
extern UnkRecC_A D_09BFAB10_game_task[2];
extern UnkRec30_2 D_09BFAB28_game_task;
extern UnkRec40_B D_09BFAB58_game_task;
extern UnkRec40_B D_09BFAB98_game_task;
extern UnkRecC_A D_09BFABD8_game_task[4];
extern UnkRec28_A D_09BFAC08_game_task;
extern UnkRec10 D_09BFAC30_game_task;
extern UnkRecC_A D_09BFAC40_game_task[2];
extern UnkRec28_A D_09BFAC58_game_task;
extern UnkRec8_A D_09BFAC80_game_task[14];
extern UnkRec8_A D_09BFACF0_game_task[1];
extern UnkRec8_A D_09BFACF8_game_task[1];
extern UnkRec8_A D_09BFAD00_game_task[1];
extern UnkRec40_C D_09BFAD08_game_task;
extern UnkRec40_C D_09BFAD48_game_task;
extern UnkRec18_A D_09BFAD88_game_task[2];
extern UnkRec14_A D_09BFADB8_game_task[2];
extern UnkRec14_A D_09BFADE0_game_task[4];
extern UnkRec18_A D_09BFAE30_game_task[2];
extern UnkRec14_A D_09BFAE60_game_task[4];
extern UnkRec18_A D_09BFAEB0_game_task[1];
extern UnkRec68_A D_09BFAEC8_game_task;
extern UnkRec18_A D_09BFAF30_game_task[1];
extern UnkRec40_C D_09BFAF48_game_task;
extern UnkRec18_A D_09BFAF88_game_task[1];
extern UnkRec40_C D_09BFAFA0_game_task;
extern UnkRec14_A D_09BFAFE0_game_task[4];
extern UnkRec18_A D_09BFB030_game_task[2];
extern UnkRec40_C D_09BFB060_game_task;
extern UnkRec40_C D_09BFB0A0_game_task;
extern UnkRec18_A D_09BFB0E0_game_task[2];
extern UnkRec40_C D_09BFB110_game_task;
extern UnkRec40_C D_09BFB150_game_task;
extern UnkRec18_A D_09BFB190_game_task[2];
extern UnkRec14_A D_09BFB1C0_game_task[4];
extern UnkRec14_A D_09BFB210_game_task[4];
extern UnkRec18_A D_09BFB260_game_task[2];
extern UnkRec40_C D_09BFB290_game_task;
extern UnkRec14_A D_09BFB2D0_game_task[4];
extern UnkRec40_C D_09BFB320_game_task;
extern UnkRec18_A D_09BFB360_game_task[3];
extern UnkRec40_C D_09BFB3A8_game_task;
extern UnkRec14_A D_09BFB3E8_game_task[2];
extern UnkRec18_A D_09BFB410_game_task[2];
extern UnkRec40_C D_09BFB440_game_task;
extern UnkRec18_A D_09BFB480_game_task[1];
extern UnkRec40_C D_09BFB498_game_task;
extern UnkRec40_C D_09BFB4D8_game_task;
extern UnkRec18_A D_09BFB518_game_task[2];
extern UnkRec8_A D_09BFB548_game_task[14];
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

UnkRec28_A D_09BFAAA8_game_task = {
    {
        { 9222.0f, 0.0f, 8983.0f },
        { 12093.0f, 0.0f, 8998.0f },
        { 14825.0f, 0.0f, 9271.0f },
    },
    0x00000000,
};

UnkRec28_A D_09BFAAD0_game_task = {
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

UnkRec40_B D_09BFAB58_game_task = {
    {
        { 7549.0f, 316.0f, 8527.0f },
        { 8811.0f, 299.0f, 9894.0f },
        { 10935.0f, 313.0f, 9796.0f },
        { 13062.0f, 337.0f, 9045.0f },
        { 14825.0f, 353.0f, 7372.0f },
    },
    0x00000000,
};

UnkRec40_B D_09BFAB98_game_task = {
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

UnkRec28_A D_09BFAC08_game_task = {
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

UnkRec28_A D_09BFAC58_game_task = {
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

UnkRec40_C D_09BFAD08_game_task = {
    {
        { 16434.0f, 189.0f, 9496.0f, 500.0f, 0x1, 0x0 },
        { 14825.0f, 0.0f, 9271.0f, 500.0f, 0x1, 0x0 },
        { 11194.0f, -6.8f, 8345.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_C D_09BFAD48_game_task = {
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

UnkRec68_A D_09BFAEC8_game_task = {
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

UnkRec40_C D_09BFAF48_game_task = {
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

UnkRec40_C D_09BFAFA0_game_task = {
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

UnkRec40_C D_09BFB060_game_task = {
    {
        { 6857.0f, 270.0f, 7647.0f, 500.0f, 0x1, 0x0 },
        { 8405.0f, 287.0f, 9998.0f, 500.0f, 0x1, 0x0 },
        { 13021.0f, 339.0f, 9061.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_C D_09BFB0A0_game_task = {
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

UnkRec40_C D_09BFB110_game_task = {
    {
        { 4979.0f, 0.0f, 12423.0f, 500.0f, 0x1, 0x0 },
        { 10527.0f, 0.0f, 6176.0f, 500.0f, 0x1, 0x0 },
        { 9079.0f, 0.0f, 10042.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_C D_09BFB150_game_task = {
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

UnkRec40_C D_09BFB290_game_task = {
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

UnkRec40_C D_09BFB320_game_task = {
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

UnkRec40_C D_09BFB3A8_game_task = {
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

UnkRec40_C D_09BFB440_game_task = {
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

UnkRec40_C D_09BFB498_game_task = {
    {
        { 11408.0f, -7.0f, 6193.0f, 500.0f, 0x1, 0x0 },
        { 11470.0f, -7.0f, 7585.0f, 500.0f, 0x1, 0x0 },
        { 11294.0f, -7.0f, 9085.0f, 500.0f, 0x1, 0x0 },
    },
    0x00000000,
};

UnkRec40_C D_09BFB4D8_game_task = {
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
