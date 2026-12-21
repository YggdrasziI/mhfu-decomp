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

#endif
