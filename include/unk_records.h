#ifndef UNK_RECORDS_H
#define UNK_RECORDS_H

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
    float unk0[5];
    unsigned int unk14[3];
    float unk20[5];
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
    void *unk158;
    void *unk15C;
    void *unk160;
    void *unk164[17];
    void *unk1A8[7];
    void *unk1C4;
    unsigned int unk1C8[2];
} UnkRec1D0_A;

#endif
