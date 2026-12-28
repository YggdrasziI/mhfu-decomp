#ifndef UNK_LOBBY_H
#define UNK_LOBBY_H

#include "unk_box.h"
#include "unk_lobby_parts.h"
#include "unk_shop.h"
#include "unk_singleton.h"

/* Object of D_09B22D70, the menus and the dialogues of lobby_task. It is a static object at
 * 0x09B0FFC0; the next variable is at + 0x12DB0. The parts come from its constructor and its
 * destructor func_09A7C4E8_lobby_task, which also set the global written next to each one. The
 * sign of the 8 and 16-bit fields is the most frequent one, not proven. */

/* func_09AAF308_lobby_task (parameter 1), unk554 of the characters of the lobby: a place to stand on */
typedef struct Unk09AAF308_1 {
    /* 0x0 */ unsigned short unk0; /* identifier */
    /* 0x2 */ unsigned short unk2; /* kind */
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10; /* radius */
    /* 0x14 */ unsigned short unk14; /* angle */
    /* 0x16 */ unsigned short unk16;
} Unk09AAF308_1; /* 0x18 bytes */

/* D_09B03F78_lobby_task, func_09A7B7D0_lobby_task (result): the places of the lobby that can be used */
typedef struct Unk09B03F78 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned char unk2; /* flags: 1, 2, 8 */
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ unsigned short unk10; /* angle */
    char pad12[0x2];
} Unk09B03F78; /* 0x14 bytes */

/* the current dialogue; cleared as one block by func_09A7FF78_lobby_task */
typedef struct Unk09B22D70_2C {
    /* 0x0 */ char *unk0;
    /* 0x4 */ char *unk4; /* text */
    /* 0x8 */ int unk8;
    /* 0xC */ signed char unkC; /* cursor */
    /* 0xD */ signed char unkD;
    /* 0xE */ signed char unkE;
    /* 0xF */ unsigned char unkF;
    /* 0x10 */ unsigned short unk10;
    /* 0x12 */ unsigned short unk12;
} Unk09B22D70_2C;

#ifdef __cplusplus
struct Unk09B22D70_12C74;
extern "C" Unk09B22D70_12C74 *D_09B0FF88_lobby_task;
struct Unk09B22D70_12C74 : public UnkSingleton<Unk09B22D70_12C74, &D_09B0FF88_lobby_task> {
    Unk09B22D70_12C74() { unk2 = 0xFFFF; } /* func_09A7C718_lobby_task */
    void func_09A62D78_lobby_task(unsigned char);
    void func_09A62EB8_lobby_task();
    void func_09A62EF8_lobby_task();
    void func_09A62F68_lobby_task();
    void func_09A631A8_lobby_task();
    void func_09A63548_lobby_task();
#else
typedef struct Unk09B22D70_12C74 {
#endif
    /* 0x0 */ signed char unk0; /* cursor */
    /* 0x1 */ unsigned char unk1; /* kind of the page */
    /* 0x2 */ unsigned short unk2;
#ifdef __cplusplus
    /* 0x4 */ void (Unk09B22D70_12C74::*unk4)(); /* called by func_09A62EB8_lobby_task */
#else
    /* 0x4 */ int unk4[3];
#endif
    char pad10[0x4];
    /* 0x14 */ unsigned short unk14;
    /* 0x16 */ unsigned short unk16;
    /* 0x18 */ char unk18[0x100]; /* text built by func_09A9EE50_lobby_task */
#ifdef __cplusplus
};
#else
} Unk09B22D70_12C74;
#endif

#ifdef __cplusplus
struct Unk09B22D70;
extern "C" Unk09B22D70 *D_09B22D70_lobby_task;
struct Unk09B22D70 : public UnkSingleton<Unk09B22D70, &D_09B22D70_lobby_task> {
    Unk09B22D70() {}
    ~Unk09B22D70(); /* func_09A7C4E8_lobby_task */
#else
typedef struct Unk09B22D70 {
#endif
    /* 0x0 */ int unk0; /* state */
    /* 0x4 */ int unk4;
    /* 0x8 */ unsigned char unk8;
    char pad9[0x3];
    /* 0xC */ char *unkC;
    /* 0x10 */ signed char unk10[4];
    /* 0x14 */ signed char unk14[4];
    /* 0x18 */ short unk18;
    /* 0x1A */ short unk1A;
    /* 0x1C */ unsigned char unk1C;
    /* 0x1D */ unsigned char unk1D;
    /* 0x1E */ signed char unk1E;
    /* 0x1F */ unsigned char unk1F;
    /* 0x20 */ unsigned char unk20;
    char pad21[0x1];
    /* 0x22 */ unsigned short unk22;
    /* 0x24 */ int unk24;
    /* 0x28 */ short unk28;
    /* 0x2A */ short unk2A;
    /* 0x2C */ Unk09B22D70_2C unk2C;
    /* 0x40 */ Unk09B23698 unk40; /* D_09B23698 */
    /* 0x9E5C */ Unk09B23820 unk9E5C; /* D_09B23820 */
    /* 0xA780 */ Unk09B22D70_A780 unkA780; /* D_09B23928 */
    /* 0xA888 */ Unk09B22D70_A888 unkA888; /* no pointer to it is kept; see func_09A7C7D0_lobby_task */
    /* 0xD80C */ Unk09B22D70_D80C unkD80C; /* D_09B23B20 */
    /* 0xDA88 */ Unk09B22D70_DA88 unkDA88; /* D_09B0FFA0 */
    /* 0xDAE0 */ Unk09B22D70_DAE0 unkDAE0; /* D_09B0FF98 */
    /* 0x12B10 */ Unk09B22D70_12B10 unk12B10; /* D_09B0FF80 */
    /* 0x12B58 */ Unk09B22D70_12B58 unk12B58; /* D_09B23948 */
    /* 0x12B94 */ Unk09B22D70_12B94 unk12B94; /* D_09B23940 */
    /* 0x12BA8 */ Unk09B22D70_12BA8 unk12BA8; /* D_09B23938 */
    /* 0x12BB0 */ Unk09B22D70_12BB0 unk12BB0; /* D_09B23930 */
    /* 0x12C5C */ Unk09B22D70_12C5C unk12C5C; /* D_09B239D8 */
    /* 0x12C64 */ Unk09B22D70_12C64 unk12C64; /* D_09B239D0 */
    /* 0x12C74 */ Unk09B22D70_12C74 unk12C74; /* D_09B0FF88 */
    /* 0x12D8C */ char *unk12D8C;
    /* 0x12D90 */ unsigned char unk12D90;
    /* 0x12D91 */ unsigned char unk12D91;
    /* 0x12D92 */ unsigned char unk12D92;
    /* 0x12D93 */ unsigned char unk12D93;
    /* 0x12D94 */ unsigned short unk12D94;
    /* 0x12D96 */ unsigned short unk12D96;
    /* 0x12D98 */ unsigned char unk12D98;
    /* 0x12D99 */ unsigned char unk12D99;
    char pad12D9A[0x2];
    /* 0x12D9C */ int unk12D9C;
    /* 0x12DA0 */ int unk12DA0;
    /* 0x12DA4 */ Unk09B22D70_12DA4 unk12DA4[2]; /* 2: from the size, not proven */
#ifdef __cplusplus
};
#else
} Unk09B22D70;
#endif

#endif
