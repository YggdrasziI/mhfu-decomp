#ifndef UNK_RECORDS_H
#define UNK_RECORDS_H

#include "unk_vec.h"

/* Records of the initialised data, shared by the data units that hold them. Each
 * layout is proven by the matched code that reads it (named below); its members
 * are named by their offset. Names: UnkRec<size>_<letter>, one letter per layout
 * of a size, in the order the layouts were found. Plain C types only: the data
 * units define their own u8/s16/f32 typedefs. */

/* {id, count, data} list entry, id -1 ends the list: func_09AD1BB8_game_task,
 * func_09AD1D08_game_task (Entry), func_09ABE5C8_game_task (Entry). */
typedef struct {
    signed short unk0;
    signed short unk2;
    void *unk4;
} UnkRec8_A;

/* {time, value} curve key, a zero time ends the curve: func_09B32938_game_task,
 * func_09B32A68_game_task (Key, Pair) and their copies in the em overlays. */
typedef struct {
    float unk0;
    float unk4;
} UnkRec8_B;

/* {key, entries} group, key -1 ends the groups: func_09ABE400_game_task,
 * func_09ABE5C8_game_task (Group). */
typedef struct {
    signed int unk0;
    void *unk4;
} UnkRec8_C;

/* {identifier, list closed by -1} entry, identifier -1 ends the entries: func_088D2C14,
 * func_09AB8088_lobby_task. */
typedef struct {
    signed int unk0;
    signed short *unk4;
} UnkRec8_D;

/* Point read with a 12-byte stride: func_09AB9070_game_task (Vec3),
 * func_09B32C08_game_task (Vec3), func_09AE8A90_game_task (Pt). */
typedef struct {
    float unk0;
    float unk4;
    float unk8;
} UnkRecC_A;

/* Element of list 6 of a monster's list table: func_09AB9070_game_task (Elem),
 * func_09ABBC90_game_task (Rec). unk2 counts the UnkRec14_A records at unk4. */
typedef struct {
    unsigned short unk0;
    signed short unk2;
    void *unk4;
    float unk8;
    float unkC;
    float unk10;
    unsigned short unk14;
    unsigned short unk16;
} UnkRec18_A;

/* func_09ABBC90_game_task (Item), func_09AB9070_game_task (Rec20). */
typedef struct {
    float unk0;
    float unk4;
    float unk8;
    float unkC;
    unsigned short unk10;
    unsigned short unk12;
} UnkRec14_A;

/* Argument of func_09AD9DE0_game_task (Arg) and func_09AD9DD0_game_task. */
typedef struct {
    float unk0;
    float unk4;
    float unk8;
    unsigned short unkC;
    unsigned short unkE;
    signed int unk10;
    signed int unk14;
    signed int unk18;
} UnkRec1C_A;

/* Turn parameters, third argument of func_09AD8880_game_task (Param). */
typedef struct {
    signed int unk0;
    signed int unk4;
    signed int unk8;
    signed int unkC;
    signed int unk10;
    signed int unk14;
    signed int unk18;
    signed int unk1C;
    signed int unk20;
    signed int unk24;
    signed int unk28;
    signed int unk2C;
    signed int unk30;
    signed int unk34;
    signed int unk38;
    unsigned short unk3C;
    unsigned short unk3E;
    unsigned short unk40;
    unsigned short unk42;
    unsigned short unk44;
    unsigned short unk46;
    signed int unk48;
    signed int unk4C;
    signed int unk50;
    signed int unk54;
    float unk58;
    float unk5C;
} UnkRec60_A;

/* {id, value} pair, id -1 ends the list: func_09AD0A38_game_task and
 * func_09AD0B88_game_task (lh at 0 and 2, stride 4). */
typedef struct {
    signed short unk0;
    signed short unk2;
} UnkRec4_A;

/* {key, count} pair read with a 2-byte stride: func_09D1AD68_em55,
 * func_09D1AF88_em58, func_09D1B0C0_em58 (Key). */
typedef struct {
    signed char unk0;
    signed char unk1;
} UnkRec2_A;

/* A row of unk60 of UnkRec1D0_A (func_09AC7378); only two of its fields are read through unk644 */
typedef struct UnkRec1D0_A_60 {
    char pad0[0x18];
    /* 0x18 */ float unk18; /* distance, func_09AD1F78 */
    /* 0x1C */ float unk1C; /* distance, func_09ACCAF8 */
} UnkRec1D0_A_60; /* 0x20 bytes */

/* 0x1D0-byte monster record, 90 of them at 0x09BB89B0 (one per monster kind, as
 * D_09BB8830[90]). Fields from the code that reads table[i].field through the
 * labels of record 0 (linker aliases of game_task):
 * f32 0x00-0x10/0x20-0x30 func_09AB1420; 0x40 func_09AAEC60, func_09AC6A60, em17/33/40/75/83;
 * 0x44/0x48 func_09AC5130, func_09A86F90; 0x4C func_09ACD3F0; 0x50 collision records
 * func_09A84AF0; 0x54 func_08865D54; 0x56 func_09AC4D30; 0x5C bits func_0886D5E4;
 * 0x60 func_09AC7378; 0xA0 func_09AC73B0; 0x108 func_09AD8358; 0x10C rows func_09C43458_game_sub;
 * 0x110-0x141 five 10-byte {s16..} records func_09ACC020, func_09AC9A20/9A58/9A90;
 * 0x146/0x148 s16 (0x148 timer of em33/40/54/83); 0x14A-0x153 bytes func_09AC8350,
 * func_09AD81B0, func_09AD07B8, func_09AD3238; 0x154 s16 func_09ADF758; 0x158 list table
 * func_09AB9070; 0x15C groups func_09ABE400; 0x160 func_09AC2FE8; 0x164-0x1A4 tables chosen by
 * game mode func_09ABAAC0; 0x1A8-0x1C0 func_09AD4C80, func_09AC5B30, func_09AD2B18,
 * func_09AC90C0, func_09AD52C8, text_09AD0A38/0B88; 0x1C4 id list func_09ABE788.
 * Fields read by no code stay u32. */
typedef struct {
    Vec unk0;
    float unk10;
    unsigned int unk14[3];
    Vec unk20;
    float unk30;
    unsigned int unk34[3];
    float unk40[4];
    void *unk50;
    unsigned short unk54;
    signed char unk56;
    unsigned char unk57;
    unsigned int unk58;
    unsigned char unk5C[4];
    unsigned int unk60[16];
    float unkA0[16];
    unsigned int unkE0[10];
    float unk108;
    void *unk10C;
    signed short unk110[25];
    signed short unk142;
    signed short unk144;
    signed short unk146;
    signed short unk148;
    signed char unk14A;
    unsigned char unk14B;
    signed char unk14C[5];
    unsigned char unk151;
    signed char unk152;
    signed char unk153;
    signed short unk154;
    unsigned short unk156;
    void **unk158; /* lists, one pointer for each kind of point (func_09AD1D08, func_09AD1BB8) */
    void *unk15C;
    void *unk160;
    void *unk164[17];
    void *unk1A8[7];
    void *unk1C4;
    unsigned int unk1C8[2];
} UnkRec1D0_A;

/* Stage descriptor, returned by the function at vtable offset 0x28 of the stage *
 * object: func_088CA558, func_09AAF190_lobby_task (0x10, s8 count 0x3E), *
 * func_09A6EDE0_game_task (s16 0x14), func_088CB004 (s16 0x26), func_088CC478 *
 * (0x28, 0x2C), func_088CAB34 (0x30), func_088CA508 (0x34, 0x3F), func_088CC508
 * (0x38, 0x40), func_088840A8 (0x38, 0x40), func_088405E4 (0x3C), func_088CAB64
 * (0x3D). Defined alike in: unit_09D63200, unit_09D63380, unit_09D63280, ... 267
 * data units in all. */
typedef struct {
    unsigned int unk0;
    unsigned int unk4;
    unsigned int unk8;
    void *unkC;
    void *unk10;
    signed short unk14;
    unsigned short unk16;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned short unk24;
    signed short unk26;
    void *unk28;
    void *unk2C;
    void *unk30;
    void *unk34;
    void *unk38;
    unsigned char unk3C;
    unsigned char unk3D;
    signed char unk3E;
    unsigned char unk3F;
    unsigned char unk40;
    unsigned char unk41[3];
    unsigned int unk44;
} UnkRec48_A;

/* Spot read with a 0x18-byte stride from descriptor field 0x10, count at 0x3E: *
 * func_09AAF190_lobby_task (Spot: x, y, z, r), func_088CA558 (lhu at 2 and 0x16).
 * Defined alike in: unit_09D63200, unit_09D63380, unit_09D63280, ... 99 data units
 * in all. */
typedef struct {
    unsigned short unk0;
    unsigned short unk2;
    float unk4;
    float unk8;
    float unkC;
    float unk10;
    unsigned short unk14;
    unsigned short unk16;
} UnkRec18_B;

/* Record read with a 0x20-byte stride from descriptor field 0x34, count at 0x3F: *
 * func_088CA558, func_088CA39C (Rec), func_088C6D2C; unk10 is the vector read *
 * with lv.q by func_08884E44 (through func_088C6BCC). Defined alike in:
 * unit_09D63380, unit_09D63280, unit_09D63380, ... 92 data units in all. */
typedef struct {
    unsigned int unk0;
    signed int unk4;
    signed int unk8;
    signed int unkC;
    float unk10[4];
} UnkRec20_A;

/* Record read with a 0x40-byte stride from descriptor field 0x38, count at 0x40: *
 * func_088840A8 (Entry: type, vectors a and b, unk30). Defined alike in:
 * unit_09D63380, unit_09D63380, unit_09D63280, ... 58 data units in all. */
typedef struct {
    signed int unk0;
    unsigned int unk4;
    unsigned int unk8;
    unsigned int unkC;
    float unk10[4];
    float unk20[4];
    signed int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
} UnkRec40_A;

/* Defined alike in: unit_09D32B00, unit_09D28D00, unit_09D24900, ... 15 data units
 * in all. */
typedef struct {
    UnkRecC_A unk0;
    unsigned int unkC;
} UnkRec10_A;

/* Records copied field by field into the object by func_09B67338_game_task and *
 * func_09B674D0_game_task (table at +0xC8 set by func_09B674C0_game_task). Defined
 * alike in: unit_09D28780, unit_09BFB670, unit_09BFC980, ... 15 data units in all. */
typedef struct {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char unk2;
    unsigned char unk3;
    unsigned char unk4;
    unsigned char unk5;
    unsigned char unk6;
    unsigned char unk7;
    unsigned char unk8;
    unsigned char unk9;
    unsigned char unkA;
    unsigned char unkB;
    unsigned short unkC;
    unsigned char unkE;
    unsigned char unkF;
    unsigned char unk10;
    unsigned char unk11;
    unsigned char unk12;
    unsigned char unk13;
    unsigned char unk14;
    unsigned char unk15;
    unsigned char unk16;
    unsigned char unk17;
} UnkRec18_C;

/* Defined alike in: unit_09D32B00, unit_09D24900, unit_09D29B80, ... 12 data units
 * in all. */
typedef struct {
    UnkRecC_A unk0[3];
    unsigned int unk24;
} UnkRec28_A;

/* Defined alike in: unit_09D32B00, unit_09D28D00, unit_09D24900, ... 12 data units
 * in all. */
typedef struct {
    UnkRecC_A unk0[5];
    unsigned int unk3C;
} UnkRec40_B;

/* Defined alike in: unit_09D32B00, unit_09D24900, unit_09D29B80, ... 11 data units
 * in all. */
typedef struct {
    UnkRecC_A unk0[7];
    unsigned int unk54;
} UnkRec58_A;

/* Defined alike in: unit_09D32B00, unit_09D2C280, unit_09D30400, ... 8 data units
 * in all. */
typedef struct {
    UnkRecC_A unk0[9];
    unsigned int unk6C;
} UnkRec70_A;

/* Defined alike in: unit_09D29B80, unit_09D2A300, unit_09D2C280, ... 7 data units
 * in all. */
typedef struct {
    UnkRec14_A unk0[3];
    unsigned int unk3C;
} UnkRec40_C;

/* Defined alike in: unit_09D24900, unit_09D2AA00, unit_09D28780, ... 5 data units
 * in all. */
typedef struct {
    UnkRec14_A unk0;
    unsigned int unk14;
} UnkRec18_D;

/* Defined alike in: unit_09D32B00, unit_09D35158, unit_09D27030, unit_09D54B80. */
typedef struct {
    UnkRec8_C unk0;
    void *unk8[32];
} UnkRec88_A;

/* Defined alike in: unit_09D32B00, unit_09D30400, unit_09D30800, unit_09D30D38. */
typedef struct {
    UnkRecC_A unk0[11];
    unsigned int unk84;
} UnkRec88_B;

/* Defined alike in: unit_09D32B00, unit_09D30400, unit_09D30800, unit_09D30D38. */
typedef struct {
    UnkRecC_A unk0[15];
    unsigned int unkB4;
} UnkRecB8_A;

/* Defined alike in: unit_09D30400, unit_09D27480, unit_09D30D38, unit_09BCF18C. */
typedef struct {
    UnkRecC_A unk0[13];
    unsigned int unk9C;
} UnkRecA0_A;

/* Record list read through the word at +0x34 of the object (stored there from the *
 * tables of 09C03810 (func_09B85D78)): func_09C42650_game_sub (Rec, stride 0x28, id
 * -1 ends the list, 0x7D/0x7E/0x7F), func_09C37798_game_sub (lh 0/2, lwc1
 * 0xC-0x24), func_09C37950_game_sub. Defined alike in: unit_09C037B0,
 * unit_09C05168, unit_09C086A0, unit_09C0AC90. */
typedef struct UnkRec28_B {
    signed short unk0;
    signed short unk2;
    signed short unk4;
    signed short unk6;
    unsigned char unk8;
    unsigned char unk9;
    unsigned char unkA;
    unsigned char unkB;
    float unkC;
    float unk10;
    float unk14;
    float unk18;
    float unk1C;
    float unk20;
    float unk24;
} UnkRec28_B;

/* Defined alike in: unit_09D2A300, unit_09D20F00, unit_09BCF18C. */
typedef struct {
    UnkRec14_A unk0[7];
    unsigned int unk8C;
} UnkRec90_A;

/* Box, second argument of func_0882FC50 (Box), from func_088172D8; the reader *
 * also reads byte 0x10, past these globals. Defined alike in: unit_0893329C,
 * unit_08938654, unit_0893B2A0. */
typedef struct {
    unsigned short unk0;
    unsigned short unk2;
    unsigned short unk4;
    unsigned short unk6;
    unsigned char unk8;
    unsigned char unk9;
    signed char unkA;
    unsigned char unkB;
} UnkRecC_B;

/* Defined alike in: unit_09D30400, unit_09D30D38. */
typedef struct {
    UnkRec8_A unk0[6];
    void *unk30[6];
} UnkRec48_B;

/* Defined alike in: unit_09D20F00, unit_09BCF18C. */
typedef struct {
    UnkRec14_A unk0[5];
    unsigned int unk64;
} UnkRec68_A;

/* Defined alike in: unit_09D20F00, unit_09BCF18C. */
typedef struct {
    UnkRec14_A unk0[9];
    unsigned int unkB4;
} UnkRecB8_B;

/* Defined alike in: unit_09D28780, unit_09D27480. */
typedef struct {
    UnkRec8_A unk0[6];
    void *unk30[7];
    unsigned int unk4C;
} UnkRec50_A;

/* Vector read by func_09D28618_em83. Defined alike in: unit_09D2D180,
 * unit_0893329C. */
typedef struct {
    float unk0;
    float unk4;
    float unk8;
    float unkC;
} UnkRec10_B;

/* {id, kind, mask} candidate, id 0 ends the table: func_09C27E38_game_sub (Cand).
 * Defined alike in: unit_09CCF100, unit_089B86C4. */
typedef struct {
    unsigned short unk0;
    unsigned char unk2;
    unsigned char unk3;
} UnkRec4_B;

/* Box template, second argument of func_0882FA24 (Src), also through *
 * func_0882F9A8. Defined alike in: unit_08938654, unit_0893B2A0. */
typedef struct {
    unsigned short unk0;
    unsigned short unk2;
    unsigned char unk4;
    unsigned char unk5;
    unsigned char unk6;
    unsigned char unk7;
    unsigned short unk8;
    unsigned short unkA;
    void *unkC;
    signed int unk10;
} UnkRec14_B;

/* Stage descriptor (UnkRec48_A) followed by 0x8 bytes under the same label that
 * no code proves: kept raw. Defined alike in: unit_09D63200, unit_09D63380,
 * unit_09D63280, ... 46 data units in all. */
typedef struct {
    UnkRec48_A unk0;
    unsigned int unk48[2];
} UnkRec50_B;

/* one list of positions of D_09BDA768_game_task (func_09B0B1E8_game_task) */
typedef struct {
    void *unk0; /* UnkRec18_E or UnkRec10_E, by unk4 */
    signed short unk4; /* 0: UnkRec18_E, 1: UnkRec10_E */
    signed char unk6; /* number of positions */
    signed char unk7; /* argument of the virtual function 0x88 */
} UnkRec8_E;

/* an entry of D_09BDA768_game_task: a key and its list */
typedef struct {
    signed short unk0;
    UnkRec8_E *unk4;
} UnkRec8_F;

/* a position, and the point that func_09AC8AF0_game_task takes with it */
typedef struct {
    float unk0[3];
    float unkC[3];
} UnkRec18_E;

/* a position and the value of the field 0x1F4 */
typedef struct {
    float unk0[3];
    unsigned short unkC;
    unsigned short unkE;
} UnkRec10_E;

/* Element of the tables of D_08979448, one table by class of weapon (role read from func_0885CE38). */
typedef struct Unk08979448_0 {
    /* 0x0 */ short unk0;
    char pad2[0x2];
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    char pad10[0x4];
    /* 0x14 */ float unk14;
} Unk08979448_0;

#endif
