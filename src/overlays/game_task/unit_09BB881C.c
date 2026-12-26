/* unit_09BB881C: module game_task (ULES01213), data 0x09BB881C-0x09BB8998
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere;
 * the 90 records 0x1D0 bytes long at 0x09BB89B0 are one global (its field labels are
 * linker aliases); the 10-byte rows at 0x09BC4F58-0x09BC6E40 (7 rows and 2 trailing bytes per global) and their pointer arrays typed from func_09C43458_game_sub.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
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

extern /* 0x09BC4F58-0x09BC6E40: rows of 10 bytes (lbu at +0..+9, row = index * 10) reached
 * through the pointer arrays at word 0x10C of the 0x1D0-byte records, indexed by the
 * s8 at +0x481 of the object: func_09C43458_game_sub. */
UnkRec48 D_09BC4F58_game_task;
extern char func_09AB1328_game_task[];

u32 D_09BB881C_game_task[5] = {
    0x00000000, 0x00000000, 0xFFFFFFFF, (u32)&func_09AB1328_game_task,
    0x00000000,
};

u32 D_09BB8830_game_task[90] = {
    0x00000000, 0x00014F90, 0x00027EB0, 0x0000C470,
    0x000050D0, 0x00006250, 0x00015210, 0x000281B0,
    0x0000FC00, 0x000044E0, 0x00009AA0, 0x000157A0,
    0x00009290, 0x0000C1D0, 0x000152D0, 0x00019660,
    0x0000BF30, 0x00017E60, 0x0000D0B0, 0x00004D00,
    0x00012C50, 0x000164F0, 0x00015D60, 0x000049B0,
    0x00003AF0, 0x000087F0, 0x00014550, 0x0000BF30,
    0x0000C1D0, 0x00003EC0, 0x0000AC70, 0x0000AC70,
    0x0000CCE0, 0x0000B140, 0x0000FC00, 0x0000BF70,
    0x00028360, 0x00015180, 0x00015030, 0x00012C50,
    0x0001DB50, 0x000159E0, 0x00015230, 0x000152F0,
    0x00014890, 0x00019520, 0x00016570, 0x00017F00,
    0x000118D0, 0x00015990, 0x00028220, 0x00015330,
    0x00016250, 0x0001E600, 0x0001D700, 0x0001A0D0,
    0x00001EF0, 0x00003610, 0x0002C080, 0x0002C350,
    0x0001D8B0, 0x0000F250, 0x00013CB0, 0x0000D120,
    0x0001F1A0, 0x0001FCD0, 0x0000B1D0, 0x00010D00,
    0x00008E20, 0x0000CF30, 0x0000D790, 0x00031E70,
    0x0002C280, 0x00009040, 0x0000A4C0, 0x00016920,
    0x000289C0, 0x0000BF70, 0x0001E170, 0x00004130,
    0x0000A580, 0x000167C0, 0x00016910, 0x00016380,
    0x00015920, 0x00016870, 0x000147E0, 0x00010D70,
    0x00032160, 0x0001E600,
};
